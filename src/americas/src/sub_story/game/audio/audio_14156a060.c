#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14156a060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/physics/physics_141837a40.h"
#include "americas/src/sub_story/game/renderer/renderer_143a05630.h"
#include "americas/src/sub_story/game/task/ai_144d9d730.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void sub_14156a060(struct s_14156a060_0 *a1, struct s_14156a060_1 *a2)
{
    void *v1;
    struct s_14156a060_32 *v2;
    uint8_t v3;
    int32_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11;
    uint8_t local_68[64];

    v1 = (void *)a1 + 16;
    sub_14156a170(v1, a2);
    v2 = (struct s_14156a060_32 *)a1->f0xc0_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        a1->f0x114_f32 = f32_max_x86(a1->f0x114_f32, a2->f0x74_f32);
        return;
    }
    v3 = a2->f0x7c_32;
    if ((v3 & 0xc) != 0) {
        if ((v3 & 4) != 0) {
            v4 = a1->f0x110_32;
            if (v4 >= 0) {
                sub_1406f5f40(local_68, sub_1450fb340(v2->f0x270_32), (uint32_t)v4);
                v5 = *(uint128_t *)v1;
                v6 = v_fsub32x4(v5, *(uint128_u *)&local_68[48]);
                v7 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&local_68[32]), 0, 0, 1, 2, 7);
                v8 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)local_68), 0, 0, 1, 2, 7);
                v9 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&local_68[16]), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v8, v9, 0, 2, 4, 6), v_shuffle32x4(v8, v9, 1, 3, 5, 7));
                v11 = v_fadd32x4(v_shuffle32x4(v7, v5, 0, 2, 4, 6), v_shuffle32x4(v7, v5, 1, 3, 5, 7));
                *(uint128_t *)v1 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v10, v11, 0, 2, 4, 6), v_shuffle32x4(v10, v11, 1, 3, 5, 7)), v5, 0, 1, 2, 7);
                sub_1418396a0(a1, (uint32_t)v4);
                v2 = (struct s_14156a060_32 *)a1->f0xc0_64;
            }
        }
        a1->f0x11a_8 = a1->f0x11a_8 | 4;
        if (a2->f0x1a_16 != 0) {
            sub_143a05630(v2, (void *)a2 + 16);
            v2 = (struct s_14156a060_32 *)a1->f0xc0_64;
        }
    }
    v2->f0x2e9_8 = v2->f0x2e9_8 | 0x20;
    a1->f0x114_f32 = f32_max_x86(a1->f0x114_f32, a2->f0x74_f32);
    return;
}

void sub_14156a170(struct s_14156a170_0 *a1, struct s_14156a170_1 *a2)
{
    uint8_t v1;
    float v2, v3, v4, v5, v6, v7, v8, v10, v14, v17, v19, v21, v22;
    uint64_t v9, v11, v12, v13, v23;
    void *v15;
    uint128_t v16, v18, v20;

    a1->f0xa4_8 = a1->f0xa4_8 | 0x40;
    v1 = a2->f0x7c_32;
    if ((v1 & 4) != 0) {
        sub_14156a350(a1, a2); return;
    }
    if ((v1 & 8) == 0) {
        return;
    }
    v2 = a2->f0x4c_f32;
    if (__builtin_expect(!!(v2 > a1->f0x84_f32), 0)) {
        a1->f0x84_f32 = v2;
    }
    v3 = a1->f0x98_f32;
    v4 = a2->f0x64_f32;
    if (!(v3 > 0.0f) || a1->f0x68_32 != 0) {
        v5 = 0.0f;
    } else {
        v6 = f32_max_x86(0.001f, a1->f0xc_f32) / v3;
        v5 = as_f32((uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6))) * v3;
    }
    if (v4 > v5) {
        a1->f0x98_f32 = v4;
    }
    v7 = a2->f0x4c_f32;
    v8 = v7 - a2->f0x68_f32;
    a1->f0x80_32 = (uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(v7, v8));
    a1->f0x1c_32 = a2->f0x50_32;
    v9 = a1->f0x70_64;
    v10 = a2->f0x54_f32;
    v11 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
    v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
    v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
    v14 = f32_fma((float)(int32_t)((uint32_t)v11 & 0x7fffff), (a2->f0x58_f32 - v10) * 1.1920929e-7f, v10);
    v15 = (void *)a1 + 48;
    a1->f0x38_f32 = v14;
    v16 = *(uint128_t *)v15;
    v17 = a2->f0x54_f32;
    v18 = v_shuffle32x4(v_shuffle32x4(v16, (uint128_t)as_u32(v14), 0, 1, 4, 3), (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v12 & 0x7fffff), (a2->f0x58_f32 - v17) * 1.1920929e-7f, v17)), 0, 1, 2, 4);
    *(uint128_t *)v15 = v18;
    v19 = a2->f0x54_f32;
    v20 = v_shuffle32x4(v18, (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v13 & 0x7fffff), (a2->f0x58_f32 - v19) * 1.1920929e-7f, v19)), 4, 1, 2, 3);
    *(uint128_t *)v15 = v20;
    v21 = a2->f0x54_f32;
    v22 = a2->f0x58_f32;
    v23 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
    a1->f0x70_64 = v23;
    *(uint128_t *)v15 = v_shuffle32x4(v20, (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v23 & 0x7fffff), (v22 - v21) * 1.1920929e-7f, v21)), 0, 4, 2, 3);
    return;
}

void sub_14156a350(struct s_14156a350_0 *a1, struct s_14156a350_1 *a2)
{
    uint8_t v1, v2;
    uint128_t v3, v11, v14, v15, v16, v17, v18, v20, v29, v30, v34, v37;
    float v4, v5, v7, v10, v12, v13, v21, v24, v26, v27, v28, v31, v32, v36;
    uint64_t v6, v8, v9, v19, v23, v25, v33;
    void *v22, *v35;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0xa4_8;
    v2 = (v1 & 0x7f) | (((a2->f0x7c_8 & v1) << 2) & 0x80);
    a1->f0xa4_8 = v2;
    a1->f0xa4_8 = (v2 & 0xfd) | ((a2->f0x7c_8 >> 3) & 2);
    v3 = a2->f0x48_32;
    sub_14156a660(a2, &local_58);
    *(uint128_t *)a1 = v_shuffle32x4(local_58, v3, 0, 1, 2, 4);
    a1->f0x84_32 = a2->f0x4c_32;
    a1->f0x98_32 = a2->f0x64_32;
    v4 = a2->f0x48_f32;
    v5 = v4 - a2->f0x68_f32;
    a1->f0x80_32 = (uint32_t)~(int32_t)-(int32_t)(v5 < 0.0f) & as_u32(f32_min_x86(v4, v5));
    a1->f0x1c_32 = a2->f0x50_32;
    v6 = a1->f0x70_64;
    v7 = a2->f0x54_f32;
    v8 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
    v10 = f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fffff), (a2->f0x58_f32 - v7) * 1.1920929e-7f, v7);
    v11 = *(uint128_t *)&a1->f0x30_32;
    v12 = a2->f0x54_f32;
    a1->f0x38_f32 = v10;
    a1->f0x70_64 = v9;
    v13 = a2->f0x58_f32;
    *(uint128_t *)&a1->f0x30_32 = v_shuffle32x4(v_shuffle32x4(v11, (uint128_t)as_u32(v10), 0, 1, 4, 3), (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v9 & 0x7fffff), (v13 - v12) * 1.1920929e-7f, v12)), 0, 1, 2, 4);
    v14 = a2->f0x48_32;
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    ((void (*)(FD_ANYARGS))sub_14156a790)(a2, &local_78, &local_68,   &v16);
    v17 = v_eq32x4(v16, v16);
    v18 = local_68;
    v19 = a1->f0x70_64;
    v20 = *(uint128_t *)&a1->f0x30_32;
    if ((~v_fcmp_oeq32x4(v18, v18) & v17) != 0) {
        v21 = a2->f0x5c_f32;
        v19 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
        v18 = v_shuffle32x4(v20, (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v19 & 0x7fffff), (a2->f0x60_f32 - v21) * 1.1920929e-7f, v21)), 2, 3, 4, 4);
    }
    v22 = (void *)a1 + 16;
    v23 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
    *(uint128_t *)v22 = v_shuffle32x4(v_fmul32x4(v18, v15), *(uint128_u *)v22, 0, 1, 2, 7);
    v24 = a2->f0x54_f32;
    v25 = (uint64_t)(uint32_t)v23 * 0x5cdcfaa7 + (v23 >> 32);
    v26 = f32_fma((float)(int32_t)((uint32_t)v23 & 0x7fffff), (a2->f0x58_f32 - v24) * 1.1920929e-7f, v24);
    a1->f0x30_f32 = v26;
    v27 = a2->f0x54_f32;
    v28 = a2->f0x58_f32;
    a1->f0x70_64 = v25;
    v29 = v_shuffle32x4(v_shuffle32x4(v20, (uint128_t)as_u32(v26), 4, 5, 2, 3), (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v25 & 0x7fffff), (v28 - v27) * 1.1920929e-7f, v27)), 0, 4, 2, 3);
    *(uint128_t *)&a1->f0x30_32 = v29;
    v30 = local_78;
    if ((~v_fcmp_oeq32x4(v30, v30) & v17) != 0) {
        v31 = a2->f0x5c_f32;
        v32 = a2->f0x60_f32;
        v33 = (uint64_t)(uint32_t)v25 * 0x5cdcfaa7 + (v25 >> 32);
        a1->f0x70_64 = v33;
        v34 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v33 & 0x7fffff) * 1.1920929e-7f, v32 - v31, v31));
        v30 = v_shuffle32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v29, 4, 5, 2, 3);
    }
    v35 = (void *)a1 + 32;
    *(uint128_t *)v35 = v_shuffle32x4(v_fmul32x4(v30, v15), *(uint128_u *)v35, 0, 1, 2, 7);
    v36 = a2->f0x6c_f32;
    v37 = v36 > 0.0f;
    a1->f0x9c_64 = v_ashr32x4(v_shl32x4(v_shuffle8x16(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & v_shuffle32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v36)), 0, 32), 0x3f80000000000000, 0, 5, 6, 7);
    return;
}

uint64_t sub_14156a660(struct s_14156a660_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29;
    uint8_t local_78[60];

    v1 = sub_14156abb0(a1, local_78);
    v2 = *(uint128_t *)local_78;
    v3 = *(uint128_t *)&local_78[16];
    v4 = *(uint128_t *)&local_78[32];
    v5 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v6 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v7 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v8 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v11 = v_fmuladd32x4(v_fneg32x4(v8), v7, v_fmul32x4(v5, v6));
    v12 = v_fmuladd32x4(v_fneg32x4(v5), v10, v_fmul32x4(v7, v9));
    v13 = v_fmuladd32x4(v_fneg32x4(v9), v6, v_fmul32x4(v8, v10));
    v14 = v_shuffle32x4(v_fmul32x4(v11, v4), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rcpps(v16);
    v18 = v_shuffle32x4(v13, v11, 0, 4, 1, 5);
    v19 = *(uint32_u *)&local_78[56];
    v20 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17);
    v21 = v_shuffle32x4(v12, 0, 0, 4, 1, 5);
    v22 = *(uint32_u *)&local_78[48];
    v23 = *(uint32_u *)&local_78[52];
    v24 = v_fmul32x4(v_shuffle32x4(v18, v21, 0, 4, 1, 5), v20);
    v25 = v_fmul32x4(v_shuffle32x4(v18, v21, 2, 6, 3, 7), v20);
    v26 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v13, v11, 2, 6, 3, 7), v_shuffle32x4(v12, 0, 2, 6, 3, 7), 0, 4, 1, 5), v20);
    v27 = a1->f0x28_32;
    v28 = a1->f0x20_32;
    v29 = a1->f0x24_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v26, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v24)))))));
    return v1;
}

void sub_14156a790(struct s_14156a790_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65;
    uint8_t local_d8[48];

    sub_14156abb0(a1, local_d8);
    v1 = *(uint128_u *)((void *)a1 + 48);
    v2 = a1->f0x2c_32;
    v3 = v_shuffle32x4(v_shuffle32x4(insert128(v2, (uint64_t)v1, 64, 64), v1, 0, 2, 5, 7), v2, 0, 1, 2, 4);
    v4 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v5 = v_eq32x4(v3, v3);
    if (__builtin_expect(!!((~v_fcmp_oeq32x4(v4, v4) & v5) == 0), 1)) {
        v6 = a1->f0x38_32;
        v7 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v1, 0, 7, -1, -1), (uint128_t)a1->f0x40_32, 0, 1, 4, 3);
        v8 = v_shuffle32x4(v7, v1, 0, 1, 2, 6);
        if (__builtin_expect(!!((~v_fcmp_oeq32x4(v8, v8) & v5) == 0), 1)) {
            v9 = *(uint128_t *)local_d8;
            v10 = *(uint128_t *)&local_d8[16];
            v11 = *(uint128_t *)&local_d8[32];
            v12 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
            v13 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
            v14 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
            v15 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
            v16 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
            v17 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
            v18 = v_fmuladd32x4(v_fneg32x4(v15), v14, v_fmul32x4(v12, v13));
            v19 = v_fmuladd32x4(v_fneg32x4(v12), v17, v_fmul32x4(v16, v14));
            v20 = v_fmuladd32x4(v_fneg32x4(v16), v13, v_fmul32x4(v17, v15));
            v21 = v_shuffle32x4(v_fmul32x4(v18, v11), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fmul32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v7, v7, 2, 2, 6, 6));
            v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v25 = rcpps(v24);
            v26 = v_shuffle32x4(v20, v18, 0, 4, 1, 5);
            v27 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25);
            v28 = v_shuffle32x4(v19, 0, 0, 4, 1, 5);
            v29 = v_fmul32x4(0x3f800000, v_shuffle32x4(v1, v1, 2, 2, 6, 6));
            v30 = v_fmul32x4(v27, v_shuffle32x4(v26, v28, 0, 4, 1, 5));
            v31 = v_fmul32x4(v27, v_shuffle32x4(v_shuffle32x4(v20, v18, 2, 6, 3, 7), v_shuffle32x4(v19, 0, 2, 6, 3, 7), 0, 4, 1, 5));
            v32 = v_fmul32x4(v27, v_shuffle32x4(v26, v28, 2, 6, 3, 7));
            v33 = (uint32_t)v29;
            *(uint128_t *)a2 = 0;
            *(uint128_t *)a3 = 0;
            v34 = v_fmul32x4(0x3f80000000000000, v_shuffle32x4(v1, v1, 3, 3, 7, 7));
            v35 = (uint32_t)v34;
            v36 = v_fmuladd32x4(v31, v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v30)));
            v37 = v_fmuladd32x4(v31, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v30)));
            v38 = (uint32_t)v23;
            v39 = v_fmuladd32x4(v31, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v30)));
            v40 = (uint32_t)v4;
            v41 = v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), 0x3f800000);
            v42 = v_fmul32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v4, v4, 2, 2, 6, 6));
            v43 = v_fmul32x4(v_shuffle32x4(v4, v4, 1, 1, 5, 5), 0x3f80000000000000);
            v44 = (uint32_t)v41;
            v45 = (uint32_t)v42;
            v46 = v_fmuladd32x4(v31, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v30)));
            v47 = (uint32_t)v43;
            v48 = v_fmul32x4(v36, v36);
            v49 = v_fmuladd32x4(v31, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v30)));
            v50 = v_fmuladd32x4(v31, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v30)));
            v51 = v_fcmp_uge32x4(v36, 0);
            v52 = v_fmul32x4(v46, v46);
            *(uint128_t *)a2 = v_fadd32x4(~v51 & v48, *(uint128_u *)a2);
            *(uint128_t *)a3 = v_fadd32x4(v51 & v48, *(uint128_u *)a3);
            v53 = v_fcmp_uge32x4(v46, 0);
            v54 = v_fmul32x4(v37, v37);
            *(uint128_t *)a2 = v_fadd32x4(~v53 & v52, *(uint128_u *)a2);
            *(uint128_t *)a3 = v_fadd32x4(v53 & v52, *(uint128_u *)a3);
            v55 = v_fcmp_uge32x4(v37, 0);
            v56 = v_fmul32x4(v49, v49);
            *(uint128_t *)a2 = v_fadd32x4(~v55 & v54, *(uint128_u *)a2);
            *(uint128_t *)a3 = v_fadd32x4(v55 & v54, *(uint128_u *)a3);
            v57 = v_fcmp_uge32x4(v49, 0);
            *(uint128_t *)a2 = v_fadd32x4(~v57 & v56, *(uint128_u *)a2);
            *(uint128_t *)a3 = v_fadd32x4(v57 & v56, *(uint128_u *)a3);
            v58 = v_fcmp_uge32x4(v39, 0);
            v59 = v_fmul32x4(v39, v39);
            *(uint128_t *)a2 = v_fadd32x4(~v58 & v59, *(uint128_u *)a2);
            *(uint128_t *)a3 = v_fadd32x4(v58 & v59, *(uint128_u *)a3);
            v60 = v_fcmp_uge32x4(v50, 0);
            v61 = v_fmul32x4(v50, v50);
            *(uint128_t *)a2 = v_fadd32x4(~v60 & v61, *(uint128_u *)a2);
            *(uint128_t *)a3 = v_fadd32x4(v60 & v61, *(uint128_u *)a3);
            v62 = *(uint128_t *)a2;
            v63 = rsqrtps(v62);
            *(uint128_t *)a2 = v_fcmp_uge32x4(v62, 0) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v62) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v62);
            v64 = *(uint128_t *)a3;
            v65 = rsqrtps(v64);
            *(uint128_t *)a3 = v_fcmp_uge32x4(v64, 0) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v64) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v64);
            return;
        }
    }
    *(uint64_u *)a3 = 0x7fc000007fc00000;
    *(uint64_u *)(a3 + 8) = 0x7fc000007fc00000;
    *(uint128_t *)a2 = *(uint128_t *)a3;
    return;
}

uint64_t sub_14156abb0(struct s_14156abb0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v17;
    struct s_14156abb0_33 *v2;
    struct s_14156abb0_32 *v3;
    void *v6, *v7, *v8, *v9, *v10, *v18;
    uint8_t v11;
    uint128_t v12, v13, v14, v15, v16, v19, v20, v21;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x44_32;
    v2 = (struct s_14156abb0_33 *)((uint64_t)v1 & 0x1ffff);
    if (__builtin_expect(!!((uint64_t)v2 != 0x1ffff), 0)) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    v2 = (struct s_14156abb0_33 *)(uint64_t)((uint32_t)(uint64_t)v2 * v3->f0x8_32);
                    *(uint64_u *)a2 = 0x3f800000;
                    *(uint64_u *)(a2 + 8) = 0;
                    v7 = a2 + 16;
                    *(uint64_u *)v7 = 0x3f80000000000000;
                    *(uint64_u *)(v7 + 8) = 0;
                    v8 = a2 + 32;
                    *(uint64_u *)v8 = 0;
                    *(uint64_u *)(v8 + 8) = 0x3f800000;
                    v9 = a2 + 48;
                    *(uint128_t *)v9 = 0;
                    if (v6 == NULL) {
                        return (uint64_t)v2;
                    }
                    v10 = v6 + (uint64_t)v2;
                    v11 = *(uint8_t *)(v10 + 48);
                    if (__builtin_expect(!!(v11 == 1), 0)) {
                        return (uint64_t)v2;
                    }
                    if (__builtin_expect(!!(v11 != 12), 1)) {
                        v12 = *(uint128_t *)(v10 + 80);
                        v13 = *(uint128_t *)(v10 + 96);
                        v14 = *(uint128_t *)(v10 + 112);
                        v15 = v_fadd32x4(v_shuffle32x4(v12, v_shuffle32x4(v13, v12, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)a2 = v_fmul32x4(v15, *(uint128_u *)(v10 + 64));
                        *(uint128_t *)v7 = v_fmul32x4(v15, v12);
                        *(uint128_t *)v8 = v_fmul32x4(v15, v13);
                        *(uint128_t *)v9 = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v14);
                        return (uint64_t)v2;
                    }
                    v17 = a1->f0x78_32;
                    if (v17 == -1) {
                        local_48 = *(uint128_t *)(v10 + 112);
                        sub_144dc3790(&local_48, &local_38);
                        *(uint128_t *)v9 = local_38;
                        return (uint64_t)v2;
                    }
                    v2 = *(ptr_u *)(v10 + 272);
                    v18 = (void *)(v2->f0x90_64 + ((uint64_t)v17 << 6));
                    sub_144d9d730(v18, a2);
                    v19 = *(uint32_u *)(v18 + 48);
                    v20 = v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), (uint128_t)*(uint32_u *)(v18 + 56), 0, 1, 4, 3);
                    v21 = v_fmul32x4(v20, v20);
                    *(uint128_t *)a2 = v_fmul32x4(v21, *(uint128_u *)a2);
                    *(uint128_t *)v7 = v_fmul32x4(v21, *(uint128_u *)v7);
                    *(uint128_t *)v8 = v_fmul32x4(v21, *(uint128_u *)v8);
                    return (uint64_t)v2;
                }
            }
        }
    }
    *(uint64_u *)a2 = 0x3f800000;
    *(uint64_u *)(a2 + 8) = 0;
    *(uint64_u *)(a2 + 16) = 0x3f80000000000000;
    *(uint64_u *)(a2 + 24) = 0;
    *(uint64_u *)(a2 + 32) = 0;
    *(uint64_u *)(a2 + 40) = 0x3f800000;
    *(uint128_t *)(a2 + 48) = 0;
    return (uint64_t)v2;
}
