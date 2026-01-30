#include "calculator.h"


//input 1 is always number of hours worked
//input 2 is always previous charged hours
//ot is a bool variavle, true = sunday false = saturday
//sums are only different in the rare chance i become multithread icarus
//name is the name of the person having worked

double calculator::add(std::string name, float worked, float current, bool ot)
{
    sum = 0;
    this->name = name;
    this->worked = worked;
    this->current = current;
    this->ot = ot;
    sum = this->current + hour_multiplier(this->worked, ot);
    return sum;
}

double calculator::subtract(std::string name, float less, float current)
{
    sum2 = 0;
    this->name = name;
    this->worked = less;
    this->current = current;
    sum2 = current - less;
    return sum2;
}

double calculator::hour_multiplier(float input, bool ot)
{
    sum3 = input;
    if (ot) {//sunday
        sum3 *= 2; //doubles if sunday is true
    }
    else sum3 *= 1.5;//multiplies by 1.5 is sunday is not true
    return sum3;
}



