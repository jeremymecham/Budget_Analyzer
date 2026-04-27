#pragma once

#include <iostream>
#include <vector>
#include <string>

class Item {
private:
	std::string name;
	std::string category;
	double cost;
public:
	Item(std::string name, std::string category, double cost) :
		name(name),
		category(category),
		cost(cost) {}
	
	friend void displayAllDetails(const std::vector<Item>& items) {
		for (const auto& item : items) {
			std::cout << "Expense Name: " << item.name << std::endl;
			std::cout << "Amount: " << item.cost << std::endl;
			std::cout << "Category: " << item.category << std::endl;
			std::cout << "-------------------------------------" << std::endl;
		}
	}

	friend double addTotal(const std::vector<Item>& items) {
		double total = 0;
		for (const auto& item : items) {
			total += item.cost;
		}
		return total;
	}
};
/*
enum Choice {
	Add = 1,

};
*/
