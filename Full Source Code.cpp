#ifndef TIME_H
#define TIME_H

class Time {
    int hour;
    int minute;
    int second;
public:
    void setTime(int h, int m, int s);
    void printTime() const;
};

#endif

#include <iostream>
#include "Time.h"

void Time::setTime(int h, int m, int s) {
    // Validate and normalize
    if (h < 0 || h > 23) h = 0;
    if (m < 0 || m > 59) m = 0;
    if (s < 0 || s > 59) s = 0;
    hour = h;
    minute = m;
    second = s;
}

void Time::printTime() const {
    std::cout << " " << (hour < 10 ? "0" : "") << hour << ":"
              << (minute < 10 ? "0" : "") << minute << ":"
              << (second < 10 ? "0" : "") << second;
}



#include <iostream>
using std::cout;
using std::endl;

#include "Time.h"

int main(){
    Time lunchTime;
    Time dinnerTime;

    lunchTime.setTime(12,30,20);

    dinnerTime.setTime(30,70,80);  // Invalid values → reset to 0

    cout << "Lunch will be held at";
    lunchTime.printTime();
    cout << endl;

    cout << "Dinner will be held at";
    dinnerTime.printTime();
    cout << endl;

    return 0;
}