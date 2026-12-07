#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd5590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_140465a70.h"
#include "americas/src/sub_story/game/audio/audio_140676520.h"
#include "americas/src/sub_story/game/audio/audio_1433ac830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"

void sub_141bd5590(struct s_141bd5590_0 *a1, struct s_141bd5590_1 *a2, void *a3, void *a4, uint8_t a5)
{
    uint128_t v1, v3;
    uint8_t v2;
    struct s_141bd5590_32 *v4;
    float v5;
    uint32_t v6, v7, v8;
    uint128_t local_38;
    uint8_t local_28[16];
    uint128_t local_18;

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint128_t *)a4;
    v2 = a5;
    local_38 = u128(0x3f800000, 0x0);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)local_28 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v1);
    if (v2 != 0) {
        v4 = (struct s_141bd5590_32 *)sub_144dd1230(a1->f0x9c_32);
        if (v4 != NULL && v4->f0x14_32 != 0) {
            v5 = v4->f0x18_f32;
            if (v5 > -100000000.0f) {
                *(float_u *)&local_28[8] = v5;
                local_38 = u128(0x3f800000, 0x0);
            }
        }
    } else {
        v6 = a2->f0xc_32;
        v7 = a2->f0x4_32;
        v8 = a2->f0x8_32;
        local_18 = *(uint128_t *)local_28;
        sub_141bd5680(&local_18, v8, a1, local_28, &local_38, v6, v7);
    }
    *(uint128_t *)a3 = *(uint128_t *)local_28;
    *(uint128_t *)(a3 + 16) = local_38;
    return;
}

void sub_141bd5680(struct s_141bd5680_0 *a1, float a2, struct s_141bd5680_2 *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint128_t v1, v3, v4, v14;
    float v2;
    uint32_t v5;
    uint64_t v6, v15, v16, v18, v19;
    v256_t v7, v8, v9, v10, v11, v12;
    void *v13, *v17;
    uint64_t local_e58;
    uint8_t local_e50[37];
    uint128_t local_e28;
    uint8_t local_e18[32];
    uint8_t local_df8[1296];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    v1 = (uint128_t)as_u32(a2);
    v2 = a2 + as_f32(a7);
    v3 = a6;
    local_e58 = a4;
    v4 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a1);
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_144f63ee0(local_df8);
    if (*(uint8_t *)(*(uint64_u *)local_df8 + 30) != 3) {
        memcpy(local_8e8, local_df8, 1296);
    } else {
        v5 = *(uint32_u *)&local_df8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_df8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v5 != 0) {
            v6 = (uint64_t)v5 << 2;
            if (v5 >= 257) {
                *(uint32_u *)&local_8e8[32] = v5;
            }
            memcpy(local_8c0, &local_df8[40], v6);
            *(uint32_u *)&local_8e8[36] = v5;
        }
        v7 = *(v256_u *)&local_df8[1096];
        v8 = *(v256_u *)&local_df8[1128];
        v9 = *(v256_u *)&local_df8[1064];
        *(v256_u *)&local_8c0[1101] = *(v256_u *)&local_df8[1141];
        *(v256_u *)&local_8c0[1088] = v8;
        *(v256_u *)&local_8c0[1056] = v7;
        v10 = *(v256_u *)&local_df8[1184];
        v11 = *(v256_u *)&local_df8[1216];
        *(v256_u *)&local_8c0[1024] = v9;
        *(v256_u *)local_448 = v10;
        *(v256_u *)&local_448[32] = v11;
        v12 = *(v256_u *)&local_df8[1264];
        *(v256_u *)&local_448[64] = *(v256_u *)&local_df8[1248];
        *(v256_u *)&local_448[80] = v12;
    }
    *(v256_u *)&local_df8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_df8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_df8[32] = 0xffffffff00000000;
    *(ptr_u *)local_e50 = local_df8;
    *(ptr_u *)local_8e8 = local_448;
    *(uint16_u *)&local_df8[40] = 0xffff;
    *(uint128_u *)&local_e50[8] = 0;
    *(uint64_u *)&local_e50[24] = 0x1ffffffff;
    *(uint32_u *)&local_e50[32] = 0;
    *(uint8_t *)&local_e50[36] = 0;
    v13 = (void *)sub_144febb80(local_8e8);
    *(uint128_t *)local_e18 = v4;
    local_e28 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    *(uint128_t *)&local_e18[16] = v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0), v4);
    sub_1453159b0(v13, local_e18, &local_e28);
    *(ptr_u *)&local_448[376] = local_e50;
    sub_144f65500(*(uint64_u *)local_8e8, local_df8, 1, 0);
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = local_e50;
    *(uint64_u *)&local_8c0[1096] = 0x80040002084;
    *(uint64_u *)&local_8c0[1104] = 0x800000;
    ((uint64_t (*)(FD_ANYARGS))sub_144fac560)(VCALL(a3, 31)(a3, __noarg, 1, 0), 0, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff,   &v14);
    *(uint32_u *)&local_8c0[1120] = v14;
    sub_144f64030(local_8e8, a3, 0);
    *(uint8_t *)&local_8c0[1124] = 14;
    *(uint64_u *)&local_8c0[1112] = 0xc0000;
    v15 = sub_1400d0610(local_8e8, 0);
    v16 = sub_1433ad9b0(local_e50, a1->f0x8_f32 + 0.4f, &g_146723390, 0, 0, 0, 0, 0, 0);
    if ((uint8_t)v15 != 0) {
        v17 = (void *)a5;
        v18 = *(uint64_u *)local_e50 + ((uint64_t)(uint32_t)v16 << 6);
        *(uint128_t *)local_e58 = *(uint128_t *)v18;
        *(uint128_t *)v17 = *(uint128_t *)(v18 + 48);
    }
    sub_144e510e0(local_e50);
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v19 = *(uint64_u *)&local_448[392];
    if ((uint64_t)local_2b8 != v19 && v19 != 0) {
        sub_144d9c130(v19);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(local_8e8);
    return;
}
