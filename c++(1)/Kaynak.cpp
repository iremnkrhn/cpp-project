#include  <iostream>
using namespace std;

int main() {
 
	int number, i, control = 1;
	cout << "enter a positive number: ";
	cin >> number;
	if (number<2) {
		cout << "please enter a number greater than one\n";
		return 0;
	}

	for (i = 2;i <= number/2;i++) {
		if (number%i==0) {
			control = 2;
			break;
		}
	}
	if (control==2) {
		cout << "the number is not a prime number.";

	}
	else {
		cout << "the number is a prime number.";
	}
	return 0;
}
