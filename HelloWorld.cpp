#include "pch.h"
#include <iostream>
using namespace std;

void doNothing(int&)
{

}
int main()
{
	[[maybe_unused]] int x{ 5 };
	[[maybe_unused]]int y(9);
	[[maybe_unused]] int z;
	[[maybe_unused]] int a;
	doNothing(a);
	cout << a;
	//cin >> x >> y >> z;
	//cout << "You entered " << x << ", " << y << " and " << z;
}