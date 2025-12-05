#include <iostream>
using namespace std;

int main() {
    string correctPassword = "1234";
    string userInput;
    int attempts = 0;
    int maxattempts=3;

    while (attempts < maxattempts) {
        cout << "Enter password: ";
        cin >> userInput;

        if (userInput == correctPassword) {
            cout << "Access granted.";
            return 0;
        }

        cout << "Wrong password!" << endl;
        attempts++;
    }

    cout << "Password blocked. Too many attempts.";

    return 0;
}
