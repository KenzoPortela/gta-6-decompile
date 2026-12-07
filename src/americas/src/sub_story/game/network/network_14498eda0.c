#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14498eda0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/task/ai_140b74120.h"
#include "americas/src/sub_story/game/peds/peds_140e789c0.h"
#include "americas/src/sub_story/game/animation/animation_14164fe90.h"
#include "americas/src/sub_story/game/network/network_141a153e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5ad0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_145de5400.h"

void sub_14498eda0(struct s_14498eda0_0 *a1, struct s_140b74770_0 *a2)
{
    struct s_14498eda0_32 *v1;
    uint32_t v2;
    struct s_14498eda0_33 *v3;
    struct s_141a153e0_0 *v4;

    if (a1->f0x2e8_64 != 0) {
        return;
    }
    v1 = (struct s_14498eda0_32 *)a1->f0xa8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x120_32;
    if (v2 == -1) {
        return;
    }
    if ((a1->f0x93_8 & 1) == 0) {
        return;
    }
    v3 = (struct s_14498eda0_33 *)sub_144ed5ad0(v1, v2);
    if (v3 == NULL || v3->f0x34_32 != 2) {
        return;
    }
    if ((uint8_t)sub_14164fe90(v1->f0x30_8, v1->f0x9c_32) != 0) {
        v4 = (struct s_141a153e0_0 *)sub_144f97130(160);
        if (v4 != NULL) {
            sub_141a153e0(v4);
        }
        a1->f0x2e8_64 = (uint64_t)v4;
        sub_14498ee40(a1, a2, __noarg, __noarg); return;
    }
    return;
}

void sub_14498ee40(struct s_14498ee40_0 *a1, struct s_140b74770_0 *a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;
    uint32_t local_11c;
    uint8_t local_118[12];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[101];

    if (a1->f0x2e8_64 != 0) {
        local_11c = 0;
        v1 = (void *)a2 + 112;
        local_e8 = *(uint128_t *)v1;
        sub_144dc3790(&local_e8, local_b8);
        v2 = *(uint128_t *)((void *)a2 + 80);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        local_c8 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v_fadd32x4(v2, v2), *(uint128_u *)local_b8);
        ((uint64_t (*)(FD_ANYARGS))sub_140e789c0)(a2, &local_c8, &local_11c, (a4 & 0xffffffffffffff00) | 1, 0, 1,   &v7);
        sub_14096c770(local_b8, a1->f0xa8_64, a1->f0x120_32, 0, 0);
        v8 = *(uint128_t *)&local_b8[48];
        *(uint32_u *)&local_b8[16] = 1;
        *(v256_u *)&local_b8[24] = v256(0, 0, 0, 0);
        *(v256_u *)&local_b8[36] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_b8[76] = 0xbf800000;
        *(uint64_u *)&local_b8[84] = 0xbf8000003e19999a;
        *(uint32_u *)&local_b8[96] = 0;
        *(uint8_t *)&local_b8[100] = 0;
        *(ptr_u *)local_b8 = a2;
        *(uint64_u *)&local_b8[8] = 5;
        local_d8 = v8;
        *(uint32_u *)&local_b8[20] = 2 - (uint32_t)(uint8_t)sub_14025b360(&local_d8);
        v9 = *(uint128_t *)v1;
        local_f8 = v9;
        sub_144dc3790(&local_f8, local_118);
        *(float_u *)&local_b8[68] = *(float_u *)&local_118[8] - as_f32(local_11c);
        local_108 = v9;
        sub_144dc3790(&local_108, local_118);
        *(uint32_u *)&local_b8[72] = *(uint32_u *)&local_118[8];
        *(uint32_u *)&local_b8[80] = 0x3e4ccccd;
        *(uint32_u *)&local_b8[92] = v7;
        sub_145de5400(a1->f0x2e8_64, local_b8);
    }
    return;
}
