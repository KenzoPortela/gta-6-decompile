#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143d52180.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/physics/physics_14388acf0.h"
#include "americas/src/sub_story/game/scene/UTILITY.h"

void sub_143d52180(uint8_t a1)
{
    uint32_t v1, v4;
    bool v2, v3;
    uint128_t v5;

    if (__builtin_expect(!!(*(uint8_t *)&g_1492e155c == a1), 1)) {
        return;
    }
    v1 = ((uint32_t)a1 - 1) | 0x20;
    v2 = a1 == 0;
    v3 = a1 != 0;
    if (__builtin_expect(!!(v3), 1)) {
        if (v3) {
            v4 = 0x3f800000;
            v5 = 0x40400000;
        } else {
            v4 = 0x3f800000;
            v5 = 0xbf800000;
        }
    } else if (v2) {
        v4 = 0x40400000;
        v5 = 0xbf800000;
    } else {
        v4 = 0x40400000;
        v5 = 0x40400000;
    }
    *(uint8_t *)&g_1492e155c = a1;
    *(uint32_u *)&g_1492e1514 = v4;
    sub_14388cd70(v1);
    sub_14388cd90(v5); return;
}
