#include <string>
#ifndef MAIN_H
#define MAIN_H

#include <vector>
namespace AI {
    std::vector<std::vector<std::string>> inputs;
    std::vector<int> correct_inputs;
    std::vector<int> weights;
    uint32_t bias;
    uint32_t learning_rate;
    uint32_t epochs;
    struct System {
        void readFile();
        void writeFile();
        void sumFunction(const std::string& input, const std::string& weight, const std::string& bias);
        void stepFunction(const std::string& value);
    };
    struct ISystem {
        virtual ~ISystem() = default;
        virtual void readFile() = 0;
        virtual void writeFile() = 0;
        virtual void sumFunction(const std::string& input, const std::string& weight, const std::string& bias) = 0;
        virtual void stepFunction(const std::string& value) = 0;
    };
    class SystemImpl : public ISystem {
        public:
            explicit SystemImpl(System& system);
            void readFile() override;
            void writeFile() override;
            void sumFunction(const std::string& input, const std::string& weight, const std::string& bias) override;
            void stepFunction(const std::string& value) override;
        private:
            System& system_;
    };
    class Main {
        public:
            explicit Main(ISystem& system);
            int main();
        private:
            ISystem& system_;
    };
}
#endif // MAIN_H