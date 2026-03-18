#include <iostream>
#include <vector>
#include <memory>
#include <string>

using namespace std;

// Base class
class Pet {
public:
    Pet(string name) : name(name) {}
    
    // Virtual Destructor: Without this, if you deleted a Dog via a Pet* pointer, the "Dog" parts of the memory wouldn't be cleaned up properly.
    virtual ~Pet() = default;
    
    virtual void makeSound() const {
        cout << "Generic pet sound!" << endl;
    }

    // You used const for your getters and sounds. This is excellent practice; it guarantees these methods won't accidentally change the pet's data.
    string getName() const {
        return name;
    }

protected:
    // By making name protected instead of private, you’ve allowed child classes (like Dog) to access it directly while still keeping it hidden from the rest of the program.
    string name;
};

// Derived class Dog
class Dog : public Pet {
public:
    Dog(string name) : Pet(name) {}
    
    void makeSound() const override {
        cout << "Woof!" << endl;
    }
};

// Derived class Cat
class Cat : public Pet {
public:
    Cat(string name) : Pet(name) {}
    
    void makeSound() const override {
        cout << "Meow!" << endl;
    }
};

// Function to transfer a pet
void transferPet(unique_ptr<Pet>& pet1, unique_ptr<Pet>& pet2) {
    cout << "Transferring " << pet2->getName() << " to pet1..." << endl;
    pet1 = std::move(pet2);
}

int main() {
    // Create a vector of unique pointers to Pet
    vector<unique_ptr<Pet>> pets;
    
    // Add a Dog and a Cat to the vector
    pets.push_back(make_unique<Dog>("Buddy"));
    pets.push_back(make_unique<Cat>("Whiskers"));
    
    // Iterate through the vector and call makeSound
    for (const auto& pet : pets) {
        pet->makeSound();
    }
    
    // Transfer a pet using std::move
    unique_ptr<Pet> myPet1 = make_unique<Dog>("Rover");
    unique_ptr<Pet> myPet2 = make_unique<Cat>("Snowball");
    transferPet(myPet1, myPet2);
    
    if (myPet1) {
        cout << myPet1->getName() << " is now in pet1!" << endl;
    }
    if (!myPet2) {
        cout << "pet2 is now empty!" << endl;
    }

    return 0;
}