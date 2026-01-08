📘 Student Grade Manager (C++)
Overview

Student Grade Manager is a simple console-based C++ application for managing student grades.
It allows users to:

Add new students

Enter multiple grades per student

Calculate student averages

List all students and their grades

Identify the student with the highest average

This project is perfect for beginners to practice classes, vectors, functions, loops, and input validation in C++.

Features

Class-based structure using Student class

Input validation: grades must be between 0 and 5

Dynamic list: supports multiple students

Menu-driven interface for easy interaction

Automatic average calculation and pass/fail status

Usage

Clone the repository:

git clone <your-repo-link>


Compile the code:

g++ student_grade_manager.cpp -o student_grade_manager


Run the program:

./student_grade_manager   # Linux / Mac
student_grade_manager.exe # Windows


Use the menu to:

Add new students

List all students

Show the best student

Exit the program

Example
===== MENU =====
1. Add new student
2. List all students
3. Show best student
4. Exit
Choose an option: 1

Enter student name: Alice
How many grades will you enter for this student: 3
Enter grade 1 (0-5): 5
Enter grade 2 (0-5): 4
Enter grade 3 (0-5): 5
Student added successfully.

===== MENU =====
2
------------------------------
Student Name: Alice
Grades: 5 4 5
Average: 4.66667
Status: Passed
