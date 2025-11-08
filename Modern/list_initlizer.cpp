#include <iostream>
#include <string>

int main()
{
    // List-initlization
    int a = {10};
    int a1{10};

    // int b = {12.5}; not allowed

    int b = 12.5; // inplicite conversion

    std::cout << "value of a is " << a << "\n";
    std::cout << "value of ai is " << a1 << "\n";
    std::cout << "value of b is " << b << "\n";

    int d = {10};
    d = {20};
    std::cout << "value of d is " << d << "\n";
    d = 30;
    std::cout << "value of d is " << d << "\n";
    d = 2.9;
    std::cout << "value of d is " << d << "\n";
    
    [[maybe_unused]] int e{10}; // in compiler it will throuch error is not used may be
    
    std::string name = "Varad";
    std::string middle_name("pappa");
    std::string surname_name = std::string("dongare");
    
    std::cout << "The name is " << name << "\n";
    std::cout << "The middle_name is " << middle_name << "\n";
    std::cout << "The surname_name is " << surname_name << "\n";
    
    std::string name1 = {"varad"};
    // std::string surname_name = std::string("dongare");
    std::cout << "The name1 is " << name1 << "\n";
    std::cout << "The 1st char is " << name1[0] << "\n";


}