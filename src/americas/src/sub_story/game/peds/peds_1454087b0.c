#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454087b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1408a7b80.h"
#include "americas/src/sub_story/game/frontend/frontend_140c3de70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1454087b0(struct s_1454087b0_0 *a1, struct s_1454087b0_1 *a2)
{
    uint32_t v1, v4;
    struct s_1454087b0_35 *v2;
    uint64_t v3, v7, v8;
    uint16_t v5;
    void *v6;
    uint64_t local_28;

    if (__builtin_expect(!!(a1->f0x0_32 == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_28 = 0;
    }
    sub_1408a7ca0(a1, &local_28);
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1454087b0_35 *)a2->f0x8_64;
    v3 = (uint64_t)v1 * 160 + (uint64_t)v2;
    do {
        if (v2->f0x14_32 == 0) goto continue_b12;
        v4 = a1->f0x52c_32;
        if (v4 == 0) goto continue_b12;
        v5 = v2->f0x90_16;
        v6 = (void *)a1->f0x530_64;
        v7 = (uint64_t)v4 << 1;
        v8 = 0;
        do {
            if (__builtin_expect(!!(*(uint16_u *)(v6 + v8) == v5), 0)) {
                sub_1454088a0(a1, &local_28, v2);
                break;
            }
            v8 = v8 + 2;
        } while (v7 != v8);
    continue_b12:
        v2 = (void *)v2 + 160;
    } while ((uint64_t)v2 != v3);
    return;
}

void sub_1454088a0(struct s_1454088a0_0 *a1, void *a2, struct s_1454088a0_2 *a3)
{
    uint32_t v1, v4, v5, v14;
    int32_t v2;
    uint64_t v3;
    void *v6, *v7, *v8, *v13;
    uint8_t v9, v12;
    bool v10, v11;

    v1 = a3->f0x84_32;
    v2 = v1 - 1;
    if (v2 < 0) {
        return;
    }
    v3 = (uint64_t)(uint32_t)v2 * 24 + 20;
    v4 = v1;
    v5 = v1;
    do {
        v6 = (void *)a3->f0x88_64;
        v7 = v6 + v3;
        v8 = v7 - 4;
        if (*(uint32_u *)v8 != a1->f0x510_32) goto continue_b6;
        v9 = *(uint8_t *)v7;
        v10 = (a1->f0x0_8 & 2) == 0;
        v11 = v9 == 255;
        if (__builtin_expect(!!(v11), 0)) {
            v12 = 0;
        } else {
            v12 = (*(uint32_u *)(a2 + ((uint64_t)((uint32_t)v9 >> 5) << 2)) >> ((uint32_t)v9 & 0x1f)) & 1;
        }
        if (((v10 & v11) | v12) != 1) goto continue_b6;
        if (v4 != v5) {
            v13 = v6 + (uint64_t)(v5 - 1) * 24;
            *(uint64_u *)v8 = *(uint64_u *)(v13 + 16);
            *(uint128_u *)(v7 - 20) = *(uint128_u *)v13;
            v5 = a3->f0x84_32;
        }
        v14 = v5 - 1;
        a3->f0x84_32 = v14;
        v5 = v14;
    continue_b6:
        v3 = v3 - 24;
        v4 = v4 - 1;
    } while (v3 != -4);
    return;
}
