#include "logic.h"
#include "util.h"
int main() {
	int array[]{ 11,22,33,44,55,66,77,88,99,100 };
	int size = 10;

	int value;

	cout << "input your value: \n";
	cin >> value;

	int result = search_binary(array, size, value);
	string msg = result ? "yes" : "no";
	cout << msg;
 }