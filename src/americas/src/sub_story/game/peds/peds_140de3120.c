#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140de3120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/scene/scene_140274ee0.h"
#include "americas/src/sub_story/game/network/network_1404e1020.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8de60.h"
#include "americas/src/sub_story/game/physics/physics_14101e710.h"
#include "americas/src/sub_story/game/network/network_1420953e0.h"
#include "americas/src/sub_story/game/scene/scene_143828780.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/renderer/renderer_14552b5c0.h"

int8_t sub_140de3120(struct s_140de3120_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x8_64;
    if (v1 >= 16) {
        sub_140de3220(a1->f0x2d4_32, a1->f0x2d8_64, *(uint32_u *)&g_14abbef4c);
        sub_140de3300(a1);
        sub_140de3170(a1);
    }
    return v1 > 15;
}

void sub_140de3170(struct s_140de3170_0 *a1)
{
    uint64_t v1, v2;
    void *v3, *v5;
    v256_t v4;
    uint8_t local_a8[64];
    uint8_t local_68[64];

    if (a1->f0x2c4_32 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
            VCALL(v3, 27)(v3, *(uint32_u *)(a1->f0x2c8_64 + v1 + 56), local_68);
            v4 = *(v256_u *)local_68;
            v5 = (void *)(a1->f0x2c8_64 + v1);
            *(v256_u *)&local_a8[32] = *(v256_u *)&local_68[32];
            *(v256_u *)local_a8 = v4;
            sub_140de3450(v5, a1->f0x8_64 & 0xfffffffffffffff0, local_a8);
            v2 = v2 + 1;
            v1 = v1 + 1344;
        } while (v2 < a1->f0x2c4_32);
    }
    return;
}

void sub_140de3220(uint32_t a1, uint64_t a2, float a3)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint64_t v1, v3, v7;
    v256_t v2, v4, v5, v6, v8, v9, v10, v12, v15;
    uint128_t v11, v13, v14;

    if (a1 != 0) {
        v1 = a1;
        v2 = concat256_128(ymm5h, xmm5);
        v3 = (v1 + 7) & 0xfffffffffffffff8;
        v4 = zext256_64(v1 - 1);
        v5 = zext256_32(as_u32(a3));
        v6 = xor256(v_shuffle64x4(v4, v4, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v7 = 0;
        do {
            v8 = v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0);
            v9 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v8, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v6)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v8, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v6)));
            v10 = xor256(v_shuffle64x4(v9, v9, 0, 2, 1, 3), v_eq32x8(v2, v2));
            v11 = ((uint128_t)v_truncsats32to16x4(extract128_256(v10, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v10));
            v12 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v11, v11, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   v7,   a2,   trunc128_256(v12),   extract128_256(v12, 128),   &v13,   &v14);
            v15 = v_fmax_x86_32x8(v_fsub32x8(concat256_128(v13, v14), v_shuffle32x8(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0)), v256(0, 0, 0, 0));
            __unknown("unlifted vmaskmovps mem=rw",   v7,   a2,   trunc128_256(v12),   trunc128_256(v15),   extract128_256(v12, 128),   extract128_256(v15, 128));
            v7 = v7 + 8;
        } while (v3 != v7);
    }
    return;
}

void sub_140de3300(struct s_140de3300_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v8, v9;
    struct s_140de3300_32 *v6;
    struct s_140de3300_33 *v7;
    struct s_140de3300_36 *v10;
    float v11, v12;

    v1 = a1->f0x2c4_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    v4 = 0;
    do {
        v5 = a1->f0x8_64;
        sub_1420953e0(v5, v3, (uint32_t)v2);
        sub_140a8de60(a1->f0x2c8_64 + v4, v5 & 0xfffffffffffffff0);
        sub_14382d3e0(a1->f0x2c8_64 + v4, a1->f0x8_64 & 0xfffffffffffffff0, v4 == 0);
        sub_14382d830(a1->f0x2c8_64 + v4, a1->f0x8_64 & 0xfffffffffffffff0);
        v6 = (struct s_140de3300_32 *)sub_14552b5c0(*(uint32_u *)(a1->f0x2c8_64 + v4 + 56), a1->f0x8_64 & 0xfffffffffffffff0);
        if (v6 == NULL) goto continue_b9;
        v7 = (struct s_140de3300_33 *)v6->f0x170_64;
        if (v7 == NULL) goto continue_b9;
        v8 = VCALL(v6, 129)(v6, *(uint16_u *)(a1->f0x2c8_64 + v4 + 180));
        if ((uint16_t)v8 == 0xffff) goto continue_b9;
        v9 = (uint64_t)(uint16_t)v8 << 3;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v7->f0x108_64 + 112) + v9) + 16) != 8) goto continue_b9;
        sub_140274ee0(v7, (uint32_t)v8);
        v10 = *(ptr_u *)(*(uint64_u *)(v7->f0x108_64 + 112) + v9);
        v11 = *(float_u *)(a1->f0x2c8_64 + v4 + 1164);
        v12 = v10->f0x14_f32 - v10->f0x2c_f32;
        if (v11 != v12) {
            sub_14101e710(v10, v11);
        }
    continue_b9:
        v3 = a1->f0x2c4_32;
        v2 = v2 + 1;
        v4 = v4 + 1344;
    } while (v2 < v3);
    return;
}

void sub_140de3450(struct s_140de3450_0 *a1, struct s_140de37a0_1 *a2, void *a3)
{
    void *v1, *v6, *v11;
    int32_t v2;
    uint128_t v3, v4, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v35, v36, v37, v38, v39;
    uint64_t v5, v8;
    float v7, v9, v12, v31, v32, v33, v34, v40;

    v1 = (void *)a1 + 1184;
    *(uint128_t *)v1 = 0;
    v2 = a1->f0xbc_32;
    if (v2 < 1) {
        sub_140de37a0(a1, a2); return;
    }
    v3 = *(uint128_t *)(a3 + 32);
    v4 = *(uint128_t *)(a3 + 16);
    v6 = (void *)a1->f0xc0_64;
    v5 = (int64_t)v2 * 120;
    v7 = a1->f0x48c_f32;
    v8 = 0;
    v9 = 0.0f;
    v10 = 0;
    do {
        v11 = v6 + v8;
        v12 = *(float_u *)(v11 + 96);
        v13 = (uint128_t)as_u32(v12 * 0.31830987f);
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v15 = (uint128_t)as_u32(v12 * 0.5f);
        v16 = v_ftosi_rtz32x4(v_fadd32x4((v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v14));
        v17 = v_sitof32x4(v16);
        v18 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v17, v_fmuladd32x4(v17, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v15, v15, 0, 0, 0, 0)));
        v19 = v_fmul32x4(v18, v18);
        v20 = v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v21 = v_fmuladd32x4(v_fmul32x4(v19, v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v18);
        v22 = v16 & u128(0x100000001, 0x100000001);
        v23 = v_select32x4(v_eq32x4(v22, 0), v21, v20);
        v24 = v_select32x4(v_sub32x4(0, v22), v21, v20);
        v25 = v_select32x4(v_eq32x4(v_sub32x4(v16, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000));
        v26 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v16 & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000)), v3), v25, 0, 1, 2, 7);
        v27 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
        v28 = v_fneg32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7));
        v29 = v_fmuladd32x4(v28, v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v27, v_shuffle32x4(v4, v4, 2, 0, 5, 7)));
        v30 = v_fadd32x4(v29, v29);
        v31 = *(float_u *)(v11 + 100);
        v8 = v8 + 120;
        v32 = (*(float_u *)(v11 + 108) - v31) * 0.15f;
        v33 = (v32 + v31) / v31;
        v34 = v9 + v33;
        v35 = (uint128_t)as_u32(v33 * (0.5f * f32_max_x86(v32 + v7, 0.0f)));
        v10 = v_fmuladd32x4(v_fadd32x4(v_fmuladd32x4(v30, v_shuffle32x4(v25, v25, 3, 3, 7, 7), v4), v_fmuladd32x4(v28, v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7), v27))), v_shuffle32x4(v35, v35, 0, 0, 0, 0), v10);
        v9 = v34;
    } while (v5 != v8);
    if (!(v34 > 0.0f)) {
        sub_140de37a0(a1, a2); return;
    }
    v36 = v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0);
    v37 = rcpps(v36);
    v38 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v37, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37);
    v39 = v_fmul32x4(v38, v10);
    if (__builtin_expect(!!(0.01f > f32_max_x86(as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v10), v38, u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v39))), 0)) {
        v39 = v_shuffle32x4(v39, 0, 4, 1, 2, 3);
    }
    v40 = as_f32((uint32_t)v_shuffle32x4(v39, v39, 1, 1, 3, 3));
    if (0.01f > f32_max_x86(as_f32(as_u32(v40) ^ 0x80000000), v40)) {
        v39 = v_shuffle32x4(v39, 0, 0, 5, 2, 3);
    }
    *(uint128_t *)v1 = v_shuffle32x4(v39, 0, 0, 1, 6, 3);
    sub_140de37a0(a1, a2); return;
}

void sub_140de37a0(struct s_140de37a0_0 *a1, struct s_140de37a0_1 *a2)
{
    float v1, v5, v6, v7, v8, v11;
    int32_t v2, v13;
    struct s_140de37a0_32 *v3;
    struct s_140de37a0_33 *v4;
    uint64_t v9, v10, v12;
    uint128_t v14, v15, v16;
    void *v17;

    if (a1->f0x35_8 != 0) {
        return;
    }
    v1 = a1->f0x4b0_f32;
    if (__builtin_expect(!!(!(v1 > 0.0f)), 1)) {
        return;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_140de37a0_32 *)sub_145299740(v2);
    if (__builtin_expect(!!(v3 == NULL || v3->f0x278_32 != 3), 0)) {
        v4 = (struct s_140de37a0_33 *)sub_144db7b80(v2);
        if (v4 == NULL) {
            return;
        }
        v5 = v4->f0x70_f32;
        if (0.4f > v5) {
            return;
        }
        v6 = f32_fma(v5, 1.6666666f, -0.6666667f);
        if (!(0.0f > v6)) {
            v7 = f32_fma(f32_min_x86(1.0f, v6), 0.9f, 0.1f);
            if (!(v7 > 0.0f)) {
                return;
            }
        } else {
            v7 = 0.1f;
        }
    } else {
        v7 = 1.0f;
    }
    v8 = a1->f0x4b8_f32;
    if (0.0f >= v8) {
        v9 = *(uint64_u *)&g_146df5b88;
        v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
        v11 = f32_fma((float)(int32_t)((uint32_t)v10 & 0x7fff), 1.2207404e-5f, a1->f0x4b4_f32 + -0.2f);
        v12 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
        a1->f0x4b4_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < 0.5f), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v11)), 0, 32));
        *(uint64_u *)&g_146df5b88 = v12;
        v8 = f32_fma((float)(int32_t)((uint32_t)v12 & 0x7fff), 4.5777764e-5f, 0.5f);
        a1->f0x4b8_f32 = v8;
    }
    if (v8 > 0.0f) {
        a1->f0x4b8_f32 = v8 - *(float_u *)&g_14abbef4c;
    }
    v13 = a1->f0x10_32;
    v14 = cosf(v13);
    v15 = sinf(v13);
    v16 = (uint128_t)as_u32(v1 * v7 * a1->f0x4b4_f32);
    v17 = (void *)a1 + 1184;
    *(uint128_t *)v17 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v15, v14, 0, 4, -1, -1), v15, 0, 1, -1, 4), v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)v17);
    return;
}
