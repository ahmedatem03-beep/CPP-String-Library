
#include <iostream>
#include <vector>

using namespace std;
#include "clsString.h"


 
int main()
{
	clsString String1;
	clsString String2("Ahmed Hatem");

	String1.Value = "Hatem Ali Hamed";

	cout << String1.Value << endl;
	cout << String2.Value << endl;
	cout << "\n\n";


	cout << "Count Words in String : " << clsString::CountWords("Omar Mohamed Yousf Ali") << endl;
	cout << "Count Words in String1: " << String1.CountWords() << endl;
	cout << "Count Words in String2: " << String2.CountWords() << endl;
	

	cout << "String1 after SplitString: " << endl;
	for (string v1 : String1.Split(" "))
	{
		cout << v1 << endl;
	}

	system("pause>0");
}
