#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455be510.h"

struct s_1455be510_0 *sub_1455be510(struct s_1455be510_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2, v3, v4;

    v1 = a5;
    v2 = a6;
    *(uint128_u *)((void *)a1 + 16) = 0;
    a1->f0x20_64 = 0xffffffff;
    a1->f0x28_32 = 0;
    a1->f0x2c_8 = 255;
    a1->f0xb0_32 = 0;
    v3 = a1->f0xb4_8;
    if (__builtin_expect(!!(v1 != 0 || v2 != 0), 0)) {
        v4 = (v2 << 5) | (v1 << 4) | (v3 & 0xc0);
    } else {
        v4 = v3 & 0xc0;
    }
    a1->f0xb4_8 = v4;
    a1->f0x0_32 = a2;
    a1->f0x4_32 = a3;
    a1->f0x8_32 = a4;
    return a1;
}
