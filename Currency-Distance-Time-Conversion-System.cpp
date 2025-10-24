#include <iostream>
#include <iomanip>
#include <limits>
using namespace std;
class CurrencyConverter {
private:
    double dollarToInrRate;
    double euroToInrRate;
    double yenToInrRate;

public:
    CurrencyConverter() {
        dollarToInrRate = 74.83; 
        euroToInrRate = 88.23; 
        yenToInrRate = 0.067; 
    }

    void fnRead() {
        int type;
        double val;
        cout << "Enter type of denomination:\n";
        cout << "1: DOLLAR\n";
        cout << "2: EURO\n";
        cout << "3: YEN\n";
        cout << "4: INR\n";
        cout << "Enter option: ";
        cin >> type;
        cout << "Enter number of denominations to be converted: ";
        cin >> val;

        fnConvert(type, val);
    }

    void fnConvert(int type, double val) {
        cout << "Currency conversion:\n";
        switch (type) {
            case 1: {
                double inrFromDollar = val * dollarToInrRate;
                cout << "Dollar = " << val << "\n";
                cout << "INR = " << inrFromDollar << "\n";
                break;
            }
            case 2: {
                double inrFromEuro = val * euroToInrRate;
                cout << "EURO = " << val << "\n";
                cout << "INR = " << inrFromEuro << "\n";
                break;
            }
            case 3: {
                double inrFromYen = val * yenToInrRate;
                cout << "YEN = " << val << "\n";
                cout << "INR = " << inrFromYen << "\n";
                break;
            }
            case 4: {
                double dollar = val / dollarToInrRate;
                double euro = val / euroToInrRate;
                double yen = val / yenToInrRate;
                cout << "INR = " << val << "\n";
                cout << "Dollar = " << dollar << "\n";
                cout << "EURO = " << euro << "\n";
                cout << "YEN = " << yen << "\n";
                break;
            }
            default:
                cout << "Invalid option\n";
        }
    }
};

class DistanceConverter {
public:
    void fnRead() {
        int type;
        double val;
        cout << "Enter type:\n";
        cout << "1: METER\n";
        cout << "2: MILES\n";
        cout << "3: KM\n";
        cout << "Enter option: ";
        cin >> type;
        cout << "Enter value to be converted: ";
        cin >> val;

        fnConvert(type, val);
    }

    void fnConvert(int type, double val) {
        cout << "Distance conversion:\n";
        switch (type) {
            case 1: {
                double kmFromMeters = val / 1000;
                cout << "METER = " << val << "\n";
                cout << "KM = " << kmFromMeters << "\n";
                break;
            }
            case 2: {
                double kmFromMiles = val / 0.621371;
                cout << "MILES = " << val << "\n";
                cout << "KM = " << kmFromMiles << "\n";
                break;
            }
            case 3: {
                double meters = val * 1000;
                double miles = val * 0.621371;
                cout << "KM = " << val << "\n";
                cout << "METER = " << meters << "\n";
                cout << "MILES = " << miles << "\n";
                break;
            }
            default:
                cout << "Invalid option\n";
        }
    }
};

class TimeConverter {
public:
    void fnRead() {
        int type;
        double val;
        cout << "INPUT TYPE:\n";
        cout << "1: SECONDS\n";
        cout << "2: MINUTES\n";
        cout << "3: HOURS\n";
        cout << "Enter option: ";
        cin >> type;
        cout << "INPUT VALUE:\n";
        cout << "Enter value: ";
        cin >> val;

        fnConvert(type, val);
    }

    void fnConvert(int type, double val) {
        cout << "Time conversion:\n";
        switch (type) {
            case 1: {
                double minutesFromSeconds = val / 60;
                double hoursFromSeconds = val / 3600;
                cout << "SECONDS = " << val << "\n";
                cout << "MINUTES = " << minutesFromSeconds << "\n";
                cout << "HOURS = " << hoursFromSeconds << "\n";
                break;
            }
            case 2: {
                double secondsFromMinutes = val * 60;
                double hoursFromMinutes = val / 60;
                cout << "MINUTES = " << val << "\n";
                cout << "SECONDS = " << secondsFromMinutes << "\n";
                cout << "HOURS = " << hoursFromMinutes << "\n";
                break;
            }
            case 3: {
                double secondsFromHours = val * 3600;
                double minutesFromHours = val * 60;
                cout << "HOURS = " << val << "\n";
                cout << "SECONDS = " << secondsFromHours << "\n";
                cout << "MINUTES = " << minutesFromHours << "\n";
                break;
            }
            default:
                cout << "Invalid option\n";
        }
    }
};

int main() {
    while (true) {
        int option;
        cout << "Choose conversion type:\n";
        cout << "1: Currency Conversion\n";
        cout << "2: Distance Conversion\n";
        cout << "3: Time Conversion\n";
        cout << "4: Exit\n";
        cout << "Enter option: ";
        cin >> option;

        switch (option) {
            case 1: {
                CurrencyConverter currencyConverter;
                currencyConverter.fnRead();
                break;
            }
            case 2: {
                DistanceConverter distanceConverter;
                distanceConverter.fnRead();
                break;
            }
            case 3: {
                TimeConverter timeConverter;
                timeConverter.fnRead();
                break;
            }
            case 4:
                cout << "Exiting...\n";
                return 0;
            default:
                cout << "Invalid option, please try again.\n";
        }
        cout << "\n";
    }
}