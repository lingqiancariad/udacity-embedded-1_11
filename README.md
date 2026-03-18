### OOP Exercise

Implement Pet Classes and Transfer Function
You are given a skeleton code below. In this exercise, you are expected to:

Implement the base class Pet which contains:

A data member name.
A pure virtual function makeSound().
Implement two derived classes, Cat and Dog:

Each derived class must implement the pure virtual function makeSound():
Cat should print "Meow!".
Dog should print "Woof!".
Implement the function transferPet that takes two arguments, pet1 and pet2:

The function should use std::move to transfer resources from pet2 to pet1.
In order to run your code in the workspace, open up a new terminal then use the following commands:

```
g++ -o OOP_EXE OOP_exercise.cpp
./OOP_EXE.exe
```
