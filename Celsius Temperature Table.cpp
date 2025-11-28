// Celsius Temperature Table.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>
using namespace std;

const int minimum = 0, maximum = 21;

void getCelsius(double farenheit, double &celsius);

int main()
{
	double celsius, farenheit = minimum;

	cout << "Farenheit to Celsius Table\n";
	cout << "Farenheit" << "\t" << "Celsius\n";
	cout << "------------------------\n";
	for (int a = minimum; a < maximum; a++)
	{
		getCelsius(farenheit, celsius);
		cout << farenheit << "\t\t" << celsius << setprecision(3) << "\n";
		farenheit++;
	}

	return 0;
}

void getCelsius(double farenheit, double &celsius)
{
	celsius = ((5.0 / 9.0) * (farenheit - 32));
}
