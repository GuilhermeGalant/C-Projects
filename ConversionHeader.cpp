#include "ConversionHeader.h"
#include <iostream>

float C::TempConversion::CelsiusToFahrenheit(float celsius){
   float rFahrenheit = celsius * 9.0f/5.0f + 32;
   return rFahrenheit; 
}
float C::TempConversion::CelsiusToKelvin(float celsius){
   float rKelvin = celsius + 273.15;
   return rKelvin;
}
float C::TempConversion::KelvinToFahrenheit(float kelvin){
   float rFahrenheit = (kelvin * (9.0f/5.0f)) - 459.67;
   return rFahrenheit;
}
float C::TempConversion::KelvinToCelsius(float kelvin){
   float rCelsius = kelvin - 273.15;
   return rCelsius;
}
float C::TempConversion::FahrenheitToKelvin(float fahrenheit){
   float rKelvin = (fahrenheit + 459.67) * (5.0f/9.0f);
   return rKelvin;
}
float C::TempConversion::FahrenheitToCelsius(float fahrenheit){
   float rCelsius = (fahrenheit - 32) * (5.0f/9.0f); 
   return rCelsius;
}


//MeterConversionSession
float C::MeterConv::MeterToFoot(float meter){
	float rmeter = meter * 3.280839895;
	return rmeter;
}
float C::MeterConv::MeterToInches(float meter){
	float rinches = meter * 39.37;
	return rinches;
}
float C::MeterConv::FootToMeter(float foot){
	float rfoot = foot * 0.3048;
	return rfoot;
}
float C::MeterConv::FootToInches(float foot){
	float rfoot = foot * 12;
	return rfoot;
}
float C::MeterConv::InchesToMeter(float inches){
	float rinches = inches * 0.0254;
	return rinches;
}
float C::MeterConv::InchesToFoot(float inches){
	float rinches = inches / 12;
	return rinches;
}

