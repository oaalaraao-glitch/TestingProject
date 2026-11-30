#include "User.h"
#include <functional>
#include "json.hpp"

User::User(std::string log, std::string pass, std::string name, std::string addr, std::string ph) :
    login{ login }, passwordHash{}, fullName{}, address{}, phone{ph} {}


std::string User::getLogin() { return login; }
std::string User::getFullName() { return fullName; }
std::string User::getPhone() { return phone; }

void User::setFullName(std::string name) { fullName = name; }
void User::setAddress(std::string addr) { address = addr; }
void User::setPhone(std::string ph) { phone = ph; }

std::string User::hashPassword(std::string password)
{
    std::hash<std::string> hasher;
    size_t hashValue = hasher(password);
    return std::to_string(hashValue);
}

bool User::checkPassword(std::string inputPassword) 
{
    std::string inputHash = hashPassword(inputPassword);
    if (passwordHash == inputHash) 
    {
        return true;
    }
    else 
    {
        return false;
    }
}
// Сохранение в JSON
void User::toJson(nlohmann::json& j)
{
    j["login"] = login;
    j["passwordHash"] = passwordHash;
    j["fullName"] = fullName;
    j["address"] = address;
    j["phone"] = phone;
}

// Загрузка из JSON
void User::fromJson(nlohmann::json& j)
{
    login = j.at("login").get<std::string>();
    passwordHash = j.at("passwordHash").get<std::string>();
    fullName = j.at("fullName").get<std::string>();
    address = j.at("address").get<std::string>();
    phone = j.at("phone").get<std::string>();
}