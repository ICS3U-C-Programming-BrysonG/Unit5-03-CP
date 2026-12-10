// Copyright (c) 2026 Bryson G All rights reserved.
// .
// Created by: Bryson G
// Date: 12,08,2026

#include <iostream>
#include <string>

float CalcMark(std::string level) {
// Find out their grade
float mark;
    if (level == "4+") {
        mark = 97.5;
    } else if (level == "4") {
        mark = 90.5;
    } else if (level == "4-") {
        mark = 83.0;
    } else if (level == "3+") {
        mark = 78.0;
    } else if (level == "3") {
        mark = 74.5; 
    } else if (level == "3-") {
        mark = 71.0;
    } else if (level == "2+") {
        mark = 68.0;
    } else if (level == "2") {
        mark = 64.5;
    } else if (level == "2-") {
        mark = 61.0;
    } else if (level == "1+") {
        mark = 58.0;
    } else if (level == "1") {
        mark = 54.5;
    } else {
        mark = 51.0;
    }
    return mark;
}

int main() {
    std::string level;
    double mark;

    std::cout << "Enter you grade level (ex: 4+, 2-, 1: ): ";
    std::cin >> level;

    // Check to see if they entered a valid grade
    if (
        level == "4+"
        || level == "4"
        || level == "4-"
        || level == "3+"
        || level == "3"
        || level == "3-"
        || level == "2+"
        || level == "2"
        || level == "2-"
        || level == "1+"
        || level == "1"
        || level == "1-"
    ) {
        mark = CalcMark(level);
        // Display the users percentage
        std::cout << "Your mark for your level grade "
        << level << " is " << mark << "%" << std::endl;
    } else {
        std::cout << "Please enter a valid level grade" << std::endl;
    }
}
