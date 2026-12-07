#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d02a0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"

int8_t sub_1457d02a0(uint32_t a1, uint8_t a2, int32_t a3)
{
    uint8_t v1;
    uint64_t v2;

    if ((uint8_t)sub_1451bb750(a1) != 0 || (uint8_t)(a2 - 7) < 2) {
        v1 = 0;
    } else {
        v2 = sub_144e4f2a0(a1);
        v1 = (a3 > 2) & (v2 == 0);
    }
    return v1;
}
