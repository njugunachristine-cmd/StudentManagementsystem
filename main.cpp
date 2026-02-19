#include <iostream>
using namespace std;


  // ABSTRACT CLASS: Person
   //Demonstrates Abstraction
class Person {
protected:
    // Protected attribute accessible by derived classes
    string name;

public:
    // Constructor to initialize name
    Person(string name) {
        this->name = name;
    }

    // Getter method Encapsulation
    string getName() {
        return name;
    }

    // Setter method Encapsulation
    void setName(string name) {
        this->name = name;
    }

    //Abstract function where each subclass must provide its own version
    virtual void displayDetails() = 0;
};



  // CLASS: Course
  // Stores course-related information

class Course {
private:
    // Private attributes (Encapsulation)
    string courseName;
    string courseCode;

public:
    // Constructor to initialize course details
    Course(string courseName, string courseCode) {
        this->courseName = courseName;
        this->courseCode = courseCode;
    }

    // Getter methods
    string getCourseName() {
        return courseName;
    }

    string getCourseCode() {
        return courseCode;
    }

    // Method to display course details
    void displayCourse() {
        cout << "Course Name: " << courseName << endl;
        cout << "Course Code: " << courseCode << endl;
    }
};

   //Student inherits from person so we don't repeat code
  // Demonstrates Inheritance & Polymorphism

class Student : public Person {
private:
    // Private attributes Encapsulation
    int studentId;
    int marks;
    Course studentcourse;

public:

    // Constructor which initializes the object's data
    Student(int studentId, string name, int marks, Course course)
        : Person(name), studentcourse(course) {

        this->studentId = studentId;
        this->marks = marks;
    }

    // Getter and Setter methods
    int getStudentId() {
        return studentId;
    }

    void setStudentId(int studentId) {
        this->studentId = studentId;
    }

    int getMarks() {
        return marks;
    }

    void setMarks(int marks) {
        this->marks = marks;
    }

    // Method to calculate grade based on marks
    string calculateGrade() {
        if (marks >= 70)
            return "A";
        else if (marks >= 60)
            return "B";
        else if (marks >= 50)
            return "C";
        else
            return "Fail";
    }

    // Overriding displayDetails() from Person class
    // Demonstrates Polymorphism
    void displayDetails() override {
        cout << "\n----- Student Details -----" << endl;
        cout << "Student ID: " << studentId << endl;
        cout << "Name: " << name << endl;
        cout << "Marks: " << marks << endl;
        cout << "Grade: " << calculateGrade() << endl;

        // Call Course method to display course details
        studentcourse.displayCourse();

        cout << "----------------------------" << endl;
    }
};



   //MAIN FUNCTION
  // Handles user input and object creation

int main() {

    // Variables to store user input
    int id, marks;
    string name, courseName, courseCode;

    // Collect student ID
    cout << "Enter Student ID: ";
    cin >> id;
    cin.ignore();  // Clears input buffer

    // Collect student name
    cout << "Enter Student Name: ";
    getline(cin, name);

    // Collect course name
    cout << "Enter Course Name: ";
    getline(cin, courseName);

    // Collect course code
    cout << "Enter Course Code: ";
    getline(cin, courseCode);

    // Collect marks
    cout << "Enter Marks: ";
    cin >> marks;

    // Create Course object
    Course course(courseName, courseCode);

    // Create Student object
    Student student(id, name, marks, course);

    // Display student info for the user to see
    student.displayDetails();

    return 0;
}
