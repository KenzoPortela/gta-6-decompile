#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14116eaf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/task/ai_140c46310.h"
#include "americas/src/sub_story/game/peds/peds_144e91b90.h"
#include "americas/src/sub_story/game/system/system_1454fd650.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14116eaf0(struct s_14116ec10_1 *a1)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a1;
    local_28 = *(uint128_t *)((void *)a1 + 16);
    local_18 = v1;
    if ((uint8_t)sub_14116eb40(&local_18, &local_28) == 0) {
        return 0;
    }
    return sub_14116ec10(*(uint64_u *)&g_14a9e88c0, a1);
}

uint64_t sub_14116eb40(void *a1, void *a2)
{
    uint32_t v1;

    v1 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2));
    return ((uint64_t)v1 & 0xffffffffffffff00) | (((~(uint8_t)v1 & 7) != 0) & ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)a1)) & 7) != 0));
}

struct s_14116eb70_0 *sub_14116eb70(struct s_14116eb70_0 *a1)
{
    *(uint64_u *)a1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 8) = 0x7f7fffff7f7fffff;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    a1->f0x40_32 = *(uint32_u *)&g_14a15e2c0;
    a1->f0x44_64 = 0x41f00000;
    a1->f0x4c_64 = 0x4040000041200000;
    *(uint64_u *)((void *)a1 + 84) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 92) = 0xffffffffffffffff;
    a1->f0x68_64 = 0x7f7fffff497423f0;
    a1->f0x63_32 = 0xffffffff;
    a1->f0x70_32 = 0xffffffff;
    return a1;
}

int8_t sub_14116ec10(void *a1, struct s_14116ec10_1 *a2)
{
    uint16_t v1;
    uint32_t v2, v11, v13, v14, v16, v17;
    float v3, v4, v5, v6, v7, v8;
    uint64_t v9, v10, v12, v15, v18;
    uint8_t local_7a[2];

    a2->f0x6c_32 = 0x7f7fffff;
    v1 = a2->f0x54_16;
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = a2->f0x54_32;
        if ((uint8_t)sub_140c46310(a1, v2, a2->f0x58_32, local_7a) != 0) {
            a2->f0x70_32 = v2 >> 16;
            sub_1454fd650(a1, a2, v1);
        }
    }
    v3 = a2->f0x0_f32;
    v4 = a2->f0x44_f32;
    v5 = a2->f0x4_f32;
    v6 = v4 + v3;
    v7 = v5 - v4;
    v8 = v4 + v5;
    v9 = sub_144e91d50(v3 - v4);
    v10 = sub_144e91d50(v6);
    v11 = (uint32_t)sub_144e91d80(v7);
    v12 = sub_144e91d80(v8);
    a2->f0x70_32 = 0xffffffff;
    if (v11 > (uint32_t)v12) {
        return a2->f0x64_16 != 0xffff;
    }
    if ((uint32_t)v9 > (uint32_t)v10) {
        return a2->f0x64_16 != 0xffff;
    }
    v13 = (uint32_t)v10 - (uint32_t)v9 + 1;
    v14 = v11 * 60 + (uint32_t)v9;
    v15 = v11;
    for (;;) {
        v16 = v14;
        v17 = v13;
        do {
            sub_1454fd650(a1, a2, (uint16_t)v16);
            if (0.0f >= a2->f0x68_f32) {
                return 1;
            }
            v16 = v16 + 1;
            v17 = v17 - 1;
        } while (v17 != 0);
        v18 = (uint32_t)(v15 + 1);
        if ((uint32_t)v15 != (uint32_t)v12) {
            v14 = v14 + 60;
            v15 = v18;
        } else {
            v12 = v18;
            break;
        }
    }
    return a2->f0x64_16 != 0xffff;
}
