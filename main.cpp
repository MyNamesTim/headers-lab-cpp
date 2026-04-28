#include <iostream>
#include "mathUtils.h"
using namespace std;

int main() {
    int x = 10, y = 5;
    cout << "add -> " << add(x,y) << endl;
    cout << "subtract -> " << subtract(x,y) << endl;
    cout << "multiply -> " << multiply(x,y) << endl;
    cout << "divide -> " << divide(x,y) << endl;
    return 0;
}