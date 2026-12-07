#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144224050.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"

int8_t sub_144224050(uint64_t a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == 0) {
        v1 = 0;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v2);
        v1 = (uint32_t)v2 == a2;
    }
    return v1;
}
