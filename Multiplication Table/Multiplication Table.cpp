#include<iostream>
using namespace std;

void print_header()
{
	cout << "\t\t\t\tmultiplction from 1 to 10  \n\n\n";
	cout << "\t";
	for (int i = 1; i <= 10; i++)
		cout << i << "\t";
	cout << "\n_____________________________________________________________________________________\n";

}


string print_colums(int i)
{
	if (i <= 9)
		return "   |";
	else
		return "  |";
}


void print_multipliaction_from_1_to_10()
{
	print_header();
	for (int i = 1; i <= 10; i++)
	{
		cout << " " << i << print_colums(i) << "  ";
		for (int ii = 1; ii <= 10; ii++)
		{
			cout << i * ii << "\t";
		}
		cout << endl;
	}
}


int main()
{
	print_multipliaction_from_1_to_10();

}

