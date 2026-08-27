#include <iostream>
using namespace std;

int main() {
    int timeCoding = 0;

    cout << "  CCCC    0000    PPP " << endl;
    cout << " C       0    0   P  P" << endl;
    cout << "C       0      0  PPP " << endl;
    cout << " C       0    0   P   " << endl;
    cout << "  CCCC    0000    P   " << endl;

    string firstName;
    string lastName;

    cout << "Enter Your First Name: ";
    getline(cin, firstName);

    cout << "Enter Your Last Name: ";
    getline(cin, lastName);

    int weeks = 16;
    int lectures = 3;
    int minutes = 50;
    float selfstudy = 4.5;
    int missedLectures = 2;
    int thanksGiving = 1;

    float totalHours = (weeks * lectures * minutes) / 60.0;
    totalHours = totalHours - (missedLectures * minutes) / 60.0;
    totalHours = totalHours - (thanksGiving * lectures * minutes) / 60.0;
    totalHours = totalHours + (selfstudy * weeks);

    float totalSeconds = totalHours * 60 * 60;

    cout << endl;
    cout << "My name is " << firstName << " " << lastName << endl;
    cout << "And I will spend " << endl;
    cout << "Total Hours Available: " << totalHours << endl;
    cout << "Total Time in Seconds: " << totalSeconds << endl;
    cout << "Coding in this course" << endl;

    return 0;
}