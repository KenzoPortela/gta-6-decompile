#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/physics/physics_144e68f50.h"
#include "americas/src/sub_story/game/task/ai_145252bd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_14004b990(void)
{
    sub_14004b9b0(1);
    return 1;
}

void sub_14004b9b0(uint8_t a1)
{
    uint64_t v1, v2, v3, v5, v7, v8, v9, v14, v15, v16, v17, v18;
    uint32_t v4;
    uint8_t v6;
    float v10, v11, v13;
    uint128_t v12, v19;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[144];

    if (__builtin_expect(!!(a1 != 0), 0)) {
        sub_144e68f50(*(uint64_u *)&g_146b52050); return;
    }
    v1 = *(int32_u *)&g_14a210d10;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = v1 << 4;
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v4 = *(uint32_u *)v3;
    local_118 = v3;
    local_110 = v1;
    if (((uint8_t)v4 & 6) != 0) {
        v5 = 92;
        v6 = v4;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v6 = *(uint32_u *)local_118;
        } else {
            v6 = v4;
        }
        if ((v6 & 0x20) != 0) {
            v5 = 92;
        } else {
            v5 = 88;
        }
    }
    v7 = v2 + (v1 << 5);
    v8 = v1 * 768;
    v9 = (int64_t)*(int32_u *)(g_14a210cb8 + v5) * 1840;
    sub_145252bd0(local_108, g_14a94bbb0 + v9, 1);
    v10 = *(float_u *)(g_14a94c2a0 + v9);
    v11 = *(float_u *)(g_14a94c2a4 + v9);
    v12 = *(uint128_t *)(g_14a94c160 + v9);
    v13 = f32_sqrt(f32_fma(v11, v11, f32_fma(v10, v10, 1.0f))) * *(float_u *)(g_14a94c280 + v9);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = *(uint32_u *)local_118;
    }
    v14 = v7 + (uint64_t)&g_1488ce020;
    v15 = v7 + (uint64_t)&g_1488ce080;
    v16 = v8 + (uint64_t)g_1488cda10;
    v17 = (local_110 << 2) + (uint64_t)g_1488ce010;
    if ((v6 & 6) != 0) {
        v18 = 92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v6 = *(uint32_u *)local_118;
        }
        if ((v6 & 0x20) == 0) {
            v18 = 88;
        } else {
            v18 = 92;
        }
    }
    *(uint64_u *)&g_1488cd9f0 = v16;
    *(uint64_u *)&g_1488cd9f8 = v17;
    *(uint64_u *)&g_1488cda00 = v14;
    *(uint64_u *)&g_1488cda08 = v15;
    v19 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)(g_14a210cb8 + v18) * 1840);
    *(uint32_u *)&g_1488cd9d8 = *(uint32_u *)&g_1488cd810;
    memcpy(&g_1488cd920, local_108, 144);
    *(uint128_t *)&g_1488cd9e0 = v19;
    *(uint128_t *)&g_1488cd9b0 = v12;
    *(float_u *)&g_1488cd9c0 = v13;
    *(ptr_u *)&g_1488cd9c8 = (void *)&g_1488cd818;
    *(ptr_u *)&g_1488cd9d0 = (void *)&g_1488cd814;
    sub_144e68f50(*(uint64_u *)&g_146b52050); return;
}
