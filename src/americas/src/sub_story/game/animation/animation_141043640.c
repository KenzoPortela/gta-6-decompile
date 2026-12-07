#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141043640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403d42b0.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_145892090.h"

struct s_141043640_0 *sub_141043640(struct s_141043640_0 *a1, struct s_141043640_1 *a2)
{
    uint64_t v1, v2, v6, v10, v14, v18;
    void *v3, *v5, *v7, *v9, *v11, *v13, *v15, *v17;
    uint32_t v4, v8, v12, v16;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x0_32 = 0;
    }
    a1->f0x0_32 = a2->f0x0_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x4_32 = 0;
    }
    a1->f0x4_32 = a2->f0x4_32;
    a1->f0x8_32 = a2->f0x8_32;
    v3 = (void *)a1 + 16;
    *(uint128_u *)v3 = 0;
    v4 = a2->f0x14_32;
    if (v4 != 0) {
        v5 = (void *)a2->f0x18_64;
        v6 = (uint64_t)v4 << 2;
        sub_1418d8b20(v3, v4);
        memcpy(a1->f0x18_64, v5, v6);
        a1->f0x14_32 = v4;
    }
    a1->f0x20_32 = a2->f0x20_32;
    v7 = (void *)a1 + 40;
    *(uint128_u *)v7 = 0;
    v8 = a2->f0x2c_32;
    if (v8 != 0) {
        v9 = (void *)a2->f0x30_64;
        v10 = (uint64_t)v8 << 2;
        sub_1418d8b20(v7, v8);
        memcpy(a1->f0x30_64, v9, v10);
        a1->f0x2c_32 = v8;
    }
    *(uint128_u *)((void *)a1 + 56) = *(uint128_u *)((void *)a2 + 56);
    v11 = (void *)a1 + 72;
    *(uint128_u *)v11 = 0;
    v12 = a2->f0x4c_32;
    if (v12 != 0) {
        v13 = (void *)a2->f0x50_64;
        v14 = (uint64_t)v12 << 3;
        sub_145892090(v11, v12);
        memcpy(a1->f0x50_64, v13, v14);
        a1->f0x4c_32 = v12;
    }
    a1->f0x58_64 = a2->f0x58_64;
    v15 = (void *)a1 + 96;
    *(uint128_u *)v15 = 0;
    v16 = a2->f0x64_32;
    if (v16 != 0) {
        v17 = (void *)a2->f0x68_64;
        v18 = (uint64_t)v16 << 3;
        sub_145892090(v15, v16);
        memcpy(a1->f0x68_64, v17, v18);
        a1->f0x64_32 = v16;
    }
    a1->f0x70_64 = a2->f0x70_64;
    return a1;
}
