#include <iostream>
#include <string>
using namespace std;

struct IDevice
{
    virtual string GetName() = 0;
    virtual string GetBrand() = 0;
    virtual string GetModel() = 0;
    virtual string GetMainFeature() = 0;
    virtual ~IDevice() = default;
};

class VideoCard : public IDevice
{
private:
    string brand;
    string model;
    int memoryGb;

public:
    VideoCard(string brand, string model, int memoryGb)
    {
        this->brand = brand;
        this->model = model;
        this->memoryGb = memoryGb;
    }

    string GetName() override
    {
        return "Video card";
    }

    string GetBrand() override
    {
        return brand;
    }

    string GetModel() override
    {
        return model;
    }

    string GetMainFeature() override
    {
        return "Memory: " + to_string(memoryGb) + " GB";
    }
};

class Processor : public IDevice
{
private:
    string brand;
    string model;
    int cores;

public:
    Processor(string brand, string model, int cores)
    {
        this->brand = brand;
        this->model = model;
        this->cores = cores;
    }

    string GetName() override
    {
        return "Processor";
    }

    string GetBrand() override
    {
        return brand;
    }

    string GetModel() override
    {
        return model;
    }

    string GetMainFeature() override
    {
        return "Cores: " + to_string(cores);
    }
};

class HardDrive : public IDevice
{
private:
    string brand;
    string model;
    int capacityGb;

public:
    HardDrive(string brand, string model, int capacityGb)
    {
        this->brand = brand;
        this->model = model;
        this->capacityGb = capacityGb;
    }

    string GetName() override
    {
        return "Hard drive";
    }

    string GetBrand() override
    {
        return brand;
    }

    string GetModel() override
    {
        return model;
    }

    string GetMainFeature() override
    {
        return "Capacity: " + to_string(capacityGb) + " GB";
    }
};

class RAM : public IDevice
{
private:
    string brand;
    string model;
    int sizeGb;

public:
    RAM(string brand, string model, int sizeGb)
    {
        this->brand = brand;
        this->model = model;
        this->sizeGb = sizeGb;
    }

    string GetName() override
    {
        return "RAM";
    }

    string GetBrand() override
    {
        return brand;
    }

    string GetModel() override
    {
        return model;
    }

    string GetMainFeature() override
    {
        return "Size: " + to_string(sizeGb) + " GB";
    }
};

class Report
{
protected:
    IDevice* device;

public:
    Report(IDevice* device)
    {
        this->device = device;
    }

    virtual void Print() = 0;
    virtual ~Report() = default;
};

class ShortReport : public Report
{
public:
    ShortReport(IDevice* device) : Report(device)
    {
    }

    void Print() override
    {
        cout << "----- Short report -----" << endl;
        cout << "Device: " << device->GetName() << endl;
        cout << "Brand: " << device->GetBrand() << endl;
        cout << "Model: " << device->GetModel() << endl;
        cout << endl;
    }
};

class FullReport : public Report
{
public:
    FullReport(IDevice* device) : Report(device)
    {
    }

    void Print() override
    {
        cout << "----- Full report -----" << endl;
        cout << "Device: " << device->GetName() << endl;
        cout << "Brand: " << device->GetBrand() << endl;
        cout << "Model: " << device->GetModel() << endl;
        cout << device->GetMainFeature() << endl;
        cout << endl;
    }
};

int main()
{
    IDevice* videoCard = new VideoCard("NVIDIA", "RTX 4060", 8);
    IDevice* processor = new Processor("Intel", "Core i5-12400F", 6);
    IDevice* hardDrive = new HardDrive("Seagate", "Barracuda", 1000);
    IDevice* ram = new RAM("Kingston", "Fury Beast", 16);

    Report* report1 = new ShortReport(videoCard);
    Report* report2 = new FullReport(processor);
    Report* report3 = new FullReport(hardDrive);
    Report* report4 = new ShortReport(ram);

    report1->Print();
    report2->Print();
    report3->Print();
    report4->Print();

    delete report1;
    delete report2;
    delete report3;
    delete report4;

    delete videoCard;
    delete processor;
    delete hardDrive;
    delete ram;

    return 0;
}