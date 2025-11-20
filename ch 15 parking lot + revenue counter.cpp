// a program that simulates a parking lot 

#include <iostream>
using namespace std;

int main()
{
    const int total_rows = 3;
    const int total_columns = 3;

    int regular_rate;
    int ev_rate;
    int handicap_rate;

    cout << "Enter the rate for regular parking: ";
    cin >> regular_rate;
    cout << "Enter the rate for EV parking: ";
    cin >> ev_rate;
    cout << "Enter the rate for Handicap parking: ";
    cin >> handicap_rate;

    int occupied_row1;
    int occupied_row2;
    int occupied_row3;
    int occupied_row4;
    int occupied_column1;
    int occupied_column2;
    int occupied_column3; 
    int occupied_column4;

    cout << "Enter the first occupied row: ";
    cin >> occupied_row1;
    cout << "Enter the first occupied column: ";
    cin >> occupied_column1;

    cout << "Enter the second occupied row: ";
    cin >> occupied_row2; 
    cout << "Enter the second occupied column: ";
    cin >> occupied_column2;

    cout << "Enter the third occupied row: ";
    cin >> occupied_row3; 
    cout << "Enter the third occupied column: ";
    cin >> occupied_column3; 

    cout << "Enter the fourth occupied row: ";
    cin >> occupied_row4; 
    cout << "Enter the fourth occupied column: ";
    cin >> occupied_column4; 

    int ev_total = 0;
    int handicap_total = 0;
    int regular_total = 0;
    int occupied_ev = 0;
    int occupied_handicap = 0;
    int occupied_regular = 0;
    long total_revenue = 0;

    cout << endl << "Legend: e = EV   h = Handicap   x = Occupied   .=Free" << endl << endl;

    for (int current_row = 1; current_row <= total_rows; current_row++)
    {
        for (int current_column = 1; current_column <= total_columns; current_column++)
        {
            char spot_type;
            if (current_column == 3)
            {
                spot_type = 'e';
                ev_total++; 
            }
            else if (current_column == 1)
            {
                spot_type = 'h';
                handicap_total++;
            }
            else
            {
                spot_type = '.';
                regular_total++;
            }

            bool is_occupied = 
                (current_row == occupied_row1 && current_column == occupied_column1) ||
                (current_row == occupied_row2 && current_column == occupied_column2) ||
                (current_row == occupied_row3 && current_column == occupied_column3) ||
                (current_row == occupied_row4 && current_column == occupied_column4);

            if (is_occupied)
            {
                cout << "x ";
                if (spot_type == 'e')
                {
                    occupied_ev++;
                    total_revenue += ev_rate;
                }
                else if (spot_type == 'h')
                {
                    occupied_handicap++; 
                    total_revenue += handicap_rate;
                }
                else
                {
                    occupied_regular++;
                    total_revenue += regular_rate;
                }
            }
            else
            {
                cout << spot_type << " ";
            }
        }

       cout << endl;
    }

    cout << endl << "========= Summary =========" << endl;
    cout << "EV spots: " << ev_total << " (occupied " << occupied_ev << ")\n";
    cout << "Handicap spots: " << handicap_total << " (occupied " << occupied_handicap << ")\n";
    cout << "Regular spots: " << regular_total << " (occupied " << occupied_regular << ")\n";
    cout << "Revenue: $" << total_revenue << endl; 

    return 0;

}

