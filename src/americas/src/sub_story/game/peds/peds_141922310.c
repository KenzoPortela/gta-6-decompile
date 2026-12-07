#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141922310.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/network/network_140745530.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/peds/peds_141922a80.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_141922310(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint8_t local_68[8];
    uint8_t local_60[37];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    v1 = (uint64_t)*(uint16_u *)&g_14a9d61c0 + 1;
    v2 = v1 * 60;
    v3 = (uint32_t)(v2 + 15) & 0xfffffff0;
    __chkstk();
    v4 = (uint64_t)local_68 - v3;
    v5 = v4 - 32;
    sub_141922410(&g_14a9d62d0, v4);
    if (*(uint16_u *)&g_14a9d61c0 != 0) {
        v6 = 0;
        v7 = v4 + 60;
        v8 = 0;
        do {
            sub_141922410(*(uint64_u *)&g_14a9d61b8 + v6, v7);
            v8 = v8 + 1;
            v6 = v6 + 80;
            v7 = v7 + 60;
        } while (v8 < *(uint16_u *)&g_14a9d61c0);
    }
    *(uint64_u *)local_60 = v4;
    *(uint64_u *)&local_60[8] = v2;
    *(uint128_u *)&local_60[16] = 0;
    *(uint64_u *)&local_60[29] = 0;
    *(uint64_u *)(v4 - 16) = 0;
    *(uint8_t *)(v4 - 24) = 0;
    *(uint8_t *)(v4 - 40) = 0;
    *(uint8_t *)v5 = 45;
    *(uint32_u *)(v4 - 48) = 264;
    v9 = sub_140ad0ad0(v1, 60, 0, local_60, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
    *(uint64_u *)&g_14a9d6320 = v9;
    return v9;
}

void sub_141922410(struct s_141922410_0 *a1, struct s_141922450_1 *a2)
{
    sub_141922450(a1, a2, sub_141922440(a1->f0x20_32)); return;
}

uint64_t sub_141922440(uint32_t a1)
{
    return sub_1427be570(a1);
}

void sub_141922450(struct s_141922500_0 *a1, struct s_141922450_1 *a2, struct s_141922450_2 *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5;
    uint8_t local_2c[12];

    sub_141922a80(local_2c);
    sub_141922500(a1, local_2c, a3);
    a2->f0x24_32 = *(uint32_u *)local_2c;
    v1 = *(uint64_u *)&local_2c[4];
    a2->f0x28_64 = ((uint64_t)(uint32_t)v1 << 32) | (uint32_t)(v1 >> 32);
    v2 = *(uint128_t *)((void *)a1 + 16);
    a2->f0xc_64 = v2;
    a2->f0x14_32 = (uint32_t)(v2 >> 64);
    v3 = *(uint128_t *)((void *)a3 + 16);
    v4 = rcpps(v3);
    v5 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v4, v3, u128(0xbf800000bf800000, 0xbf800000bf800000))), v4, v4);
    a2->f0x0_64 = v5;
    a2->f0x8_32 = (uint32_t)(v5 >> 64);
    a2->f0x30_64 = a3->f0xa0_64;
    a2->f0x38_32 = a3->f0xa8_32;
    return;
}

void sub_141922500(struct s_141922500_0 *a1, struct s_141922500_1 *a2, struct s_141922500_2 *a3)
{
    float v1;
    uint64_t v2;

    v1 = a3->f0x30_f32;
    a2->f0x8_f32 = v1;
    v2 = a3->f0x28_64;
    a2->f0x0_64 = v2;
    a2->f0x0_64 = v_fadd32x4((uint128_t)a1->f0x24_64, (uint128_t)v2);
    a2->f0x8_f32 = v1 + a1->f0x2c_f32;
    return;
}
