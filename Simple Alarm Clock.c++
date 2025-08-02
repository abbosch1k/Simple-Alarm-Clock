#include <iostream>
#include <string>
using namespace std;

int main() {
    string setTime, currentTime;
    cout << "Set alarm time (HH:MM): ";
    cin >> setTime;

    do {
        cout << "Enter current time (HH:MM): ";
        cin >> currentTime;
    } while (currentTime != setTime);

    cout << "⏰ Wake up! Time is: " << currentTime << endl;
    return 0;
}
