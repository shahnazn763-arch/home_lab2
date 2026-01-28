#include <iostream>
#include <vector>
#include <algorithm>
#include <fstream>
#include <string>

class Logger {
public:
    void Log(const std::string& message, const std::string& level) {
        std::cout << level << ": " << message << std::endl;
    }
    void LogError(const std::string& message) { Log(message, "ERROR"); }
    void LogWarning(const std::string& message) { Log(message, "WARNING"); }
    void LogInfo(const std::string& message) { Log(message, "INFO"); }
};

class Config {
public:
    static std::string ConnectionString() {
        return "Server=myServer;Database=myDb;User Id=myUser;Password=myPass;";
    }
};

class DatabaseService {
public:
    void Connect() {
        std::string connectionString = Config::ConnectionString();
        std::cout << "Connecting to DB with: " << connectionString << std::endl;
    }
};

class LoggingService {
public:
    void LogToDatabase(const std::string& message) {
        std::string connectionString = Config::ConnectionString();
        std::cout << "Logging to DB: " << message << std::endl;
    }
};

void ProcessNumbers(const std::vector<int>& numbers) {
    for (int number : numbers) {
        if (number > 0)
            std::cout << number << std::endl;
    }
}

void PrintPositiveNumbersSorted(std::vector<int> numbers) {
    std::sort(numbers.begin(), numbers.end());
    for (int number : numbers) {
        if (number > 0)
            std::cout << number << std::endl;
    }
}

int Divide(int a, int b) {
    if (b == 0) return 0;
    return a / b;
}

class User {
public:
    std::string Name;
    std::string Email;
};

class FileReader {
public:
    std::string ReadFile(const std::string& filePath) {
        std::ifstream file(filePath);
        if (!file.is_open()) return "";
        std::string content((std::istreambuf_iterator<char>(file)),
                             std::istreambuf_iterator<char>());
        return content;
    }
};

class ReportGenerator {
public:
    void GeneratePdfReport() {
        std::cout << "Generating PDF report..." << std::endl;
    }
};

int main() {
    Logger logger;
    logger.LogInfo("Application started");

    DatabaseService db;
    db.Connect();

    LoggingService logService;
    logService.LogToDatabase("Initialization complete");

    std::vector<int> numbers = {5, -3, 2, 0, 7};
    ProcessNumbers(numbers);
    PrintPositiveNumbersSorted(numbers);

    std::cout << "Division: " << Divide(10, 2) << std::endl;
    std::cout << "Division by zero: " << Divide(10, 0) << std::endl;

    User user;
    user.Name = "Alice";
    user.Email = "alice@example.com";

    FileReader reader;
    // std::string content = reader.ReadFile("example.txt");

    ReportGenerator report;
    report.GeneratePdfReport();

    return 0;
}
