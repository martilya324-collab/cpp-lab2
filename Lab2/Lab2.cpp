/************************************************
 * Автор:   Мартынюк Илья                       *
 * Задание: Циклы с предусловием и постусловием *
 * Вариант: 6                                   *
 ************************************************/

#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main() {
  double temperature;
  double smallStep = 0.025;
  double largeStep = 0.1;
  double changePoint = 0.1;
  double finishPoint = 0.7;
  double siliconContent;
  double oxygenContent;

  cin >> temperature;

  if (temperature <= 0.0) {
    return 1;
  }

  cout << " [Si]%    [O]%" << endl << fixed << setprecision(4);
  siliconContent = smallStep;

  do {
    // Calculation of oxygen content using a formula
    oxygenContent = sqrt(pow(10.0, -(31000.0 / temperature) + 12.152) / siliconContent);
    cout << siliconContent << "   " << oxygenContent << endl;
    siliconContent += smallStep;
    // Half a step margin because of double precision error
  } while (siliconContent < changePoint - smallStep / 2.0);

  while (siliconContent <= finishPoint + largeStep / 2.0) {
    oxygenContent = sqrt(pow(10.0, -(31000.0 / temperature) + 12.152) / siliconContent);
    cout << siliconContent << "   " << oxygenContent << endl;
    siliconContent += largeStep;
  }

  return 0;
}