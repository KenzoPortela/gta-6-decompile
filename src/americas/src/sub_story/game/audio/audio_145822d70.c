#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145822d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/renderer/renderer_1416a9eb0.h"
#include "americas/src/sub_story/game/stats/stats_141aabee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145767de0.h"

void sub_145822d70(struct s_145822d70_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1416a9eb0_0 *v1, *v3, *v6, *v7, *v13;
    uint64_t v2, v4, v5, v8, v9, v11, v14, v15;
    struct s_14063f740_0 *v10;
    uint16_t v12;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_1416a9eb0_0 *)a1->f0x0_64;
    v2 = a2;
    local_50 = (uint64_t)v1;
    if (a2 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_1416a9eb0_0 *)sub_144d9c140(8, (v2 << 3) + (v2 << 6));
    }
    v4 = a3;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v5 = (v4 << 3) + (v4 << 6);
        v6 = v3;
        v7 = v1;
        for (;;) {
            local_48 = v5;
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                sub_145822e90(v6, v7);
            }
            v7 = (void *)v7 + 72;
            v6 = (void *)v6 + 72;
            v8 = v5 - 72;
            if (v5 == 72) break;
            v5 = v8;
        }
    }
    if (a3 != a2) {
        v9 = (v4 << 3) + (v4 << 6);
        v10 = (void *)v3 + v9;
        v11 = (v2 << 3) + (v2 << 6) - v9;
        do {
            if (v10 != NULL) {
                sub_14063f740(v10);
            }
            v10 = (void *)v10 + 72;
            v11 = v11 - 72;
        } while (v11 != 0);
    }
    v12 = a1->f0xa_16;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        v13 = v1;
        v14 = (uint64_t)((uint32_t)v12 << 3) * 9;
        for (;;) {
            sub_1416a9eb0(v13);
            v13 = (void *)v13 + 72;
            v15 = v14 - 72;
            if (v14 == 72) break;
            v14 = v15;
        }
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}

struct s_145822e90_0 *sub_145822e90(struct s_145822e90_0 *a1, struct s_145822e90_1 *a2)
{
    uint64_t v1, v2;

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    sub_145823090((void *)a1 + 8, (void *)a2 + 8);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x18_32 = 0;
    }
    a1->f0x18_32 = a2->f0x18_32;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x1c_32 = 0;
    }
    a1->f0x1c_32 = a2->f0x1c_32;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        a1->f0x20_32 = 0;
    }
    a1->f0x20_32 = a2->f0x20_32;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    sub_145822fd0((void *)a1 + 40, (void *)a2 + 40);
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    sub_145822fd0((void *)a1 + 56, (void *)a2 + 56);
    return a1;
}

void sub_145822fd0(struct s_145822fd0_0 *a1, struct s_145822fd0_1 *a2)
{
    uint16_t v1, v2, v4;
    uint64_t v3, v6, v7;
    void *v5;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 != v2) {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            a1->f0x0_64 = 0;
            return;
        }
        v3 = sub_145823040(v2);
        a1->f0x0_64 = v3;
        v4 = a1->f0x8_16;
    } else {
        v4 = v1;
        v3 = a1->f0x0_64;
    }
    if (v4 == 0) {
        return;
    }
    v5 = (void *)a2->f0x0_64;
    v6 = (uint32_t)v4 << 2;
    v7 = 0;
    for (;;) {
        *(uint32_u *)(v3 + v7) = *(uint32_u *)(v5 + v7);
        v7 = v7 + 4;
        if (v6 == v7) {
            return;
        }
    }
}

void *sub_145823040(uint32_t a1)
{
    uint64_t v1, v3;
    void *v2, *v4;

    if (__builtin_expect(!!(a1 != 0), 1)) {
        v1 = (uint64_t)a1 << 2;
        v2 = (void *)sub_144d9c140(4, v1);
        v3 = 0;
        for (;;) {
            v4 = v2 + v3;
            if (v4 != NULL) {
                sub_145767de0(v4);
            }
            v3 = v3 + 4;
            if (v1 == v3) {
                return v2;
            }
        }
    }
    return NULL;
}

void sub_145823090(struct s_145823090_0 *a1, struct s_145823090_1 *a2)
{
    uint16_t v1, v2, v3;
    uint64_t v4, v6, v7;
    void *v5;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (__builtin_expect(!!(v1 == v2), 0)) {
        v3 = v1;
        v4 = a1->f0x0_64;
    } else {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            a1->f0x0_64 = 0;
            return;
        }
        v4 = sub_144d9c140(8, (uint32_t)v2 << 3);
        a1->f0x0_64 = v4;
        v3 = a1->f0x8_16;
    }
    if (v3 == 0) {
        return;
    }
    v5 = (void *)a2->f0x0_64;
    v6 = (uint32_t)v3 << 3;
    v7 = 0;
    for (;;) {
        *(uint64_u *)(v4 + v7) = *(uint64_u *)(v5 + v7);
        v7 = v7 + 8;
        if (v6 == v7) {
            return;
        }
    }
}
