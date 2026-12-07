#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b49fa0.h"
#include "americas/src/sub_story/game/physics/physics_143b42770.h"

struct s_143b49fa0_0 *sub_143b49fa0(struct s_143b49fa0_0 *a1, struct s_143b49fa0_1 *a2)
{
    uint16_t v1;
    uint32_t v2, v3;

    a1->f0x0_32 = a2->f0x14_32;
    a1->f0x4_32 = a2->f0x18_32;
    a1->f0x8_32 = a2->f0x20_32;
    *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)((void *)a2 + 4);
    a1->f0x24_16 = 0;
    a1->f0x20_32 = a2->f0x1c_32;
    a1->f0xc_32 = ((uint64_t)(a2->f0x0_32 == 1) << 2) + 4;
    if (a2->f0x24_8 != 1) {
        v1 = 0;
    } else {
        a1->f0x24_16 = 2;
        v1 = 2;
    }
    if (a2->f0x25_8 == 1) {
        v2 = (uint32_t)v1 | 4;
        a1->f0x24_16 = v2;
        v1 = v2;
    }
    if (a2->f0x26_8 == 1) {
        v3 = (uint32_t)v1 | 0x10;
        a1->f0x24_16 = v3;
        v1 = v3;
    }
    if (a2->f0x27_8 == 1) {
        a1->f0x24_16 = v1 | 8;
    }
    return a1;
}
