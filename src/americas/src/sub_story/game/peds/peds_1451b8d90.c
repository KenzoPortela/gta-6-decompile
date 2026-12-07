#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451b8d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/task/ai_140070290.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0790.h"
#include "americas/src/sub_story/game/peds/peds_1402f08d0.h"
#include "americas/src/sub_story/game/peds/peds_1402f08e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0900.h"
#include "americas/src/sub_story/game/task/ai_1402f0930.h"
#include "americas/src/sub_story/game/task/ai_1402f0970.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/audio/audio_1408e9490.h"
#include "americas/src/sub_story/game/task/ai_140a61320.h"
#include "americas/src/sub_story/game/physics/physics_141246d20.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/task/ai_144fb8420.h"

void sub_1451b8d90(struct class_1466503a0 *a1, uint128_t a2)
{
    struct s_1451b8d90_32 *v1;

    v1 = (struct s_1451b8d90_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_144e71070(v1->f0x9c_32) != 0), 0)) {
        return;
    }
    sub_1451b8e00(v1);
    sub_1451b8e40(a1);
    sub_1451b8fb0(a1, a2);
    sub_1451b9420(a1, a2); return;
}

void sub_1451b8e00(struct s_1451b8e00_0 *a1)
{
    struct s_1451b8e00_32 *v1;
    int32_t v2;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = (struct s_1451b8e00_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = v1->f0x1348_32;
            if (v2 > -1) {
                sub_1406bd840(v1, (uint32_t)v2); return;
            }
        }
    }
    return;
}

void sub_1451b8e40(struct class_1466503a0 *a1)
{
    struct s_1451b8e40_33 *v1;
    uint16_t v2;
    uint128_t v3, v4;
    float v5, v6, v7, v8, v9, v10;
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1451b8e40_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    local_48 = v1->f0x1568_64;
    sub_1451b8f80(&local_48, local_60);
    local_58 = v1->f0x1570_64;
    sub_1451b8f80(&local_58, local_68);
    v2 = v1->f0x174_32;
    v3 = sub_1451b8f90((uint8_t)v2, v1->f0x1560_32);
    v4 = sub_1451b8fa0(v2, v1->f0x1564_32);
    v5 = *(float_u *)local_60;
    v6 = *(float_u *)&g_149e38d38;
    if (v6 + v5 >= as_f32((uint32_t)v3)) {
        v3 = (uint128_t)as_u32(f32_max_x86(v5, as_f32((uint32_t)v3)));
        v7 = 1.0f;
    } else {
        v8 = *(float_u *)&local_60[4];
        if (as_f32((uint32_t)v3) >= v8 - v6) {
            v3 = (uint128_t)as_u32(f32_min_x86(v8, as_f32((uint32_t)v3)));
            v7 = 1.0f;
        } else {
            v9 = *(float_u *)local_68;
            if (__builtin_expect(!!(v9 + v6 >= as_f32((uint32_t)v4)), 0)) {
                v4 = (uint128_t)as_u32(f32_max_x86(v9, as_f32((uint32_t)v4)));
                v7 = 1.0f;
            } else {
                v10 = *(float_u *)&local_68[4];
                if (as_f32((uint32_t)v4) >= v10 - v6) {
                    v4 = (uint128_t)as_u32(f32_min_x86(v10, as_f32((uint32_t)v4)));
                    v7 = 1.0f;
                } else {
                    v7 = v1->f0x1344_f32;
                }
            }
        }
    }
    *(uint128_t *)((void *)a1 + 320) = v_shuffle32x4(v_shuffle32x4(v3, v4, 0, 4, 2, 3), v3, 0, 1, 4, 4);
    a1->f0x164_f32 = f32_max_x86(0.0f, v7);
    a1->f0x160_32 = v1->f0x1340_32;
    return;
}

void sub_1451b8f80(void *a1, void *a2)
{
    *(uint64_u *)a2 = *(uint64_u *)a1;
    return;
}

uint128_t sub_1451b8f90(int8_t a1, uint128_t a2)
{
    if (__builtin_expect(!!(a1 <= -1), 0)) {
        a2 = 0;
    }
    return a2;
}

uint128_t sub_1451b8fa0(uint16_t a1, uint128_t a2)
{
    if ((a1 >> 8) & 1) {
        a2 = 0;
    }
    return a2;
}

void sub_1451b8fb0(struct class_1466503a0 *a1, float a2)
{
    uint64_t v1;
    uint32_t v2, v18, v30;
    struct s_1451b8fb0_33 *v3;
    float v4, v9, v10, v11;
    uint128_t v5, v7, v8, v12, v13, v14, v16, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v31;
    void *v6;
    struct s_1451b92a0_0 *v15;
    struct s_1451b8fb0_35 *v17;
    struct s_1451b8fb0_34 *v29;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[12];

    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_1451b8fb0_33 *)sub_144d9f7c0(v2);
    if ((uint8_t)sub_1451b9280(v2) != 0) {
        sub_1402f0790(a1);
    }
    v4 = a1->f0x160_f32;
    v5 = *(uint128_t *)((void *)a1 + 320);
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4)) {
        *(uint128_t *)((void *)a1 + 304) = *(uint128_t *)((void *)a1 + 336);
    } else {
        v6 = (void *)a1 + 304;
        v7 = *(uint128_t *)v6;
        v8 = *(uint128_t *)&a1->f0x120_32;
        v9 = f32_fma(a2 * (v4 + v4), a1->f0x164_f32, 1.0f);
        v10 = v4 * v4 * a2;
        v11 = v10 * a2;
        v12 = (uint128_t)as_u32(a2);
        v13 = (uint128_t)as_u32(1.0f / (v9 + v11));
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        *(uint128_t *)v6 = v_fmul32x4(v14, v_fmuladd32x4(v_fsub32x4(v5, v8), v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0), v7));
        v5 = v_fmul32x4(v_fmuladd32x4(v8, v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v5, v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0)))), v14);
    }
    *(uint128_t *)&a1->f0x120_32 = v5;
    sub_1451b9330(a1);
    v15 = (struct s_1451b92a0_0 *)sub_144f99170(*(uint32_u *)v1);
    if (__builtin_expect(!!(v15 != NULL), 0)) {
        if ((uint8_t)sub_1451b92a0(v15) != 0) {
            ((void (*)(FD_ANYARGS))sub_140070290)(v3,   &v16);
            v17 = (struct s_1451b8fb0_35 *)sub_144ecfea0(v3);
            local_a8 = *(uint128_t *)v17;
            v18 = v17->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v18, 1,   &v19);
            sub_144fb81a0(v17, local_98, 1);
            v20 = asinf(*(uint32_u *)&local_98[8]);
            ((void (*)(FD_ANYARGS))sub_1402f0970)(v3,   &v21);
            v22 = v_fsub32x4(v_shuffle32x4(v16, v21, 0, 4, 2, 3), v_shuffle32x4(v19, v20, 0, 4, 2, 3));
            v23 = v_select32x4(v_fcmp_ole32x4(0, v22), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
            v24 = v_fadd32x4(v23, v22);
            v25 = fmodf(v24, 6.2831855f);
            v26 = v_fsub32x4(v_shuffle32x4(v25, as_u128(fmodf(v_shuffle32x4(v24, v24, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v23);
            v27 = v_select32x4(v_fcmp_ole32x4(v26, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v26);
            *(uint128_t *)&a1->f0x120_32 = v_shuffle32x4(v27, v27, 0, 1, 4, 4);
        }
    }
    v28 = a1->f0x124_32;
    sub_1451b92c0(v3, a1->f0x120_32);
    sub_1451b93a0(v3, v28);
    v29 = (struct s_1451b8fb0_34 *)sub_144ecfea0(v3);
    local_b8 = *(uint128_t *)v29;
    v30 = v29->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v30, 1,   &v31);
    v3->f0x12b0_32 = v31;
    return;
}

int8_t sub_1451b9280(uint32_t a1)
{
    bool v1;

    v1 = *(uint32_u *)(sub_144d9f7c0(a1) + 4924) == 1;
    return v1;
}

int8_t sub_1451b92a0(struct s_1451b92a0_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x19d6_8;
    a1->f0x19d6_8 = v1 & 0xbf;
    return (v1 & 0x40) >> 6;
}

void sub_1451b92c0(struct s_1451b92c0_0 *a1, uint128_t a2)
{
    uint64_t v1;
    uint32_t local_4;

    local_4 = a2;
    if (6.2831855f >= as_f32((uint32_t)(a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        a1->f0x1330_32 = a2;
        v1 = sub_144e6ea40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v1 != 0) {
            sub_14017c310(sub_144e6e9f0(v1), 0xb16d6eec, &local_4, 0x8000);
        }
    }
    return;
}

void sub_1451b9330(struct class_1466503a0 *a1)
{
    void *v1;
    uint128_t v2, v4, v5, v6, v7;
    float v3;

    v1 = (void *)a1 + 304;
    v2 = *(uint128_t *)v1;
    v3 = *(float_u *)&g_149e38d3c;
    v4 = v_fmul32x4(v2, v2);
    v5 = (uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    if (__builtin_expect(!!(as_f32((uint32_t)v6) > v3 * v3), 0)) {
        v7 = rsqrtps(v6);
        *(uint128_t *)v1 = v_fmul32x4(v_fcmp_olt32x4(0, v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v2), v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0));
    }
    return;
}

void sub_1451b93a0(struct s_1451b93a0_0 *a1, uint128_t a2)
{
    uint64_t v1;
    uint32_t local_4;

    local_4 = a2;
    if (f32_unordered(as_f32((uint32_t)a2), as_f32((uint32_t)a2))) {
        return;
    }
    if ((int32_t)((uint32_t)a2 & 0x7fffffff) <= 2139095039) {
        if (6.2831855f >= as_f32((uint32_t)(a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            a1->f0x1334_32 = a2;
            v1 = sub_144e6ea40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
            if (v1 != 0) {
                sub_14017c310(sub_144e6e9f0(v1), 0xad847879, &local_4, 0x8000);
            }
        }
    }
    return;
}

void sub_1451b9420(struct class_1466503a0 *a1, float a2)
{
    struct s_1451b9420_32 *v1;
    struct s_1451b9420_33 *v2;
    uint128_t v3, v9, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v71, v74, v77, v78;
    struct s_140a61320_0 *v4;
    struct s_1451b9420_34 *v5;
    struct s_1451b9420_35 *v6, *v10;
    uint32_t v7, v8, v18, v70;
    struct s_1451b9420_36 *v69;
    float v72, v73, v75, v76, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88;
    uint32_t local_10c;
    uint8_t local_108[16];
    uint8_t local_f0[8];
    uint128_t local_e8;

    v1 = (struct s_1451b9420_32 *)a1->f0x10_64;
    v2 = (struct s_1451b9420_33 *)sub_144d9f7c0(v1->f0x9c_32);
    v3 = v2->f0x1330_32;
    if (v2->f0x62be_8 <= 1) {
        v4 = (struct s_140a61320_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v1);
        local_10c = 0xffffffff;
        if (__builtin_expect(!!((uint8_t)sub_1402f0900((void *)a1 + 520, v4, &local_10c) != 0), 0)) {
            sub_1402f08d0(local_108);
            v5 = (struct s_1451b9420_34 *)sub_1451b9bb0(v2->f0x1fe4_32, v2->f0x1fe8_64, *(uint32_u *)local_108, *(uint32_u *)&local_108[4]);
            if (v5 != NULL) {
                v6 = (struct s_1451b9420_35 *)v5->f0x8_64;
                if (v6 != NULL) {
                    if (sub_1401cfe60(v6->f0x0_64, v6->f0x30_32, 0x98e1750c, 0x2546b0e4) != 0) {
                        v7 = local_10c;
                        v8 = v7;
                        v9 = u128(0x3f80000000000000, 0x0);
                        while (v8 != -1) {
                            *(uint64_u *)local_108 = 0;
                            *(uint64_u *)&local_108[8] = 0x3f80000000000000;
                            sub_1402f0930(v4, local_f0, v8);
                            v10 = (struct s_1451b9420_35 *)v5->f0x8_64;
                            sub_1401cfec0(v5->f0x0_64, v10->f0x0_64, v10->f0x30_32, 0x98e1750c, *(uint32_u *)&local_f0[4], local_108);
                            v11 = *(uint32_u *)&local_108[12];
                            v12 = *(uint32_u *)local_108;
                            v13 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v14 = *(uint32_u *)&local_108[4];
                            v15 = *(uint32_u *)&local_108[8];
                            v16 = v_shuffle32x4(v13, v9, 0, 5, 2, 7);
                            v17 = v_shuffle32x4(v13, v9, 4, 1, 2, 7);
                            v9 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle32x4(v17, v17, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle64x2(v9, v13, 1, 2), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_shuffle32x4(v16, v16, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v9))));
                            v18 = (uint32_t)sub_144da5a50(v4, v8);
                            v8 = v18;
                        }
                        v19 = *(uint128_t *)&v1->f0x40_32;
                        v20 = *(uint128_t *)((void *)v1 + 80);
                        v21 = *(uint128_t *)((void *)v1 + 96);
                        v22 = v1->f0x68_32;
                        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
                        v24 = v_shuffle32x4(v21, v_shuffle32x4(v19, v20, 0, 5, 2, 3), 4, 5, 2, 3);
                        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 6), v_shuffle32x4(v24, v24, 1, 2, 4, 5));
                        v26 = v_fadd32x4(v25, v_shuffle32x4(v24, v24, 0, 1, 6, 4));
                        v27 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v24, v25), v26, 0, 1, 2, 7));
                        v28 = rsqrtps(v27);
                        v29 = v_shuffle32x4(v_shuffle32x4(v20, v21, 4, 5, 2, 3), v19, 2, 0, 5, 4);
                        v30 = v_shuffle32x4(v_shuffle32x4(v19, v20, 4, 5, 2, 3), v21, 0, 5, 2, 3);
                        v31 = v_shuffle32x4(v30, v30, 1, 2, 4, 4);
                        v32 = v_fadd32x4(v29, v31);
                        v33 = v_fsub32x4(v29, v31);
                        v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v35 = v_shuffle32x4(v32, v33, 1, 0, 4, 6);
                        v36 = v_shuffle32x4(v32, v33, 0, 5, 2, 3);
                        v37 = (uint32_t)v34;
                        v38 = v1->f0x40_32;
                        v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
                        v40 = v1->f0x54_32;
                        v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
                        v42 = (uint32_t)v_fcmp_olt32x4(0, v26);
                        v43 = v_select32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v34, v34, 3, 3, 7, 7), v_shuffle32x4(v33, v27, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v39, v23) & v_fcmp_olt32x4(v41, v23), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_shuffle32x4(v35, v27, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v39, v41), v_fmul32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v36, v36, 1, 2), v27, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v32, v35, 0, 2, 4, 6), v27, 4, 1, 2, 3), v_shuffle32x4(v37, v37, 0, 0, 0, 0)))));
                        v44 = (uint32_t)v43;
                        v45 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v46 = v_shuffle32x4(v45, v9, 0, 5, 2, 7);
                        v47 = v_shuffle32x4(v45, v9, 4, 1, 2, 7);
                        v48 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_shuffle32x4(v47, v47, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_shuffle64x2(v9, v45, 1, 2), v_fmuladd32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_shuffle32x4(v46, v46, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v43, v43, 3, 3, 7, 7), v9)))), u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
                        v49 = v_fmul32x4(v48, v48);
                        v50 = v_shuffle32x4(v48, v48, 3, 3, 7, 7);
                        v51 = v_fmuladd32x4(v48, v50, v_fmul32x4(v_shuffle32x4(v48, v48, 1, 0, 4, 4), v_shuffle32x4(v48, v48, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
                        v52 = (uint32_t)v48;
                        v53 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v51, v51)));
                        v54 = rsqrtps(v53);
                        v55 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v51, v51, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                        v56 = v_shuffle32x4(0, v55, 4, 1, 2, 3);
                        v57 = v_select32x4(v56, v50, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v49, v_shuffle32x4(v49, v49, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v53) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v53), 0, 5, 2, 3));
                        v58 = v_select32x4(v56, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v51);
                        v59 = rcpps(v57);
                        v60 = v57 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v61 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v57, v59, u128(0xbf800000bf800000, 0xbf800000bf800000))), v59, v59), v58);
                        v62 = rcpps(v61);
                        v63 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v61 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                        v64 = v_select32x4(v63, v_fmuladd32x4(v_fmuladd32x4(v61, v62, u128(0xbf800000bf800000, 0xbf800000bf800000)), v62, v_fneg32x4(v62)), v61);
                        v65 = v_fmul32x4(v64, v64);
                        v66 = v_fmul32x4(v65, v65);
                        v67 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v66, v66), v64), v_fmuladd32x4(v65, v_fmuladd32x4(v65, v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v65, v64), v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v63 & ((v61 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v64)));
                        v68 = v_fmul32x4(~v55 & u128(0x3f8000003f800000, 0x3f8000003f800000), v_select32x4(v_fcmp_oeq32x4(v57, v60), v_select32x4(v_fcmp_olt32x4(0, v58), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v57, v60), v_fadd32x4(v67, v_select32x4(v_fcmp_olt32x4(v58, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v67)));
                        v69 = (struct s_1451b9420_36 *)sub_144ecfea0(v2);
                        local_e8 = *(uint128_t *)v69;
                        v70 = v69->f0x10_32;
                        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v70, 1,   &v71);
                        v72 = as_f32((uint32_t)v71) + v2->f0x1330_f32;
                        v73 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v72), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                        v74 = fmodf(v73 + v72, 6.2831855f);
                        v75 = as_f32((uint32_t)v74) - v73;
                        ((uint128_t (*)(FD_ANYARGS))sub_144fb8420)(as_f32((uint32_t)v_select32x4(insert128(v74, (uint32_t)-(int32_t)(v75 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v74, as_u32(v75), 0, 32))) - as_f32((uint32_t)v_shuffle64x2(v68, v68, 1, 2)), -3.1415927f, 3.1415927f,   &v3);
                        v76 = v2->f0x1338_f32;
                        v77 = v_shuffle32x4((uint128_t)as_u32(v76), v3, 0, 4, 2, 3);
                        v78 = v_select32x4(v_fcmp_olt32x4(v77, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(0, v77) & u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v79 = as_f32((uint32_t)v_shuffle32x4(v78, v78, 1, 1, 3, 3));
                        if (f32_lessgreater(as_f32((uint32_t)v78), v79) || f32_unordered(as_f32((uint32_t)v78), v79)) {
                            v80 = as_f32((uint32_t)v3) - v76;
                            if (f32_max_x86(as_f32(as_u32(v80) ^ 0x80000000), v80) > 3.1415927f) {
                                v3 = insert128(v78, as_u32(as_f32((uint32_t)v78) * 3.1415927f), 0, 32);
                            }
                        }
                    }
                }
            }
        }
    }
    a1->f0x190_64 = 0x3f80000042960000;
    a1->f0x198_32 = v3;
    v81 = a1->f0x188_f32;
    v82 = a1->f0x18c_f32;
    v83 = v81 - as_f32((uint32_t)v3);
    if (f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v81) ^ 0x80000000), v81)), f32_max_x86(as_f32((uint32_t)v3 ^ 0x80000000), as_f32((uint32_t)v3))) * 1e-6f >= f32_max_x86(as_f32(as_u32(v83) ^ 0x80000000), v83)) {
        if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v82) ^ u128(0x8000000080000000, 0x8000000080000000))), v82)) {
            a1->f0x188_32 = v3;
            sub_1451b9c20(v2, v3); return;
        }
    }
    v84 = a2 * 5625.0f;
    v85 = f32_fma(a2, 150.0f, 1.0f);
    v86 = v84 * a2;
    v87 = 1.0f / (v85 + v86);
    v88 = f32_fma(v82, a2, f32_fma(v81, v85, as_f32((uint32_t)v3) * v86)) * v87;
    a1->f0x188_f32 = v88;
    a1->f0x18c_f32 = f32_fma(v84, as_f32((uint32_t)v3) - v81, v82) * v87;
    v3 = insert128(v3, as_u32(v88), 0, 32);
    sub_1451b9c20(v2, v3); return;
}

void *sub_1451b9bb0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        return NULL;
    }
    v1 = a2 + 4;
    v2 = 0;
    do {
        if (*(uint32_u *)(v1 - 4) == a3 && *(uint32_u *)v1 == a4) {
            return *(ptr_u *)(a2 + (v2 << 4) + 8);
        }
        v2 = v2 + 1;
        v1 = v1 + 16;
    } while (a1 != v2);
    return NULL;
}

void sub_1451b9bf0(struct s_1451b9bf0_0 *a1, uint16_t a2, uint32_t a3)
{
    sub_1402f08e0(a1, a3);
    a1->f0x4_32 = (a3 << 16) | a2;
    return;
}

void sub_1451b9c20(struct s_1451b9c20_0 *a1, uint128_t a2)
{
    uint64_t v1;
    uint32_t local_4;

    local_4 = a2;
    if (f32_unordered(as_f32((uint32_t)a2), as_f32((uint32_t)a2))) {
        return;
    }
    if ((int32_t)((uint32_t)a2 & 0x7fffffff) <= 2139095039) {
        if (6.2831855f >= as_f32((uint32_t)(a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            a1->f0x1338_32 = a2;
            v1 = sub_144e6ea40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
            if (v1 != 0) {
                sub_14017c310(sub_144e6e9f0(v1), 0x5e82a288, &local_4, 0x8000);
            }
        }
    }
    return;
}
