#include "main.h"
#include <iostream>
namespace AI {
    SystemImpl::SystemImpl(System& system) : system_(system) {}
    void SystemImpl::readFile() {
        std::cout << "Reading file..." << std::endl;
    }
    void SystemImpl::writeFile() {
        std::cout << "Writing file..." << std::endl;
    }
    void SystemImpl::sumFunction(const std::string& input, const std::string& weight, const std::string& bias) {
        std::cout << "Performing sum function with input: " << input << ", weight: " << weight << ", bias: " << bias << std::endl;
    }
    void SystemImpl::stepFunction(const std::string& value) {
        std::cout << "Performing step function with value: " << value << std::endl;
    }
    Main::Main(ISystem& system) : system_(system) {}
    int Main::main() {
        system_.readFile();
        system_.writeFile();
        system_.sumFunction("input", "weight", "bias");
        system_.stepFunction("value");
        return 0;
    }
}
int main() {
    AI::System system;
    AI::SystemImpl systemImpl(system);
    AI::Main main(systemImpl);
    return main.main();
}