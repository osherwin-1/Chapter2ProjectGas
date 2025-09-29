// Chapter2ProjectGas.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
int main()
{
    int tankVolume;
    float mpgCity;
    float mpgHighway;
    float distanceCity;
    float distanceHighway;
    tankVolume = 20;
    mpgCity = 23.5;
    mpgHighway = 28.9;
    distanceCity = (tankVolume * mpgCity);
    cout << "Maximum distance you can travel in the city on one tank of gas is " << distanceCity << " mi." << endl;
    distanceHighway = tankVolume * mpgHighway;
    cout << "Maximum distance you can travel on the highway on one tank of gas is " << distanceHighway << "mi." << endl;


    
    
}
