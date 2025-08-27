#include <iostream>
using namespace std;

class TimeConverter
{
public:
    // seconds to HH:MM:SS
    void secondsToHMS(int totalSeconds)
    {
        int hours = totalSeconds / 3600;
        int minutes = (totalSeconds % 3600) / 60;
        int seconds = totalSeconds % 60;

        cout << "HH:MM:SS => "
             << hours << ":"
             << (minutes < 10 ? "0" : "") << minutes << ":"
             << (seconds < 10 ? "0" : "") << seconds << endl;
    }

    // HH:MM:SS to total seconds
    void HMSToSeconds(int hours, int minutes, int seconds)
    {
        int totalSeconds = (hours * 3600) + (minutes * 60) + seconds;
        cout << "Total seconds: " << totalSeconds << endl;
    }
};

int main()
{
    TimeConverter tc;
    int choice;

    do
    {
        cout << "1. Convert Seconds to HH:MM:SS" << endl;
        cout << "2. Convert HH:MM:SS to Seconds" << endl;
        cout << "3. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
        {
            int totalSeconds;
            cout << "Enter total seconds: ";
            cin >> totalSeconds;
            tc.secondsToHMS(totalSeconds);
            break;
        }
        case 2:
        {
            int h, m, s;
            cout << "Enter hours: ";
            cin >> h;
            cout << "Enter minutes: ";
            cin >> m;
            cout << "Enter seconds: ";
            cin >> s;
            tc.HMSToSeconds(h, m, s);
            break;
        }
        case 3:
            cout << "Exiting program. Goodbye!" << endl;
            break;
        default:
            cout << "Invalid choice. Please try again." << endl;
        }
    } while (choice != 3);

    return 0;
}
