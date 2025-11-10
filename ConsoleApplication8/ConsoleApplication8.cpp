#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    string name;
    int id;
    double salary;
    static const string companyName;
    static int employeeCount;

public:
    // Constructor with initializer list
    Employee(const string& name, int id, double salary)
        : name(name), id(id), salary(salary) {
        employeeCount++;
    }

    // Copy constructor that performs a deep copy
    Employee(const Employee& other)
        : name(other.name), id(other.id), salary(other.salary) {
        employeeCount++;
    }

    ~Employee() {
        employeeCount--;
    }

    // Const function to display data without modifying it
    void display() const {
        cout << "Company: " << companyName << endl;
        cout << "Name: " << this->name << endl;
        cout << "ID: " << this->id << endl;
        cout << "Salary: $" << this->salary << endl;
    }

    // Static function to show total number of employees
    static void showEmployeeCount() {
        cout << "Total employees: " << employeeCount << endl;
    }

    // Using this pointer to distinguish between class members and parameters
    void setSalary(double salary) {
        this->salary = salary;
    }
};

const string Employee::companyName = "TechSolutions";
int Employee::employeeCount = 0;

// Passing objects as function arguments
void displayEmployeeInfo(Employee emp) {
    emp.display();
}

// Returning an object from a function
Employee createEmployee() {
    return Employee("New Employee", 104, 45000);
}

int main() {
    // Dynamic object allocation using pointers
    Employee* empPtr = new Employee("Azhar", 101, 50000);

    // Passing objects as function arguments
    displayEmployeeInfo(*empPtr);

    // Returning an object from a function
    Employee emp2 = createEmployee();
    emp2.display();

    // Demonstrate deep copy
    Employee emp3 = *empPtr;
    empPtr->setSalary(60000);

    cout << "After modifying original:" << endl;
    empPtr->display();
    cout << "Copy remains unchanged:" << endl;
    emp3.display();

    delete empPtr;
    return 0;
}