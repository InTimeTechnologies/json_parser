// Dependencies | std
#include <iostream>
#include <string>

// Dependencies | json
#include <nlohmann/json.hpp>

// Entry point
int main(int argc, char* argv[]) {
	std::cout << "JSON Parser started." << std::endl;

	std::string key0 = "key0";
	std::string key1 = "key1";
	std::string key2 = "key2";

	int val0 = 0;
	double val1 = 1.1;
	bool val2 = true;

	nlohmann::json json = nlohmann::json::object();
	json[key0] = val0;
	json[key1] = val1;
	json[key2] = val2;
	std::cout << json.dump(4) << std::endl;

	std::cout << "JSON Parser finished." << std::endl;
}
