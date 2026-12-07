#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143120880.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416f8420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct s_143120880_0 *sub_143120880(struct s_143120880_0 *a1)
{
    uint8_t v1;
    struct s_143120880_32 *v2;
    void *v3, *v4, *v5;

    a1->f0xa8_32 = 0;
    a1->f0xa0_64 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    a1->f0xb4_32 = 3;
    *(uint128_t *)((void *)a1 + 256) = 0;
    a1->f0x110_64 = 0;
    a1->f0x118_64 = 0x1ffffffff;
    a1->f0x120_32 = 0;
    a1->f0x124_8 = 0;
    v1 = *(uint8_t *)&g_14abc3b78;
    a1->f0x130_32 = 0;
    v2 = (struct s_143120880_32 *)sub_144f97130(408);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (void *)v2 + 8;
        v4 = (void *)v2 + 48;
        v2->f0x0_64 = 10;
        *(uint128_u *)v3 = 0;
        v2->f0x18_64 = 0;
        v2->f0x20_32 = 0xffffffff;
        v5 = (void *)v2 + 88;
        if (v1 == 0) {
            v2->f0x24_64 = 1;
            v2->f0x2c_8 = 0;
            v2->f0x40_64 = 0;
            *(uint128_u *)v4 = 0;
            v2->f0x48_64 = 0x1ffffffff;
            v2->f0x50_32 = 0;
            v2->f0x54_8 = 0;
            v2->f0x68_64 = 0;
            *(uint128_u *)v5 = 0;
            v2->f0x70_32 = 0xffffffff;
            v2->f0x74_16 = 1;
            v2->f0x76_16 = 0;
            v2->f0x78_32 = 0;
            v2->f0x7c_8 = 0;
            *(uint128_u *)((void *)v2 + 128) = 0;
            v2->f0x90_64 = 0;
            v2->f0x98_32 = 0xffffffff;
            v2->f0x9c_16 = 1;
            v2->f0x9e_16 = 0;
            v2->f0xa0_32 = 0;
            v2->f0xa4_8 = 0;
            *(uint128_u *)((void *)v2 + 168) = 0;
            v2->f0xb8_64 = 0;
            v2->f0xc0_64 = 0x1ffffffff;
            v2->f0xc8_32 = 0;
            v2->f0xcc_8 = 0;
            *(uint128_u *)((void *)v2 + 208) = 0;
            v2->f0xe0_64 = 0;
            v2->f0xe8_64 = 0x1ffffffff;
            v2->f0xf0_32 = 0;
            v2->f0xf4_8 = 0;
            v2->f0x108_64 = 0;
            *(uint128_u *)((void *)v2 + 248) = 0;
            v2->f0x110_64 = 0x1ffffffff;
            v2->f0x118_32 = 0;
            v2->f0x11c_8 = 0;
            v2->f0x130_64 = 0;
            *(uint128_u *)((void *)v2 + 288) = 0;
            v2->f0x138_64 = 0x1ffffffff;
            v2->f0x140_32 = 0;
            v2->f0x144_8 = 0;
            v2->f0x158_64 = 0;
            *(uint128_u *)((void *)v2 + 328) = 0;
            v2->f0x160_64 = 0x1ffffffff;
            v2->f0x168_32 = 0;
            v2->f0x16c_8 = 0;
            v2->f0x180_64 = 0;
            *(uint128_u *)((void *)v2 + 368) = 0;
            v2->f0x188_64 = 0x1ffffffff;
            v2->f0x190_32 = 0;
            v2->f0x194_8 = 0;
        } else {
            v2->f0x2c_8 = 0;
            v2->f0x24_64 = 1;
            v2->f0x40_64 = 0;
            *(uint128_u *)v4 = 0;
            v2->f0x48_64 = 0x1ffffffff;
            v2->f0x50_32 = 0;
            v2->f0x54_8 = 0;
            v2->f0x68_64 = 0;
            *(uint128_u *)v5 = 0;
            v2->f0x70_64 = 0x1ffffffff;
            v2->f0x78_32 = 0;
            v2->f0x7c_8 = 0;
            *(uint128_u *)((void *)v2 + 128) = 0;
            v2->f0x90_64 = 0;
            v2->f0x98_64 = 0x1ffffffff;
            v2->f0xa0_32 = 0;
            v2->f0xa4_8 = 0;
            *(uint128_u *)((void *)v2 + 168) = 0;
            v2->f0xb8_64 = 0;
            v2->f0xc0_64 = 0x1ffffffff;
            v2->f0xc8_32 = 0;
            v2->f0xcc_8 = 0;
            v2->f0xe0_64 = 0;
            *(uint128_u *)((void *)v2 + 208) = 0;
            v2->f0xe8_32 = 0xffffffff;
            v2->f0xee_16 = 0;
            v2->f0xf0_32 = 0;
            v2->f0xf4_8 = 0;
            v2->f0xec_16 = 1;
            v2->f0x108_64 = 0;
            *(uint128_u *)((void *)v2 + 248) = 0;
            v2->f0x110_64 = 0x1ffffffff;
            v2->f0x118_32 = 0;
            v2->f0x11c_8 = 0;
            v2->f0x130_64 = 0;
            *(uint128_u *)((void *)v2 + 288) = 0;
            v2->f0x138_64 = 0x1ffffffff;
            v2->f0x140_32 = 0;
            v2->f0x144_8 = 0;
            v2->f0x158_64 = 0;
            *(uint128_u *)((void *)v2 + 328) = 0;
            v2->f0x160_64 = 0x1ffffffff;
            v2->f0x168_32 = 0;
            v2->f0x16c_8 = 0;
            v2->f0x180_64 = 0;
            *(uint128_u *)((void *)v2 + 368) = 0;
            v2->f0x188_32 = 0xffffffff;
            v2->f0x18e_16 = 0;
            v2->f0x190_32 = 0;
            v2->f0x194_8 = 0;
            v2->f0x18c_16 = 1;
        }
    }
    a1->f0xf8_64 = (uint64_t)v3;
    a1->f0x128_64 = sub_144f97130(160);
    a1->f0xf0_32 = 16;
    a1->f0xc4_32 = 0x3f800000;
    a1->f0xb0_32 = 0x3f800000;
    return a1;
}
