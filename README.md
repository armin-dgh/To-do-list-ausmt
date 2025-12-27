# Self Food Management Project (C++)

## Student Information
- Name: Armin Dehghan
- Student Number: 40123456
- Course: Programming Fundamentals

---

## Project Description
This project is a simple console-based application written in C++.
The goal of the project is to simulate a basic self food management system
using menu-driven programming and fundamental C++ concepts.

The program uses different menus to control access and operations
and is designed to help students practice functions, structures,
conditions, and loops.

---

## Program Structure
The program consists of several menus:

### 1. Main Menu
The main menu is the first menu shown to the user.
From this menu, the user can:
- Enter the application
- Exit the program

### 2. Password Menu
To access the main features of the program, the user must enter a password.
This menu is used to simulate an **admin access system**.
If the password is incorrect, the user is returned to the main menu.

### 3. Todo / Management Menu (Admin Menu)
After entering the correct password, the admin menu is displayed.
This menu allows the admin to:
- Add a task
- Delete a task
- Edit a task
- Mark or unmark a task
- Search tasks
- Show all tasks

This menu represents the **admin part of the self food system**.

### 4. Mark / Unmark Menu
This submenu is used to change the status of tasks.
The user can:
- Mark a task
- Unmark a task
- Return to the previous menu

---

## Data Structures
The project uses structures to store data related to the system:

- `food`  
  Stores information about food name, date, price, and balance.

- `student`  
  Stores student name and student ID.

- `reservations`  
  Stores reservation date and student ID.

These structures are designed for future expansion of the self food system.

---

## Concepts Used
- Functions
- Structures (struct)
- Conditional statements (if / switch)
- Loops (while)
- Menu-driven programming
- Basic input/output (`cin`, `cout`)

---

## How to Run the Program
1. Compile the program using a C++ compiler:
   ```bash
   g++ main.cpp -o selffood
