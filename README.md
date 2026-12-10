hospital equipment calibration scheduler
Project Overview
The Hospital Equipment Calibration Scheduler is a console-based C++ project designed to store and display calibration schedules for hospital equipment.
It is an educational prototype demonstrating four core C++ concepts:
Classes and Objects
Constructors
Array of Objects
Exception Handling
Note: This prototype stores dates as text and does not automatically calculate due dates or send reminders. Real hospital calibration intervals must follow manufacturer instructions, applicable standards, and the hospital's biomedical engineering policies.
Objectives
Store basic information about hospital equipment.
Record the department where each item is used.
Store the last and next calibration dates.
Display the calibration schedule.
Handle invalid equipment counts and equipment IDs.
Features
Accepts up to five equipment records.
Uses a class to represent each equipment item.
Uses default and parameterized constructors.
Stores equipment in an array of objects.
Uses try, throw, and catch for basic exception handling.
Displays the saved equipment details.
C++ Concepts Used
Concept
How it is used
Class
Equipment defines the equipment data and display function.
Objects
Each equipment record is represented by an Equipment object.
Constructors
Default and parameterized constructors initialize objects.
Array of Objects
Equipment hospital[5] stores up to five records.
Exception Handling
Invalid equipment IDs and invalid record counts are handled with exceptions.
Equipment Details Collected
Equipment ID
Equipment name
Department
Last calibration date
Next calibration date
Requirements
A C++ compiler (such as g++, MinGW, or an IDE with C++ support).
A terminal or command prompt.
How to Compile and Run
Save the program as main.cpp.
Using g++
g++ -std=c++11 main.cpp -o calibration_scheduler
./calibration_scheduler
On Windows, run:
calibration_scheduler.exe
Example Run
HOSPITAL EQUIPMENT CALIBRATION SCHEDULER
Enter number of equipment (1-5): 2

Enter Equipment Details 1
Equipment ID: 101
Equipment Name: ECG Machine
Department: Cardiology
Last Calibration Date: 01-12-2026
Next Calibration Date: 01-12-2027

Enter Equipment Details 2
Equipment ID: 102
Equipment Name: Ventilator
Department: ICU
Last Calibration Date: 05-12-2026
Next Calibration Date: 05-12-2027

===== CALIBRATION SCHEDULE =====

Equipment ID: 101
Equipment Name: ECG Machine
Department: Cardiology
Last Calibration: 01-12-2026
Next Calibration: 01-12-2027
-----------------------------

Equipment ID: 102
Equipment Name: Ventilator
Department: ICU
Last Calibration: 05-12-2026
Next Calibration: 05-12-2027
-----------------------------
Project Structure
Hospital-Equipment-Calibration-Scheduler/
├── main.cpp
└── README.md
Limitations
The program stores records only while it is running; it does not save them to a file or database.
The program accepts dates as text and does not validate date formats.
It does not automatically determine whether equipment calibration is overdue.
It does not send notifications or generate calibration certificates.
Possible Future Improvements
Add, search, edit, and delete equipment records.
Validate calibration dates.
Automatically identify upcoming and overdue calibrations.
Save records in a file or database.
Add technician details and calibration history.
Generate reports and reminders.
Author
Project: Hospital Equipment Calibration Scheduler
Language: C++
Project Type: Educational / Console Application
