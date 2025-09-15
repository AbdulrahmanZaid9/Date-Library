#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include "clsDate.h"

using namespace std;
int main()
{
    clsDate d1(2025, 9, 15);
    cout << "Original date: ";
    d1.Print();

    d1.IncreaseDateByoneDay();
    cout << "After one day: ";
    d1.Print();

    d1.IncreaseDateByoneWeek();
    cout << "After one week: ";
    d1.Print();

    clsDate d2(2025, 10, 1);
    cout << "Difference between ";
    d1.Print();
    cout << "and ";
    d2.Print();
    cout << " = " << d1.GetDifferenceInDays(d2) << " days" << endl;

    clsDate d3(2025, 2, 29);
    cout << "Date 29/2/2025 is valid? " << (d3.isValidDate() ? "Yes" : "No") << endl;

    clsDate today;
    cout << "Today is: ";
    today.Print();
    cout << "Day name: " << today.GetDayName() << endl;

    return 0;
    

}
