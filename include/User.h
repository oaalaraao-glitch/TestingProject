#pragma once
#include <string>
#include "json.hpp"

class User 
{
protected:
    std::string login;
    std::string passwordHash;
    std::string fullName;
    std::string address;
    std::string phone;

public:
    User() {}
    User(std::string log, std::string pass, std::string name, std::string addr, std::string ph);
    std::string getLogin();
    std::string getFullName();
    std::string getPhone();
    void setFullName(std::string name);
    void setAddress(std::string addr);
    void setPhone(std::string ph);
    bool checkPassword(std::string inputPassword);
    std::string hashPassword(std::string password);
    // Добавила  методы для JSON
    void toJson(nlohmann::json& j);
    void fromJson(nlohmann::json& j);

};