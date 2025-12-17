#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Task {
private:
    int id;
    string title;
    string description;
    bool isDone;

public:
    Task(int i, string t, string d) {
        id = i;
        title = t;
        description = d;
        isDone = false;
    }

    void markDone() {
        isDone = true;
    }

    int getId() {
        return id;
    }

    void display() {
        cout << "ID: " << id << " | " << title << " ["
            << (isDone ? "Done" : "Not Done") << "]\n";
    }
};

class TodoList {
private:
    vector<Task> tasks;
    int taskId = 1;

public:
    void addTask() {
        string title, description;
        cin.ignore();
        cout << "Enter task title: ";
        getline(cin, title);

        cout << "Enter description (optional): ";
        getline(cin, description);

        Task newTask(taskId, title, description);
        tasks.push_back(newTask);
        taskId++;

        cout << "Task With ID [" << taskId-1 << "]added successfully" << endl;

    }

    void listTasks() {
        if (tasks.empty()) {
            cout << "No tasks found" << endl;
            return;
        }

        for (int i = 0; i < tasks.size(); i++) {
            tasks[i].display();
        }
    }

    void markTaskDone() {
        int id;
        cout << "Enter task ID to mark as done: ";
        cin >> id;

        for (int i = 0; i < tasks.size(); i++) {
            if (tasks[i].getId() == id) {
                tasks[i].markDone();
                cout << "Task marked as done" << endl;
                return;
            }
        }

        cout << "Task ID not found" << endl;
    }

    void deleteTask() {
        int id;
        cout << "Enter task ID to delete: ";
        cin >> id;

        for (int i = 0; i < tasks.size(); i++) {
            if (tasks[i].getId() == id) {
                tasks.erase(tasks.begin() + i);
                cout << "Task deleted\n";
                return;
            }
        }

        cout << "Task ID not found\n";
    }
};

int main() {
    TodoList manager;
    int choice;

    while (true) {
        cout << "------------------";
        cout << "\n    TO DO LIST\n";
        cout << "------------------\n";
        cout << "1. Add Task" << endl;
        cout << "2. List Tasks" << endl;
        cout << "3. Mark Task as Done" << endl;
        cout << "4. Delete Task" << endl;
        cout << "5. Exit" << endl;
        cout << "Choose: ";
        cin >> choice;

        if (choice == 1)
            manager.addTask();
        else if (choice == 2)
            manager.listTasks();
        else if (choice == 3)
            manager.markTaskDone();
        else if (choice == 4)
            manager.deleteTask();
        else if (choice == 5)
            break;
        else
            cout << "Invalid choice\n";
    }

    return 0;
}