#include "cube.h"

#include <iostream>

Cube setCube(float sPosX, float sPosY, float sPosZ, float length, float height)
{
	Cube finalCube = { };

	Vector3 originPos = { sPosX, sPosY, sPosZ };

	finalCube.lineZ1.length = length;
	finalCube.lineZ2.length = length;
	finalCube.lineZ3.length = length;
	finalCube.lineZ4.length = length;

	finalCube.lineX1.length = length;
	finalCube.lineX2.length = length;
	finalCube.lineX3.length = length;
	finalCube.lineX4.length = length;

	/* Z1 */
	finalCube.lineZ1.sPos = originPos;

	finalCube.lineZ1.ePos = originPos;

	/* Al tener restar lo mismo a la longitud y a la posicion inicial, terminaba siempre en la misma posicion que la longitud del primer cuadrado, armando una escalera */
	finalCube.lineZ1.ePos.z = originPos.z + finalCube.lineZ1.length /*finalCube.lineZ1.length (Aca estaba el problema de la longitud) */;
	/* Z1 */

	/* X1 */
	finalCube.lineX1.sPos = originPos;

	finalCube.lineX1.ePos = originPos;

	/* Al tener restar lo mismo a la longitud y a la posicion inicial, terminaba siempre en la misma posicion que la longitud del primer cuadrado, armando una escalera */
	finalCube.lineX1.ePos.x = originPos.x + finalCube.lineX1.length /*finalCube.lineX1.length (Aca estaba el problema de la longitud) */;
	/* X1 */

	/* Y1 */
	finalCube.lineY1.sPos = originPos;

	if (height <= 0)
		finalCube.lineY1.length = ((finalCube.lineZ1.ePos.z / finalCube.lineZ1.length) * (finalCube.lineX1.ePos.x / finalCube.lineZ1.length)) - ((finalCube.lineZ1.ePos.x / finalCube.lineZ1.length) * (finalCube.lineX1.ePos.z / finalCube.lineZ1.length));
	else
		finalCube.lineY1.length = height;

	finalCube.lineY1.ePos.x = finalCube.lineY1.sPos.x /*((finalCube.lineX1.ePos.y / finalCube.lineX1.length) * (finalCube.lineZ1.ePos.z / finalCube.lineZ1.length)) - ((finalCube.lineX1.ePos.z / finalCube.lineX1.length) * (finalCube.lineZ1.ePos.y / finalCube.lineX1.length))*/;
	finalCube.lineY1.ePos.y = finalCube.lineY1.sPos.y + finalCube.lineY1.length /*((finalCube.lineZ1.ePos.z / finalCube.lineZ1.length) * (finalCube.lineX1.ePos.x / finalCube.lineZ1.length)) - ((finalCube.lineZ1.ePos.x / finalCube.lineZ1.length) * (finalCube.lineX1.ePos.z / finalCube.lineZ1.length))*/;
	finalCube.lineY1.ePos.z = finalCube.lineY1.sPos.z /*((finalCube.lineX1.ePos.x / finalCube.lineX1.length) * (finalCube.lineZ1.ePos.y / finalCube.lineX1.length)) - ((finalCube.lineX1.ePos.y / finalCube.lineX1.length) * (finalCube.lineZ1.ePos.x / finalCube.lineX1.length))*/;
	/* Y1 */

	/* Y2 */
	finalCube.lineY2.length = finalCube.lineY1.length;

	finalCube.lineY2.sPos.x = finalCube.lineY1.sPos.x + finalCube.lineX1.length; /* El problema no estaba aca, estaba en las longitudes de x y z */
	finalCube.lineY2.sPos.y = finalCube.lineY1.sPos.y;
	finalCube.lineY2.sPos.z = finalCube.lineY1.sPos.z + finalCube.lineX1.length; /* El problema no estaba aca, estaba en las longitudes de x y z */

	/*finalCube.lineY2.sPos = finalCube.lineZ2.ePos;*/

	finalCube.lineY2.ePos.x = finalCube.lineY2.sPos.x;
	finalCube.lineY2.ePos.y = finalCube.lineY2.sPos.y + finalCube.lineY2.length;
	finalCube.lineY2.ePos.z = finalCube.lineY2.sPos.z;
	/* Y2 */

	/* Y3 */
	finalCube.lineY3.length = finalCube.lineY1.length;

	finalCube.lineY3.sPos = finalCube.lineZ1.ePos;

	finalCube.lineY3.ePos.x = finalCube.lineY3.sPos.x;
	finalCube.lineY3.ePos.y = finalCube.lineY3.sPos.y + finalCube.lineY3.length;
	finalCube.lineY3.ePos.z = finalCube.lineY3.sPos.z;
	/* Y3 */

	/* Y4 */
	finalCube.lineY4.length = finalCube.lineY1.length;

	finalCube.lineY4.sPos = finalCube.lineX1.ePos;

	finalCube.lineY4.ePos.x = finalCube.lineY4.sPos.x;
	finalCube.lineY4.ePos.y = finalCube.lineY4.sPos.y + finalCube.lineY4.length;
	finalCube.lineY4.ePos.z = finalCube.lineY4.sPos.z;
	/* Y4 */

	/* X2 */
	finalCube.lineX2.sPos = finalCube.lineY2.sPos;

	//finalCube.lineX2.ePos = finalCube.lineX1.ePos;
	finalCube.lineX2.ePos.x = finalCube.lineX2.sPos.x - finalCube.lineX2.length;
	finalCube.lineX2.ePos.y = finalCube.lineX2.sPos.y;
	finalCube.lineX2.ePos.z = finalCube.lineX2.sPos.z;
	/* X2 */

	/* Z2 */
	finalCube.lineZ2.sPos = finalCube.lineY2.sPos;

	//finalCube.lineZ2.ePos = finalCube.lineZ1.ePos;
	finalCube.lineZ2.ePos.x = finalCube.lineZ2.sPos.x;
	finalCube.lineZ2.ePos.y = finalCube.lineZ2.sPos.y;
	finalCube.lineZ2.ePos.z = finalCube.lineZ2.sPos.z - finalCube.lineZ2.length;
	/* Z2 */

	/* Z3 */
	finalCube.lineZ3.sPos = finalCube.lineY1.ePos;

	//finalCube.lineZ3.ePos = finalCube.lineY3.ePos;

	finalCube.lineZ3.ePos.x = finalCube.lineZ3.sPos.x;
	finalCube.lineZ3.ePos.y = finalCube.lineZ3.sPos.y;
	finalCube.lineZ3.ePos.z = finalCube.lineZ3.sPos.z + finalCube.lineZ3.length;
	/* Z3 */

	/* X3 */
	finalCube.lineX3.sPos = finalCube.lineY1.ePos;

	//finalCube.lineX3.ePos = finalCube.lineY4.ePos;

	finalCube.lineX3.ePos.x = finalCube.lineX3.sPos.x + finalCube.lineX3.length;
	finalCube.lineX3.ePos.y = finalCube.lineX3.sPos.y;
	finalCube.lineX3.ePos.z = finalCube.lineX3.sPos.z;
	/* X3 */

	/* Z4 */
	finalCube.lineZ4.sPos = finalCube.lineY2.ePos;

	//finalCube.lineZ4.ePos = finalCube.lineY4.ePos;

	finalCube.lineZ4.ePos.x = finalCube.lineZ4.sPos.x;
	finalCube.lineZ4.ePos.y = finalCube.lineZ4.sPos.y;
	finalCube.lineZ4.ePos.z = finalCube.lineZ4.sPos.z - finalCube.lineZ4.length;
	/* Z4 */

	/* X4 */
	finalCube.lineX4.sPos = finalCube.lineY3.ePos;

	//finalCube.lineX4.ePos = finalCube.lineY2.ePos;

	finalCube.lineX4.ePos.x = finalCube.lineX4.sPos.x + finalCube.lineX4.length;
	finalCube.lineX4.ePos.y = finalCube.lineX4.sPos.y;
	finalCube.lineX4.ePos.z = finalCube.lineX4.sPos.z;
	/* X4 */

	return finalCube;
}

void setStair(std::vector <Cube>& cubes, Cube sCube, int repCount)
{
	int actualCube = 0;
	int topValue = 0;

	float lengthY = sCube.lineY1.length;
	float lengthX = sCube.lineX1.length;

	float finalLength = lengthX - (lengthY / 2);

	const float EPSILON = 0.0001f;

	cubes.push_back(sCube);

	/* Gracias a esto me di cuenta que las longitudes de X y Z iniciales quedaban en la misma posicion que el primer cubo, por lo tanto encontre el problema en el setteo de esas posiciones y no en el length en si (Gracias Stef por recomendarme harcodear esto para entender el error)  */
	//newCube = setCube(cubes[0].lineY1.ePos.x + (lengthY / 4), cubes[0].lineY1.ePos.y, cubes[0].lineY1.sPos.z + (lengthY / 4), /*finalLength*/cubes[0].lineX1.length - (sCube.lineY1.length / 2), cubes[0].lineY1.length);

	for (int i = 0; i < repCount; ++i)
	{
		if (i % 2 == 0)
		{
			// Setteo escalera de mayor a menor
			for (int j = topValue; lengthX - (lengthY / 2.0f) > EPSILON; ++j)
			{
				// Distancia entre un punto de inicio de un cubo y otro
				float distanceStartingPos = (lengthY / 4.0f);
				// Longitud final
				finalLength = lengthX - (lengthY / 2.0f);

				// Settea el cubo nuevo
				Cube newCube = setCube(cubes[j].lineY1.ePos.x + distanceStartingPos, cubes[j].lineY1.ePos.y, cubes[j].lineY1.sPos.z + distanceStartingPos, finalLength, cubes[j].lineY1.length);

				// Agrega el cubo nuevo al vector
				cubes.push_back(newCube);

				// Se le resta la longitud de Y para acomodarlo al ultimo cubo creado
				lengthX -= lengthY / 2.0f;

				// En caso de que el for se termine, toma ese valor como punto de inicio para el siguiente (se le suma 1 porque si no se queda con el anteultimo)
				if (lengthX - (lengthY / 2.0f) <= EPSILON)
					topValue = j + 1;
			}
		}
		else
		{
			// Setteo escalera de menor a mayor
			for (int k = topValue; lengthX + (lengthY / 2.0f) < sCube.lineX1.length + (lengthY / 2.0f) - EPSILON; ++k)
			{
				// Distancia entre un punto de inicio de un cubo y otro
				float distanceStartingPos = (lengthY / 4.0f);
				// Longitud final
				finalLength = lengthX + (lengthY / 2.0f);

				// Settea el cubo nuevo
				Cube newCube = setCube(cubes[k].lineY1.ePos.x - distanceStartingPos, cubes[k].lineY1.ePos.y, cubes[k].lineY1.sPos.z - distanceStartingPos, finalLength, cubes[k].lineY1.length);

				// Agrega el cubo nuevo al vector
				cubes.push_back(newCube);

				// Se le resta la longitud de Y para acomodarlo al ultimo cubo creado
				lengthX += lengthY / 2.0f;

				// En caso de que el for se termine, toma ese valor como punto de inicio para el siguiente (se le suma 1 porque si no se queda con el anteultimo)
				if (lengthX + (lengthY / 2.0f) >= sCube.lineX1.length + (lengthY / 2.0f) - EPSILON)
					topValue = k + 1;
			}
		}
	}

	if (repCount % 2 == 0)
	{
		// Setteo escalera de mayor a menor
		for (int j = topValue; lengthX - (lengthY / 2.0f) > EPSILON; ++j)
		{
			// Distancia entre un punto de inicio de un cubo y otro
			float distanceStartingPos = (lengthY / 4.0f);
			// Longitud final
			finalLength = lengthX - (lengthY / 2.0f);

			// Settea el cubo nuevo
			Cube newCube = setCube(cubes[j].lineY1.ePos.x + distanceStartingPos, cubes[j].lineY1.ePos.y, cubes[j].lineY1.sPos.z + distanceStartingPos, finalLength, cubes[j].lineY1.length);

			// Agrega el cubo nuevo al vector
			cubes.push_back(newCube);

			// Se le resta la longitud de Y para acomodarlo al ultimo cubo creado
			lengthX -= lengthY / 2.0f;

			// En caso de que el for se termine, toma ese valor como punto de inicio para el siguiente (se le suma 1 porque si no se queda con el anteultimo)
			if (lengthX - (lengthY / 2.0f) <= EPSILON)
				topValue = j + 1;
		}
	}
	else
	{
		// Setteo escalera de menor a mayor
		for (int k = topValue; lengthX + (lengthY / 2.0f) < sCube.lineX1.length + (lengthY / 2.0f) - EPSILON; ++k)
		{
			// Distancia entre un punto de inicio de un cubo y otro
			float distanceStartingPos = (lengthY / 4.0f);
			// Longitud final
			finalLength = lengthX + (lengthY / 2.0f);

			// Settea el cubo nuevo
			Cube newCube = setCube(cubes[k].lineY1.ePos.x - distanceStartingPos, cubes[k].lineY1.ePos.y, cubes[k].lineY1.sPos.z - distanceStartingPos, finalLength, cubes[k].lineY1.length);

			// Agrega el cubo nuevo al vector
			cubes.push_back(newCube);

			// Se le resta la longitud de Y para acomodarlo al ultimo cubo creado
			lengthX += lengthY / 2.0f;

			// En caso de que el for se termine, toma ese valor como punto de inicio para el siguiente (se le suma 1 porque si no se queda con el anteultimo)
			if (lengthX + (lengthY / 2.0f) >= sCube.lineX1.length + (lengthY / 2.0f) - EPSILON)
				topValue = k + 1;
		}
	}
}

void drawCube(Cube cube)
{
	//DrawLine3D(cube.lineX1.ePos, cube.lineZ1.ePos, WHITE); /* Hipotenuza */

	DrawLine3D(cube.lineX1.sPos, cube.lineX1.ePos, YELLOW); /* A */
	DrawLine3D(cube.lineX2.sPos, cube.lineX2.ePos, RED); /* D */
	DrawLine3D(cube.lineX3.sPos, cube.lineX3.ePos, RED); /* I */
	DrawLine3D(cube.lineX4.sPos, cube.lineX4.ePos, RED); /* J */

	DrawLine3D(cube.lineZ1.sPos, cube.lineZ1.ePos, YELLOW); /* B */
	DrawLine3D(cube.lineZ2.sPos, cube.lineZ2.ePos, GREEN); /* E  */
	DrawLine3D(cube.lineZ3.sPos, cube.lineZ3.ePos, GREEN); /* K */
	DrawLine3D(cube.lineZ4.sPos, cube.lineZ4.ePos, GREEN); /* L */

	DrawLine3D(cube.lineY1.sPos, cube.lineY1.ePos, YELLOW); /* C */
	DrawLine3D(cube.lineY2.sPos, cube.lineY2.ePos, BROWN); /* F */
	DrawLine3D(cube.lineY3.sPos, cube.lineY3.ePos, WHITE); /* G */
	DrawLine3D(cube.lineY4.sPos, cube.lineY4.ePos, BLUE); /* H */
}

void drawStair(std::vector <Cube> cubes)
{
	for (int i = 0; i < cubes.size(); i++)
		drawCube(cubes[i]);
}

void calculateStairMeasures(std::vector <Cube>& cubes, float& perimeters, float& areas, float& volume)
{
	perimeters = 0.0f;
	areas = 0.0f;
	volume = 0.0f;

	for (int i = 0; i < cubes.size(); i++)
	{
		float length = cubes[i].lineX1.length;
		float height = cubes[i].lineY1.length;

		perimeters += 4.0f * (2.0f * (length + height));
		areas += 4.0f * (length * height);
		volume += length * length * height;

		if (i == 0 || i == cubes.size() - 1)
		{
			perimeters += 4.0f * length;
			areas += length * length;
		}

		if (i + 1 < cubes.size())
		{
			float nextLength = cubes[i + 1].lineX1.length;

			float bigger = length > nextLength ? length : nextLength;
			float smaller = length > nextLength ? nextLength : length;

			if (bigger - smaller > 0.0001f)
			{
				perimeters += 4.0f * (bigger + smaller);
				areas += (bigger * bigger) - (smaller * smaller);
			}
		}
	}
}