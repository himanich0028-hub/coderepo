#include <iostream>
#include <vector>
using namespace std;

int main() {

    // Vector to store all tasks
    vector<string> tasks;

    int choice;
    string task;

    // Display menu until the user chooses Exit
    do {
        cout << "\n========== MY TO-DO LIST ==========\n";
        cout << "1. Add a Task\n";
        cout << "2. View All Tasks\n";
        cout << "3. Delete a Task\n";
        cout << "4. Exit\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {

            // Add a new task
            case 1:
                cout << "Enter your task: ";

                cin.ignore();
                getline(cin, task);

                tasks.push_back(task);

                cout << "Task added successfully!\n";
                break;

            // Display all tasks
            case 2:
                if (tasks.empty()) {
                    cout << "Your To-Do List is empty!\n";
                }
                else {
                    cout << "\n------ YOUR TASKS ------\n";

                    for (int i = 0; i < tasks.size(); i++) {
                        cout << i + 1 << ". " << tasks[i] << endl;
                    }
                }
                break;

            // Delete a task
            case 3:
                if (tasks.empty()) {
                    cout << "There are no tasks to delete!\n";
                }
                else {
                    cout << "\nEnter the task number to delete: ";

                    int num;
                    cin >> num;

                    if (num >= 1 && num <= tasks.size()) {

                        tasks.erase(tasks.begin() + num - 1);

                        cout << "Task deleted successfully!\n";
                    }
                    else {
                        cout << "Invalid task number!\n";
                    }
                }
                break;

            // Exit the program
            case 4:
                cout << "Thank you for using To-Do List!\n";
                break;

            // Handle invalid choices
            default:
                cout << "Invalid choice! Please try again.\n";
        }

    } while (choice != 4);

    return 0;
}