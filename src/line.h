#pragma once

#include <raylib.h>

struct Line
{
	Vector3 sPos = { };
	Vector3 ePos = { };

	float length = 0.0f;

	Color color = WHITE;
};