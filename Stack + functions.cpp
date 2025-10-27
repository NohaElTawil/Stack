#include <iostream>
#include <vector>
#include <fstream>
#include "bits/stdc++.h"
using namespace std;

template <typename T>
struct Rectangle {
private:
    T height;
    T width;
    static vector<Rectangle<T>> rectList; // container to store rectangles

public:
    // Constructor
    Rectangle(T h = 0, T w = 0) {
        height = h;
        width = w;
    }

    // Prefix increment
    Rectangle& operator++() {
        ++height;
        ++width;
        return *this;
    }

    // Prefix decrement
    Rectangle& operator--() {
        --height;
        --width;
        return *this;
    }

    // Equality operator
    bool operator==(const Rectangle& other) const {
        return (height == other.height && width == other.width);
    }

    // Display function
    void display() const {
        cout << "Height: " << height << ", Width: " << width << endl;
    }

    // --- Container-like functions ---

    static void push(const Rectangle<T>& rect) {
        rectList.push_back(rect);
    }

    static void pop() {
        if (!rectList.empty())
            rectList.pop_back();
        else
            cout << "List is already empty!\n";
    }

    static Rectangle<T> top() {
        if (!rectList.empty())
            return rectList.back();
        else {
            cout << "List is empty!\n";
            return Rectangle<T>();
        }
    }

    static void clear() {
        rectList.clear();
    }

    static size_t size() {
        return rectList.size();
    }

    static bool empty() {
        return rectList.empty();
    }

    static void showAll() {
        cout << "\nStored Rectangles:\n";
        for (size_t i = 0; i < rectList.size(); ++i) {
            cout << "Rectangle " << i + 1 << " -> ";
            rectList[i].display();
        }
        cout << endl;
    }
};

// Define static member
template <typename T>
vector<Rectangle<T>> Rectangle<T>::rectList;

int main() {
    Rectangle<double> rect1(5.0, 3.0);
    Rectangle<double> rect2(5.0, 3.0);
    Rectangle<double> rect3(6.0, 4.0);

    cout << "Rect1: ";
    rect1.display();
    cout << "Rect2: ";
    rect2.display();
    cout << "Rect3: ";
    rect3.display();

    // Equality check
    if (rect1 == rect2)
        cout << "Rect1 and Rect2 are equal ✅" << endl;
    else
        cout << "Rect1 and Rect2 are not equal ❌" << endl;

    if (rect1 == rect3)
        cout << "Rect1 and Rect3 are equal ✅" << endl;
    else
        cout << "Rect1 and Rect3 are not equal ❌" << endl;

    // --- Using container-like features ---
    Rectangle<double>::push(rect1);
    Rectangle<double>::push(rect2);
    Rectangle<double>::push(rect3);

    cout << "\nAfter pushing 3 rectangles:" << endl;
    cout << "Size: " << Rectangle<double>::size() << endl;

    Rectangle<double>::showAll();

    cout << "Top rectangle -> ";
    Rectangle<double>::top().display();

    Rectangle<double>::pop();
    cout << "After pop, size: " << Rectangle<double>::size() << endl;

    Rectangle<double>::clear();
    cout << "After clear, empty? "
         << (Rectangle<double>::empty() ? "Yes" : "No") << endl;

    return 0;
}












