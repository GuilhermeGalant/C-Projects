#include <iostream>
#include "ConversionHeader.h"
using namespace std;

int main()
{
	C::TempConversion h;
    float a = h.CelsiusToFahrenheit(23.0f);
    cout << a << endl;
    float b = h.CelsiusToKelvin(23.0f);
    cout << b << endl;
    float c = h.FahrenheitToKelvin(23.0f);
    cout << c << endl;
    float d = h.FahrenheitToCelsius(23.0f);
    cout << d << endl;
    float e = h.KelvinToFahrenheit(23.0f);



    C::MeterConv m;
    float x = m.MeterToFoot(300);
    cout << x << endl;
    float x1 = m.MeterToInches(300);
    cout << x1 << endl;
    float x2 = m.FootToMeter(300);
    cout << x2 << endl;
    float x3 = m.FootToInches(300);
    cout << x3 << endl;
    float x4 = m.InchesToMeter(300);
    cout << x4 << endl;
    float x5 = m.InchesToFoot(300);
    cout << x5 << endl;


	return 0;
}

