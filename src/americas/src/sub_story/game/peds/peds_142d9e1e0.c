#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9e1e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"

int8_t sub_142d9e1e0(uint32_t a1, uint8_t a2)
{
    uint8_t v1;

    if ((a2 & 1) != 0) {
        v1 = 1;
    } else {
        if (a1 != 0) {
            return sub_144f982f0(a1);
        }
        v1 = 0;
    }
    return v1;
}
