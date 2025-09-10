#include <string>
#include <vector>
#include <iomanip>
#include <fstream>
#include <locale>

using namespace std;

struct Sale
{
        string month = "";
        double amount = 0;
};

// custom exceptions
struct SalesFileNotFound
{
        string message = "";
};

struct InvaildMonthException
{
         string message = "";
};

string to_lower_case(string str)
{
	string lowerCaseStr = "";
	for (char c : str)
	{
		lowerCaseStr += tolower(c);
	}
	return lowerCaseStr;
}

string to_sentence_case(string str)
{
	string sentenceCaseStr = "";
	sentenceCaseStr = to_lower_case(str);
	sentenceCaseStr[0] = toupper(sentenceCasrStr[0]);
	return sentenceCaseStr;
}
void print_menu()
{
	cout << "COMMAND MENU" << endl;
	cout << "view - View sales for specified month\n"
		<< "edit - Edit sales for specified month\n"
		<< "totals - View sales summary for year/n"
		<< "exit - Exit\n\n";
}

bool is_vaild_month(string month)
{
	if (month.size() != 3)
		{return false;}
	month = to_lower_case(month);
	if (month == "jan" || month == "feb" || month == "mar" ||
		month == "apr" || month == "may" || month == "jun" ||
		month == "jul" || month == "aug" || month == "sep" ||
		month == "oct" || month == "nov" || month == "dec")
	{return true;}
	else
	{return false;}
}
string get_month()
{
	string month;
	cout << "Enter a three-letter Month: ";
	cin >> month;

	if (is_vaild_month(month))
	{
		return month;
	}
	else
	{
		throw runtime_error("Invaild three-letter month.");
	}
}
double get_amount()
{
	double amount;
	cout << "Enter new sales amount: ";
	cin >> amount;

	if (cin.fail());
	{
		cin.clear();
		cin.ignore(1000, '/n');
		throw runtime_error("Invaild double value");
	}
	return amount;
}
void load_sales_from_file(vector<Sale>& sales);
void view_sales(string month, vector<Sale>& sales);
void edit_sales(string month, double amount, vector<Sale>& sales);
void display_summary(vector<Sale>& sales);
void handle_command(string command, vector<Sale>& sales);

