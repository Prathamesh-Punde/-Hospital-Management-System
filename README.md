# 🏥 Hospital Management System (C++ OOP Project)

This is a simple console-based Hospital Management System built using **Object-Oriented Programming** concepts in **C++**. It allows you to manage **Patient** records with basic file handling support.

---

## ✨ Features

- Add new patients
- View all patients
- Search patient by ID
- Store data persistently in `patients.txt` using file I/O
- Demonstrates core **OOP concepts**:
  - Classes and Objects
  - Inheritance
  - Polymorphism (`virtual` methods)
  - Encapsulation

---

## 🧱 Project Structure

```
HospitalManagement/
├── main.cpp           # Main source code
├── patients.txt       # Patient records (auto-created)
└── README.md          # This file
```

---

## 🛠 How to Compile and Run

### Using g++:

```bash
g++ main.cpp -o hospital
./hospital
```

### On Windows (MinGW):

```bash
g++ main.cpp -o hospital.exe
hospital.exe
```

---

## 📦 File Format (Storage)

- **patients.txt**

  ```
  [ID],[Name],[Age],[Disease]
  ```

Example:

```
1,psp,13,tb
2,monty,30,Malaria
```

---

## 👨‍💻 OOP Concepts Demonstrated

| Concept         | How it's used                           |
|----------------|------------------------------------------|
| Class & Object | `Patient`, `Person`, `Hospital`          |
| Inheritance     | `Patient` inherits from `Person`        |
| Polymorphism   | Virtual functions `input()` and `display()` |
| Encapsulation  | Data hidden in classes, accessed via methods |

---

## 📸 Sample Menu

```
====== Hospital Management System ======
1. Add Patient
2. View All Patients
3. Search Patient
4. Exit
Enter your choice:
```

---

