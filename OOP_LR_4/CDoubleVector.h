#ifndef CDOUBLEVECTOR_H
#define CDOUBLEVECTOR_H

#include <cstddef>
#include <string>

class CDoubleVector {
public:
    CDoubleVector();
    explicit CDoubleVector(size_t size);
    CDoubleVector(const CDoubleVector& other);
    ~CDoubleVector();

    void Init(size_t size);
    void clear();

    size_t getSize() const;
    double get(size_t i) const;
    void set(size_t i, double value);

    double getMin() const;
    double getMax() const;
    double average() const;

    double calculate() const;

    // --- New file IO ---
    void saveData(const std::string& filename) const;
    void loadData(const std::string& filename);
    void saveResult(const std::string& filename, double result) const;

private:
    double* m_data;
    size_t m_size;

    void copyFrom(const CDoubleVector& other);
};

#endif