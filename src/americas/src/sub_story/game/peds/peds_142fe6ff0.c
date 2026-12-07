#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142fe6ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_1409622f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/peds/peds_14188c450.h"
#include "americas/src/sub_story/game/network/network_141a16520.h"
#include "americas/src/sub_story/game/network/network_141a16c70.h"
#include "americas/src/sub_story/game/frontend/frontend_141fede30.h"
#include "americas/src/sub_story/game/scene/scene_14208a730.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/peds/peds_142fdb200.h"
#include "americas/src/sub_story/game/peds/peds_1440d8ae0.h"
#include "americas/src/sub_story/game/peds/peds_1442e7440.h"
#include "americas/src/sub_story/game/renderer/renderer_1442f0bd0.h"
#include "americas/src/sub_story/game/peds/peds_1442f3250.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"

void sub_142fe6ff0(struct s_142fe6ff0_0 *a1, struct s_142fe6ff0_1 *a2, struct s_142fe6ff0_2 *a3)
{
    struct s_142fe6ff0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8;
    uint32_t v9, v13, v15;
    struct s_142fe6ff0_33 *v10;
    uint64_t v11, v14;
    uint8_t v12;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_142fe6ff0_32 *)sub_141fede30(a2->f0x9c_32);
    v2 = *(uint128_t *)((void *)v1 + 32);
    v3 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v2, v2, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), 0x3f800000));
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    local_48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
    v8 = v1->f0x18_32;
    v9 = v1->f0x1c_32;
    local_58 = *(uint128_t *)a3;
    sub_142fe81f0(&local_68, a2, &local_58, v8, v9, (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) != 0, &local_48);
    sub_1401e3b80(sub_1450bb780(a2->f0x9c_32), &local_68);
    v10 = (struct s_142fe6ff0_33 *)sub_144e63d10(a2->f0x9c_32);
    *(uint128_t *)((void *)v10 + 1568) = local_68;
    if ((int8_t)v10->f0x234_8 <= -1) {
        v11 = v10->f0x8_64 & 0xfffffffffffffff0;
        v12 = *(uint8_t *)(v11 + 48);
        if ((uint8_t)sub_144dd12a0(v12, *(uint32_u *)(v11 + 156), &local_6c) != 0) {
            v13 = local_6c;
            v14 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v12 << 3)) + 16) + ((uint64_t)(v13 >> 5) << 2);
            v15 = atomic_or32(v14, (uint32_t)1 << ((uint8_t)v13 & 0x1f));
        }
    }
    *(uint128_t *)a3 = local_68;
    a3->f0x8_f32 = f32_fma(-v1->f0x10_f32, a1->f0x0_f32 * *(float_u *)&g_146dd5d7c, a3->f0x8_f32);
    a1->f0x4_8 = 1;
    return;
}

void sub_142fe7190(struct class_1463afad0 *a1, struct s_142fe7190_1 *a2, struct s_142fe7190_2 *a3)
{
    uint32_t v1, v10, v13, v14, v15, v18, v20, v23, v28, v32, v49, v51;
    struct s_142fe7190_32 *v2;
    uint64_t v3, v16, v19, v21, v47, v50;
    uint128_t v4, v5, v6, v8, v9, v12, v24, v25, v26, v29, v33, v34, v35, v36, v40, v42, v44, v46;
    void *v7, *v11;
    uint8_t v17, v48;
    struct s_142fe7190_35 *v22;
    struct s_142fe7190_36 *v27;
    struct s_142fe7190_37 *v30;
    float v31, v37, v38, v39, v41, v43, v45, v52, v53, v54, v55, v56;
    uint8_t local_100[8];
    uint8_t local_f8[16];
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[12];

    v1 = a3->f0x9c_32;
    v2 = (struct s_142fe7190_32 *)sub_144e63d10(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (uint8_t)sub_142fdd970(a1) != 0 ? (uint64_t)648 : 620;
    sub_145404590(v1, local_98);
    v4 = *(uint32_u *)local_98;
    v5 = *(uint32_u *)&local_98[4];
    v6 = *(uint32_u *)&local_98[8];
    v7 = (void *)v2 + 1584;
    v8 = *(uint128_t *)v7;
    v9 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)((void *)a3 + 96), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)((void *)a3 + 80), v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)((void *)a3 + 64))));
    if ((a1->f0x860_8 & 2) != 0) {
        sub_144e40a00(v2, local_f8);
        v10 = a2->f0x0_32;
        v11 = (void *)a1 + 1760;
        v12 = v_fsub32x4(*(uint128_t *)local_f8, *(uint128_u *)v11);
        v13 = *(uint32_u *)(g_149aa3334 + v3);
        v14 = *(uint32_u *)(g_149aa332c + v3);
        v15 = *(uint32_u *)(g_149aa3330 + v3);
        local_a8 = v9;
        local_b8 = v12;
        sub_142fe7e70(local_f8, a3, &local_b8, &local_a8, v10, v14, v15, v13);
        *(uint128_t *)((void *)v2 + 1568) = v_fadd32x4(v_shuffle32x4(*(uint128_t *)local_f8, v9, 0, 1, 6, 6), *(uint128_u *)v11);
        if ((int8_t)v2->f0x234_8 <= -1) {
            v16 = v2->f0x8_64 & 0xfffffffffffffff0;
            v17 = *(uint8_t *)(v16 + 48);
            if ((uint8_t)sub_144dd12a0(v17, *(uint32_u *)(v16 + 156), local_100) != 0) {
                v18 = *(uint32_u *)local_100;
                v19 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v17 << 3)) + 16) + ((uint64_t)(v18 >> 5) << 2);
                v20 = atomic_or32(v19, (uint32_t)1 << ((uint8_t)v18 & 0x1f));
            }
        }
        v21 = sub_144d9f7c0(a3->f0x9c_32);
        v22 = (struct s_142fe7190_35 *)sub_144ecfea0(v21);
        local_c8 = *(uint128_t *)v22;
        v23 = v22->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_c8, v23, 1,   &v24);
        ((uint128_t (*)(FD_ANYARGS))sub_142f89290)(a1->f0x10_64,   &v25);
        if (!(as_f32((uint32_t)v25) > 1e-6f)) {
            v26 = v24;
        } else {
            v27 = (struct s_142fe7190_36 *)sub_145033e90(v21);
            local_d8 = *(uint128_t *)v27;
            v28 = v27->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d8, v28, 1,   &v26);
        }
        v29 = sub_1442f3250(v24, v26);
        v30 = (struct s_142fe7190_37 *)sub_141083560(a1->f0x10_64);
        if (__builtin_expect(!!(v30 == NULL || !(0.6981317f >= 3.1415927f - as_f32((uint32_t)v29 & 0x7fffffff))), 0)) {
            v31 = as_f32((uint32_t)v29);
        } else {
            sub_1409629a0(a1->f0x10_64);
            sub_14501bda0(v30->f0x308_64, v30->f0x2a45_8, local_100, v30->f0x2b58_16, v30->f0x2b5a_8);
            v32 = *(uint32_u *)&g_14a9b3f50;
            v33 = sub_14501bc80(sub_14501bc50(*(uint64_u *)local_100), v32) ^ u128(0x8000000080000000, 0x8000000080000000);
            sub_14501bda0(v30->f0x308_64, v30->f0x2a45_8, &local_e0, v30->f0x2b54_16, v30->f0x2b56_8);
            v34 = sub_14501bc80(sub_14501bc50(local_e0), v32);
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_shuffle32x4(v_shuffle32x4(v34, v33, 0, 4, 1, 5), v34, 0, 1, -1, 4), 0)) & 7) == 0), 1)) {
                v31 = as_f32((uint32_t)v29);
            } else {
                v35 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
                v36 = v_select32x4(insert128(v35, (uint32_t)-(int32_t)(as_f32((uint32_t)v35) < as_f32((uint32_t)v29)), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v34)), v35, v29), v29);
                v31 = as_f32((uint32_t)v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) < as_f32((uint32_t)v35)), 0, 32), v_select32x4(insert128(v34, (uint32_t)-(int32_t)(as_f32((uint32_t)v34) < 0.0f), 0, 32), v35, v36), v36));
            }
        }
        v37 = a2->f0x0_f32;
        v38 = 0.017453292f * *(float_u *)(g_149aa3340 + v3);
        v39 = f32_fma(-v38, v37, -0.0f);
        v40 = v_shuffle64x2(v8, v8, 1, 2);
        v41 = f32_fma(v31, *(float_u *)(g_149aa3338 + v3), -as_f32((uint32_t)v40));
        v42 = *(uint32_u *)(g_149aa333c + v3);
        v43 = 0.017453292f;
        v44 = v_select32x4(insert128(v40, (uint32_t)-(int32_t)(v41 < v39), 0, 32), (uint128_t)as_u32(v39), insert128(0x3c8efa35, as_u32(f32_min_x86(v38 * v37, v41)), 0, 32));
        v45 = as_f32((uint32_t)v40);
    } else {
        if ((uint8_t)sub_144dd11b0(a3->f0x9c_32) != 0) {
            v46 = 0;
        } else {
            v46 = *(uint128_t *)((void *)v2 + 2096);
        }
        *(uint128_t *)((void *)v2 + 1568) = v_fadd32x4(v46, v9);
        if ((int8_t)v2->f0x234_8 <= -1) {
            v47 = v2->f0x8_64 & 0xfffffffffffffff0;
            v48 = *(uint8_t *)(v47 + 48);
            if ((uint8_t)sub_144dd12a0(v48, *(uint32_u *)(v47 + 156), local_f8) != 0) {
                v49 = *(uint32_u *)local_f8;
                v50 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v48 << 3)) + 16) + ((uint64_t)(v49 >> 5) << 2);
                v51 = atomic_or32(v50, (uint32_t)1 << ((uint8_t)v49 & 0x1f));
            }
        }
        v52 = a2->f0x0_f32;
        v53 = 0.017453292f * *(float_u *)(g_149aa3344 + v3);
        v54 = v53 * v52;
        v45 = as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2));
        v42 = *(uint32_u *)(g_149aa333c + v3);
        v43 = 0.017453292f;
        v44 = v_select32x4(insert128(0x3c8efa35, (uint32_t)-(int32_t)(v54 < v45), 0, 32), (uint128_t)as_u32(f32_fma(-v53, v52, -0.0f)), insert128(0x3c8efa35, as_u32(f32_min_x86(v54, as_f32(as_u32(v45) ^ 0x80000000))), 0, 32));
    }
    v55 = as_f32((uint32_t)v42) * -0.017453292f;
    v56 = as_f32((uint32_t)v44) + v45;
    *(uint128_t *)v7 = v_shuffle32x4(v8, v_select32x4(insert128(v44, (uint32_t)-(int32_t)(v56 < v55), 0, 32), insert128(v42, as_u32(v55), 0, 32), insert128(v42, as_u32(f32_min_x86(as_f32((uint32_t)v42) * v43, v56)), 0, 32)), 0, 1, 4, 4);
    a2->f0x4_8 = 1;
    return;
}

int32_t sub_142fe7690(struct class_1463afad0 *a1, struct s_142fe7690_1 *a2, float a3)
{
    uint128_t xmm1;
    uint32_t v1, v11, v12, v21;
    struct s_142fe7690_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v15, v16, v17, v19, v22, v23, v24, v25, v26, v27, v28,
        v31;
    void *v13;
    uint64_t v14;
    struct s_142fe7690_33 *v18;
    struct s_142fe7690_34 *v20;
    float v29, v30, v32, v33;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[12];

    if (0.0f > a3) {
        return 0;
    }
    if ((~a1->f0x860_8 & 0xa) != 0) {
        return 0;
    }
    if (sub_142fdeb50(a1->f0x430_64, a1->f0x448_64) == 0) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_142fe7690_32 *)sub_144e63d10(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    if ((a1->f0x820_8 & 0x10) != 0) {
        sub_145404590(v1, local_b8);
        v3 = *(uint32_u *)local_b8;
        v4 = *(uint32_u *)&local_b8[4];
        v5 = *(uint32_u *)&local_b8[8];
        v6 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 96), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 80), v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 64))));
        if (__builtin_expect(!!(((v2->f0x220_32 & 0x1000) | (v2->f0x234_32 & 0x10000000)) != 0), 0)) {
            v7 = v_shuffle32x4(v6, v6, 0, 0, 2, 2);
        } else {
            v7 = 0;
        }
        ((void (*)(FD_ANYARGS))sub_142fded30)(*(uint64_u *)(a1->f0x448_64 + 80),   &v8);
        sub_142fe7b60(a1, &local_118, a2, v8, f32_max_x86(a1->f0x75c_f32, a1->f0x758_f32), a3);
        v9 = v_fadd32x4(v_shuffle32x4(v7, v6, 4, 5, 2, 3), local_118);
    } else {
        if ((a1->f0x864_8 & 2) == 0) {
            v10 = 0;
        } else {
            v10 = insert128(xmm1, as_u32((float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - a1->f0x7d4_32) * 0.001f), 0, 32);
        }
        local_e8 = *(uint128_t *)((void *)a2 + 80);
        sub_142fe7a70(a1, &local_118, &local_e8, v10);
        v9 = local_118;
    }
    local_c8 = v_fadd32x4(v9, *(uint128_u *)((void *)a1 + 1760));
    sub_141a16c70(v2, &local_c8, 140.0f);
    v11 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if ((a1->f0x820_8 & 0x10) == 0 || a1->f0x3e0_8 != 1) {
        return v11;
    }
    v12 = a2->f0x9c_32;
    v13 = (void *)a1 + 800;
    v14 = sub_144dd11b0(v12);
    sub_1440e30d0(v13, &local_118, (uint8_t)v14);
    local_f8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_f8, &local_d8);
    v15 = v_fsub32x4(local_118, local_d8);
    v16 = v_shuffle32x4(v_fmul32x4(v15, *(uint128_u *)((void *)a2 + 80)), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > 0.9848077f)) {
        return v11;
    }
    v18 = (struct s_142fe7690_33 *)sub_144d9f7c0(v12);
    v19 = atan2f(v15 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v15, v15, 1, 1, 3, 3));
    v20 = (struct s_142fe7690_34 *)sub_144ecfea0(v18);
    local_108 = *(uint128_t *)v20;
    v21 = v20->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_108, v21, 1,   &v22);
    v23 = v_shuffle32x4(v19, v22, 0, 4, 2, 3);
    v24 = v_select32x4(v_fcmp_ole32x4(0, v23), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v25 = v_fadd32x4(v24, v23);
    v26 = fmodf(v25, 6.2831855f);
    v27 = v_fsub32x4(v_shuffle32x4(v26, as_u128(fmodf(v_shuffle32x4(v25, v25, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v24);
    v28 = v_select32x4(v_fcmp_ole32x4(v23, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)) & v_fcmp_ole32x4(0, v_fadd32x4(v23, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v23, v_select32x4(v_fcmp_ole32x4(v27, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v27));
    v29 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
    v30 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v29), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v31 = fmodf(v30 + v29, 6.2831855f);
    v32 = as_f32((uint32_t)v31) - v30;
    v33 = as_f32((uint32_t)v_select32x4(insert128(v31, (uint32_t)-(int32_t)(v32 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v31, as_u32(v32), 0, 32)));
    if (f32_unordered(v33, v33)) {
        return v11;
    }
    v18->f0x1654_f32 = v33;
    return v11;
}

void sub_142fe7a70(struct class_1463afad0 *a1, void *a2, void *a3, float a4)
{
    uint128_t v1, v2, v7, v8, v9, v10, v11, v12;
    float v3, v4, v5, v6;

    v1 = *(uint128_t *)a3;
    ((void (*)(FD_ANYARGS))sub_142fe7e40)(a1->f0x820_32,   &v2);
    if (!(as_f32((uint32_t)v2) > 0.0f)) {
        v3 = 1.0f;
    } else {
        v4 = a4 / as_f32((uint32_t)v2);
        v3 = as_f32((uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4)));
    }
    v5 = a1->f0x6d0_f32;
    v6 = f32_fma(v3, a1->f0x6c0_f32 - v5, v5);
    ((void (*)(FD_ANYARGS))sub_1442e7440)(  &v7);
    v8 = v_fmul32x4(v1, v1);
    v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = rsqrtps(v10);
    v12 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v7), a4, a1->f0x6c4_f32));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0), v1), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11)), 4, 5, 2, 3);
    return;
}

void sub_142fe7b60(struct class_1463afad0 *a1, struct s_142fe7b60_1 *a2, void *a3, float a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint8_t local_68[12];
    uint128_t local_58;

    if (sub_142fdeb50(a1->f0x430_64, a1->f0x448_64) == 0) {
        *(uint128_t *)a2 = 0;
    } else {
        v1 = as_f32(a6);
        v2 = as_f32(a5);
        local_58 = *(uint128_t *)(a3 + 80);
        sub_142fe7cb0(a1, local_68, &local_58);
        *(uint128_t *)a2 = 0;
        v3 = a1->f0x6f0_f32;
        v4 = a1->f0x758_f32;
        if (v3 > v2) {
            v5 = v3 - v4;
            if (v5 > 0.0f) {
                a2->f0x0_f32 = (f32_min_x86(a4, v3) - v2) * *(float_u *)local_68 / (v5 * v1);
            }
        }
        v6 = a1->f0x6f4_f32;
        if (v6 > v2) {
            v7 = v6 - v4;
            if (v7 > 0.0f) {
                a2->f0x4_f32 = (f32_min_x86(a4, v6) - v2) * *(float_u *)&local_68[4] / (v7 * v1);
            }
        }
        v8 = a1->f0x6f8_f32;
        if (v8 > v2) {
            v9 = v8 - v4;
            if (v9 > 0.0f) {
                a2->f0x8_f32 = (f32_min_x86(a4, v8) - v2) * *(float_u *)&local_68[8] / (v9 * v1);
            }
        }
    }
    return;
}

void sub_142fe7cb0(struct class_1463afad0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v13, v16, v17, v18, v19, v20, v21;
    float v7, v10, v11, v12, v14, v15;

    v1 = *(uint128_t *)a3;
    if ((uint8_t)sub_140e00190(a1->f0x820_32) == 0) {
        v2 = *(uint128_t *)((void *)a1 + 1680);
        v3 = *(uint128_t *)((void *)a1 + 1792);
        v4 = v_fmul32x4(v2, v2);
        v5 = v_fmul32x4(v3, v3);
        v6 = v_fsub32x4(v2, v3);
        v7 = a1->f0x834_f32;
        v8 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v9 = v_shuffle64x2(v6, v6, 1, 2);
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        v12 = as_f32(rsqrtss((uint32_t)v8));
        v13 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)), 0, 32) & insert128(v8, as_u32(f32_fma(f32_fma(-0.5f, v12 * v12 * as_f32((uint32_t)v8), 0.5f), v12, v12) * as_f32((uint32_t)v8)), 0, 32);
        v14 = as_f32((uint32_t)v13) - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(-0.5f, v11 * v11 * v10, 0.5f), v11, v11) * v10));
        v15 = a1->f0x82c_f32;
        v16 = v_fmul32x4(v1, v1);
        v17 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = rsqrtps(v18);
        v20 = (uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 < v15), 0, 32), (uint128_t)as_u32(v15), (uint128_t)as_u32(f32_min_x86(a1->f0x828_f32, v14)));
        v21 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v1), v_shuffle32x4(v20, v20, 0, 0, 0, 0)), v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < v7), 0, 32), (uint128_t)as_u32(v7), (uint128_t)as_u32(f32_min_x86(a1->f0x830_f32, as_f32((uint32_t)v9)))), 0, 1, 4, 4);
    } else {
        v21 = v_fsub32x4(*(uint128_t *)((void *)a1 + 1680), *(uint128_u *)((void *)a1 + 1792));
    }
    *(uint128_t *)a2 = v21;
    return;
}

void sub_142fe7e40(uint32_t a1)
{
    sub_140e00190(a1);
    return;
}

void sub_142fe7e70(void *a1, struct s_142fe7e70_1 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint64_t v1;
    float v2, v3, v5, v6, v23, v24, v27, v39, v41, v43, v44, v46, v47;
    uint128_t v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v25, v26,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v42, v45;
    uint128_t local_b8;

    if (a2 == NULL) {
        *(uint128_t *)a1 = *(uint128_t *)a3;
        return;
    }
    v1 = sub_144d9f7c0(a2->f0x9c_32);
    if (v1 == 0) {
        *(uint128_t *)a1 = *(uint128_t *)a3;
        return;
    }
    v2 = as_f32(a7);
    v3 = as_f32(a5);
    ((uint128_t (*)(FD_ANYARGS))sub_142f89290)(a2,   &v4);
    if (!(0.05f > as_f32((uint32_t)v4))) {
        v5 = as_f32(a8);
        v6 = as_f32(a6);
        sub_144fb81a0(sub_144ecfea0(v1), &local_b8, 1);
        v7 = local_b8;
        v8 = v_fmul32x4(v7, v7);
        v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = rsqrtps(v10);
        v12 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
        sub_144fb81a0(sub_145033e90(v1), &local_b8, 1);
        v13 = local_b8;
        v14 = v_fmul32x4(v13, v13);
        v15 = (uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        v17 = rsqrtps(v16);
        v18 = v_fmul32x4(v12, v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17)));
        v19 = *(uint128_t *)a3;
        v20 = (uint128_t)as_u32(v3 * v2 * as_f32((uint32_t)v4) * f32_fma(v6, f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))) - 1.0f, 1.0f));
        v21 = v_fmul32x4(v19, v19);
        v22 = (uint64_t)v_fmuladd32x4(v12, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v19);
        v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
        v24 = as_f32(rsqrtss(as_u32(v23)));
        v25 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v23) & as_u32(f32_fma(f32_fma(v24 * v24 * v23, -0.5f, 0.5f), v24, v24) * v23)), v5);
        v28 = (uint128_t)as_u32(v27 * v27);
        v29 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v30 = rsqrtps(v29);
        v31 = v_fmul32x4(v22, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30));
        v32 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v29), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0), v31), v_select32x4(v_fcmp_olt32x4(v29, 0), v_fmul32x4(0, v31), v22));
    } else {
        v33 = *(uint128_t *)a3;
        v34 = v_fmul32x4(v33, v33);
        v35 = (uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
        v37 = rsqrtps(v36);
        v38 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37);
        v39 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36) & (uint32_t)v_fmul32x4(v38, v36));
        if (1e-6f >= v39) {
            *(uint128_t *)a1 = *(uint128_t *)a3;
            return;
        }
        v40 = *(uint128_t *)a4;
        v41 = f32_fma(-v2, v3, -0.0f);
        v42 = v_fmul32x4(v40, v40);
        v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
        v44 = as_f32(rsqrtss(as_u32(v43)));
        v45 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v43), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v44 * v44 * v43, -0.5f, 0.5f), v44, v44) * v43), 0, 32);
        v46 = as_f32((uint32_t)v45) - v39;
        v47 = as_f32((uint32_t)v_select32x4(insert128(v45, (uint32_t)-(int32_t)(v46 < v41), 0, 32), (uint128_t)as_u32(v41), (uint128_t)as_u32(f32_min_x86(v3 * v2, v46)))) + v39;
        if (__builtin_expect(!!(1e-6f >= v47), 0)) {
            v32 = 0;
        } else {
            v32 = v_fmul32x4(v_fmul32x4(v38, v33), v_shuffle32x4((uint128_t)as_u32(v47), (uint128_t)as_u32(v47), 0, 0, 0, 0));
        }
    }
    *(uint128_t *)a1 = v32;
    return;
}

void sub_142fe81f0(void *a1, struct s_142fe81f0_1 *a2, void *a3, float a4, uint32_t a5, uint8_t a6, uint64_t a7)
{
    uint64_t v1;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v22, v23, v24,
        v25, v26, v27, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    uint8_t v4;
    bool v17;
    float v20, v21, v29;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = sub_144d9f7c0(a2->f0x9c_32);
    if (v1 == 0) {
        *(uint128_t *)a1 = *(uint128_t *)a3;
        return;
    }
    ((uint128_t (*)(FD_ANYARGS))sub_142f89290)(a2,   &v2);
    if (0.05f > as_f32((uint32_t)v2)) {
        *(uint128_t *)a1 = *(uint128_t *)a3;
        return;
    }
    v3 = *(uint128_t *)a3;
    v4 = a6;
    v5 = v_fmul32x4(v3, v3);
    v6 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = rsqrtps(v7);
    v9 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v7, v_fmul32x4(v8, v8)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8);
    v10 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7) & v_fmul32x4(v9, v3);
    sub_144fb81a0(sub_144e2c880(v1), local_d8, 1);
    v11 = *(uint128_t *)local_d8;
    v12 = v_fmul32x4(v11, v11);
    v13 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = rsqrtps(v14);
    v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
    v17 = v4 == 0;
    if (!v17 && (v18 = v_fmul32x4(v10, v16), 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))))) {
        v19 = (uint64_t)v10;
        v16 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v19, v19, 2, 0, 1, 3), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 2, 0, 3), 0x3f800000));
    }
    v20 = as_f32((uint32_t)v2) * a4;
    v21 = as_f32(a5);
    v22 = (uint128_t)as_u32(1.0f - v20);
    v23 = v_fmuladd32x4(v16, v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0), v_fmul32x4(v10, v_shuffle32x4(v22, v22, 0, 0, 0, 0)));
    v24 = v_fmul32x4(v23, v23);
    v25 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = rsqrtps(v26);
    v28 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
    v29 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v7)), 0, 32) & insert128(v9, as_u32(as_f32((uint32_t)v9) * as_f32((uint32_t)v7)), 0, 32)));
    if (v17) {
        v30 = (uint128_t)as_u32(f32_max_x86(v21, v29));
        v31 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v28), v3, 0, 1, 6, 6);
    } else {
        v32 = *(uint128_t *)a7;
        v33 = v_fmul32x4(v32, v28);
        v34 = (uint128_t)as_u32(f32_max_x86(v21, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)) & 0x7fffffff) * v29));
        v35 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v28), v3, 0, 1, 6, 6);
        *(uint128_t *)a1 = v35;
        local_c8 = v32;
        local_b8 = v35;
        sub_1442f1bc0(local_d8, &local_b8, &local_c8);
        *(uint64_u *)a1 = *(uint64_u *)local_d8;
        v31 = *(uint128_t *)a1;
    }
    v36 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = rsqrtps(v38);
    v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v31);
    *(uint128_t *)a1 = v_select32x4(v_fcmp_olt32x4(u128(0x4df166184df16618, 0x4df166184df16618), v38), v_fmul32x4(v40, u128(0x46afc80046afc800, 0x46afc80046afc800)), v_select32x4(v_fcmp_olt32x4(v38, 0), v_fmul32x4(v40, 0), v31));
    return;
}
