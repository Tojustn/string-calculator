
#include "string_calc.hpp"
#include <cassert>
#include <string>
#include <iostream>





int string_calculator(const std::string& number_string) {
    int sum{0};
    std::string cur_str{ "" };

    for (char character : number_string) {
        if (character != ',' && character != ';') {

            sum += static_cast<int>(character - '0');
        }
    }

    return sum;

}
