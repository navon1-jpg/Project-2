/*
     Navon Moreland-Bell
     C++ 2025
     Due: 9/9/2025
     Lab 2 Exploring Output and Classes
 This lab is designed to get you familiar output to the command prompt
 using C++. You are to create variables for radius and height of a right circular cylinder.
 For this program, you will need to create functions for calculating volume and surface
 area of the cylinder. In main.cpp, you should test the program with hard coded values
 and output radius, height, volume and surface area of the cylinder

//  main.cpp
//  Project 2
//
//  Created by Navon M on 9/16/25.*/
//Function to calculate the volume of the cylinder
double calculateVolume(double radius,double height){
    const double PI = 3.14159265358979323846;
    double volume = PI * radius * radius * height;
    return volume;
}
    
    
//Function to calculate the surface area of a cylinder
double calculateSurfaceArea(double radius, double height){
    const double PI = 3.14159265358979323846;
    double surfaceArea = 2*PI * radius * (radius+ height);
    return surfaceArea;
}







#include <iostream>
#include <cmath>



int main() {
    // Hard-coded values for raduis and height
 double radius=5.0;//Example radius
 double height=10.0;//Example height
    double volume= calculateVolume(radius,height);

    
 //Calculate volume and surface area double volume = calculateVolume(Radius,height);
    double surfaceArea =
    calculateSurfaceArea(radius,height);
    
    
    std::cout << "Radius:"<<radius<<std::endl;
 std::cout << " Height: " <<height<<std::endl;
 std::cout << " Volume: " <<volume<<std::endl;
 std::cout << " Surface Area: "<<surfaceArea <<std::endl;
    
 return 0;
}
