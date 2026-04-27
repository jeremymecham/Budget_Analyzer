// Midterm.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
#include "Item.h"
#include <vector>

int main()
{
    int userChoice = 0;
    std::string itemName = "Name";
    std::string itemCategory = "Category";
    double itemCost = 0;
    std::vector<Item> items;
    Item newItem("", "", 0);

    std::cout << "Welcome to the budget analyzer!" << std::endl;

    do {
        std::cout << "Please select an option below" << std::endl;
        std::cout << "Enter a new item (1)" << std::endl;
        std::cout << "Calculate the total amount spent (2)" << std::endl;
        std::cout << "Calculate each amount per catagory (3)" << std::endl;
        std::cout << "See breakdown of every item inputted (4)" << std::endl;
        std::cout << "Exit program (5)" << std::endl;
        std::cin >> userChoice;
        switch (userChoice) {
        case 1:
            std::cout << "Please enter item name: ";
            std::cin >>itemName;
            std::cout << "Please enter the item category: ";
            std::cin >> itemCategory;
            std::cout << "Please enter the item cost (xxxx.xx): ";
            std::cin >> itemCost;
            newItem = Item(itemName, itemCategory, itemCost);
            items.push_back(newItem);
            break;
        case 2:
            std::cout << addTotal(items) << std::endl;
            break;
        case 3:
            //run function in item.h that will calcualte amount spent per catagory
            break;
        case 4:
            displayAllDetails(items);
            break;
        case 5:
            std::cout << "Thanks for using the budget analyzer!" << std::endl;
            break;
        default:
            std::cout << "Please enter a valid option" << std::endl;
            break;
        }
    } while (userChoice != 5);
}

/*
Class

-Create object to be entered in as an expense item
--have attributes, such as name, price, and category

-Either overload operators or do item.cost for adding
--operator overloaded may be easier

-Functions will include total money spent, money compared to budget, breakdown of each category money, etc
--May need to use an array to store and loop/sort through each category for each respective breakdown



Main
-has a welcome cout to say what the program is

-asks the user a question on whether they want to enter an item or not
--if yes, enter a loop that will have the user enter in Item name, Item category, and Item cost, which will be added to a new item

*/
