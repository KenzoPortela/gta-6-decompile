#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145929400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145929400(struct class_1463cd5f0 *a1, struct s_145929400_1 *a2)
{
    uint64_t v1, v2;
    uint32_t v3, v5, v7;
    uint8_t v4, v6;
    uint64_t local_38;
    uint64_t local_30;
    uint128_t local_28;

    a1->f0x410_32 = 4;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        local_30 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        local_38 = 0;
    }
    sub_1459295f0(a2->f0x28_64, &local_30, &local_38);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = a1->f0x910_32 | 0x3fff;
        v4 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        a1->f0x910_32 = v3;
        if (v4 != 0) {
            v5 = v3;
            a1->f0x910_32 = (a1->f0xdc_32 | 0xffffe7ff) & v5;
        } else {
            sub_1455db994();
            v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            a1->f0x910_32 = a1->f0x910_32 & (a1->f0xdc_32 | 0xffffe7ff);
            if (v6 == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
        }
    } else {
        v7 = a1->f0x910_32 | 0x3fff;
        a1->f0x910_32 = (a1->f0xdc_32 | 0xffffe7ff) & v7;
    }
    local_28 = *(uint128_t *)a2;
    sub_1459295c0((void *)a1 + 2256, &local_28, &local_30, &local_38);
    a1->f0x438_8 = 1;
    return;
}

void sub_1459295c0(struct s_1459295c0_0 *a1, void *a2, void *a3, void *a4)
{
    *(uint128_t *)((void *)a1 + 96) = *(uint128_t *)a2;
    a1->f0xd8_8 = 1;
    a1->f0x70_64 = *(uint64_u *)a4;
    a1->f0x78_64 = *(uint64_u *)a3;
    a1->f0xd9_8 = 1;
    return;
}

void sub_1459295f0(uint32_t a1, void *a2, struct s_1459295f0_2 *a3)
{
    *(uint64_u *)a2 = 0;
    a3->f0x0_64 = 0;
    if (__builtin_expect(!!(((uint8_t)a1 & 1) != 0), 0)) {
        *(uint8_t *)a2 = *(uint8_t *)a2 | 8;
    } else {
        a3->f0x0_32 = 8;
    }
    if (__builtin_expect(!!((a1 >> 20) & 1), 0)) {
        a3->f0x1_8 = a3->f0x1_8 | 2;
    }
    if (__builtin_expect(!!(!((a1 >> 27) & 1)), 0)) {
        a3->f0x3_8 = a3->f0x3_8 | 4;
    }
    return;
}
