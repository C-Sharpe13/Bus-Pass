#include <iostream>
#include <string>
using namespace std;



bool convertYesOrNoToBoolean(string cityEmployee) {

    if (cityEmployee == "yes" || cityEmployee == "Yes" || cityEmployee == "YES" || cityEmployee == "y" || cityEmployee == "Y") {
        return true;
    }
    else {
        return false;
    }
}

int main() {

    int age;
    cout << "What is your age? ";
    cin >> age;
    if (age <= 5) {
        cout << "Your bus pass is free.";
    }
    else {
        string cityEmployee;
        cout << "Are you a city employee? ";
        cin >> cityEmployee;
        if (convertYesOrNoToBoolean(cityEmployee)) {
            cout << "Your bus pass is $50.";
        }
        else if (age >= 6 && age <= 17) {
            cout << "Your bus pass is $80.";
        }
        else {
            int income;
            cout << "What is your anual income? $";
            cin >> income;
            if (age >= 18 && income <= 15000) {
                cout << "Your bus pass is $30.";
            }
            else if (age >= 65 && income <= 30000) {
                cout << "Your bus pass is $70.";
            }
            else {
                cout << "Your bus pass is $100.";
            }
        }
    }
}