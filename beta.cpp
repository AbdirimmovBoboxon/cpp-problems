#include <iostream>
#include <cmath> // For M_PI

using namespace std;
int main() {
    int radius;
    double pi= M_PI, Surface;
    cin >> radius;
    cout << 4*pi*pow(radius, 2);
    return 0; 
}