#include "Triangle2D.h"
#include "Point2D.h"

Triangle2D::Triangle2D(
	const Point2D& a,
	const Point2D& b,
	const Point2D& c
)
    // constructor initializer list
	: A(a),
	B(b),
	C(c)
{

}

double Triangle2D::Area() const
{
	Vector2D ab = A.VectorTo(B);
	Vector2D ac = A.VectorTo(C);
	double area = std::abs(0.5 * (ab.Cross(ac)));  // use the absolute value (returns a negative value in case of CW)
	return area;
}

int Triangle2D::Orientation() const
{
	Vector2D ab = A.VectorTo(B);
	Vector2D ac = A.VectorTo(C);

	double crossProduct = ab.Cross(ac);

	constexpr double epsilon = 1e-9;

	if (crossProduct > epsilon)
	{
		return 1;   // CCW
	}
	if (crossProduct < epsilon)
	{
		return -1;   // CW
	}

	return 0;   // Collinear
}