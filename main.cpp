#include <iostream>
#include <string>
#include <stdexcept>
using namespace std;

class Equipment {
private:
    int id;
    string name;
    string department;
    string lastCalibration;
    string nextCalibration;

public:
    // Default Constructor
    Equipment() {
        id = 0;
        name = "Not Assigned";
        department = "Not Assigned";
        lastCalibration = "N/A";
        nextCalibration = "N/A";
    }

    // Parameterized Constructor
    Equipment(int i, string n, string d,
              string last, string next) {

        if (i <= 0)
            throw invalid_argument("Invalid Equipment ID!");

        id = i;
        name = n;
        department = d;
        lastCalibration = last;
        nextCalibration = next;
    }

    void display() {
        cout << "\nEquipment ID: " << id;
        cout << "\nEquipment Name: " << name;
        cout << "\nDepartment: " << department;
        cout << "\nLast Calibration: " << lastCalibration;
        cout << "\nNext Calibration: " << nextCalibration;
        cout << "\n-----------------------------";
    }
};

int main() {

    Equipment hospital[5];

    int n;

    cout << "HOSPITAL EQUIPMENT CALIBRATION SCHEDULER\n";
    cout << "Enter number of equipment (1-5): ";
    cin >> n;

    try {
        if (n < 1 || n > 5)
            throw out_of_range("Equipment limit must be 1 to 5!");

        for (int i = 0; i < n; i++) {

            int id;
            string name, department, last, next;

            cout << "\nEnter Equipment Details " << i + 1 << endl;

            cout << "Equipment ID: ";
            cin >> id;

            cin.ignore();

            cout << "Equipment Name: ";
            getline(cin, name);

            cout << "Department: ";
            getline(cin, department);

            cout << "Last Calibration Date: ";
            getline(cin, last);

            cout << "Next Calibration Date: ";
            getline(cin, next);

            try {
                hospital[i] = Equipment(
                    id, name, department, last, next
                );
            }
            catch (const invalid_argument &e) {
                cout << "Error: " << e.what() << endl;
                i--;
            }
        }

        cout << "\n===== CALIBRATION SCHEDULE =====\n";

        for (int i = 0; i < n; i++) {
            hospital[i].display();
        }
    }
    catch (const exception &e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}