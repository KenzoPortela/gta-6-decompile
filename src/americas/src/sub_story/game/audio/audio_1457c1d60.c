#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457c1d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/scene/scene_1406819e0.h"
#include "americas/src/sub_story/game/peds/peds_140c181f0.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14149f0f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179b2e0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_145cadc60.h"

void sub_1457c1d60(struct class_146409f00 *a1, uint32_t a2, uint128_t a3, uint128_t a4, uint8_t a5)
{
    struct s_140c181f0_0 *v1;
    uint64_t v2;
    void *v3;
    uint128_t v4;
    v256_t v5, v6, v7, v8;
    uint8_t local_248[136];
    uint8_t local_1b8[21];
    uint8_t local_1a0[76];
    uint8_t local_148[136];
    uint8_t local_b8[100];

    if ((uint8_t)sub_144da4370(a1->f0x5fc_16) != 0) {
        return;
    }
    v1 = (struct s_140c181f0_0 *)a1->f0x10_64;
    if (a5 == 0 && a1->f0x50d_8 == 0) {
        sub_1457c1fb0(a1);
    }
    v2 = sub_1457c1f80(a2);
    sub_140d92eb0(local_248, (uint32_t)v2, 13);
    if (__builtin_expect(!!((uint8_t)sub_1457c1f90(a3, a4) != 0), 0)) {
        *(uint32_u *)&local_248[112] = (uint32_t)sub_141798a60(a1, a3, a4);
    }
    v3 = (void *)a1 + 1472;
    *(uint64_u *)&local_1b8[13] = a1->f0x10d_64;
    *(uint128_t *)local_1b8 = *(uint128_t *)((void *)a1 + 256);
    sub_1453c60b0(local_1a0, (void *)a1 + 280);
    *(uint64_u *)&local_1a0[24] = a1->f0x130_64;
    *(uint8_t *)&local_248[94] = (uint8_t)sub_140c181f0(v1, 0) ^ 1;
    *(uint32_u *)&local_248[120] = *(uint32_u *)&local_248[120] | 0x4000010;
    v4 = *(uint128_u *)&local_248[12];
    v5 = *(v256_u *)&local_248[32];
    *(uint64_u *)local_148 = *(uint64_u *)local_248;
    *(uint32_u *)&local_148[8] = *(uint32_u *)&local_248[8];
    *(uint128_u *)&local_148[12] = v4;
    *(v256_u *)&local_148[32] = v5;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v6 = *(v256_u *)&local_248[72];
    v7 = *(v256_u *)&local_248[104];
    *(uint64_u *)&local_148[64] = *(uint64_u *)&local_248[64];
    *(v256_u *)&local_148[72] = v6;
    *(v256_u *)&local_148[104] = v7;
    sub_145072400(local_b8, local_1b8);
    v8 = *(v256_u *)&local_1a0[40];
    *(uint32_u *)&local_b8[96] = *(uint32_u *)&local_1a0[72];
    *(v256_u *)&local_b8[64] = v8;
    sub_14179b2e0(v3, v1, local_148, 1032);
    a1->f0x500_32 = 0;
    return;
}

int32_t sub_1457c1f80(uint32_t a1)
{
    return a1 == 3 ? a1 : 28;
}

int8_t sub_1457c1f90(uint128_t a1, uint128_t a2)
{
    return (as_f32((uint32_t)a2) >= as_f32((uint32_t)a1)) & (uint8_t)((uint32_t)v_fcmp_olt32x4(0, a1) & (uint32_t)v_fcmp_olt32x4(0, a2));
}

void sub_1457c1fb0(struct class_146409f00 *a1)
{
    struct s_1457c1fb0_32 *v1;
    uint64_t v2;
    struct s_14149f390_0 *v3;
    uint8_t local_118[264];

    v1 = (struct s_1457c1fb0_32 *)a1->f0x10_64;
    v2 = sub_1457c1f80(a1->f0x410_32);
    sub_140d92eb0(local_118, (uint32_t)v2, 13);
    if (a1->f0x522_8 == 0) {
        a1->f0x522_8 = 1;
        v3 = (struct s_14149f390_0 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            if ((uint8_t)sub_14149f390(v3, 0, 0) != 0) {
                sub_145cadc60(v1->f0x9c_32, local_118);
            }
        }
    }
    return;
}
