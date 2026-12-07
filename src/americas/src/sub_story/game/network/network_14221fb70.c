#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14221fb70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"

int32_t sub_14221fb70(uint32_t a1, struct s_14221fb70_1 *a2)
{
    uint32_t v1;

    if (a1 <= 127) {
        a2->f0x0_8 = a1;
        return 1;
    }
    if (a1 <= 2047) {
        a2->f0x0_8 = (uint8_t)(a1 >> 6) | 0xc0;
        a2->f0x1_8 = ((uint8_t)a1 & 0x3f) | 0x80;
        return 2;
    }
    if (a1 <= 0xffff) {
        a2->f0x0_8 = (uint8_t)(a1 >> 12) | 0xe0;
        a2->f0x1_8 = ((uint8_t)(a1 >> 6) & 0x3f) | 0x80;
        a2->f0x2_8 = ((uint8_t)a1 & 0x3f) | 0x80;
        return 3;
    }
    if (a1 > 0x10ffff) {
        v1 = 0;
    } else {
        a2->f0x0_32 = insert128(insert128(insert128((uint128_t)(a1 >> 18), (uint8_t)(a1 >> 12) & 0x3f, 8, 8), (uint8_t)(a1 >> 6) & 0x3f, 16, 8), (uint8_t)a1 & 0x3f, 24, 8) | 0x808080f0;
        v1 = 4;
    }
    return v1;
}
