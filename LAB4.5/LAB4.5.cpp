#include <iostream> 
#include <iomanip>
#include <cmath>
#include <time.h> 
using namespace std;
int main()
{
	double x, y, R;
	srand((unsigned)time(NULL));
	for (int i = 0; i < 10; i++)
	{
		cout << "x = "; cin >> x;
		cout << "y = "; cin >> y;
		cout << "R = "; cin >> R;

		if (pow(x + R, 2) + pow(y - R, 2) < R * R ||
			(x >= 0 && x <= 2 * R && y >= -R && y <= 0))
			cout << "yes" << endl;
		else
			cout << "no" << endl;
	}
	cout << endl << fixed;

	cout << fixed;
	cout << "-------------------------------------------" << endl;
	cout << "|" << setw(7) << "x" << "       |"
		<< setw(7) << "y" << "       |" 
		<< setw(9) << "yes/no" << "  |" << endl;
	cout << "-------------------------------------------" << endl;
		for (int i = 0; i < 10; i++)
		{
			x = 4.0 * R * rand() / RAND_MAX - 2.0 * R;
			y = 4.0 * R * rand() / RAND_MAX - 2.0 * R;
			if (pow(x + R, 2) + pow(y - R, 2) < R * R ||
				(x >= 0 && x <= 2 * R && y >= -R && y <= 0))
				cout << "|" << setw(10) << setprecision(3) << x
				<< "    |" << setw(10) << setprecision(3) << y
				<< "    |" << setw(7) << setprecision(3) << "yes"
				<< "    |" << endl;
			else
				cout << "|" << setw(10) << setprecision(3) << x
				<< "    |" << setw(10) << setprecision(3) << y
				<< "    |" << setw(7) << setprecision(3) << "no"
				<< "    |" << endl;
		}
		cout << "-------------------------------------------" << endl;
	return 0;
}