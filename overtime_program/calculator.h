#pragma once
#include <string>

class calculator
{
private:
	// Output
	double sum;
	double sum2;
	double sum3;

	// Input
	float worked;
	float current;
	bool ot;
	std::string name;


public:
	//Methods
	
	double add(std::string, float, float,bool);
	double subtract(std::string, float, float);
	double hour_multiplier(float, bool);

};

