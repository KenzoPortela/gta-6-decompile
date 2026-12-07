#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f5000.h"

void sub_1413f5000(struct s_1413f5000_0 *a1)
{
    uint8_t v1, v2, v4;
    bool v3, v7;
    uint128_t v5, v6, v8;

    a1->f0x238_32 = 0;
    a1->f0x0_8 = 3;
    v1 = a1->f0x158_8;
    if ((v1 & 0x70) != 0) {
        a1->f0x240_8 = a1->f0x240_8 | 3;
        return;
    }
    v2 = v1 & 6;
    v3 = v2 != 6;
    v4 = v3 ? (uint32_t)(v2 == 4) : 2;
    a1->f0x0_8 = v4;
    if (((v4 != 0) & (v2 != 4)) != 0) {
        if (!v3) {
            v5 = *(uint128_u *)&g_146504618;
            v6 = *(uint128_t *)&g_146504630;
            a1->f0x1d8_32 = 0x4aa38282;
            *(uint128_t *)((void *)a1 + 480) = v5;
            a1->f0x238_32 = 2;
            a1->f0x1f0_32 = 0x476ac73a;
            *(uint128_u *)((void *)a1 + 504) = v6;
        }
    } else {
        a1->f0x1d8_32 = 0x4aa38282;
        v7 = v4 == 0;
        v8 = *(uint128_t *)(v7 ? (uint64_t)&g_1465045d0 : (uint64_t)&g_146504600);
        *(uint128_t *)((void *)a1 + 480) = *(uint128_u *)(v7 ? (uint64_t)&g_1465045b8 : (uint64_t)&g_1465045e8);
        a1->f0x238_32 = 2;
        a1->f0x1f0_32 = 0x476ac73a;
        *(uint128_u *)((void *)a1 + 504) = v8;
    }
    a1->f0x240_8 = a1->f0x240_8 | 3;
    return;
}
