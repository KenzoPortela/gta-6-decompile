#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f3c620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_143f3c620_0 *sub_143f3c620(struct s_143f3c620_0 *a1, struct s_143f3c620_1 *a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v2;
    struct s_143f3c620_33 *v3;
    uint32_t v4;

    v1 = a5;
    a1->f0x0_32 = 0x1ffff;
    v2 = a2->f0x30_8;
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
    v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    a1->f0x0_32 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    a1->f0x4_32 = a3;
    a1->f0x8_8 = a4;
    a1->f0x9_8 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0xa_8 = 0;
    }
    a1->f0xb_8 = v1;
    *(uint128_u *)((void *)a1 + 96) = 0;
    a1->f0x70_64 = 0;
    a1->f0xb8_64 = 0;
    *(uint128_u *)((void *)a1 + 168) = 0;
    return a1;
}
