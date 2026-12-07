#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bda050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_143bda050_0 *sub_143bda050(struct s_143bda050_0 *a1, struct s_143bda050_1 *a2)
{
    uint64_t v1, v2, v9, v13, v15;
    uint32_t v3, v4, v5;
    int32_t v6, v11;
    struct s_143bda050_39 *v7;
    void *v8, *v10, *v12;
    v256_t v14;

    memcpy(a1, a2, 158);
    a1->f0x9e_8 = a2->f0x9e_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0xa2_32 = 0;
        a1->f0x9f_32 = 0;
    }
    v3 = a2->f0x9f_32;
    a1->f0xa2_32 = a2->f0xa2_32;
    a1->f0x9f_32 = v3;
    memcpy((void *)a1 + 176, (void *)a2 + 176, 131);
    a1->f0x133_8 = a2->f0x133_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x137_32 = 0;
        a1->f0x134_32 = 0;
    }
    v4 = a2->f0x134_32;
    a1->f0x137_32 = a2->f0x137_32;
    a1->f0x134_32 = v4;
    a1->f0x13b_8 = a2->f0x13b_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x13f_32 = 0;
        a1->f0x13c_32 = 0;
    }
    v5 = a2->f0x13c_32;
    a1->f0x13f_32 = a2->f0x13f_32;
    a1->f0x13c_32 = v5;
    a1->f0x144_32 = a2->f0x144_32;
    a1->f0x170_64 = a2->f0x170_64;
    *(v256_u *)((void *)a1 + 336) = *(v256_u *)((void *)a2 + 336);
    a1->f0x178_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x180_8 = 0;
    }
    a1->f0x188_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x190_8 = 0;
    }
    v6 = a2->f0x198_32;
    a1->f0x198_32 = v6;
    if (v6 != 0) {
        v7 = (void *)a2 + 376;
        v8 = (void *)a1 + 376;
        v9 = (int64_t)v6 << 4;
        do {
            if (v7 != v8) {
                sub_145302dc0(v8, v7->f0x0_64);
            }
            *(uint8_t *)(v8 + 8) = v7->f0x8_8;
            v7 = (void *)v7 + 16;
            v8 = v8 + 16;
            v9 = v9 - 16;
        } while (v9 != 0);
    }
    a1->f0x1b0_64 = 0;
    v10 = (void *)a1 + 416;
    *(uint128_t *)v10 = 0;
    v11 = a2->f0x1b8_32;
    a1->f0x1b8_32 = v11;
    if (v11 != 0) {
        v12 = (void *)a2 + 416;
        v13 = (int64_t)v11 << 3;
        do {
            if (v12 != v10) {
                sub_145302dc0(v10, *(uint64_u *)v12);
            }
            v12 = v12 + 8;
            v10 = v10 + 8;
            v13 = v13 - 8;
        } while (v13 != 0);
    }
    v14 = *(v256_u *)((void *)a2 + 448);
    *(v256_u *)((void *)a1 + 480) = *(v256_u *)((void *)a2 + 480);
    *(v256_u *)((void *)a1 + 448) = v14;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = *(uint64_u *)v1;
    if (v15 == 0) {
        a1->f0x200_32 = 0;
    }
    a1->f0x200_32 = a2->f0x200_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = *(uint64_u *)v1;
    }
    if (v15 == 0) {
        a1->f0x204_16 = 0;
    }
    a1->f0x204_16 = a2->f0x204_16;
    a1->f0x206_16 = a2->f0x206_16;
    a1->f0x208_8 = a2->f0x208_8;
    return a1;
}
