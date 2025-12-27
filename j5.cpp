#include <iostream>
using namespace std;

// ===== Function Declarations =====
void mainMenu();
bool passwordMenu();
void todoMenu();
void markTaskMenu();

struct food{
	string name;
	int date;
	double price;
	int balance;
};
struct student{
	string name;
	int studentID;
};

struct reservations{
 	int date ;
 	int sstID ;
 	
};

// ===== Main =====
int main() {
    mainMenu();
    return 0;
}

// ===== Main Menu =====
void mainMenu() {
 
    int choice;

    while (true) {
        cout << "\n===== MAIN MENU =====\n";
        cout << "1. Todo List App\n";
        cout << "2. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
		system("CLS");
        switch (choice) {
            case 1:
                if (passwordMenu()) {
                    todoMenu(); // menuAdmin
                } else {
                	
                    cout << "Wrong password! Returning to main menu.\n";
                }
                break;

            case 2:
                cout << "Goodbye!\n";
                return;

            default:
                cout << "Invalid choice!\n";
        }
    }
}

// ===== Password Menu =====
bool passwordMenu() {
 
    const string PASSWORD = "1234";   
    string input;

    cout << "\nEnter password to access Todo List App: ";
    cin >> input;

    return input == PASSWORD;
}

// ===== Todo List Menu =====
void todoMenu() {
 
    int choice;

    while (true) {
  
        cout << "\n===== TODO LIST MENU =====\n";
        cout << "1. Add Task\n";
        cout << "2. Delete Task\n";
        cout << "3. Edit Task\n";
        cout << "4. Mark / Unmark Task\n";
        cout << "5. Search Task\n";
        cout << "6. Show Tasks\n";
        cout << "7. Back to Main Menu\n";
        cout << "Enter your choice: ";
        cin >> choice;
		system("CLS");
        switch (choice) {
            case 1:
                cout << "Add Task menu\n";
                break;

            case 2:
                cout << "Delete Task menu\n";
                break;

            case 3:
                cout << "Edit Task menu\n";
                break;

            case 4:
                markTaskMenu();
                break;
            
            case 5:
				cout << "Search Task\n";
				break;
			
            case 6:
                cout << "Show Tasks menu\n";
                break;

            case 7:
            	system("CLS");
                return;

            default:
                cout << "Invalid choice!\n";
        }
    }
}

// ===== Mark / Unmark Menu =====
void markTaskMenu() {
	system("CLS");
    int choice;

    while (true) {
    	
        cout << "\n===== MARK TASK MENU =====\n";
        cout << "1. Mark Task\n";
        cout << "2. Unmark Task\n";
        cout << "3. Back\n";
        cout << "Enter your choice: ";
        cin >> choice;
		system("CLS");
        switch (choice) {
      
            case 1:
                cout << "Mark Task menu\n";
                break;

            case 2:
                cout << "Unmark Task menu\n";
                break;

            case 3:
       		
                return;

            default:
                cout << "Invalid choice!\n";
        }
    }
}
