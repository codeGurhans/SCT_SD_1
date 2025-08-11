#include <iostream>
using namespace std;

double celsiusToFahrenheit(double c) 
{
    return (c * 9.0 / 5.0) + 32;
}

double celsiusToKelvin(double c) 
{
    return c + 273.15;
}

double fahrenheitToCelsius(double f) 
{
    return (f - 32) * 5.0 / 9.0;
}

double fahrenheitToKelvin(double f) 

{
    return (f - 32) * 5.0 / 9.0 + 273.15;
}

double kelvinToCelsius(double k) 
{
    return k - 273.15;
}

double kelvinToFahrenheit(double k) 
{
    return (k - 273.15) * 9.0 / 5.0 + 32;
}

int main() 
{
    int choice;
    double temp;

    cout << "Temperature Conversion Program\n";
    cout << "1. Celsius to Fahrenheit\n";
    cout << "2. Celsius to Kelvin\n";
    cout << "3. Fahrenheit to Celsius\n";
    cout << "4. Fahrenheit to Kelvin\n";
    cout << "5. Kelvin to Celsius\n";
    cout << "6. Kelvin to Fahrenheit\n";
    cout << "Enter your choice (1-6): ";
    cin >> choice;

    cout << "Enter the temperature: ";
    cin >> temp;

    switch (choice) 
    {
        case 1:
            cout << "Result: " << celsiusToFahrenheit(temp) << " °F\n";
            break;
        case 2:
            cout << "Result: " << celsiusToKelvin(temp) << " K\n";
            break;
        case 3:
            cout << "Result: " << fahrenheitToCelsius(temp) << " °C\n";
            break;
        case 4:
            cout << "Result: " << fahrenheitToKelvin(temp) << " K\n";
            break;
        case 5:
            cout << "Result: " << kelvinToCelsius(temp) << " °C\n";
            break;
        case 6:
            cout << "Result: " << kelvinToFahrenheit(temp) << " °F\n";
            break;
        default:
            cout << "Invalid choice.\n";
    }
    return 0;
}

