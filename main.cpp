#include <iostream>
#include <iomanip>
#include <vector>
#include "sales.h"

using namespace std;

int main()
{
	cout << "Monthly Sales Program" << endl << endl;
	print_menu();

	vector<Sales> sales;

	try
	{
		load_sales_from_file(sales);
	}
	catch (const SalesFileNotFound& ex)
	{
		cout << ex.message << endl;
		cout << "Exiting program.." << endl;
		exit(1);
	}
	string command = "";

	while (command != "exit")
	{
		cout << "Command: ";
		cin >> command;

		cout << fixed << showpoint << setprecision(2);

		try
		{
			handle_command(command, sales);
		}
		catch (const runtime_error& ex)
		{
			cout << ex.what() << endl;
		}
	}
}
