

#include <iostream>
using namespace std;

int main()
{ 
	int num1;
	cout << "Enter number ,please ";
	cin >> num1 ;
	if (num1 > 0) {
		cout << "number is positive ";
	}
	else if (num1 < 0) {
		cout << "number is negative ";
	}
	else {
		cout << "number is zero";
	}
	return 0;
}