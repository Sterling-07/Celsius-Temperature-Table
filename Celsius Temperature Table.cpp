// Celsius Temperature Table.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>
using namespace std;

//Create constant for displaying the intended temperatures on the table
const int minimum = 0, maximum = 21;

//Create necessary functions
void getCelsius(double farenheit, double &celsius);

int main()
{
	//Intialize necessary variables
	double celsius, farenheit = minimum;

	//Create the title and header for the table
	cout << "Farenheit to Celsius Table\n";
	cout << "Farenheit" << "\t" << "Celsius\n";
	cout << "------------------------\n";
	//Create for loop to display the table information
	for (int a = minimum; a < maximum; a++)
	{
		//Call function in order to calculate the celsius temperatures and display them
		getCelsius(farenheit, celsius);
		//Display the farenheit temperatures and celsius temperatures 
		cout << farenheit << "\t\t" << celsius << setprecision(3) << "\n";
		farenheit++;
	}

	return 0;
}

//Create function defintion in order to calculate the celsius temperatures of farenheit temperatures
void getCelsius(double farenheit, double &celsius)
{
	celsius = ((5.0 / 9.0) * (farenheit - 32));
}
