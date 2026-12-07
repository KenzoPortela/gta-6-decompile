#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140accc80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/peds/peds_140acd4e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/audio/audio_1454697e0.h"

void sub_140accc80(struct s_140accc80_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5;
    uint64_t v6;
    uint8_t v7;

    v1 = a1->f0x50_32;
    if (v1 != 4) {
        v2 = v1;
    } else {
        v3 = a1->f0x78_32;
        if (v3 != 4) {
            v2 = v3;
        } else {
            v4 = a1->f0xa0_32;
            if (v4 != 4) {
                v2 = v4;
            } else {
                v5 = a1->f0xc8_32;
                if (v5 == 4) {
                    sub_140accd50(a1);
                    sub_1454697e0(a1);
                    sub_140accf60(a1); return;
                }
                v2 = v5;
            }
        }
    }
    if (__builtin_expect(!!(v2 != 3), 0)) {
        sub_1454697e0(a1);
        sub_140accf60(a1); return;
    }
    v6 = sub_140accd10(*(uint32_u *)(a1->f0x0_64 + 156));
    v7 = a1->f0xbb0_8;
    a1->f0xbb0_8 = (v7 & 0xef) | (uint8_t)((uint8_t)v6 == 0 ? (uint32_t)(v7 & 0x10) : 16);
    return;
}

int8_t sub_140accd10(uint32_t a1)
{
    struct s_140accd10_32 *v1;
    float v2;
    uint8_t v3;

    v1 = (struct s_140accd10_32 *)sub_144e63d10(a1);
    v2 = v1->f0x648_f32;
    if (__builtin_expect(!!(v2 != -1000000.0f), 1)) {
        v3 = (v1->f0x683_32 & 0x20002000) != 0;
    } else {
        v3 = 0;
    }
    return v3;
}

void sub_140accd50(struct s_140accd50_0 *a1)
{
    uint64_t r9;
    uint64_t v1, v9;
    uint8_t v2, v3, v5, v14, v18, v22;
    uint32_t v4, v8, v13, v16, v20, v24;
    void *v6, *v10, *v11, *v17, *v21, *v25;
    struct s_140accd50_33 *v7;
    uint128_t v12, v26, v27, v28, v29;
    struct s_140accd50_35 *v15;
    struct s_140accd50_36 *v19;
    struct s_140accd50_37 *v23;
    uint128_t local_28;

    v1 = sub_140accd10(*(uint32_u *)(a1->f0x0_64 + 156));
    v2 = (uint8_t)v1 << 4;
    v3 = a1->f0xbb0_8 & 0xef;
    v4 = ((r9 & 0xffffffffffffff00) | v3) + ((v1 & 0xffffffffffffff00) | v2);
    v5 = v4;
    a1->f0xbb0_8 = v4;
    v6 = (void *)a1 + 2800;
    *(uint128_t *)v6 = 0;
    v7 = (struct s_140accd50_33 *)a1->f0x30_64;
    v8 = v7->f0x20_32;
    v9 = *(uint64_u *)&g_14abbf348 + 40;
    v10 = *(ptr_u *)v9;
    v11 = v10 + ((uint32_t)(uint16_t)v8 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v11 + 8) != (uint16_t)(v8 >> 16) || *(uint64_u *)v11 == 0), 0)) {
        v12 = 0;
    } else {
        v13 = (v7->f0xc_32 & 0x200020) == 0 ? (uint32_t)v2 : 16;
        v14 = (uint8_t)v13 | v3;
        a1->f0xbb0_8 = v14;
        v12 = *(uint128_t *)((void *)v7 + 16);
        *(uint128_t *)v6 = v12;
        v10 = *(ptr_u *)v9;
        v5 = v14;
    }
    v15 = (struct s_140accd50_35 *)a1->f0x58_64;
    v16 = v15->f0x20_32;
    v17 = v10 + ((uint32_t)(uint16_t)v16 << 4);
    if (*(uint16_u *)(v17 + 8) == (uint16_t)(v16 >> 16) && *(uint64_u *)v17 != 0) {
        v18 = (v5 & 0xef) | (uint8_t)((v15->f0xc_32 & 0x200020) == 0 ? (uint32_t)(v5 & 0x10) : 16);
        a1->f0xbb0_8 = v18;
        v12 = v_fadd32x4(v12, *(uint128_u *)((void *)v15 + 16));
        *(uint128_t *)v6 = v12;
        v10 = *(ptr_u *)v9;
        v5 = v18;
    }
    v19 = (struct s_140accd50_36 *)a1->f0x80_64;
    v20 = v19->f0x20_32;
    v21 = v10 + ((uint32_t)(uint16_t)v20 << 4);
    if (*(uint16_u *)(v21 + 8) == (uint16_t)(v20 >> 16) && *(uint64_u *)v21 != 0) {
        v22 = (v5 & 0xef) | (uint8_t)((v19->f0xc_32 & 0x200020) == 0 ? (uint32_t)(v5 & 0x10) : 16);
        a1->f0xbb0_8 = v22;
        v12 = v_fadd32x4(v12, *(uint128_u *)((void *)v19 + 16));
        *(uint128_t *)v6 = v12;
        v10 = *(ptr_u *)v9;
        v5 = v22;
    }
    v23 = (struct s_140accd50_37 *)a1->f0xa8_64;
    v24 = v23->f0x20_32;
    v25 = v10 + ((uint32_t)(uint16_t)v24 << 4);
    if (*(uint16_u *)(v25 + 8) == (uint16_t)(v24 >> 16)) {
        if (*(uint64_u *)v25 != 0) {
            a1->f0xbb0_8 = (v5 & 0xef) | (uint8_t)((v23->f0xc_32 & 0x200020) == 0 ? (uint32_t)(v5 & 0x10) : 16);
            v12 = v_fadd32x4(v12, *(uint128_u *)((void *)v23 + 16));
        }
    }
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v12, 0)) & 7) == 0), 0)) {
        sub_144f7ac60(&local_28);
        v26 = local_28;
    } else {
        v27 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v26 = v_fcmp_olt32x4(0, v29) & v_fmul32x4(rsqrtps(v29), v12);
    }
    *(uint128_t *)v6 = v26;
    return;
}

void sub_140accf60(struct s_140accf60_0 *a1)
{
    struct s_140accf60_32 *v1;
    uint64_t v2;
    float v3, v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_140accf60_32 *)a1->f0x0_64;
    v2 = sub_144ed25d0(v1->f0x9c_32);
    v3 = f32_fma(as_f32((uint32_t)as_u128(cosf((float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 * 0.008f))), 0.5f, -0.5f);
    if ((uint8_t)v2 != 0) {
        v4 = 3.0f;
    } else {
        v4 = 1.0f;
    }
    v5 = *(uint128_t *)((void *)v1 + 112);
    v6 = (uint128_t)as_u32(f32_fma(-v3, v4, 1.0f));
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v5);
    v10 = v_fmuladd32x4(v7, *(uint128_t *)((void *)v1 + 80), v9);
    sub_144f7ac60(&local_f8);
    v11 = v_fmuladd32x4(local_f8, u128(0x4000000040000000, 0x4000000040000000), v10);
    sub_144f7ac60(&local_f8);
    v12 = v_fmuladd32x4(u128(0xc0000000c0000000, 0xc0000000c0000000), local_f8, v10);
    local_88 = v11;
    local_78 = v12;
    sub_140acd1a0(a1, &local_88, &local_78);
    v13 = v_fmuladd32x4(v_fneg32x4(*(uint128_t *)(a1->f0x0_64 + 80)), v7, v9);
    sub_144f7ac60(&local_f8);
    v14 = v_fmuladd32x4(local_f8, u128(0x4000000040000000, 0x4000000040000000), v13);
    sub_144f7ac60(&local_f8);
    v15 = v_fmuladd32x4(u128(0xc0000000c0000000, 0xc0000000c0000000), local_f8, v13);
    local_a8 = v14;
    local_98 = v15;
    sub_140acd1a0(a1, &local_a8, &local_98);
    v16 = v_fmuladd32x4(*(uint128_t *)(a1->f0x0_64 + 64), v7, v9);
    sub_144f7ac60(&local_f8);
    v17 = v_fmuladd32x4(local_f8, u128(0x4000000040000000, 0x4000000040000000), v16);
    sub_144f7ac60(&local_f8);
    v18 = v_fmuladd32x4(u128(0xc0000000c0000000, 0xc0000000c0000000), local_f8, v16);
    local_c8 = v17;
    local_b8 = v18;
    sub_140acd1a0(a1, &local_c8, &local_b8);
    v19 = v_fmuladd32x4(v_fneg32x4(v7), *(uint128_u *)(a1->f0x0_64 + 64), v9);
    sub_144f7ac60(&local_f8);
    v20 = v_fmuladd32x4(local_f8, u128(0x4000000040000000, 0x4000000040000000), v19);
    sub_144f7ac60(&local_f8);
    v21 = v_fmuladd32x4(u128(0xc0000000c0000000, 0xc0000000c0000000), local_f8, v19);
    local_e8 = v20;
    local_d8 = v21;
    sub_140acd1a0(a1, &local_e8, &local_d8);
    return;
}

void sub_140acd1a0(struct s_140acd1a0_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v14, v16, v20;
    v256_t v3, v4, v5, v6, v7, v8;
    uint128_t v9, v10;
    void *v11, *v12, *v13, *v18;
    uint16_t v15;
    struct s_140acd1a0_35 *v17, *v19;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint8_t local_db8[40];
    uint8_t local_d90[1224];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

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
    *(uint64_u *)&local_8a0[1096] = 0x80040002004;
    *(uint64_u *)&local_8a0[1112] = 0x24800c1e00;
    sub_140acd4e0(local_8c8, *(uint64_u *)(a1->f0x0_64 + 56));
    sub_144f64030(local_8c8, a1->f0x0_64, 0);
    v12 = (void *)a1 + (uint64_t)a1->f0xd0_8 * 40;
    v13 = v12 + 48;
    *(ptr_u *)&local_428[376] = v13;
    if (*(uint32_u *)(v12 + 80) == 3) {
        sub_144e710b0(v13);
    }
    v14 = *(uint64_u *)v13;
    if (__builtin_expect(!!(v14 == 0), 0)) {
        sub_144ec6720();
        v15 = *(uint16_u *)(v12 + 76);
        v16 = (uint32_t)v15 << 6;
        v17 = (struct s_140acd1a0_35 *)sub_144f97130(v16);
        if (__builtin_expect(!!(v15 != 0 && v17 != NULL), 1)) {
            v18 = (void *)v17 + v16;
            v19 = v17;
            do {
                *(v256_u *)((void *)v19 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v19 = v256(0, 0, 0, 0);
                v19->f0x20_64 = 0xffffffff00000000;
                v19->f0x28_16 = 0xffff;
                v19 = (void *)v19 + 64;
            } while (v19 != v18);
        }
        *(ptr_u *)v13 = v17;
        sub_144ec6670();
        *(uint8_t *)(v12 + 84) = 1;
        v14 = *(uint64_u *)v13;
    }
    sub_144f65500(*(uint64_u *)local_8c8, v14, *(uint16_u *)(v12 + 76), 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = v13;
    a1->f0xd0_8 = a1->f0xd0_8 + 1;
    sub_1400d0610(local_8c8, 1);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v20 = *(uint64_u *)&local_428[392];
    if (__builtin_expect(!!((uint64_t)local_298 != v20 && v20 != 0), 0)) {
        sub_144d9c130(v20);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(local_8c8);
    return;
}
