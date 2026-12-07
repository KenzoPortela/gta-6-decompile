#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140be1af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140080290.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/system/system_14011d0a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_14068de80.h"
#include "americas/src/sub_story/game/task/ai_140698100.h"
#include "americas/src/sub_story/game/scene/scene_140a7e6d0.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/control/control_140be1de0.h"
#include "americas/src/sub_story/game/stats/stats_140be1df0.h"
#include "americas/src/sub_story/game/task/ai_144d9d730.h"

int8_t sub_140be1af0(void)
{
    sub_140be1b00();
    return 1;
}

void sub_140be1b00(void)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v8, v10, v11, v12;
    uint16_t v6;
    bool v7;
    void *v9;

    v1 = *(uint32_u *)&g_147c2345c;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 2;
        v3 = 0;
        do {
            v4 = *(uint32_u *)(g_147c23460 + v3);
            v5 = *(uint32_u *)&g_147c1f024;
            v6 = (v4 >> 17) & 0x3fff;
            v7 = (int32_t)v4 > -1;
            v8 = (uint64_t)v5 * 176;
            *(uint32_u *)&g_147c1f024 = v5 + 1;
            v9 = (void *)&g_147c1f030 + v8;
            sub_14068de80(v9, 0x3fffff, 4);
            v10 = v8 + (uint64_t)g_147c1f0d0;
            *(uint64_u *)v10 = 0;
            v11 = v8 + (uint64_t)g_147c1f0d8;
            *(uint32_u *)v11 = 0;
            v12 = sub_140be1be0((uint16_t)v4, v6, v7, v9);
            v3 = v3 + 4;
            *(uint64_u *)v10 = v12;
            *(uint16_u *)v11 = v4;
            *(uint16_u *)(g_147c1f0da + v8) = v6;
        } while (v2 != v3);
    }
    return;
}

uint64_t sub_140be1be0(uint16_t a1, uint16_t a2, uint8_t a3, struct s_140be1be0_3 *a4)
{
    struct s_140be1be0_32 *v1;
    void *v2, *v3, *v5, *v7, *v8;
    struct s_140be1be0_33 *v4;
    v256_t v6;
    uint128_t v9, v10, v12, v13, v14, v15, v16, v17;
    float v11;
    uint64_t v18;
    uint8_t local_c8;
    uint32_t local_bc;
    uint8_t local_b8[64];
    uint8_t local_78[64];

    v1 = *(ptr_u *)&g_14a9ec948;
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a1 << 2)) & v1->f0x30_32) != 0) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2 + a1 * v1->f0x8_32;
    v4 = *(ptr_u *)(v3 + 272);
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140080290(v3, 7, a2) != 0) {
        return 0;
    }
    v5 = (void *)(((uint32_t)a2 << 6) + v4->f0x90_64);
    local_bc = 0x3fffff;
    if (sub_1400bf810(v4->f0x20_64, &local_bc, 0) == 0) {
        return 0;
    }
    if (a4 != NULL) {
        sub_14068de80(a4, local_bc, 23);
    }
    sub_144d9d730(v5, local_b8);
    a4->f0x91_8 = a4->f0x91_8 & 0xfe;
    v6 = *(v256_u *)&local_b8[32];
    *(v256_u *)a4 = *(v256_u *)local_b8;
    *(v256_u *)((void *)a4 + 32) = v6;
    a4->f0x8c_16 = ((uint64_t)a3 << 1) + 11;
    v7 = v5 + 48;
    a4->f0x68_f32 = 1.0f / *(float_u *)v7;
    sub_140be1de0((void *)a4 + 64);
    v8 = (void *)sub_140be1df0(a4, 0);
    if (v8 == NULL) {
        return (uint64_t)v8;
    }
    v9 = *(uint32_u *)v7;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = *(float_u *)(v5 + 56);
    local_c8 = 0;
    v12 = v_shuffle32x4(v10, (uint128_t)as_u32(v11), 0, 1, 4, 3);
    v13 = v_fmul32x4(v12, *(uint128_u *)&local_b8[32]);
    v14 = v_fmul32x4(v12, *(uint128_u *)&local_b8[16]);
    v15 = *(uint128_t *)&local_b8[48];
    *(uint128_t *)local_78 = v_fmul32x4(v12, *(uint128_u *)local_b8);
    *(uint128_t *)&local_78[16] = v14;
    *(uint128_t *)&local_78[32] = v13;
    v16 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v17 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16, v16), v15));
    v18 = v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
    *(uint128_t *)&local_78[48] = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), ((uint128_t)v18 << 64) | v18, 0, 1, 2, 4);
    *(float_u *)&local_78[28] = 1.0f / as_f32((uint32_t)v10) + -1.0f;
    *(float_u *)&local_78[44] = 1.0f / v11 + -1.0f;
    sub_14011d0a0(v8, local_78, 0, 0);
    return (uint64_t)v8;
}
