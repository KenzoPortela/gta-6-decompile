#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbc7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1441a8fb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_141dbc7d0_0 *sub_141dbc7d0(struct s_141dbc7d0_0 *a1)
{
    *(uint128_t *)a1 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0x20ffffffff;
    a1->f0x20_32 = 0;
    a1->f0x24_8 = 0;
    *(uint128_u *)((void *)a1 + 40) = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0x20ffffffff;
    a1->f0x48_32 = 0;
    a1->f0x4c_8 = 0;
    *(uint128_t *)((void *)a1 + 80) = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_64 = 0x20ffffffff;
    a1->f0x70_32 = 0;
    a1->f0x74_8 = 0;
    a1->f0x80_64 = 8;
    a1->f0x310_64 = 8;
    a1->f0x5a0_64 = 8;
    a1->f0x830_64 = 32;
    sub_1441a98b0((void *)a1 + 6208);
    sub_1441a98b0((void *)a1 + 6288);
    a1->f0x18e0_64 = 32;
    a1->f0x28f0_8 = 0;
    *(uint128_u *)((void *)a1 + 0x28f8) = 0;
    *(v256_u *)((void *)a1 + 0x2930) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x2910) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x293d) = v256(0, 0, 0, 0);
    *(uint128_t *)((void *)a1 + 0x2960) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x2970_32 = 0;
    }
    a1->f0x2980_64 = 0x1ffff0001ffff;
    a1->f0x29a0_32 = 0x3f800000;
    *(v256_u *)((void *)a1 + 0x29b0) = v256(0, 0, 0, 0);
    a1->f0x29ce_64 = 0;
    a1->f0x29d8_32 = 0xffffffff;
    a1->f0x29f8_64 = 0;
    *(uint128_t *)((void *)a1 + 0x29e0) = 0;
    a1->f0x29ee_64 = 0;
    a1->f0x2a00_8 = 1;
    *(uint128_u *)((void *)a1 + 0x2a08) = 0;
    *(v256_u *)((void *)a1 + 0x2a20) = v256(0, 0, 0, 0);
    return a1;
}
