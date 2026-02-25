#include <iostream>
#include <cstring>
using namespace std ;



class Student {
  char* name;
  int id;
  char* department;
  double gpa;
  
public :
  
  Student (char *n, int id , char *d, double g){
      name = new char[strlen(n)+1];
      strcpy(name, n);
      this->id = id;
      department = new char[strlen(d)+1];
      strcpy(department, d);
      gpa = g;

  }
  
  void display() {
        cout << "Name       : " << name << endl;
        cout << "ID         : " << id << endl;
        cout << "Department : " << department << endl;
        cout << "GPA        : " << gpa << endl;
  }

  int getId() {
      return id;
  }

  double getGpa() {
      return gpa;
  }

  ~Student() {
        delete[] name;
        delete[] department;
  }
};



void showMenu() {

    cout << "\n^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n";
    cout << "     STUDENT MANAGEMENT SYSTEM      \n";
    cout << "^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n";
    cout << " 1. Add Student\n";
    cout << " 2. Update Student\n";
    cout << " 3. View All Students\n";
    cout << " 4. Average GPA\n";
    cout << " 5. Max GPA\n";
    cout << " 6. Find Student by ID\n";
    cout << " 7. Sort by GPA\n";
    cout << " 0. Exit\n";
    cout << "**************************************\n";
    
    cout << "Enter choice: ";
}

 

const int MAX = 100;
Student* students[MAX];
int countStudents = 0;


void addStudent() {
    if (countStudents >= MAX) {
        cout << "Student list is full\n";
        return;
    }

    char name[50], dept[50];
    int id;
    double gpa;

    cout << "Enter name: ";
    cin >> name;
    cout << "Enter ID: ";
    cin >> id;
    cout << "Enter department: ";
    cin >> dept;
    cout << "Enter GPA: ";
    cin >> gpa;

    students[countStudents] = new Student(name, id, dept, gpa);
    countStudents++;

    cout << "Student added successfully\n";
}

void updateStudent() {
    int id;
    cout << "Enter ID to update: ";
    cin >> id;

    for (int i = 0; i < countStudents; i++) {
        if (students[i]->getId() == id) {

            char name[50], dept[50];
            double gpa;

            cout << "Enter new name: ";
            cin >> name;
            cout << "Enter new department: ";
            cin >> dept;
            cout << "Enter new GPA: ";
            cin >> gpa;

            delete students[i];
            students[i] = new Student(name, id, dept, gpa);

            cout << "Student updated successfully\n";
            return;
        }
    }
    cout << "Student not found\n";
}

void viewStudents() {
    if (countStudents == 0) {
        cout << "No students available\n";
        return;
    }

    for (int i = 0; i < countStudents; i++) {
        cout << "\nStudent " << i + 1 << endl;
        students[i]->display();
    }
}

void averageGPA() {
    if (countStudents == 0) {
        cout << "No students available\n";
        return;
    }

    double sum = 0;
    for (int i = 0; i < countStudents; i++)
        sum += students[i]->getGpa();

    cout << "Average GPA = " << sum / countStudents << endl;
}

void maxGPA() {
    if (countStudents == 0) return;

    int maxIndex = 0;
    for (int i = 1; i < countStudents; i++) {
        if (students[i]->getGpa() > students[maxIndex]->getGpa())
            maxIndex = i;
    }

    cout << "\nStudent with max GPA:\n";
    students[maxIndex]->display();
}

void findByID() {
    int id;
    cout << "Enter ID: ";
    cin >> id;

    for (int i = 0; i < countStudents; i++) {
        if (students[i]->getId() == id) {
            students[i]->display();
            return;
        }
    }
    cout << "Student not found\n";
}

void sortByGPA() {
    if (countStudents == 0) {
        cout << "No students available\n";
        return;
    }

    for (int i = 0; i < countStudents - 1; i++) {
        for (int j = i + 1; j < countStudents; j++) {
            if (students[j]->getGpa() > students[i]->getGpa()) {
                Student* temp = students[i];
                students[i] = students[j];
                students[j] = temp;
            }
        }
    }

    cout << "\nStudents sorted by GPA (High to Low):\n";
    for (int i = 0; i < countStudents; i++) {
        cout << "\nStudent " << i + 1 << endl;
        students[i]->display();
    }
}


int main() {

    int choice;
    do {
        showMenu();
        cin >> choice;

        switch (choice) {
        case 1: addStudent(); break;
        case 2: updateStudent(); break;
        case 3: viewStudents(); break;
        case 4: averageGPA(); break;
        case 5: maxGPA(); break;
        case 6: findByID(); break;
        case 7: sortByGPA(); break;
        case 0: cout << "Goodbye!\n"; break;
        default: cout << "Invalid choice\n";
        }

    } while (choice != 0);

    for (int i = 0; i < countStudents; i++)
        delete students[i];

    return 0;
}