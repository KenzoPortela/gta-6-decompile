#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401d8380.h"

int8_t sub_1401d8380(uint64_t a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;

    if ((uint8_t)a1 != 8) {
        return 0;
    }
    if ((uint32_t)(a2 - 21) < 8) {
        return a3 == 0;
    }
    v1 = a2 - 35;
    if (v1 <= 50) {
        v2 = (uint64_t)v1 & 0x3f;
        if (__builtin_expect(!!(lshr64(0x6000000002000, v2) & 1), 1)) {
            return a3 == 0;
        }
        if (lshr64(0x1000000000001, v2) & 1) {
            return ((uint32_t)a2 == 43) | 1;
        }
        a1 = 0x6000000002001;
    }
    return ((uint32_t)a2 == 43) | ((uint32_t)(a2 - 65) < 18);
}
