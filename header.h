#ifndef LAB_4_HEADER_H_
#define LAB_4_HEADER_H_

#include <optional>
#include <ostream>


class LineSegment {
public:
    LineSegment();

    LineSegment(double x, double y);

    LineSegment(const LineSegment& other) = default;

    LineSegment& operator=(const LineSegment& other) = default;

    double x() const { return x_; }
    double y() const { return y_; }
    bool set_x(double x);
    bool set_y(double y);

    bool IsValid() const { return x_ <= y_; }

std::optional<LineSegment> Intersect(const LineSegment& other) const;

    LineSegment operator!() const;

  
    operator int() const;

    explicit operator double() const;

    LineSegment operator+(int d) const;

    bool operator>(const LineSegment& other) const;

    friend std::ostream& operator<<(std::ostream& os,
                                    const LineSegment& segment);

private:
    double x_;
    double y_;
};

#endif  // LAB_4_HEADER_H_
