#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98300.h"
#include "americas/src/sub_story/game/physics/physics_144db7780.h"

int8_t sub_144f98300(uint32_t a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == a2) {
        v1 = 0;
    } else {
        v2 = sub_144db7780(a1, a2);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}
