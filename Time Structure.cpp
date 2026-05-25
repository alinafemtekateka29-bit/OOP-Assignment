#include <iostream>
using namespace std;

struct Time{
    int hour;
    int minute;
    int second;
};

int printTime(Time t){
    cout<<t.hour<<":"<<t.minute<<":"<<t.second<<endl;
}

int main(){
    Time lunchTime;
    Time dinnerTime={18,30,0};
    Time *ptrTime=&lunchTime;

    lunchTime.hour=12;
    ptrTime->minute=30;
    (*ptrTime).second=20;

    dinnerTime.hour=18;
    ptrTime->minute=30;
    (*ptrTime).second=0;

    cout<<"Lunch will be held at";
    printTime(lunchTime);

    cout<<"Dinner will be served at";
    printTime(dinnerTime);
}