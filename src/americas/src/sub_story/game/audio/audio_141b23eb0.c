#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b23eb0.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/network/network_1407dddc0.h"
#include "americas/src/sub_story/game/physics/physics_140bfbdb0.h"
#include "americas/src/sub_story/game/audio/audio_1411d3110.h"

void sub_141b23eb0(void)
{
    uint64_t v1, v2;

    v1 = 0;
    do {
        sub_14055fef0((void *)&g_14a04ec30 + v1);
        v1 = v1 + 32;
    } while (v1 != 0x3720);
    v2 = 0x3720;
    do {
        sub_141b23f20((void *)&g_14a04ec30 + v2);
        v2 = v2 + 2320;
    } while (v2 != 0xfd3b0);
    *(uint64_u *)&g_14a14bfe0 = 0x1b900000000;
    *(uint32_u *)&g_14a14bfe8 = 0;
    sub_141b23fa0(); return;
}

struct s_141b23f20_0 *sub_141b23f20(struct s_141b23f20_0 *a1)
{
    a1->f0x0_64 = 128;
    a1->f0x208_64 = 128;
    a1->f0x410_64 = 128;
    a1->f0x85c_16 = 0;
    *(v256_u *)((void *)a1 + 2080) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2100) = v256(0, 0, 0, 0);
    a1->f0x860_64 = 32;
    *(uint128_u *)((void *)a1 + 2280) = 0;
    a1->f0x8f8_64 = 0xff7fffff7f7fffff;
    a1->f0x900_16 = 15;
    a1->f0x902_8 = 0;
    return a1;
}

void sub_141b23fa0(void)
{
    uint32_t v1, v2, v3, v5, v7, v8, v10, v11, v13, v15, v17, v19, v20, v21;
    uint64_t v4, v12;
    int32_t v6, v14, v16, v18, v22;
    uint16_t v9;

    *(uint32_u *)g_14a14bfec = 0;
    v1 = 1;
    v2 = 2;
    v3 = 1;
    v4 = 0;
    v5 = 0xffff;
    do {
        v6 = -v1;
        v7 = v6 << 16;
        v8 = 1 - v1;
        v9 = v2;
        do {
            v10 = v3 + 1;
            *(uint32_u *)(g_14a14bfec + ((uint64_t)v3 << 2)) = (uint16_t)v8 | v7;
            v8 = v8 + 1;
            v3 = v10;
            v9 = v9 - 1;
        } while (v9 != 0);
        v11 = 0;
        do {
            v12 = v11;
            *(uint32_u *)(g_14a14bfec + ((uint64_t)(v10 + v11) << 2)) = ((uint32_t)(v4 + v12) << 16) | v1;
            v13 = v11 + 1;
            v11 = v13;
        } while ((uint16_t)v2 != (uint16_t)v11);
        v14 = v1;
        v15 = v1 << 16;
        v16 = v14;
        v17 = v10 + v12 + 1;
        do {
            v18 = v16 - 1;
            v19 = v17 + 1;
            *(uint32_u *)(g_14a14bfec + ((uint64_t)v17 << 2)) = (uint16_t)v18 | v15;
            v16 = v18;
            v17 = v19;
        } while (v16 > v6);
        v20 = v5;
        do {
            v21 = v19 + 1;
            v22 = v14 - 1;
            *(uint32_u *)(g_14a14bfec + ((uint64_t)v19 << 2)) = v20;
            v19 = v21;
            v14 = v22;
            v20 = v20 - 0x10000;
        } while (v14 > v6);
        v1 = v1 + 1;
        v2 = v2 + 2;
        v3 = v21;
        v4 = (uint32_t)v4 - 1;
        v5 = v5 + 0xffff;
    } while (v1 != 11);
    *(uint32_u *)&g_14a14bfe8 = v21;
    return;
}
