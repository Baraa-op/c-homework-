#include <iostream>
#include <string>


using namespace std;

void calcl(double &num1, double &num2, string &oper)
{
	while (true)
	{
		cout << "enter num1 : ";
		cin >> num1;
		cout << "enter operator (+,-,×,÷) : ";
		cin >> oper;
		cout << "enter num2 : ";
		cin >> num2;
		
		if(cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            system("clear");
            cout << "Please enter a valid number!\n";
            continue;
		}
 
		if (oper == "+")
		{
			cout << "the result is : " << num1 + num2;
			break ;
		}
		else if (oper == "-")
		{
			cout << "the result is : " << num1 - num2;
			break ;
		}
		else if (oper == "×")
		{
			cout << "the result is : " << num1 * num2;
			break ;
		}
		else if (oper == "÷")
		{
			cout << "the result is : " << num1 / num2;
			break ;
		}
		else
		{
			system("clear");
			cout << "wrong value plese try againe" << endl;
		}
	}
}

int main()
{
	double num1 ;
	double num2 ;
	string oper ;
	
	calcl(num1 , num2 , oper) ;
	
}