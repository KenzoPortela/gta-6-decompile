#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453f62a0.h"
#include "americas/src/sub_story/game/peds/peds_140545f80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1409addc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144843490.h"

int8_t sub_1453f62a0(uint8_t a1)
{
    uint8_t v1;

    if ((a1 & 1) != 0) {
        if (*(uint8_t *)&g_149e581a0 != 0) {
            v1 = 1;
        } else {
            v1 = (*(uint64_u *)&g_14aab8530 != 0) & *(uint8_t *)&g_14aab85a5;
        }
    } else {
        v1 = 0;
    }
    return v1;
}
