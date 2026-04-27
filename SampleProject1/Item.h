#pragma once
#include <string>

class Item
{
private:
    std::string name;
public:
    Item(const std::string& name)
    {
        this->name = name;
    }
    std::string getName() const{return this->name;}
};
