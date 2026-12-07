#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c5a640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400ea130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/streaming/streaming_1406da3f0.h"
#include "americas/src/sub_story/game/system/system_1408c5130.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/peds/peds_140acd4e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/system/system_140c9e9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc380.h"
#include "americas/src/sub_story/game/peds/peds_140de03c0.h"
#include "americas/src/sub_story/game/system/system_140f25170.h"
#include "americas/src/sub_story/game/task/ai_140fe3350.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/renderer/renderer_141203010.h"
#include "americas/src/sub_story/game/peds/peds_143484f10.h"
#include "americas/src/sub_story/game/task/ai_143c5a4a0.h"
#include "americas/src/sub_story/game/task/ai_143c5a570.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5f60.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"

void sub_143c5a640(struct s_143c5a640_0 *a1)
{
    a1->f0xb2c_32 = *(uint32_u *)&g_14abbef40;
    return;
}

int8_t sub_143c5a650(uint32_t a1)
{
    return *(uint32_u *)&g_14abbef40 - a1 > 150;
}

void sub_143c5a670(struct s_143c5a670_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v17, v18, v19, v20, v22, v26;
    v256_t v3, v4, v5, v6, v7, v8;
    uint128_t v9, v10;
    void *v11, *v12, *v13, *v14, *v15, *v16, *v24;
    uint16_t v21;
    struct s_143c5a670_35 *v23, *v25;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint8_t local_db8[40];
    uint8_t local_d90[1224];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    if (a1->f0x860_8 == 12) {
        return;
    }
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_1451ae520(local_db8);
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_8c8, local_db8, 1264);
    } else {
        v1 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8c8[32] = v1;
            }
            memcpy(local_8a0, local_d90, v2);
            *(uint32_u *)&local_8c8[36] = v1;
        }
        v3 = *(v256_u *)&local_d90[1024];
        v4 = *(v256_u *)&local_d90[1101];
        v5 = *(v256_u *)&local_d90[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_d90[1056];
        v6 = *(v256_u *)&local_d90[1144];
        *(v256_u *)&local_8a0[1101] = v4;
        *(v256_u *)&local_8a0[1088] = v5;
        *(v256_u *)&local_8a0[1024] = v3;
        v7 = *(v256_u *)&local_d90[1176];
        *(v256_u *)local_428 = v6;
        v8 = *(v256_u *)&local_d90[1192];
        *(v256_u *)&local_428[32] = v7;
        *(v256_u *)&local_428[48] = v8;
    }
    *(ptr_u *)local_8c8 = local_428;
    v9 = *(uint128_t *)a3;
    v10 = *(uint128_t *)a2;
    v11 = (void *)sub_144febb80(local_8c8);
    local_dd8 = v9;
    local_dc8 = v10;
    sub_1451ae4b0(v11, &local_dc8, &local_dd8);
    *(uint64_u *)&local_8a0[1096] = 8196;
    *(uint64_u *)&local_8a0[1112] = 0x24000c1e00;
    sub_140acd4e0(local_8c8, *(uint64_u *)(a1->f0x0_64 + 56));
    sub_144f64030(local_8c8, a1->f0x0_64, 0);
    v12 = (void *)a1 + ((uint32_t)((uint64_t)a1->f0x860_8 * 5) << 4);
    v13 = v12 + 224;
    *(uint128_t *)(v12 + 272) = *(uint128_t *)a2;
    *(uint128_t *)(v12 + 288) = *(uint128_t *)a3;
    *(ptr_u *)&local_428[376] = v13;
    v14 = v12 + 256;
    if (__builtin_expect(!!(*(uint32_u *)v14 == 3), 0)) {
        sub_144e71130(*(uint32_u *)(v12 + 248));
        *(uint16_u *)(v12 + 254) = 0;
        *(uint32_u *)v14 = 0;
        v15 = *(ptr_u *)v13;
        if (v15 == NULL) goto L_b20;
        v16 = v12 + 252;
        memset(v15, 0, (uint32_t)*(uint16_u *)v16 << 6);
        if (*(uint16_u *)v16 != 0) {
            v17 = 0;
            v18 = 42;
            do {
                v17 = v17 + 1;
                v19 = *(uint64_u *)v13 + v18;
                *(uint64_u *)(v19 - 10) = 0xffffffff00000000;
                *(uint8_t *)v19 = 0;
                *(uint16_u *)(v19 - 2) = 0xffff;
                v18 = v18 + 64;
            } while (v17 < *(uint16_u *)v16);
        }
    }
    v20 = *(uint64_u *)v13;
    if (__builtin_expect(!!(v20 == 0), 0)) {
    L_b20:
        sub_144ec6720();
        v21 = *(uint16_u *)(v12 + 252);
        v22 = (uint32_t)v21 << 6;
        v23 = (struct s_143c5a670_35 *)sub_144f97130(v22);
        if (__builtin_expect(!!(v21 != 0 && v23 != NULL), 1)) {
            v24 = (void *)v23 + v22;
            v25 = v23;
            do {
                *(v256_u *)((void *)v25 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v25 = v256(0, 0, 0, 0);
                v25->f0x20_64 = 0xffffffff00000000;
                v25->f0x28_16 = 0xffff;
                v25 = (void *)v25 + 64;
            } while (v25 != v24);
        }
        *(ptr_u *)v13 = v23;
        sub_144ec6670();
        *(uint8_t *)(v12 + 260) = 1;
        v20 = *(uint64_u *)v13;
    }
    sub_144f65500(*(uint64_u *)local_8c8, v20, *(uint16_u *)(v12 + 252), 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = v13;
    a1->f0x860_8 = a1->f0x860_8 + 1;
    sub_1400d0610(local_8c8, 1);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v26 = *(uint64_u *)&local_428[392];
    if (__builtin_expect(!!((uint64_t)local_298 != v26 && v26 != 0), 1)) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(local_8c8);
    return;
}

void sub_143c5aa50(struct s_143c5aa50_0 *a1)
{
    uint8_t v1;
    uint128_t v2, v3, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42;
    bool v4;
    uint64_t v9;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    sub_143c5a4a0(a1);
    v1 = a1->f0xb70_8;
    v2 = *(uint128_t *)(a1->f0x0_64 + 112);
    v3 = *(uint128_t *)((void *)a1 + ((uint32_t)((v1 & 2) >> 1) << 4) + 2880);
    v4 = (v1 & 4) == 0;
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v2);
    v7 = v_fmuladd32x4(v3, 0, v6);
    sub_144f7ac60(&local_88);
    v8 = local_88;
    local_98 = v7;
    local_78 = v_fmuladd32x4(v8, u128(0x4020000040200000, 0x4020000040200000), v7);
    sub_143c5a670(a1, &local_98, &local_78);
    v9 = (uint32_t)v4 << 2;
    v10 = *(uint32_u *)(g_14615d7d0 + v9);
    v11 = v_fmuladd32x4(v3, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v6);
    sub_144f7ac60(&local_88);
    v12 = local_88;
    local_98 = v11;
    local_78 = v_fmuladd32x4(v12, u128(0x4020000040200000, 0x4020000040200000), v11);
    sub_143c5a670(a1, &local_98, &local_78);
    v13 = *(uint32_u *)(g_1461744d8 + v9);
    v14 = v_fmuladd32x4(v3, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v6);
    sub_144f7ac60(&local_88);
    v15 = local_88;
    local_98 = v14;
    local_78 = v_fmuladd32x4(v15, u128(0x4020000040200000, 0x4020000040200000), v14);
    sub_143c5a670(a1, &local_98, &local_78);
    v16 = *(uint32_u *)(g_146178320 + v9);
    v17 = v_fmuladd32x4(v3, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v6);
    sub_144f7ac60(&local_88);
    v18 = local_88;
    local_98 = v17;
    local_78 = v_fmuladd32x4(v18, u128(0x4020000040200000, 0x4020000040200000), v17);
    sub_143c5a670(a1, &local_98, &local_78);
    v19 = *(uint32_u *)(g_146178328 + v9);
    v20 = v_fmuladd32x4(v3, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v6);
    sub_144f7ac60(&local_88);
    v21 = local_88;
    local_98 = v20;
    local_78 = v_fmuladd32x4(v21, u128(0x4020000040200000, 0x4020000040200000), v20);
    sub_143c5a670(a1, &local_98, &local_78);
    v22 = *(uint32_u *)(g_14616c448 + v9);
    v23 = v_fmuladd32x4(v3, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v6);
    sub_144f7ac60(&local_88);
    v24 = local_88;
    local_98 = v23;
    local_78 = v_fmuladd32x4(v24, u128(0x4020000040200000, 0x4020000040200000), v23);
    sub_143c5a670(a1, &local_98, &local_78);
    v25 = *(uint32_u *)(g_146178330 + v9);
    v26 = v_fmuladd32x4(v3, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v6);
    sub_144f7ac60(&local_88);
    v27 = local_88;
    local_98 = v26;
    local_78 = v_fmuladd32x4(v27, u128(0x4020000040200000, 0x4020000040200000), v26);
    sub_143c5a670(a1, &local_98, &local_78);
    v28 = *(uint32_u *)(g_146178338 + v9);
    v29 = v_fmuladd32x4(v3, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v6);
    sub_144f7ac60(&local_88);
    v30 = local_88;
    local_98 = v29;
    local_78 = v_fmuladd32x4(v30, u128(0x4020000040200000, 0x4020000040200000), v29);
    sub_143c5a670(a1, &local_98, &local_78);
    v31 = *(uint32_u *)(g_146178340 + v9);
    v32 = v_fmuladd32x4(v3, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v6);
    sub_144f7ac60(&local_88);
    v33 = local_88;
    local_98 = v32;
    local_78 = v_fmuladd32x4(v33, u128(0x4020000040200000, 0x4020000040200000), v32);
    sub_143c5a670(a1, &local_98, &local_78);
    v34 = *(uint32_u *)(g_146178348 + v9);
    v35 = v_fmuladd32x4(v3, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v6);
    sub_144f7ac60(&local_88);
    v36 = local_88;
    local_98 = v35;
    local_78 = v_fmuladd32x4(v36, u128(0x4020000040200000, 0x4020000040200000), v35);
    sub_143c5a670(a1, &local_98, &local_78);
    v37 = *(uint32_u *)(g_146178350 + v9);
    v38 = v_fmuladd32x4(v3, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v6);
    sub_144f7ac60(&local_88);
    v39 = local_88;
    local_98 = v38;
    local_78 = v_fmuladd32x4(v39, u128(0x4020000040200000, 0x4020000040200000), v38);
    sub_143c5a670(a1, &local_98, &local_78);
    v40 = *(uint32_u *)(g_146178358 + v9);
    v41 = v_fmuladd32x4(v3, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v6);
    sub_144f7ac60(&local_88);
    v42 = v_fmuladd32x4(u128(0x4020000040200000, 0x4020000040200000), local_88, v41);
    local_98 = v41;
    local_78 = v42;
    sub_143c5a670(a1, &local_98, &local_78);
    return;
}

void sub_143c5adc0(struct s_143c5adc0_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v3;
    uint32_t v4;

    v1 = a1->f0x860_8;
    if (v1 != 0) {
        v2 = (uint64_t)((uint32_t)v1 << 4) * 5;
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)((void *)a1 + v3 + 256);
            if (v4 != 4) break;
            v3 = v3 + 80;
            if (v2 == v3) {
                a1->f0xb38_32 = 2;
                return;
            }
        }
        if (v4 == 3) {
            return;
        }
    }
    if ((uint8_t)sub_143c5a650(a1->f0xb2c_32) == 0) {
        return;
    }
    sub_143c5aa50(a1); return;
}

void sub_143c5ae30(struct s_143c5ae30_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v12, v13, v17, v18, v19, v20, v22, v26;
    v256_t v3, v4, v5, v6, v7, v8;
    uint128_t v9, v10;
    void *v11, *v14, *v15, *v16, *v24;
    uint16_t v21;
    struct s_143c5ae30_35 *v23, *v25;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint8_t local_db8[40];
    uint8_t local_d90[1224];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    if (a1->f0x861_8 == 12) {
        return;
    }
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_1451ae520(local_db8);
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_8c8, local_db8, 1264);
    } else {
        v1 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8c8[32] = v1;
            }
            memcpy(local_8a0, local_d90, v2);
            *(uint32_u *)&local_8c8[36] = v1;
        }
        v3 = *(v256_u *)&local_d90[1024];
        v4 = *(v256_u *)&local_d90[1101];
        v5 = *(v256_u *)&local_d90[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_d90[1056];
        v6 = *(v256_u *)&local_d90[1144];
        *(v256_u *)&local_8a0[1101] = v4;
        *(v256_u *)&local_8a0[1088] = v5;
        *(v256_u *)&local_8a0[1024] = v3;
        v7 = *(v256_u *)&local_d90[1176];
        *(v256_u *)local_428 = v6;
        v8 = *(v256_u *)&local_d90[1192];
        *(v256_u *)&local_428[32] = v7;
        *(v256_u *)&local_428[48] = v8;
    }
    *(ptr_u *)local_8c8 = local_428;
    v9 = *(uint128_t *)a3;
    v10 = *(uint128_t *)a2;
    v11 = (void *)sub_144febb80(local_8c8);
    local_dd8 = v9;
    local_dc8 = v10;
    sub_1451ae4b0(v11, &local_dc8, &local_dd8);
    *(uint64_u *)&local_8a0[1096] = 0x80040002044;
    *(uint64_u *)&local_8a0[1112] = 0x24800c1e00;
    sub_140acd4e0(local_8c8, *(uint64_u *)(a1->f0x0_64 + 56));
    sub_144f64030(local_8c8, a1->f0x0_64, 0);
    v12 = (uint32_t)((uint64_t)a1->f0x861_8 * 5) << 4;
    v13 = (uint64_t)a1 + 1184 + v12;
    v14 = (void *)a1 + v12;
    *(uint128_t *)(v14 + 1232) = *(uint128_t *)a2;
    *(uint128_t *)(v14 + 1248) = *(uint128_t *)a3;
    *(uint64_u *)&local_428[376] = v13;
    if (__builtin_expect(!!(*(uint32_u *)(v14 + 1216) == 3), 0)) {
        sub_144e71130(*(uint32_u *)(v13 + 24));
        *(uint16_u *)(v13 + 30) = 0;
        *(uint32_u *)(v13 + 32) = 0;
        v15 = *(ptr_u *)v13;
        if (v15 == NULL) goto L_b20;
        v16 = (void *)(v13 + 28);
        memset(v15, 0, (uint32_t)*(uint16_u *)v16 << 6);
        if (*(uint16_u *)v16 != 0) {
            v17 = 0;
            v18 = 42;
            do {
                v17 = v17 + 1;
                v19 = *(uint64_u *)v13 + v18;
                *(uint64_u *)(v19 - 10) = 0xffffffff00000000;
                *(uint8_t *)v19 = 0;
                *(uint16_u *)(v19 - 2) = 0xffff;
                v18 = v18 + 64;
            } while (v17 < *(uint16_u *)v16);
        }
    }
    v20 = *(uint64_u *)v13;
    if (__builtin_expect(!!(v20 == 0), 0)) {
    L_b20:
        sub_144ec6720();
        v21 = *(uint16_u *)(v13 + 28);
        v22 = (uint32_t)v21 << 6;
        v23 = (struct s_143c5ae30_35 *)sub_144f97130(v22);
        if (__builtin_expect(!!(v21 != 0 && v23 != NULL), 1)) {
            v24 = (void *)v23 + v22;
            v25 = v23;
            do {
                *(v256_u *)((void *)v25 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v25 = v256(0, 0, 0, 0);
                v25->f0x20_64 = 0xffffffff00000000;
                v25->f0x28_16 = 0xffff;
                v25 = (void *)v25 + 64;
            } while (v25 != v24);
        }
        *(ptr_u *)v13 = v23;
        sub_144ec6670();
        *(uint8_t *)(v13 + 36) = 1;
        v20 = *(uint64_u *)v13;
    }
    sub_144f65500(*(uint64_u *)local_8c8, v20, *(uint16_u *)(v13 + 28), 0);
    *(uint64_u *)(*(uint64_u *)local_8c8 + 16) = v13;
    a1->f0x861_8 = a1->f0x861_8 + 1;
    sub_1400d0610(local_8c8, 1);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v26 = *(uint64_u *)&local_428[392];
    if (__builtin_expect(!!((uint64_t)local_298 != v26 && v26 != 0), 1)) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(local_8c8);
    return;
}

void sub_143c5b210(struct s_143c5b210_0 *a1)
{
    struct s_143c5b210_32 *v1;
    uint64_t v2;
    uint128_t v3, v4, v6, v7, v8, v9;
    float v5;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    sub_143c5a570(a1);
    if (a1->f0x860_8 == 0) {
        return;
    }
    v1 = (void *)a1 + 224;
    v2 = 0;
    do {
        v3 = *(uint128_t *)((void *)v1 + 64);
        if (v1->f0x1e_16 == 0) goto continue_b6;
        v4 = *(uint128_t *)(a1->f0x0_64 + 112);
        v5 = *(float_u *)(v1->f0x0_64 + 8);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v4);
        v8 = insert128(0xbe19999a, as_u32(-0.15f + v5), 0, 32);
        if (!(as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2)) > v5)) {
            v3 = v_shuffle32x4(v3, v8, 0, 1, 4, 3);
        } else {
            v3 = v_shuffle32x4(v3, v7, 0, 1, 6, 3);
        }
    continue_b6:
        sub_144f7ac60(&local_88);
        v9 = local_88;
        local_a8 = v3;
        local_98 = v_fmuladd32x4(v9, u128(0xc1000000c1000000, 0xc1000000c1000000), v3);
        sub_143c5ae30(a1, &local_a8, &local_98);
        v2 = v2 + 1;
        v1 = (void *)v1 + 80;
    } while (v2 < a1->f0x860_8);
    return;
}

int32_t sub_143c5b350(struct s_143c5b350_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2, v5;
    struct s_143c5b350_32 *v3;
    uint32_t v4;
    uint128_t v6;
    uint128_t local_48;

    if (a1->f0x1e_16 == 0) {
        return 0;
    }
    v1 = 32;
    v2 = 0;
    for (;;) {
        v3 = (struct s_143c5b350_32 *)sub_14540d1f0(*(uint32_u *)(a1->f0x0_64 + v1));
        if (v3 == NULL || v3->f0x30_8 != 3) break;
        v2 = v2 + 1;
        if (v2 >= a1->f0x1e_16) {
            return 0;
        }
        v1 = v1 + 64;
    }
    if (a2 != NULL) {
        *(uint128_t *)a2 = *(uint128_t *)(a1->f0x0_64 + (v2 << 6));
    }
    if (a4 != NULL) {
        *(uint8_t *)a4 = (*(uint32_u *)(a1->f0x0_64 + (v2 << 6) + 12) & 0x200020) != 0;
    }
    v4 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
    if (a3 == NULL) {
        return v4;
    }
    v5 = a1->f0x0_64 + (v2 << 6);
    if (0.05f >= *(float_u *)(v5 + 24)) {
        sub_144f7ac60(&local_48);
        v6 = local_48;
    } else {
        v6 = *(uint128_t *)(v5 + 16);
    }
    *(uint128_t *)a3 = v6;
    return v4;
}

void sub_143c5b430(struct s_143c5b430_0 *a1)
{
    uint64_t rbp;
    void *v1, *v8;
    struct s_143c5b350_0 *v2;
    uint64_t v3;
    uint128_t v4, v5;
    int32_t v6;
    uint8_t v7;
    uint8_t local_69;
    uint128_t local_68;
    uint128_t local_58;

    a1->f0xab0_32 = 0;
    if (a1->f0x861_8 == 0) {
        return;
    }
    v1 = (void *)a1 + 2160;
    v2 = (void *)a1 + 1184;
    v3 = 0;
    do {
        local_69 = 0;
        if ((uint8_t)sub_143c5b350(v2, &local_58, &local_68, &local_69) != 0) {
            v5 = local_58;
            v4 = local_68;
            v6 = a1->f0xab0_32;
            v7 = ((uint8_t)rbp & 0xfe) | local_69;
            a1->f0xab0_32 = v6 + 1;
            v8 = v1 + (int64_t)v6 * 48;
            *(uint128_t *)v8 = v5;
            *(uint128_t *)(v8 + 16) = v4;
            *(uint8_t *)(v8 + 32) = v7;
            rbp = (rbp & 0xffffffffffffff00) | v7;
        }
        v3 = v3 + 1;
        v2 = (void *)v2 + 80;
    } while (v3 < a1->f0x861_8);
    return;
}

void sub_143c5b500(struct s_143c5b500_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v3;
    uint32_t v4;

    v1 = a1->f0x861_8;
    if (v1 == 0) {
        sub_143c5b210(a1); return;
    }
    v2 = (uint64_t)((uint32_t)v1 << 4) * 5;
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)((void *)a1 + v3 + 1216);
        if (v4 != 4) {
            if (v4 == 3) break;
            sub_143c5b210(a1); return;
        }
        v3 = v3 + 80;
        if (v2 == v3) {
            sub_143c5b430(a1);
            sub_143c5a4a0(a1);
            sub_143c5a570(a1);
            a1->f0xb38_32 = 3;
            break;
        }
    }
    return;
}

void sub_143c5b570(void *a1, void *a2, void *a3, float a4)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;
    float v6;

    v2 = *(uint128_t *)a2;
    v1 = *(uint128_t *)a3;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v5) > -1.0f)) {
        v6 = 3.1415927f;
    } else if (!(1.0f > as_f32((uint32_t)v5))) {
        v6 = 0.0f;
    } else {
        v6 = as_f32((uint32_t)as_u128(acosf(v5)));
    }
    if (a4 >= v6) {
        *(uint128_t *)a1 = *(uint128_t *)a2;
    } else {
        v7 = (uint128_t)as_u32(a4);
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7)), v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
        *(uint128_t *)a1 = *(uint128_t *)a3;
        if (!(!(0.0f > as_f32((uint32_t)v_shuffle64x2(v9, v9, 1, 2))))) {
            v20 = (uint128_t)as_u32(a4 * 0.63661975f);
            v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
            v22 = (v21 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v13 = v_ftosi_rtz32x4(v_fadd32x4(v21, v22));
            v23 = v_sitof32x4(v13);
            v15 = v_fmuladd32x4(v23, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v23, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v8));
            v16 = u128(0x100000001, 0x100000001);
            v17 = v_sub32x4(v13, v_eq32x4(v22, v22));
            v18 = u128(0x8000000080000000, 0x8000000080000000);
            v19 = *(uint128_t *)a1;
        } else {
            v10 = (uint128_t)as_u32(a4 * -0.63661975f);
            v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            v12 = (v11 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v13 = v_ftosi_rtz32x4(v_fadd32x4(v11, v12));
            v14 = v_sitof32x4(v13);
            v15 = v_fmuladd32x4(v14, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v14), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v8)));
            v16 = u128(0x100000001, 0x100000001);
            v17 = v_sub32x4(v13, v_eq32x4(v12, v12));
            v18 = u128(0x8000000080000000, 0x8000000080000000);
            v19 = *(uint128_t *)a1;
        }
        v24 = v_fmul32x4(v15, v15);
        v25 = v_fmuladd32x4(v_fmul32x4(v24, v15), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v15);
        v26 = v13 & v16;
        v27 = v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v28 = v_select32x4(v_eq32x4(v26, 0), v25, v27);
        v29 = v_select32x4(v_sub32x4(0, v26), v25, v27);
        v30 = v_fmul32x4(v_select32x4(v_eq32x4(v17 & u128(0x200000002, 0x200000002), 0), v29, v29 ^ v18), v19);
        v31 = v_fmul32x4(v_select32x4(v_eq32x4(v13 & u128(0x200000002, 0x200000002), 0), v28, v28 ^ v18), v19);
        v32 = v_shuffle32x4(v30, v30, 1, 0, 7, 7);
        v33 = v_fadd32x4(v31, v32);
        *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v32, v31), v33, 0, 4, 1, 5), v_shuffle32x4(v19, v33, 2, 1, 5, 7), 2, 1, 4, 6);
    }
    return;
}

void sub_143c5b820(uint32_t a1, void *a2, void *a3)
{
    struct s_143c5b820_32 *v1;
    float v2;
    struct s_143c5b820_33 *v3;
    uint32_t v4;
    uint128_t v5, v6, v7, v8;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_143c5b820_32 *)sub_144d9f7c0(a1);
    v2 = v1->f0x14a0_f32;
    if (a3 != NULL) {
        *(float_u *)a3 = v2 * 0.2f;
    }
    v3 = (struct s_143c5b820_33 *)sub_144e2c880(v1);
    local_78 = *(uint128_t *)v3;
    v4 = v3->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v4, 1,   &v5);
    v6 = cosf(v5);
    v7 = as_u128(sinf(v5)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v8 = *(uint128_t *)((void *)v1 + 0x2910);
    local_68 = v_shuffle32x4(v_shuffle32x4(v7, v6, 0, 4, -1, -1), v7, 0, 1, -1, 4);
    local_58 = v8;
    sub_143c5b570(a2, &local_68, &local_58, f32_fma(f32_min_x86(1.0f, v2 * 0.33333334f), -3.0915928f, 3.1415927f));
    return;
}

int32_t sub_143c5b920(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v12, v23;
    uint64_t v2, v14, v15, v16, v17, v19, v24, v26, v27, v30, v32;
    v256_t v3, v4, v5, v6, v7, v8;
    uint128_t v9, v10, v31;
    void *v11, *v13, *v21, *v25, *v29;
    uint16_t v18;
    struct s_143c5b920_36 *v20, *v22;
    struct s_143c5b920_35 *v28;
    uint64_t local_e00;
    uint128_t local_df8;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint8_t local_dc8[40];
    uint8_t local_da0[8];
    uint8_t local_d98[1216];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    local_e00 = a4;
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_1451ae520(local_dc8);
    if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
        memcpy(local_8d8, local_dc8, 1264);
    } else {
        v1 = *(uint32_u *)&local_dc8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_dc8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8d8[32] = v1;
            }
            memcpy(local_8b0, local_da0, v2);
            *(uint32_u *)&local_8d8[36] = v1;
        }
        v3 = *(v256_u *)&local_d98[1016];
        v4 = *(v256_u *)&local_d98[1093];
        v5 = *(v256_u *)&local_d98[1080];
        *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_d98[1048];
        v6 = *(v256_u *)&local_d98[1136];
        *(v256_u *)&local_8b0[1101] = v4;
        *(v256_u *)&local_8b0[1088] = v5;
        *(v256_u *)&local_8b0[1024] = v3;
        v7 = *(v256_u *)&local_d98[1168];
        *(v256_u *)local_438 = v6;
        v8 = *(v256_u *)&local_d98[1184];
        *(v256_u *)&local_438[32] = v7;
        *(v256_u *)&local_438[48] = v8;
    }
    *(ptr_u *)local_dc8 = local_d98;
    *(uint128_u *)&local_dc8[8] = 0;
    *(uint64_u *)&local_dc8[24] = 0x4ffffffff;
    *(uint32_u *)&local_dc8[32] = 0;
    *(uint8_t *)&local_dc8[36] = 0;
    *(ptr_u *)local_8d8 = local_438;
    *(v256_u *)&local_d98[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_d98 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d98[32] = 0xffffffff00000000;
    *(uint16_u *)&local_d98[40] = 0xffff;
    *(v256_u *)&local_d98[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d98[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d98[96] = 0xffffffff00000000;
    *(uint16_u *)&local_d98[104] = 0xffff;
    *(v256_u *)&local_d98[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d98[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d98[160] = 0xffffffff00000000;
    *(uint16_u *)&local_d98[168] = 0xffff;
    *(v256_u *)&local_d98[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d98[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d98[224] = 0xffffffff00000000;
    *(uint16_u *)&local_d98[232] = 0xffff;
    v10 = *(uint128_t *)a3;
    v9 = *(uint128_t *)a2;
    v11 = (void *)sub_144febb80(local_8d8);
    local_df8 = v10;
    local_de8 = v9;
    sub_1451ae4b0(v11, &local_de8, &local_df8);
    *(uint64_u *)&local_8b0[1096] = 0x80040002044;
    *(uint64_u *)&local_8b0[1112] = 0x24800c1e00;
    sub_140acd4e0(local_8d8, *(uint64_u *)(*(uint64_u *)a1 + 56));
    sub_144f64030(local_8d8, *(uint64_u *)a1, 0);
    *(ptr_u *)&local_438[376] = local_dc8;
    v12 = *(uint32_u *)&local_dc8[32];
    if (__builtin_expect(!!(v12 == 3), 0)) {
        sub_144e71130(*(uint32_u *)&local_dc8[24]);
        *(uint16_u *)&local_dc8[30] = 0;
        *(uint32_u *)&local_dc8[32] = 0;
        v13 = *(ptr_u *)local_dc8;
        if (v13 == NULL) goto L_b34;
        memset(v13, 0, (uint32_t)*(uint16_u *)&local_dc8[28] << 6);
        if (*(uint16_u *)&local_dc8[28] != 0) {
            v14 = 0;
            v15 = 42;
            do {
                v14 = v14 + 1;
                v16 = *(uint64_u *)local_dc8 + v15;
                *(uint64_u *)(v16 - 10) = 0xffffffff00000000;
                *(uint8_t *)v16 = 0;
                *(uint16_u *)(v16 - 2) = 0xffff;
                v15 = v15 + 64;
            } while (v14 < *(uint16_u *)&local_dc8[28]);
        }
    }
    v17 = *(uint64_u *)local_dc8;
    if (__builtin_expect(!!(v17 == 0), 0)) {
    L_b34:
        sub_144ec6720();
        v18 = *(uint16_u *)&local_dc8[28];
        v19 = (uint32_t)v18 << 6;
        v20 = (struct s_143c5b920_36 *)sub_144f97130(v19);
        if (__builtin_expect(!!(v18 != 0 && v20 != NULL), 1)) {
            v21 = (void *)v20 + v19;
            v22 = v20;
            do {
                *(v256_u *)((void *)v22 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v22 = v256(0, 0, 0, 0);
                v22->f0x20_64 = 0xffffffff00000000;
                v22->f0x28_16 = 0xffff;
                v22 = (void *)v22 + 64;
            } while (v22 != v21);
        }
        *(ptr_u *)local_dc8 = v20;
        sub_144ec6670();
        *(uint8_t *)&local_dc8[36] = 1;
        v17 = *(uint64_u *)local_dc8;
    }
    sub_144f65500(*(uint64_u *)local_8d8, v17, *(uint16_u *)&local_dc8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = local_dc8;
    if ((uint8_t)sub_1400d0610(local_8d8, 0) == 0) {
        v23 = 0;
    } else if (*(uint16_u *)&local_dc8[30] == 0) {
        v23 = 0;
    } else {
        v24 = a6;
        v25 = (void *)a5;
        v26 = 32;
        v27 = 0;
        for (;;) {
            v28 = (struct s_143c5b920_35 *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_dc8 + v26));
            if (v28 == NULL || v28->f0x30_8 != 3) break;
            v27 = v27 + 1;
            if (__builtin_expect(!!(v27 >= *(uint16_u *)&local_dc8[30]), 0)) {
                v23 = 0;
                goto L_b25;
            }
            v26 = v26 + 64;
        }
        v29 = (void *)local_e00;
        if (__builtin_expect(!!(v29 != NULL), 0)) {
            *(uint128_t *)v29 = *(uint128_t *)(*(uint64_u *)local_dc8 + (v27 << 6));
        }
        if (__builtin_expect(!!(v24 != 0), 0)) {
            *(uint8_t *)v24 = (*(uint32_u *)(*(uint64_u *)local_dc8 + (v27 << 6) + 12) & 0x200020) != 0;
        }
        v23 = (v24 & 0xffffffffffffff00) | 1;
        if (v25 != NULL) {
            v30 = *(uint64_u *)local_dc8 + (v27 << 6);
            if (0.05f >= *(float_u *)(v30 + 24)) {
                sub_144f7ac60(&local_dd8);
                v31 = local_dd8;
            } else {
                v31 = *(uint128_t *)(v30 + 16);
            }
            *(uint128_t *)v25 = v31;
        }
    }
L_b25:
    sub_144e510e0(local_dc8);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v32 = *(uint64_u *)&local_438[392];
    if ((uint64_t)local_2a8 != v32 && v32 != 0) {
        sub_144d9c130(v32);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(local_8d8);
    return v23;
}

struct s_143c5be40_16 *sub_143c5be40(void *a1)
{
    struct s_143c5be40_32 *v1;
    struct s_143c5be40_16 *v2;

    v1 = *(ptr_u *)a1;
    v2 = (struct s_143c5be40_16 *)sub_144e63d10(*(uint32_u *)(v1->f0x0_64 + 156));
    if (v2 != NULL) {
        v2->f0x238_32 = (v2->f0x238_32 & 0xfff7ffff) | (-((uint32_t)v1->f0xbb0_8 & 1) & 0x80000);
    }
    return v2;
}

int32_t sub_143c5be90(void *a1, void *a2, void *a3, void *a4)
{
    bool v1;
    uint32_t v2, v15, v16, v26, v31;
    uint64_t v3, v14, v17, v18, v19, v21, v23, v25, v28, v29, v30, v32, v33, v35, v36;
    v256_t v4, v5, v6, v7, v8, v9;
    uint128_t v10, v11;
    struct s_143c5be90_33 *v12;
    struct s_143c5be90_34 *v13;
    uint16_t v20;
    void *v22, *v24, *v27;
    struct s_143c5be90_38 *v34;
    uint8_t local_df8[16];
    uint8_t local_de8[40];
    uint8_t local_dc0[8];
    uint8_t local_db8[1248];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = a4 == NULL;
    if (!v1) {
        *(uint8_t *)a4 = 0;
    }
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_144f63ee0(local_de8);
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8d8, local_de8, 1296);
    } else {
        v2 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v2 != 0) {
            v3 = (uint64_t)v2 << 2;
            if (v2 >= 257) {
                *(uint32_u *)&local_8d8[32] = v2;
            }
            memcpy(local_8b0, local_dc0, v3);
            *(uint32_u *)&local_8d8[36] = v2;
        }
        v4 = *(v256_u *)&local_db8[1048];
        v5 = *(v256_u *)&local_db8[1080];
        v6 = *(v256_u *)&local_db8[1016];
        *(v256_u *)&local_8b0[1101] = *(v256_u *)&local_db8[1093];
        *(v256_u *)&local_8b0[1088] = v5;
        *(v256_u *)&local_8b0[1056] = v4;
        v7 = *(v256_u *)&local_db8[1136];
        v8 = *(v256_u *)&local_db8[1168];
        *(v256_u *)&local_8b0[1024] = v6;
        *(v256_u *)local_438 = v7;
        *(v256_u *)&local_438[32] = v8;
        v9 = *(v256_u *)&local_db8[1216];
        *(v256_u *)&local_438[64] = *(v256_u *)&local_db8[1200];
        *(v256_u *)&local_438[80] = v9;
    }
    *(ptr_u *)local_8d8 = local_438;
    v10 = *(uint128_t *)a3;
    v11 = *(uint128_t *)a2;
    v12 = (struct s_143c5be90_33 *)sub_144febb80(local_8d8);
    *(uint128_t *)local_de8 = v11;
    *(uint128_t *)&local_de8[16] = v10;
    *(uint64_u *)local_df8 = 0x3f0000003f000000;
    *(uint64_u *)&local_df8[8] = 0x3f0000003f000000;
    sub_1453159b0(v12, local_de8, local_df8);
    v12->f0x60_8 = 0;
    v13 = *(ptr_u *)a1;
    v14 = (uint8_t)sub_144ed25d0(v13->f0x9c_32);
    *(ptr_u *)local_df8 = v13;
    *(uint64_u *)&local_8b0[1096] = (v14 << 34) | 0x80046002884;
    *(uint64_u *)&local_8b0[1112] = 0x80040000;
    v15 = v13->f0x9c_32;
    if ((uint8_t)sub_144ed25d0(v15) == 0) {
        v16 = 1;
    } else {
        v17 = sub_144eb3780(v15);
        if (v17 == 0) {
            v16 = 1;
        } else {
            v18 = sub_144eb37f0(v17 + 64);
            if (v18 == 0) {
                v16 = 1;
            } else {
                *(uint64_u *)&local_df8[8] = v18;
                v16 = 2;
            }
        }
    }
    sub_1451ae770(local_8d8, local_df8, v16, 0);
    *(ptr_u *)&local_438[376] = local_de8;
    *(ptr_u *)local_de8 = local_db8;
    *(uint128_u *)&local_de8[8] = 0;
    *(uint64_u *)&local_de8[24] = 0x4ffffffff;
    *(uint32_u *)&local_de8[32] = 0;
    *(uint8_t *)&local_de8[36] = 0;
    *(v256_u *)&local_db8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_db8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_db8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_db8[40] = 0xffff;
    *(v256_u *)&local_db8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_db8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_db8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_db8[104] = 0xffff;
    *(v256_u *)&local_db8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_db8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_db8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_db8[168] = 0xffff;
    *(v256_u *)&local_db8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_db8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_db8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_db8[232] = 0xffff;
    sub_144f65500(*(uint64_u *)local_8d8, local_db8, 4, 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = local_de8;
    v19 = ((int32_t (*)(FD_ANYARGS))sub_1400d0610)(local_8d8, 0, 4);
    v20 = *(uint16_u *)&local_de8[30];
    if (((v20 != 0) & (uint8_t)v19) != 1) {
        v21 = 0;
    } else if (v1) {
        v22 = *(ptr_u *)local_de8;
        v23 = (uint32_t)v20 << 6;
        v24 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v25 = 0;
        do {
            v26 = *(uint32_u *)(v22 + v25 + 32);
            v27 = v24 + ((uint32_t)(uint16_t)v26 << 4);
            if (*(uint16_u *)(v27 + 8) != (uint16_t)(v26 >> 16)) goto continue_b28;
            if (__builtin_expect(!!(*(uint64_u *)v27 != 0), 1)) {
                v28 = 0;
                v21 = (v28 & 0xffffffffffffff00) | 1;
                goto L_b32;
            }
        continue_b28:
            v25 = v25 + 64;
        } while (v23 != v25);
        v21 = 0;
    } else {
        v29 = 0;
        v21 = 0;
        v30 = 0;
        do {
            v31 = *(uint32_u *)(*(uint64_u *)local_de8 + v29 + 32);
            v32 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v31 << 4);
            if (*(uint16_u *)(v32 + 8) != (uint16_t)(v31 >> 16) || *(uint64_u *)v32 == 0) goto continue_b23;
            v33 = sub_14540d1f0(v31);
            v21 = (v21 & 0xffffffffffffff00) | 1;
            if (v33 == 0) goto continue_b23;
            if (!(((uint32_t)28 >> (*(uint32_u *)(sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_de8 + v29 + 32)) + 48) & 0x1f)) & 1)) {
                v34 = *(ptr_u *)&g_14a9b33c0;
                v35 = *(uint16_u *)(*(uint64_u *)local_de8 + v29 + 28);
                if (v34->f0x188_64 != v35 && v34->f0x190_64 != v35 && v34->f0x198_64 != v35) goto continue_b23;
            }
            *(uint8_t *)a4 = 1;
            v21 = (v21 & 0xffffffffffffff00) | 1;
            goto L_b32;
        continue_b23:
            v30 = v30 + 1;
            v29 = v29 + 64;
        } while (v30 < *(uint16_u *)&local_de8[30]);
    }
L_b32:
    sub_144e510e0(local_de8);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v36 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v36 && v36 != 0), 0)) {
        sub_144d9c130(v36);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(local_8d8);
    return (v21 & 0xffffffffffffff00) | ((uint8_t)v21 & 1);
}

uint64_t sub_143c5c390(struct s_143c5c390_0 *a1, int8_t a2, void *a3, void *a4)
{
    uint128_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint32_t v2;
    uint8_t v3;
    uint64_t v4;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a4;
    if (a2 >= 0) {
        v2 = movemask32x4(v_fcmp_oeq32x4(v1, 0));
        v3 = ~(uint8_t)v2;
        if ((v3 & 7) != 0) {
            v4 = ((uint64_t)v2 & 0xffffffffffffff00) | v3;
            goto L_b4;
        }
    }
    v4 = sub_144d9f7c0(a1->f0x9c_32);
    if (v4 != 0) {
        v4 = sub_144fc5f60(v4 + 7536, &local_38);
        v1 = local_38;
    }
L_b4:
    sub_144f7ac60(&local_48);
    v5 = local_48;
    v6 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v7 = v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7));
    v8 = v_fmuladd32x4(v7, v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7), v6));
    v9 = v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v6));
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    *(uint128_t *)a3 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
    return v4;
}

uint64_t sub_143c5c490(struct s_143c5c490_0 *a1, void *a2)
{
    uint64_t rax;
    uint64_t v1, v6;
    uint128_t v2, v3, v4, v5;
    uint8_t v7;
    uint8_t local_39;
    uint128_t local_38;
    uint128_t local_28;

    if ((int8_t)a1->f0xbb0_8 < 0) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = *(uint128_t *)(a1->f0x0_64 + 112);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v4 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)((void *)a1 + 2912), v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2));
        v5 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), *(uint128_u *)((void *)a1 + 2880), v4);
        local_39 = 0;
        local_38 = v4;
        local_28 = v5;
        v6 = sub_143c5be90(a1, &local_38, &local_28, &local_39);
        v7 = local_39;
        if (a2 != NULL) {
            *(uint8_t *)a2 = v7;
        }
        if (__builtin_expect(!!(((~(uint8_t)v6 | v7) & 1) == 0), 1)) {
            if (a1->f0xb68_f32 > 0.6f) {
                v6 = 0;
            }
        } else {
            v6 = (v6 & 0xffffffffffffff00) | ((uint8_t)v6 | v7);
        }
        v1 = (v6 & 0xffffffffffffff00) | ((uint8_t)v6 ^ 1);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int32_t sub_143c5c550(struct s_143c5c550_0 *a1)
{
    uint128_t v1, v2, v3, v4, v6, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    int32_t v5;
    uint32_t v7, v8, v9;
    struct s_143c5c550_32 *v36;
    uint8_t v37;
    uint8_t local_169;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = *(uint128_t *)(a1->f0x0_64 + 112);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    sub_144f7ac60(&local_168);
    v3 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), local_168, v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1));
    sub_144f7ac60(&local_168);
    v4 = v_fmuladd32x4(local_168, u128(0xc0a00000c0a00000, 0xc0a00000c0a00000), v3);
    sub_144f7ac60(&local_168);
    local_f8 = v4;
    local_108 = v3;
    if (!((uint8_t)sub_143c5b920(a1, &local_108, &local_f8, 0, &local_148, &local_169) == 0)) {
        v5 = local_169;
        local_168 = local_148;
        if ((uint8_t)sub_143c5c9c0(*(uint32_u *)(a1->f0x0_64 + 156)) != 0) {
            v6 = local_168;
            v7 = ((uint64_t)&local_168 & 0xffffffffffffff00) | 1;
            goto L_b12;
        }
    } else {
        v5 = 0;
    }
    v8 = 0xbf490fdb;
    v6 = local_168;
    v9 = 3;
    do {
        v10 = v8;
        v11 = (uint128_t)as_u32(as_f32(v8) * 0.63661975f);
        v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        v13 = v_ftosi_rtz32x4(v_fadd32x4(v12, (v12 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v14 = v_sitof32x4(v13);
        v15 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v14, v_fmuladd32x4(v14, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v10, v10, 0, 0, 0, 0)));
        v16 = v_fmul32x4(v15, v15);
        v17 = v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v18 = v_fmuladd32x4(v_fmul32x4(v16, v15), v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v15);
        v19 = v13 & u128(0x100000001, 0x100000001);
        v20 = v_select32x4(v_eq32x4(v19, 0), v18, v17);
        v21 = v_select32x4(v_sub32x4(0, v19), v18, v17);
        v22 = *(uint128_t *)((void *)a1 + 2880);
        v23 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v13, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000)), v22);
        v24 = v_fmul32x4(v_select32x4(v_eq32x4(v13 & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000)), v22);
        v25 = v_shuffle32x4(v23, v23, 1, 0, 7, 7);
        v26 = v_fadd32x4(v24, v25);
        v27 = *(uint128_t *)(a1->f0x0_64 + 112);
        v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        sub_144f7ac60(&local_158);
        v29 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v25, v24), v26, 0, 4, 1, 5), v_shuffle32x4(v22, v26, 2, 1, 5, 7), 2, 1, 4, 6), local_158), v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v27));
        sub_144f7ac60(&local_158);
        v30 = local_158;
        local_138 = v29;
        local_128 = v_fmuladd32x4(v30, u128(0xc0a00000c0a00000, 0xc0a00000c0a00000), v29);
        if ((uint8_t)sub_143c5b920(a1, &local_138, &local_128, 0, &local_148, &local_169) == 0) goto continue_b10;
        v31 = v_fadd32x4(v6, local_148);
        if (v9 == 3) {
            v6 = v31;
        }
        if ((int8_t)a1->f0xbb0_8 <= -1) {
            v31 = v6;
        }
        v6 = v31;
        v5 = v5 + (uint32_t)local_169;
    continue_b10:
        v8 = as_u32(as_f32(v8) + 0.7853982f);
        v9 = v9 - 1;
    } while (v9 != 0);
    v7 = ((uint64_t)&local_158 & 0xffffffffffffff00) | (uint8_t)(v5 > 1);
L_b12:
    v32 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v34) > 0.0f)), 0)) {
        v7 = 0;
    } else {
        v35 = rsqrtps(v34);
        v36 = (struct s_143c5c550_32 *)a1->f0x0_64;
        v37 = a1->f0xbb0_8;
        local_118 = v_fcmp_olt32x4(0, v34) & v_fmul32x4(v6, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35));
        sub_143c5c390(v36, v37, &local_158, &local_118);
        *(uint128_t *)((void *)a1 + 2880) = local_158;
    }
    return v7;
}

int32_t sub_143c5c9c0(uint32_t a1)
{
    struct s_143c5c9c0_32 *v1;
    float v2;
    uint64_t v3;

    v1 = (struct s_143c5c9c0_32 *)sub_144e63d10(a1);
    v2 = v1->f0x648_f32;
    if (v2 != -1000000.0f) {
        v3 = v1->f0x680_64;
        if ((~v3 & 0x2002000000) == 0) {
            return (uint32_t)(v3 >> 48) & 1;
        }
    }
    return 0;
}

void sub_143c5ca10(struct s_143c5ca10_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v9, v13, v14, v15, v16, v17, v18, v19, v20, v23, v24, v25, v26;
    uint8_t v2, v10;
    bool v3, v11;
    float v4, v12, v21, v22;
    int32_t v5, v8;
    void *v6;
    int64_t v7;
    uint128_t local_f8;

    *(uint32_u *)a2 = 0;
    *(uint128_t *)a3 = 0;
    if ((int32_t)a1->f0xab0_32 < 1) {
        v1 = 0;
    } else {
        v2 = a1->f0xbb0_8;
        v3 = (v2 & 0x40) == 0;
        if ((v2 & 0x20) == 0) {
            v4 = *(float_u *)(g_146178368 + ((uint64_t)v3 << 2));
        } else {
            v4 = 0.2f;
        }
        if (__builtin_expect(!!(v4 >= a1->f0x888_f32 || (a1->f0x890_8 & 1) != 0), 1)) {
            v1 = *(uint128_t *)((void *)a1 + 2176);
            *(uint128_t *)a3 = v1;
            v5 = a1->f0xab0_32;
            if (v5 >= 2) {
                v6 = (void *)a1 + 2240;
                v7 = 1;
                v8 = v5;
                do {
                    v9 = v_fsub32x4(*(uint128_t *)(v6 - 32), *(uint128_u *)(v6 - 80));
                    sub_144f7ac60(&local_f8);
                    v10 = a1->f0xbb0_8;
                    v11 = (v10 & 0x40) == 0;
                    if ((v10 & 0x20) == 0) {
                        v12 = *(float_u *)(g_146178368 + ((uint64_t)v11 << 2));
                    } else {
                        v12 = 0.2f;
                    }
                    v13 = v_fmul32x4(v9, v9);
                    v14 = v_shuffle32x4(v13, 0, 0, 1, 2, 7);
                    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                    v17 = rsqrtps(v16);
                    v18 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v16), v_fmul32x4(v9, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17)), 0x3f80000000000000);
                    v19 = local_f8;
                    v20 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7)), v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_shuffle32x4(v19, v19, 2, 0, 5, 7))), v_shuffle32x4(v18, v18, 1, 0, 6, 7));
                    if (!(v12 >= as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))) && (*(uint8_t *)v6 & 1) == 0) break;
                    v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
                    v22 = as_f32(rsqrtss(as_u32(v21)));
                    *(float_u *)a2 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v21) & as_u32(f32_fma(f32_fma(-0.5f, v22 * v22 * v21, 0.5f), v22, v22) * v21)) + *(float_u *)a2;
                    if ((int8_t)a1->f0xbb0_8 >= 0) {
                        *(uint128_t *)a3 = v_fadd32x4(*(uint128_t *)a3, *(uint128_u *)(v6 - 16));
                        v8 = a1->f0xab0_32;
                    }
                    v7 = v7 + 1;
                    v6 = v6 + 48;
                } while (v7 < v8);
                v1 = *(uint128_t *)a3;
            }
        } else {
            v1 = 0;
        }
    }
    v23 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    if (as_f32((uint32_t)v25) > 0.0f) {
        v26 = rsqrtps(v25);
        *(uint128_t *)a3 = v_fcmp_olt32x4(0, v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v1);
    }
    return;
}

void sub_143c5cd10(struct s_143c5cd10_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v7, v8, v9, v12, v13, v14, v15;
    float v3, v5, v10, v11;
    void *v4;
    int64_t v6;

    *(uint32_u *)a2 = 0x42c80000;
    *(uint128_t *)a3 = 0;
    if ((int32_t)a1->f0xab0_32 < 1) {
        v1 = 0;
    } else {
        if ((a1->f0x890_8 & 1) != 0) {
            v2 = v_fmul32x4((uint128_t)a1->f0xad0_64, (uint128_t)a1->f0x880_64);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))) > 0.0f) {
                v3 = 0.0f;
                v1 = *(uint128_t *)a3;
                *(float_u *)a2 = v3;
                goto L_b9;
            }
        }
        v1 = *(uint128_t *)&a1->f0x880_64;
        *(uint128_t *)a3 = v1;
        if ((int32_t)a1->f0xab0_32 >= 2) {
            v4 = (void *)a1 + 2240;
            v5 = 0.0f;
            v6 = 1;
            do {
                if ((*(uint8_t *)v4 & 1) != 0 && (v7 = v_fmul32x4((uint128_t)a1->f0xad0_64, (uint128_t)*(uint64_u *)(v4 - 16)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 0.0f)) {
                    *(float_u *)a2 = v5;
                    v1 = *(uint128_t *)a3;
                    break;
                }
                v1 = v_fadd32x4(v1, *(uint128_u *)(v4 - 16));
                v6 = v6 + 1;
                v8 = v_fsub32x4(*(uint128_t *)(v4 - 32), *(uint128_u *)(v4 - 80));
                *(uint128_t *)a3 = v1;
                v9 = v_fmul32x4(v8, v8);
                v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
                v11 = as_f32(rsqrtss(as_u32(v10)));
                v4 = v4 + 48;
                v5 = as_f32(as_u32(f32_fma(f32_fma(-0.5f, v11 * v11 * v10, 0.5f), v11, v11) * v10) & (uint32_t)-(int32_t)(1.1754944e-38f <= v10)) + v5;
            } while (v6 < (int32_t)a1->f0xab0_32);
        }
    }
L_b9:
    v12 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if (as_f32((uint32_t)v14) > 0.0f) {
        v15 = rsqrtps(v14);
        *(uint128_t *)a3 = v_fcmp_olt32x4(0, v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v1);
    }
    return;
}

int8_t sub_143c5ceb0(struct s_143c5ceb0_0 *a1)
{
    int32_t v1;
    void *v2, *v3;
    uint64_t v4, v5;

    v1 = a1->f0xab0_32;
    if (__builtin_expect(!!(v1 < 1), 1)) {
        return 0;
    }
    if (v1 == 1) {
        return 0;
    }
    if ((a1->f0x890_8 & 1) == 0) {
        return 0;
    }
    v2 = (void *)a1 + 2168;
    v3 = (void *)a1 + 2240;
    v4 = 0x100000000;
    v5 = (int64_t)v1 - 1;
    while ((*(uint8_t *)v3 & 1) != 0) {
        if (*(float_u *)(v3 - 24) > *(float_u *)(v2 + (uint64_t)(uint32_t)v4 * 48)) {
            return 1;
        }
        if (v5 == 1) break;
        v3 = v3 + 48;
        v4 = v4 + 1;
        v5 = v5 - 1;
    }
    return 0;
}

int32_t sub_143c5cf20(struct s_143c5cf20_0 *a1)
{
    struct s_143c5cf20_32 *v1, *v5;
    struct s_143c5cf20_33 *v2;
    uint8_t v3;
    float v4, v11, v28, v29, v33, v34, v35, v36, v37, v38, v39, v42;
    void *v6;
    uint32_t v7, v25, v26, v43;
    struct s_143c5cf20_34 *v8;
    uint8_t v9, v10, v13, v27, v30, v40;
    uint128_t v12, v14, v17, v18, v19, v20, v21, v22, v23, v32;
    uint64_t v15;
    struct s_143c5cf20_35 *v16;
    bool v24, v41;
    struct s_144e2d5a0_0 *v31;
    uint32_t local_dc;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_143c5cf20_32 *)a1->f0x0_64;
    v2 = (struct s_143c5cf20_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = a1->f0xbb0_8;
    if (__builtin_expect(!!(((v3 > -1) & ((a1->f0xb70_8 & 8) == 0)) != 1), 0)) {
        return 2;
    }
    sub_143c5ca10(a1, &local_dc, &local_c8);
    local_98 = local_c8;
    sub_143c5c390(v1, (uint8_t)v3, local_d8, &local_98);
    v4 = *(float_u *)&local_d8[8];
    if (v4 >= 0.0f) {
        return 0;
    }
    v5 = (struct s_143c5cf20_32 *)a1->f0x0_64;
    v6 = (void *)a1 + 2880;
    v7 = v5->f0x9c_32;
    v8 = (struct s_143c5cf20_34 *)sub_144e63d10(v7);
    if (v8 == NULL) {
        v9 = 0;
        v10 = 0;
    } else {
        v11 = v8->f0x648_f32;
        if (v11 != -1000000.0f) {
            if ((uint8_t)sub_140ddc570(v7) != 0) {
                a1->f0xb70_8 = a1->f0xb70_8 | 8;
                v12 = *(uint128_t *)((void *)a1 + 2912);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v12, 0)) & 7) != 0) {
                    v13 = a1->f0xbb0_8;
                    local_a8 = v12;
                    sub_143c5c390(v5, v13, &local_b8, &local_a8);
                    v14 = local_b8;
                    *(uint128_t *)v6 = v14;
                    return 2;
                }
                v14 = *(uint128_t *)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_d8)) & 7) == 0 ? (uint64_t)a1 + 2896 : (uint64_t)local_d8);
                *(uint128_t *)v6 = v14;
                return 2;
            }
            v15 = v8->f0x680_64;
            v9 = (v15 & 0x20002000000000) != 0;
            v10 = (uint32_t)(v15 >> 53) & 1;
        } else {
            v9 = 0;
            v10 = 0;
        }
    }
    v16 = (struct s_143c5cf20_35 *)sub_14026a8d0(v5, 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    if (v16 != NULL && (uint8_t)(v16->f0xfa_8 - 9) <= 2) {
        v17 = *(uint128_t *)((void *)v16 + 96);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
        if (__builtin_expect(!!(as_f32((uint32_t)v_shuffle64x2(v22, v22, 1, 2)) > 0.87f), 0)) {
            return 0;
        }
    }
    if (!(v4 > -1.0f)) {
        v23 = 0x40490fdb;
    } else if (!(1.0f > v4)) {
        v23 = 0;
    } else {
        v23 = acosf(v4);
    }
    v24 = v9 != 0;
    if (v24) {
        v25 = 0x430c0000;
    } else {
        v25 = 0x42fa0000;
    }
    if (__builtin_expect(!!(v24), 1)) {
        v26 = 0x430c0000;
    } else {
        v26 = 0x43020000;
    }
    v27 = (uint8_t)sub_144ed25d0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v27 != 0) {
        v28 = 5.0f;
    } else {
        v28 = 0.0f;
    }
    v29 = as_f32((uint32_t)v23) * 57.295776f;
    v30 = a1->f0xb70_8;
    if ((v30 & 2) != 0) {
        if (v27 == 0) {
            v31 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v2);
            v32 = sub_144e2d5a0(v31, v2->f0x8_64 & 0xfffffffffffffff0, &local_b8, 0, 0);
            v29 = f32_fma(f32_min_x86(1.0f, f32_max_x86(v2->f0x14a0_f32, as_f32((uint32_t)v32)) * 0.5f), 5.0f, v29);
            v33 = f32_fma(f32_min_x86(1.0f, v29 * 0.006666667f), -1.5f, 2.0f);
        } else {
            v33 = 2.0f;
        }
        if (!(as_f32(local_dc) > v33)) {
            return 0;
        }
        if (v10 == 0) {
            v34 = as_f32(v26);
        } else {
            v34 = 108.5f;
        }
        if (!(v29 > v28 + v34)) {
            return 0;
        }
        *(uint128_t *)((void *)a1 + 2912) = local_c8;
        v14 = *(uint128_t *)local_d8;
        *(uint128_t *)v6 = v14;
        return 2;
    }
    if (v27 == 0) {
        v35 = f32_min_x86(1.0f, as_f32((uint32_t)v23) * 0.38197187f);
        if (v24) {
            v36 = 0.25f;
        } else {
            v36 = -0.39999998f;
        }
        v37 = f32_fma(v35, v36, 1.0f);
    } else {
        v37 = 1.0f;
    }
    v38 = as_f32(local_dc);
    if (__builtin_expect(!!(v10 == 0), 0)) {
        v39 = as_f32(v25);
    } else {
        v39 = 108.5f;
    }
    if (!(v38 > v37) || !(v29 > v39)) {
        return 0;
    }
    if ((v30 & 1) != 0) {
        v40 = a1->f0xbb0_8;
        v41 = (v40 & 0x40) == 0;
        if ((v40 & 0x20) == 0) {
            v42 = *(float_u *)(g_146178368 + ((uint64_t)v41 << 2));
        } else {
            v42 = 0.2f;
        }
        if (!(v42 >= a1->f0xb68_f32)) {
            return 1;
        }
    }
    *(uint128_t *)((void *)a1 + 2912) = local_c8;
    *(uint128_t *)v6 = *(uint128_t *)local_d8;
    v43 = (uint32_t)((uint8_t)sub_143c5ceb0(a1) ^ 1) << 1;
    return v43;
}

void sub_143c5d3b0(struct s_143c5d3b0_0 *a1, void *a2)
{
    int8_t v1;
    uint8_t v2;
    uint128_t v3;
    struct s_143c5c390_0 *v4;
    float v5;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[12];

    *(uint8_t *)a2 = 0;
    v1 = a1->f0xbb0_8;
    v2 = v1 & 0xf7;
    a1->f0xbb0_8 = v2;
    if ((a1->f0xb70_8 & 4) != 0) {
        sub_143c5cd10(a1, &local_5c, &local_58);
        if (__builtin_expect(!!(!(a1->f0xb1c_f32 >= as_f32(local_5c))), 1)) {
            if (v1 > -1) {
                return;
            }
        }
        a1->f0xbb0_8 = v1 | 8;
    } else {
        sub_143c5ca10(a1, &local_5c, &local_58);
        v3 = local_58;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0 && a1->f0xab0_32 != 0) {
            local_58 = *(uint128_t *)((void *)a1 + 2176);
            v3 = local_58;
        }
        v4 = (struct s_143c5c390_0 *)a1->f0x0_64;
        local_48 = v3;
        sub_143c5c390(v4, v2, local_38, &local_48);
        v5 = *(float_u *)&local_38[8];
        if (v5 >= 0.0f) {
            return;
        }
        if (v5 > -1.0f) {
            if (!(1.0f > v5)) {
                return;
            }
            if (138.0f > as_f32((uint32_t)as_u128(acosf(v5))) * 57.295776f) {
                return;
            }
        }
        *(uint128_t *)((void *)a1 + 2912) = local_58;
        a1->f0xbb0_8 = a1->f0xbb0_8 | 8;
    }
    return;
}

int32_t sub_143c5d4f0(void *a1)
{
    uint64_t rsi;
    struct s_143c5d4f0_32 *v1;
    uint32_t v2, v4;
    struct s_143c5d4f0_33 *v3;
    uint128_t v5, v6, v7, v8, v9, v10;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x9c_32;
    v3 = (struct s_143c5d4f0_33 *)sub_144dd1230(v2);
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if (v3 == NULL) {
        return v4;
    }
    if ((v3->f0x10_8 & 1) == 0) {
        return v4;
    }
    if (0.25f >= as_f32((uint32_t)sub_140de03c0(v1))) {
        return v4;
    }
    v5 = *(uint128_t *)((void *)v3 + 176);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9);
    if (__builtin_expect(!!(!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)) & as_u32(as_f32((uint32_t)v10) * as_f32((uint32_t)v8))) > 1.0f)), 1)) {
        if ((uint8_t)sub_140ddc570(v2) == 0) {
            return 0;
        }
    }
    *(uint128_t *)(a1 + 2880) = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v8), v_fmul32x4(v10, v5), 0x3f800000);
    return v4;
}

void sub_143c5d610(struct s_143c5d610_0 *a1)
{
    a1->f0xb24_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_143c5d620(struct s_143c5d620_0 *a1)
{
    uint128_t local_28;

    a1->f0xb28_32 = *(uint32_u *)&g_14abbef40;
    sub_141083330(&local_28, a1->f0x0_64, 1);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_28)) & 7) != 0) {
        a1->f0xb20_f32 = f32_fma((float)(int64_t)(uint64_t)(a1->f0xb28_32 - a1->f0xb24_32), 0.001f, a1->f0xb20_f32);
    }
    return;
}

void sub_143c5d690(struct s_143c5d690_0 *a1, void *a2, uint64_t a3)
{
    struct s_143c5d690_32 *v1, *v18;
    struct s_143c5d690_33 *v2;
    uint128_t v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v20, v21, v24, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37;
    uint32_t v5, v6;
    float v16, v17, v22;
    struct s_143c5d690_34 *v19;
    uint8_t v23;
    uint64_t v25, v38, v39;
    uint8_t local_728[16];
    uint128_t local_718;
    uint8_t local_708[16];
    uint128_t local_6f8;
    uint128_t local_6e8;
    uint128_t local_6d8;
    uint128_t local_6c8;
    uint8_t local_6b8[296];
    uint64_t local_588;

    if ((int8_t)a1->f0xbb0_8 < 0) {
        v1 = (struct s_143c5d690_32 *)a1->f0x0_64;
        v2 = (struct s_143c5d690_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 == NULL) {
            v3 = *(uint128_t *)a3;
        } else {
            sub_144fb81a0(sub_144edcb10(v2), local_728, 1);
            sub_144ee9d60(&local_588, v1);
            if (local_588 == 0) {
                v4 = 0;
                v5 = 0;
            } else {
                sub_140acc3f0(&local_588, local_6b8, 0);
                if (*(uint32_u *)&local_6b8[272] == 0 || *(uint32_u *)&local_6b8[276] == 0) {
                    v4 = 0;
                    v5 = 0;
                } else {
                    v6 = *(uint32_u *)&local_6b8[292];
                    local_6d8 = *(uint128_t *)&local_6b8[64];
                    sub_140aa8120(&local_6d8, v6, local_708);
                    v7 = *(uint128_t *)local_728;
                    v4 = *(uint128_t *)local_708;
                    v8 = v_shuffle32x4(v_fmul32x4(v4, v7), 0, 0, 1, 2, 7);
                    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                    v10 = v_fmuladd32x4(v_fneg32x4(v7), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v4);
                    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                    v14 = rsqrtps(v13);
                    v15 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10), v4);
                    v16 = as_f32((uint32_t)v_shuffle64x2(v15, v15, 1, 2)) + -1.0f;
                    if (v16 != 0.0f) {
                        v17 = as_f32(as_u32(v16) ^ 0x80000000);
                        v5 = (uint32_t)~(int32_t)-(int32_t)(v17 < v16) & as_u32(f32_min_x86(1.0f, v17) * 0.25f);
                    } else {
                        v5 = 0;
                    }
                }
                sub_1451f5440(local_6b8);
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v4)) & 7) != 0) {
                v18 = (struct s_143c5d690_32 *)a1->f0x0_64;
            } else {
                v19 = (struct s_143c5d690_34 *)sub_1412055f0(v2->f0x1d70_64, v2->f0x1d78_16);
                v18 = (struct s_143c5d690_32 *)a1->f0x0_64;
                if ((v19->f0x88_8 & 1) != 0) {
                    local_6e8 = *(uint128_t *)((void *)v18 + 112);
                    sub_144dc3790(&local_6e8, &local_718);
                    if (2.0f > v19->f0x78_f32) {
                        v20 = v_fsub32x4(*(uint128_t *)((void *)v19 + 16), local_718);
                        v21 = v_fmul32x4((uint128_t)*(uint64_u *)local_728, v20);
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > 0.0f) {
                            v22 = as_f32((uint32_t)v_shuffle64x2(v20, v20, 1, 2));
                            if (2.0f > f32_max_x86(as_f32(as_u32(v22) ^ 0x80000000), v22)) {
                                v4 = *(uint128_t *)((void *)v19 + 32);
                            }
                        }
                    }
                }
            }
            local_6f8 = 0;
            v23 = a1->f0xbb0_8;
            sub_143c5c390(v18, v23, local_6b8, &local_6f8);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v4)) & 7) != 0) {
                sub_144f7ac60(&local_6c8);
                v24 = local_6c8;
                v25 = (uint64_t)a1 + 2784;
                v26 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7), v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v_shuffle32x4(v4, v4, 1, 2, 4, 7))));
                v27 = v_shuffle32x4(v_fmul32x4(v26, *(uint128_u *)local_728), 0, 0, 1, 2, 7);
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = (uint32_t)v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) == 0.0f), 0, 32) & 0x3f800000);
                v31 = v_fmuladd32x4(v26, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v4, v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0)));
                *(uint128_t *)v25 = v31;
                v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v35 = rsqrtps(v34);
                v36 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v34), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31), *(uint128_t *)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v31)) & 7) != 0 ? v25 : a3));
                *(uint128_t *)v25 = v36;
                v37 = v_fmul32x4((uint128_t)*(uint64_u *)local_6b8, v36);
                if (!(-0.6f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))))) {
                    v3 = *(uint128_t *)v25;
                    *(uint128_t *)a2 = v3;
                    return;
                }
                v38 = sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156));
                if (v38 != 0) {
                    sub_144fc5f60(v38 + 7536, local_708);
                    if (0.99 > (double)*(float_u *)&local_708[8] || 2.0f > a1->f0xb14_f32) {
                        *(uint128_t *)v25 = *(uint128_u *)v25 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                }
            } else {
                v39 = (uint64_t)a1 + 2784;
                v25 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v39)) & 7) == 0 ? (uint64_t)local_6b8 : v39;
            }
            v3 = *(uint128_t *)v25;
        }
    } else {
        v3 = *(uint128_t *)a3;
    }
    *(uint128_t *)a2 = v3;
    return;
}

uint64_t sub_143c5db20(struct s_143c5db20_0 *a1)
{
    uint128_t v1, v2, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25;
    uint64_t v3, v4, v5, v6;
    void *v7;
    int32_t v24;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = *(uint32_u *)&g_14abbef4c;
    a1->f0xb10_64 = v_fadd32x4((uint128_t)a1->f0xb10_64, v_shuffle32x4(v1, v1, 0, 0, 0, 0));
    if ((uint8_t)sub_140fe3620(a1) == 0) {
        if (a1->f0xb38_32 == 0) {
            a1->f0xb70_8 = a1->f0xb70_8 & 0xfc;
            if ((uint8_t)sub_143c5c550(a1) == 0) {
                if ((a1->f0xb70_8 & 8) == 0 && !(1.0f > a1->f0xb14_f32) && (a1->f0xbb0_8 & 8) == 0) {
                    v2 = 0;
                    v3 = (uint64_t)local_48;
                    *(uint128_t *)v3 = v2;
                    v4 = 0;
                    v5 = 0;
                    v6 = sub_140fe3690(a1, v4, v3, v5);
                    return v6;
                }
            }
            a1->f0xb38_32 = 1;
        }
        v7 = (void *)a1 + 2880;
        local_58 = *(uint128_t *)v7;
        sub_143c5d690(a1, local_a8, &local_58);
        *(uint128_t *)v7 = *(uint128_t *)local_a8;
        v8 = *(uint128_t *)v7;
        if ((int8_t)a1->f0xbb0_8 < 0) {
            v9 = *(uint128_t *)((void *)a1 + 2768);
        } else {
            v10 = *(uint32_u *)&g_14abbef4c;
            v9 = *(uint128_t *)((void *)a1 + 2768);
            v11 = rcpps(u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd));
            v12 = v_fneg32x4(v11);
            v13 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), u128(0x3f8000003f800000, 0x3f8000003f800000))), v11, v12)), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v14 = v_ftosi_rne32x4(v_fadd32x4(v13, u128(0xbf000000bf000000, 0xbf000000bf000000)));
            v15 = v_fsub32x4(v13, v_sitof32x4(v14));
            v8 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v14, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))), v_fsub32x4(v8, v9), v9);
        }
        v4 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        v16 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        *(uint128_t *)v7 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v18), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v8), 0x3f800000);
        v20 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rsqrtps(v22);
        *(uint128_t *)((void *)a1 + 2768) = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v22), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v9), 0x3f800000);
        local_68 = *(uint128_t *)v7;
        sub_140fe3690(a1, 1, &local_68, 0);
        v24 = a1->f0xb38_32;
        if (v24 != 1) {
            v6 = v24;
        } else {
            sub_143c5adc0(a1);
            v6 = a1->f0xb38_32;
        }
        if ((uint32_t)v6 == 2) {
            sub_143c5b500(a1);
            v6 = a1->f0xb38_32;
        }
        if ((uint32_t)v6 != 4) {
            if ((uint32_t)v6 != 3) {
                return v6;
            }
            sub_143c5a640(a1);
            *(uint8_t *)local_a8 = 0;
            ((void (*)(FD_ANYARGS))sub_143c5d3b0)(a1, local_a8,   &v6);
            if ((uint32_t)v6 == 1) {
                a1->f0xb70_8 = a1->f0xb70_8 | 4;
                a1->f0xb38_32 = 1;
                sub_140c9ef50(a1);
                if (a1->f0xb38_32 != 4) {
                    return v6;
                }
            } else {
                if ((uint32_t)v6 != 2) {
                    if ((a1->f0xb70_8 & 8) != 0) {
                        if ((uint8_t)sub_140ddc570(*(uint32_u *)(a1->f0x0_64 + 156)) != 0) {
                            a1->f0xb38_32 = 4;
                            goto L_b23;
                        }
                    }
                    a1->f0xb38_32 = 0;
                    v3 = (uint64_t)local_78;
                    v5 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)local_a8;
                    *(uint128_t *)v3 = 0;
                    v4 = 0;
                    v6 = sub_140fe3690(a1, v4, v3, v5);
                    return v6;
                }
                a1->f0xb38_32 = 4;
            }
        }
    L_b23:
        *(uint8_t *)local_a8 = 0;
        if (__builtin_expect(!!((uint8_t)sub_143c5c490(a1, local_a8) == 0), 1)) {
            if ((a1->f0xb70_8 & 8) != 0) {
                if ((uint8_t)sub_140ddc570(*(uint32_u *)(a1->f0x0_64 + 156)) != 0) goto L_143c5de56;
            }
            a1->f0xb38_32 = 0;
            v3 = (uint64_t)local_98;
            v5 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)local_a8;
            *(uint128_t *)v3 = 0;
            v4 = 0;
            v6 = sub_140fe3690(a1, v4, v3, v5);
            return v6;
        }
    L_143c5de56:
        a1->f0xb38_32 = 0;
        local_88 = *(uint128_t *)v7;
        v3 = (uint64_t)&local_88;
        v5 = 0;
    } else {
        a1->f0xb38_32 = 0;
        v25 = 0;
        v3 = (uint64_t)local_38;
        *(uint128_t *)v3 = v25;
        v4 = 0;
        v5 = 0;
    }
    v6 = sub_140fe3690(a1, v4, v3, v5);
    return v6;
}
