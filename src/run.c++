#include "man.h"
#include <iostream>

using namespace std;

struct name{
    int age;
    string names;
    int num1;
    int num2;
};
int ms() {
    name names;
    names.age = 25;
    names.names = "John";
    names.num1 = 10;
    names.num2 = 20;
    cout << "Name: " << names.names << ", Age: " << names.age << endl;
    return names.num1 + names.num2; // example value
}