#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1409d5140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002f7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/renderer/renderer_140610760.h"
#include "americas/src/sub_story/game/peds/peds_1407f8e40.h"
#include "americas/src/sub_story/game/network/network_14085b250.h"
#include "americas/src/sub_story/game/task/ai_143c4c8b0.h"
#include "americas/src/sub_story/game/task/ai_143c551b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/physics/physics_145441060.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1409d5140(struct s_1409d5140_0 *a1, struct s_1409d5140_1 *a2, uint8_t a3)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v31, v32, v33, v39, v40, v41, v42, v43, v44, v45, v46, v50, v51,
        v52, v53, v54, v55, v56, v57, v58;
    bool v12;
    struct s_1409d5140_32 *v29;
    struct s_1409d5140_33 *v30;
    float v34, v35, v36, v37, v38, v47, v48, v49;
    uint32_t local_2164;
    uint32_t local_2160;
    uint32_t local_215c;
    uint128_t local_2158;
    uint128_t local_2148;
    uint8_t local_2130[24];
    uint128_t local_2118;
    uint128_t local_2108;
    uint128_t local_20f8;
    uint128_t local_20e8;
    uint128_t local_20d8;
    uint128_t local_20c8;
    uint128_t local_20b8;
    uint128_t local_20a8;
    uint8_t local_2098[8192];

    __chkstk();
    local_2148 = 0;
    local_215c = 0;
    local_2158 = 0;
    v1 = (void *)a1 + 464;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = sub_1409d5950(a1, a2->f0x9c_32);
    a1->f0x23c_32 = v2;
    a1->f0x234_32 = v2;
    local_2164 = 0;
    local_2160 = 0;
    v3 = *(uint128_t *)((void *)a2 + 80);
    v4 = *(uint128_t *)((void *)a2 + 112);
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v3);
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v11 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v4);
    v12 = a3 == 0;
    if (__builtin_expect(!!(v12), 0)) {
        local_20c8 = v9;
        local_20d8 = v11;
        sub_143c55d40(a1, local_2098, &local_2160, &local_2164, &local_20d8, &local_20c8, (uint32_t)v2);
    } else {
        local_20b8 = v11;
        local_20a8 = v9;
        sub_145441060(a1, local_2098, &local_2160, &local_2164, &local_20b8, &local_20a8, (uint32_t)v2);
    }
    sub_1409d5650(local_2130, a2, local_2098, local_2160);
    sub_1409d5660(&local_2148, &local_215c, local_2130, v2);
    v13 = local_2148;
    if (__builtin_expect(!!(v12), 0)) {
        v14 = *(uint128_t *)((void *)a2 + 64);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v21, v_fmul32x4(v22, v22)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v13);
        v24 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14), v23 & v_fcmp_olt32x4(0, v21)), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        sub_143c56ca0(a1, &local_2158, local_2130, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)))), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000)), (uint32_t)v2, local_2164);
    } else {
        v26 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v28 = rsqrtps(v21);
        v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v21, v_fmul32x4(v28, v28)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v13);
    }
    v29 = *(ptr_u *)&g_1492d8140;
    v30 = (struct s_1409d5140_33 *)sub_1407f8f80((a1->f0x1c0_32 & 0x1ffff) * v29->f0x8_32 + v29->f0x0_64);
    if (__builtin_expect(!!((uint8_t)sub_1407f8f90(v30->f0x0_32, v30->f0x8_64) != 0), 0)) {
        local_20f8 = v11;
        sub_143c4de90(v30, &local_20f8, &local_20e8, 0, 0, 0xffffffff);
        v31 = v_fsub32x4(local_20e8, v11);
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
        v35 = as_f32(rsqrtss(as_u32(v34)));
        v36 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v34) & as_u32(f32_fma(f32_fma(v35 * v35 * v34, -0.5f, 0.5f), v35, v35) * v34));
        v37 = as_f32((uint32_t)-(int32_t)(v36 < 5.0f) & as_u32(f32_fma(v36, -0.15f, 0.75f)));
    } else {
        v37 = 0.0f;
    }
    v38 = f32_max_x86(v37, as_f32(local_215c));
    v39 = v_fcmp_olt32x4(0, v21) & v23;
    a1->f0x244_f32 = v38;
    v40 = *(uint128_t *)((void *)a1 + 416);
    v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = rsqrtps(v43);
    v45 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44);
    v46 = v_fcmp_olt32x4(0, v43) & v_fmul32x4(v45, v40);
    v47 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v43)) & as_u32(as_f32((uint32_t)v45) * as_f32((uint32_t)v43)));
    v48 = v47 + v38;
    if (v48 > 0.0f) {
        v49 = 1.0f / v48;
        v50 = (uint128_t)as_u32(v38 * v49);
        v51 = (uint128_t)as_u32(v47 * v49);
        v39 = v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v39);
        v46 = v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v46);
    }
    v52 = v_fadd32x4(v39, v46);
    v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = rsqrtps(v55);
    v57 = v_fcmp_olt32x4(0, v55) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v52);
    *(uint128_t *)v1 = v57;
    local_2118 = v40;
    local_2108 = v52;
    v58 = (uint32_t)sub_1409d5820(&local_2108, &local_2118);
    *(uint128_t *)((void *)a1 + 480) = v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v57);
    return;
}

struct s_1409d5650_0 *sub_1409d5650(struct s_1409d5650_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    a1->f0x0_32 = a4;
    a1->f0x8_64 = a3;
    a1->f0x10_64 = (uint64_t)a2;
    return a1;
}

void sub_1409d5660(void *a1, void *a2, struct s_1409d56c0_2 *a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v4, v5;

    sub_1409d56c0(a1, a2, a3, a4);
    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    *(uint128_t *)a1 = v_fcmp_olt32x4(0, v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    return;
}

void sub_1409d56c0(void *a1, void *a2, struct s_1409d56c0_2 *a3, uint128_t a4)
{
    uint64_t v1, v3;
    int64_t v2;
    uint32_t local_6c;
    uint128_t local_68;

    if ((int32_t)a3->f0x0_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = a3->f0x8_64;
            local_6c = 0;
            local_68 = 0;
            sub_1409d5770(&local_68, &local_6c, v3 + v1, a4);
            v2 = v2 + 1;
            *(float_u *)a2 = f32_max_x86(*(float_u *)a2, as_f32(local_6c));
            *(uint128_t *)a1 = v_fadd32x4(*(uint128_t *)a1, local_68);
            v1 = v1 + 64;
        } while (v2 < (int32_t)a3->f0x0_32);
    }
    return;
}

void sub_1409d5770(void *a1, void *a2, struct s_1409d5770_2 *a3, float a4)
{
    float v1, v2, v3, v5, v6, v7;
    uint128_t v4;
    uint32_t v8;

    v1 = a3->f0x34_f32;
    if (!(a4 > v1)) {
        return;
    }
    if (v1 > 0.0f) {
        v2 = v1 / a4;
        v3 = f32_min_x86(1.0f, v2) + -1.0f;
        v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(v3), 0, 32));
        if (__builtin_expect(!!(0.0f > v2), 1)) {
            v5 = 3.0f;
        } else {
            v5 = as_f32(as_u32(v3) & 0x7fffffff) * 3.0f;
        }
        v6 = f32_fma(as_f32((uint32_t)v4) * as_f32((uint32_t)v4), 10.0f, v5);
        v7 = a3->f0x30_f32;
        *(float_u *)a2 = v6;
        v8 = (uint32_t)-(int32_t)(0.0f < v7) & as_u32(v7 * v6);
        *(uint32_u *)a2 = v8;
        *(uint128_t *)a1 = *(uint128_t *)((void *)a3 + 16);
        *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0), *(uint128_u *)a1);
    }
    return;
}

uint128_t sub_1409d5820(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16;
    float v14, v17;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (__builtin_expect(!!(as_f32((uint32_t)v7) > as_f32((uint32_t)v8)), 0)) {
        v9 = rsqrtps(v8);
        v10 = rsqrtps(v7);
        v11 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10);
        v12 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v7) & v_fmul32x4(v11, v2), v_fcmp_olt32x4(0, v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v1)), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        v15 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v7)), 0, 32) & insert128(v11, as_u32(as_f32((uint32_t)v11) * as_f32((uint32_t)v7)), 0, 32);
        v16 = insert128(v15, as_u32(as_f32((uint32_t)v15) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v14), insert128(0x3f800000, as_u32(1.0f - v14), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000)))), 0, 32);
    } else {
        v17 = as_f32(rsqrtss((uint32_t)v7));
        v16 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v7)), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v17 * v17 * as_f32((uint32_t)v7), -0.5f, 0.5f), v17, v17) * as_f32((uint32_t)v7)), 0, 32);
    }
    return v16;
}

float sub_1409d5950(struct s_1409d5950_0 *a1, uint32_t a2)
{
    struct s_1409d5950_32 *v1;
    float v2, v5, v8;
    void *v3, *v4;
    uint128_t v6, v7;

    v1 = (struct s_1409d5950_32 *)sub_144d9f7c0(a2);
    if (a1->f0x1bc_8 != 0 || v1 == NULL || a1->f0x1bd_8 != 0) {
        return 20.0f;
    }
    v2 = f32_max_x86(a1->f0x1b0_f32, v1->f0x14a0_f32);
    if (v1->f0x148c_8 != 0 || v1->f0x1476_8 == 1) {
        sub_14002fc40(v1);
    }
    if (__builtin_expect(!!(v1->f0x148d_8 != 0 || v1->f0x1488_8 == 1), 0)) {
        sub_140610760(v1);
    }
    v3 = (void *)v1 + 5156;
    if (1.0f >= v2) {
        v4 = (void *)v1 + 5240;
    } else if (1.5f >= v2) {
        v4 = (void *)v1 + 5244;
    } else if (2.0f >= v2) {
        v4 = (void *)v1 + 5248;
    } else {
        v4 = (void *)v1 + 5252;
    }
    v5 = f32_max_x86(f32_min_x86(*(float_u *)v4, 2.0f), 1.0f);
    v6 = sub_14002f7d0(v3, v2);
    if (a1->f0x1bc_8 != 0) {
        v7 = 0x41100000;
    } else {
        v7 = 0x40a00000;
    }
    v8 = as_f32((uint32_t)v6) * 2.5f / v5;
    return f32_fma(as_f32((uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v8 < as_f32((uint32_t)v7)), 0, 32), v7, insert128(0x41a00000, as_u32(f32_min_x86(20.0f, v8)), 0, 32))), 0.02f, a1->f0x23c_f32 * 0.98f);
}
