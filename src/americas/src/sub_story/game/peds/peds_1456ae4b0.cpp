#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ae4b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140133970.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/peds/peds_140577660.h"
#include "americas/src/sub_story/game/network/network_14074f120.h"
#include "americas/src/sub_story/game/control/control_140a12790.h"
#include "americas/src/sub_story/game/audio/audio_140a33710.h"
#include "americas/src/sub_story/game/system/system_140f3de40.h"
#include "americas/src/sub_story/game/animation/animation_14136d220.h"
#include "americas/src/sub_story/game/peds/peds_1414dc350.h"
#include "americas/src/sub_story/game/network/network_1417fd890.h"
#include "americas/src/sub_story/game/peds/peds_143826f00.h"
#include "americas/src/sub_story/game/peds/peds_143826fa0.h"
#include "americas/src/sub_story/game/scene/scene_1438e3d70.h"
#include "americas/src/sub_story/game/scene/scene_1438e8db0.h"
#include "americas/src/sub_story/game/task/ai_1449f83f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144fae500.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_145148c90.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/task/ai_14523e810.h"
#include "americas/src/sub_story/game/task/ai_14523ea30.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/peds/peds_14575bc20.h"

void sub_1456ae4b0(struct s_1456ae4b0_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint8_t v1, v2, v3, v5;
    uint64_t v4;

    v1 = a7;
    v2 = a6;
    v3 = a8;
    v4 = a1->f0x8_64 & 0xfffffffffffffff0;
    v5 = *(uint8_t *)(v4 + 250);
    if (v5 == 2) {
        sub_1456afcf0(a1, v2, v3); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e24560(((struct class_1463e5de0 *)(*(uint64_u *)(v4 + 32))), v5) != 0), 1)) {
        sub_1456afcf0(a1, v2, v3); return;
    }
    if (v5 == 8) {
        sub_14575c190(a1, a3); return;
    }
    if ((uint8_t)(v5 - 7) > 1) {
        sub_1456af060(a1, a2, a3, a4, a5, a6, a7); return;
    }
    sub_1456ae890(a1, a2, a3, v2, v1);
    return;
}

float sub_1456ae5f0(struct s_1403bacb0_0 *a1, struct s_1456ae5f0_1 *a2, struct s_1456ae5f0_2 *a3, float a4, uint32_t a5, uint8_t a6, uint64_t a7)
{
    float v1, v10, v14, v15, v17;
    uint8_t v2;
    uint128_t v3, v7, v8, v9, v11, v12, v13;
    struct s_1456ae5f0_32 *v4;
    uint32_t v5, v6, v16;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[48];

    if (__builtin_expect(!!(!(a4 > 0.0f)), 1)) {
        return 0.0f;
    }
    v1 = as_f32(a5);
    v2 = a6;
    v3 = *(uint128_t *)a7;
    sub_1403b9d00(local_98, a2, a3);
    v4 = (struct s_1456ae5f0_32 *)a3->f0x8_64;
    v5 = v4->f0x0_32;
    v6 = v4->f0x7c_32;
    local_b8 = v3;
    sub_1403bacb0(a1, &local_a8, a2, v2, ((uint64_t)(&local_b8)), ((uint64_t)(local_98)), v5, v6, 0x3f800000);
    v7 = *(uint128_t *)&local_98[16];
    local_d8 = *(uint128_t *)&local_98[32];
    v8 = local_a8;
    local_c8 = v7;
    local_e8 = v8;
    v9 = sub_14523ec50(&local_c8, &local_d8, &local_e8);
    v10 = as_f32((uint32_t)v9) * 57.295776f;
    if (!(as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32), insert128(0x42652ee0, as_u32(f32_fma(-as_f32((uint32_t)v9), 57.295776f, -0.0f)), 0, 32), insert128(v9, as_u32(v10), 0, 32))) > v1) || (v11 = *(uint128_t *)(((char *)((void *)a2)) + 64), v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7), v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))), v15 = as_f32(rsqrtss(as_u32(v14))), !(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v14) & as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14)) > 10.0f)) || a2->f0x8c_8 == 0) {
        v16 = 0;
    } else {
        v17 = as_f32((uint32_t)(v9 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v16 = as_u32(v17 * a4);
    }
    return as_f32(v16);
}

void class_1465121d0::vf126(uint128_t a2)
{
    struct s_1456ae7c0_32 *v1;
    float v2, v3;

    if (0.0f >= as_f32((uint32_t)a2)) {
        return;
    }
    v1 = (struct s_1456ae7c0_32 *)sub_145148c90(this->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        sub_1456b04d0(this, 0.0f);
    } else {
        sub_1456b04d0(this, v1->f0x344_32);
        if (v1->f0x310_64 == 0) {
            sub_1456af710(this, a2); return;
        }
        v2 = v1->f0x344_f32;
        if (!(v2 > 0.0f)) {
            v3 = v2;
        } else {
            if ((uint8_t)sub_143826f00(this) == 0) {
                sub_143826fa0(this, a2, v1->f0x344_32);
            }
            v3 = v1->f0x344_f32;
        }
        if (!(1.0f > v3)) {
            return;
        }
    }
    sub_1456af710(this, a2); return;
}

void sub_1456ae890(struct s_1456ae890_0 *a1, float a2, float a3, uint8_t a4, uint8_t a5)
{
    uint64_t v1, v3;
    uint8_t v2;
    void *v4, *v55;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v45, v46, v47, v48, v51, v52, v54, v56, v57, v58,
        v59, v60, v61, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v83,
        v84, v85, v86, v87, v89, v90;
    float v20, v21, v22, v23, v39, v40, v41, v42, v43, v44, v49, v50, v53, v62, v63, v79, v80, v81, v82,
        v88;
    bool v24;
    struct s_1456ae890_32 *v25;
    uint32_t local_140;
    uint32_t local_13c;
    uint8_t local_138[16];
    uint8_t local_128[24];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = a1->f0x8_64;
    v2 = a5;
    local_140 = as_u32(a3);
    local_13c = as_u32(a2);
    v3 = v1 & 0xfffffffffffffff0;
    sub_144fae500(a1, local_128);
    if (a4 != 0) {
        v4 = (void *)(v3 + 64);
        v5 = *(uint128_t *)v4;
        v6 = v_fmul32x4(v5, v5);
        v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = rsqrtps(v8);
        v10 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8);
        v11 = v_fcmp_olt32x4(*(uint128_t *)(v3 + 96), 0);
        v12 = *(uint32_u *)(v3 + 72);
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v14 = v_shuffle32x4(v11, v11, 2, 2, 6, 6);
        v15 = v_select32x4(v14, v10 ^ u128(0x8000000080000000, 0x8000000080000000), v10);
        v16 = rcpps(v15);
        v17 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v13);
        v18 = rcpps(v17);
        v19 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v20 = as_f32((uint32_t)v_select32x4(v19, v_fmuladd32x4(v_fmuladd32x4(v17, v18, u128(0xbf800000bf800000, 0xbf800000bf800000)), v18, v_fneg32x4(v18)), v17));
        v21 = v20 * v20;
        v22 = v21 * v21;
        v23 = f32_fma(v22 * v22 * v20, f32_fma(v21, f32_fma(v21, f32_fma(v21, f32_fma(v21, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v21 * v20, f32_fma(v21, f32_fma(v21, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v19 & (((uint32_t)v17 & 0x80000000) | 0x3fc90fdb)) + v20));
        v24 = !(1.7453293f > as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) == 0.0f), 0, 32), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < 0.0f), 0, 32), insert128(0xbc846e02, as_u32(v23 + as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0xbc846e02, as_u32(v23), 0, 32))) & 0x7fffffff));
        if (!v24) {
            v25 = (struct s_1456ae890_32 *)sub_145048680(*(uint32_u *)(v3 + 156));
            if (v25 != NULL) {
                v26 = *(uint128_t *)(v3 + 80);
                v27 = v_fmul32x4(v26, v26);
                v28 = (uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
                v30 = rsqrtps(v29);
                v31 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29);
                v32 = v_select32x4(v14, v31 ^ u128(0x8000000080000000, 0x8000000080000000), v31);
                v33 = *(uint32_u *)(v3 + 88);
                v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
                v35 = rcpps(v32);
                v36 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35), v34);
                v37 = rcpps(v36);
                v38 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v39 = as_f32((uint32_t)v_select32x4(v38, v_fmuladd32x4(v_fmuladd32x4(v36, v37, u128(0xbf800000bf800000, 0xbf800000bf800000)), v37, v_fneg32x4(v37)), v36));
                v40 = v39 * v39;
                v41 = v40 * v40;
                v42 = f32_fma(v41 * v41 * v39, f32_fma(v40, f32_fma(v40, f32_fma(v40, f32_fma(v40, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v40 * v39, f32_fma(v40, f32_fma(v40, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v38 & (((uint32_t)v36 & 0x80000000) | 0x3fc90fdb)) + v39));
                v43 = v25->f0x960_f32;
                v44 = as_f32((uint32_t)v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v34)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v32, (uint32_t)-(int32_t)(as_f32((uint32_t)v32) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v42 + as_f32((uint32_t)v_select32x4(insert128(v34, (uint32_t)-(int32_t)(as_f32((uint32_t)v34) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v42), 0, 32)))) + -0.25f;
                sub_144e40a00(a1, &local_d8);
                v45 = local_d8;
                v46 = *(uint128_t *)v4;
                v47 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                v49 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)));
                v50 = as_f32(rsqrtss(as_u32(v49)));
                v51 = v_shuffle32x4(v_fmul32x4(v46, *(uint128_u *)local_128), 0, 0, 1, 2, 7);
                v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                v53 = f32_fma(v44, f32_min_x86(v43 * 0.004f * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v49) & as_u32(f32_fma(f32_fma(-0.5f, v50 * v50 * v49, 0.5f), v50, v50) * v49)), 1.0f) * as_f32(local_13c), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7))) * -0.5f);
                sub_140577660(a1->f0x8_64);
                v54 = (uint128_t)as_u32(v53 * (*(float_u *)&g_14abbef54 * *(float_u *)local_138));
                local_e8 = v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v46);
                sub_1402c95e0(a1, &local_e8);
            }
        }
    }
    sub_144e409c0(a1, local_138);
    if (v2 == 0) {
        return;
    }
    if (*(float_u *)(v3 + 104) > 0.0f) {
        v55 = (void *)(v3 + 80);
        v56 = *(uint128_t *)v55;
        v57 = *(uint128_t *)local_128;
        v58 = v_shuffle32x4(v_fmul32x4(v56, v57), 0, 0, 1, 2, 7);
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        if (1.55f > as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            v60 = *(uint128_t *)local_138;
            v61 = v_fmul32x4(v60, v60);
            v62 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)));
            v63 = as_f32(rsqrtss(as_u32(v62)));
            v64 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v62), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v63 * v63 * v62, -0.5f, 0.5f), v63, v63) * v62), 0, 32);
            v65 = *(uint128_t *)(v3 + 64);
            v66 = v_fmul32x4(v65, v65);
            v67 = v_fcmp_olt32x4(*(uint128_t *)(v3 + 96), 0);
            v68 = (uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
            v70 = rsqrtps(v69);
            v71 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v69) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v69);
            v72 = v_select32x4(v_shuffle32x4(v67, v67, 2, 2, 6, 6), v71 ^ u128(0x8000000080000000, 0x8000000080000000), v71);
            v73 = *(uint32_u *)(v3 + 72);
            v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
            v75 = rcpps(v72);
            v76 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v72, v75, u128(0xbf800000bf800000, 0xbf800000bf800000))), v75, v75), v74);
            v77 = rcpps(v76);
            v78 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v76 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v79 = as_f32((uint32_t)v_select32x4(v78, v_fmuladd32x4(v_fmuladd32x4(v76, v77, u128(0xbf800000bf800000, 0xbf800000bf800000)), v77, v_fneg32x4(v77)), v76));
            v80 = v79 * v79;
            v81 = v80 * v80;
            v82 = f32_fma(v81 * v81 * v79, f32_fma(v80, f32_fma(v80, f32_fma(v80, f32_fma(v80, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v80 * v79, f32_fma(v80, f32_fma(v80, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v78 & (((uint32_t)v76 & 0x80000000) | 0x3fc90fdb)) + v79));
            v83 = v_select32x4(insert128(v71, (uint32_t)-(int32_t)(as_f32((uint32_t)v71) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v74)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v72, (uint32_t)-(int32_t)(as_f32((uint32_t)v72) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v82 + as_f32((uint32_t)v_select32x4(insert128(v74, (uint32_t)-(int32_t)(as_f32((uint32_t)v74) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v82), 0, 32)));
            sub_140577660(a1->f0x8_64);
            v84 = (uint128_t)as_u32(as_f32(local_140) * -25.0f * *(float_u *)&local_128[20] * as_f32((uint32_t)v83));
            local_f8 = v_fmul32x4(v56, v_shuffle32x4(v84, v84, 0, 0, 0, 0));
            sub_1402c95e0(a1, &local_f8);
            if (1.0f >= as_f32((uint32_t)(v64 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                v85 = *(uint128_t *)v55;
                v86 = v_shuffle32x4(v_fmul32x4(v57, v85), 0, 0, 1, 2, 7);
                v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                v88 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7))), -0.2f, -(as_f32((uint32_t)v83) * as_f32(local_140)));
                sub_140577660(a1->f0x8_64);
                v89 = *(uint32_u *)&local_128[20];
                v90 = (uint128_t)as_u32(v88 * *(float_u *)&g_14abbef54);
                local_108 = v_fmul32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v85));
                sub_1402c95e0(a1, &local_108);
            }
        }
    }
    return;
}

void sub_1456af060(struct s_1456af060_0 *a1, float a2, float a3, float a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2;
    uint64_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v22, v25, v27, v28, v30,
        v31, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v51, v55;
    float v18, v19, v20, v21, v23, v24, v33, v47, v48, v49, v50, v52, v53;
    uint32_t v26, v54;
    void *v29;
    uint128_t local_148;
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[8];

    v1 = a7;
    v2 = a6;
    v3 = a1->f0x8_64 & 0xfffffffffffffff0;
    sub_144fae500(a1, &local_148);
    if (v2 != 0) {
        if (*(float_u *)(v3 + 104) > 0.0f) {
            v4 = *(uint128_t *)(v3 + 80);
            v5 = v_fmul32x4(v4, v4);
            v6 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            v8 = rsqrtps(v7);
            v9 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v7);
            v10 = v_fcmp_olt32x4(*(uint128_t *)(v3 + 96), 0);
            v11 = v_select32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), v9 ^ u128(0x8000000080000000, 0x8000000080000000), v9);
            v12 = *(uint32_u *)(v3 + 88);
            v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            v14 = rcpps(v11);
            v15 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), v13);
            v16 = rcpps(v15);
            v17 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v18 = as_f32((uint32_t)v_select32x4(v17, v_fmuladd32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000)), v16, v_fneg32x4(v16)), v15));
            v19 = v18 * v18;
            v20 = v19 * v19;
            v21 = f32_fma(v18 * (v20 * v20), f32_fma(v19, f32_fma(v19, f32_fma(v19, f32_fma(v19, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v19 * v18, f32_fma(v19, f32_fma(v19, -0.142089f, 0.19993551f), -0.33333147f), v18 + as_f32((uint32_t)v17 & (((uint32_t)v15 & 0x80000000) | 0x3fc90fdb))));
            v22 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v13)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v21 + as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v21), 0, 32)));
            if (__builtin_expect(!!(a4 > 1.1920929e-7f), 0)) {
                v23 = as_f32((uint32_t)(v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                if (a4 >= 1e-6f) {
                    v24 = f32_min_x86(1.0f, v23 / a4);
                } else {
                    v24 = as_f32((uint32_t)-(int32_t)(a4 <= v23) & 0x3f800000);
                }
            } else {
                v24 = 1.0f;
            }
            sub_140577660(a1->f0x8_64);
            v25 = local_148;
            v26 = *(uint32_u *)local_138;
            local_d8 = *(uint128_t *)(v3 + 64);
            local_c8 = v25;
            sub_1456af680(&local_128, 0.1f, v22, &local_c8, ((uint64_t)(&local_d8)), v26);
            v27 = (uint128_t)as_u32(v24 * a2);
            local_e8 = v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), local_128);
            sub_1402c95e0(a1, &local_e8);
        }
    }
    sub_144e409c0(a1, &local_128);
    if (v1 == 0) {
        return;
    }
    if (!(*(float_u *)(v3 + 104) > 0.0f)) {
        return;
    }
    v28 = local_148;
    v29 = (void *)(v3 + 80);
    v30 = v_shuffle32x4(v_fmul32x4(v28, *(uint128_u *)v29), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    if (!(2.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)) & 0x7fffffff))) {
        return;
    }
    v32 = *(uint128_t *)(v3 + 64);
    v33 = as_f32(a5);
    v34 = v_fmul32x4(v32, v32);
    v35 = (uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
    v37 = rsqrtps(v36);
    v38 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v36);
    v39 = v_fcmp_olt32x4(*(uint128_t *)(v3 + 96), 0);
    v40 = v_select32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6), v38 ^ u128(0x8000000080000000, 0x8000000080000000), v38);
    v41 = *(uint32_u *)(v3 + 72);
    v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
    v43 = rcpps(v40);
    v44 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v40, v43, u128(0xbf800000bf800000, 0xbf800000bf800000))), v43, v43), v42);
    v45 = rcpps(v44);
    v46 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v44 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v47 = as_f32((uint32_t)v_select32x4(v46, v_fmuladd32x4(v_fmuladd32x4(v44, v45, u128(0xbf800000bf800000, 0xbf800000bf800000)), v45, v_fneg32x4(v45)), v44));
    v48 = v47 * v47;
    v49 = v48 * v48;
    v50 = f32_fma(v49 * v49 * v47, f32_fma(v48, f32_fma(v48, f32_fma(v48, f32_fma(v48, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v48 * v47, f32_fma(v48, f32_fma(v48, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v46 & (((uint32_t)v44 & 0x80000000) | 0x3fc90fdb)) + v47));
    v51 = v_select32x4(insert128(v38, (uint32_t)-(int32_t)(as_f32((uint32_t)v38) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v42)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v40, (uint32_t)-(int32_t)(as_f32((uint32_t)v40) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v50 + as_f32((uint32_t)v_select32x4(insert128(v42, (uint32_t)-(int32_t)(as_f32((uint32_t)v42) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v50), 0, 32)));
    if (__builtin_expect(!!(v33 > 1.1920929e-7f), 0)) {
        v52 = as_f32((uint32_t)(v51 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        if (v33 >= 1e-6f) {
            v53 = f32_min_x86(1.0f, v52 / v33);
        } else {
            v53 = as_f32((uint32_t)-(int32_t)(v33 <= v52) & 0x3f800000);
        }
    } else {
        v53 = 1.0f;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_140577660)(a1->f0x8_64, local_b8);
    v54 = *(uint32_u *)&local_b8[4];
    local_108 = *(uint128_t *)v29;
    local_f8 = v28;
    sub_1456af680(local_138, 0.0, v51 ^ u128(0x8000000080000000, 0x8000000080000000), &local_f8, ((uint64_t)(&local_108)), v54);
    v55 = (uint128_t)as_u32(v53 * a3);
    local_118 = v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), *(uint128_u *)local_138);
    sub_1402c95e0(a1, &local_118);
    return;
}

void sub_1456af680(void *a1, uint128_t a2, float a3, void *a4, uint64_t a5, uint32_t a6)
{
    float v1;
    uint128_t v2, v3, v4, v5;

    v1 = as_f32((uint32_t)a2) - a3;
    v2 = *(uint128_t *)a5;
    v3 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)a4), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = (uint128_t)as_u32(*(float_u *)&g_14abbef54 * as_f32(a6) * (as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v1 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1 + 3.1415927f), insert128(a2, as_u32(v1), 0, 32), insert128(a2, as_u32(v1 + 6.2831855f), 0, 32)), insert128(a2, as_u32(v1 + -6.2831855f), 0, 32))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))));
    *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v2);
    return;
}

void sub_1456af710(struct class_1465121d0 *a1, uint128_t a2)
{
    uint32_t v1, v5, v10;
    struct s_1456af710_32 *v2;
    struct s_1456af710_33 *v3;
    void *v4, *v11;
    struct s_1456af710_34 *v6;
    struct s_1456af710_35 *v7;
    float v8;
    struct s_1456af710_36 *v9;
    uint128_t v12;
    struct s_1456afb50_0 *v13;
    uint8_t local_a8[80];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1456af710_32 *)sub_144db7a10(v1);
    v3 = (struct s_1456af710_33 *)sub_144fe37f0(v1);
    v4 = (void *)v3->f0x38_64;
    v5 = (uint32_t)sub_14519e820(v3->f0x30_32, v4, *(uint32_u *)(*(uint64_u *)&g_146dc9d98 + 104));
    if (v5 == -1) {
        return;
    }
    if (0.0f >= as_f32((uint32_t)a2)) {
        return;
    }
    v6 = ((struct s_1456af710_34 *)(*(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v4)) + (uint64_t)(v5 >> 4) * 144 + ((uint64_t)(v5 & 0xf) << 3) + 20) << 3))));
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_1456af710_35 *)sub_145299740(v1);
    v8 = v7->f0x260_f32;
    v7->f0x260_32 = 0x3f800000;
    v9 = (struct s_1456af710_36 *)sub_145057780(a1->f0x9c_32);
    v9->f0x78_32 = v2->f0x448_32;
    if (v7->f0x2c1_8 != 1) {
        v10 = 0;
    } else {
        v10 = v6->f0xc4_32;
    }
    v11 = ((char *)((void *)v9)) + 32;
    v9->f0x54_32 = v10;
    v12 = sub_1456af8f0(a1, v8);
    v9->f0x2c_f32 = as_f32((uint32_t)v12) * v8 * v6->f0xd0_f32;
    v9->f0x34_f32 = v8 * v6->f0xdc_f32;
    v9->f0x30_f32 = v8 * v6->f0xe4_f32;
    v9->f0x4c_f32 = v8 * v6->f0xf4_f32;
    v9->f0x44_64 = v_fmul32x4((uint128_t)v6->f0xec_64, v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0));
    sub_1417fd890(((struct s_1400016d0_33 *)(a1)), ((struct s_1417fd890_1 *)(local_a8)));
    if (__builtin_expect(!!((int32_t)v9->f0x1e4_32 < 1), 0)) {
        sub_1438e5300(((struct s_1402c8c70_0 *)(v11)), a1, ((struct s_1438e5300_2 *)(local_a8)));
    } else {
        sub_1402c8c70(((struct s_1402c8c70_0 *)(v11)), ((struct class_146510ac0 *)(a1)), ((struct s_1402c8c70_2 *)(local_a8)));
    }
    sub_1456afa20(((struct s_1456afa20_0 *)(v9)));
    v13 = (struct s_1456afb50_0 *)sub_1450572a0(a1->f0x9c_32);
    if (v13 != NULL) {
        sub_1456afb50(v13, a2);
    }
    return;
}

float sub_1456af8f0(struct class_1465121d0 *a1, float a2)
{
    uint32_t v1, v4;
    struct s_1456af8f0_32 *v2;
    void *v3;
    struct s_1456af8f0_33 *v5;
    uint128_t v6, v7, v10, v11;
    float v8, v9, v12, v13, v14;
    uint128_t local_78;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1456af8f0_32 *)sub_144fe37f0(v1);
    v3 = (void *)v2->f0x38_64;
    v4 = (uint32_t)sub_14519e820(v2->f0x30_32, v3, *(uint32_u *)(*(uint64_u *)&g_146dc9d98 + 104));
    if (__builtin_expect(!!(v4 == -1), 0)) {
        v5 = NULL;
    } else {
        v5 = ((struct s_1456af8f0_33 *)(*(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v3)) + (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3) + 20) << 3))));
    }
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1))), &local_78);
    v7 = v_fmul32x4(v6, local_78);
    v8 = v5->f0x134_f32;
    v9 = v5->f0x138_f32;
    if ((uint8_t)class_1461f7650__vf144((struct class_1461f7650 *)a1, 1) != 0) {
        return 1.0f;
    }
    v10 = v_shuffle32x4(v7, 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) * a2;
    if (__builtin_expect(!!(!(v9 >= v12)), 1)) {
        return 1.0f;
    }
    v13 = v9 * v9;
    if (__builtin_expect(!!(v8 >= v12), 0)) {
        v14 = v8 * v8;
    } else {
        v14 = v12 * v12;
    }
    return v13 / v14;
}

void sub_1456afa20(struct s_1456afa20_0 *a1)
{
    void *v1, *v2;
    struct s_1456afa20_32 *v3;
    uint64_t v4;
    uint128_t v5, v6, v7;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = (struct s_1456afa20_32 *)sub_144eb3750(*(uint32_u *)v2);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = sub_144e238f0(v3->f0x9c_32);
        a1->f0x358_32 = 0;
        if ((uint8_t)v4 != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 144))(v1, 1)   != 0) {
                sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)v2))), &local_48);
                local_68 = 0;
                sub_14523e810(((struct s_14523e810_0 *)(((char *)((void *)a1)) + 320)), &local_58, ((char *)(v1)) + 64, 1, ((uint64_t)(&local_68)));
                v5 = *(uint128_t *)(((char *)(v1)) + 80);
                v6 = v_fsub32x4(local_58, local_48);
                local_88 = *(uint128_t *)(((char *)(v1)) + 96);
                local_78 = v5;
                local_98 = v6;
                v7 = sub_14523ec50(&local_78, &local_88, &local_98);
                a1->f0x358_f32 = f32_max_x86(as_f32((uint32_t)(v7 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v7)) / as_f32((uint32_t)sub_1438e8db0());
            }
        }
    } else {
        a1->f0x358_32 = 0;
    }
    return;
}

void sub_1456afb50(struct s_1456afb50_0 *a1, float a2)
{
    void *v1;
    struct s_1456afb50_32 *v2;
    struct s_1456afb50_33 *v3;
    uint64_t v4;
    uint32_t v5, v9;
    uint128_t v6, v8;
    float v7;
    uint64_t local_58;
    uint64_t local_50;

    if (__builtin_expect(!!((a1->f0x10_8 & 4) == 0), 1)) {
        return;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_1456afb50_32 *)sub_144eb3750(*(uint32_u *)(((char *)(v1)) + 156));
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v2->f0x9c_32) == 0) {
        return;
    }
    v3 = (struct s_1456afb50_33 *)sub_1450718b0(v2, 1);
    if (v3 == NULL) {
        return;
    }
    v4 = VCALL(v1, 144)(v1, 1);
    sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, &local_50, v3->f0x2d18_16, v3->f0x2d1a_8);
    v5 = *(uint32_u *)&g_14a9b3f50;
    v6 = sub_140133970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_50))))), v5);
    sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, &local_58, v3->f0x2d1c_16, v3->f0x2d1e_8);
    v7 = as_f32((uint32_t)v6) - as_f32((uint32_t)sub_140133970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_58))))), v5));
    v8 = insert128(v6, as_u32(v7), 0, 32);
    if ((uint8_t)v4 != 0) {
        if (-0.9f > v7) {
            a1->f0x70_f32 = a2 + a1->f0x70_f32;
            return;
        }
    }
    if ((((uint8_t)v4 ^ 1) | !(v7 > 0.9f)) != 0) {
        if (((uint8_t)v4 | !(f32_max_x86(as_f32((uint32_t)(v8 ^ u128(0x8000000080000000, 0x8000000080000000))), v7) > 0.9f)) != 0) {
            a1->f0x70_32 = 0;
            return;
        }
    }
    v9 = a1->f0x10_32;
    if (((uint8_t)v9 & 0x40) != 0) {
        a1->f0x10_32 = v9 & 0xffffffbf;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 6);
        }
    }
    a1->f0x70_32 = 0;
    return;
}

void sub_1456afcf0(struct s_1456afcf0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1, v80;
    void *v2, *v47, *v53;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v41, v42, v43, v44, v46, v48, v49, v50, v51, v52,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v72, v73, v74, v75, v76, v77,
        v78, v79, v81, v83, v85, v86, v87, v88, v89, v90, v91;
    float v18, v19, v20, v21, v36, v37, v38, v39, v40, v45, v67, v68, v69, v70, v71, v82, v84;
    bool v22;
    uint8_t local_158[8];
    uint8_t local_148[28];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    sub_144fae500(a1, local_148);
    if (a2 != 0) {
        v2 = (void *)(v1 + 64);
        v3 = *(uint128_t *)v2;
        v4 = *(uint32_u *)(v1 + 72);
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = v_fmul32x4(v3, v3);
        v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = rsqrtps(v8);
        v10 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8);
        v11 = v_fcmp_olt32x4(*(uint128_t *)(v1 + 96), 0);
        v12 = v_shuffle32x4(v11, v11, 2, 2, 6, 6);
        v13 = v_select32x4(v12, v10 ^ u128(0x8000000080000000, 0x8000000080000000), v10);
        v14 = rcpps(v13);
        v15 = v_fmul32x4(v5, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14));
        v16 = rcpps(v15);
        v17 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v18 = as_f32((uint32_t)v_select32x4(v17, v_fmuladd32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000)), v16, v_fneg32x4(v16)), v15));
        v19 = v18 * v18;
        v20 = v19 * v19;
        v21 = f32_fma(v18 * (v20 * v20), f32_fma(v19, f32_fma(v19, f32_fma(v19, f32_fma(v19, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v19 * v18, f32_fma(v19, f32_fma(v19, -0.142089f, 0.19993551f), -0.33333147f), v18 + as_f32((uint32_t)v17 & (((uint32_t)v15 & 0x80000000) | 0x3fc90fdb))));
        v22 = !(1.7453293f > as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) == 0.0f), 0, 32), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < 0.0f), 0, 32), insert128(0xbc846e02, as_u32(v21 + as_f32((uint32_t)v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0xbc846e02, as_u32(v21), 0, 32))) & 0x7fffffff));
        if (!v22) {
            v23 = *(uint128_t *)(v1 + 80);
            v24 = v_fmul32x4(v23, v23);
            v25 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
            v27 = rsqrtps(v26);
            v28 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v26);
            v29 = *(uint32_u *)(v1 + 88);
            v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
            v31 = v_select32x4(v12, v28 ^ u128(0x8000000080000000, 0x8000000080000000), v28);
            v32 = rcpps(v31);
            v33 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32), v30);
            v34 = rcpps(v33);
            v35 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v36 = as_f32((uint32_t)v_select32x4(v35, v_fmuladd32x4(v_fmuladd32x4(v33, v34, u128(0xbf800000bf800000, 0xbf800000bf800000)), v34, v_fneg32x4(v34)), v33));
            v37 = v36 * v36;
            v38 = v37 * v37;
            v39 = f32_fma(v38 * v38 * v36, f32_fma(v37, f32_fma(v37, f32_fma(v37, f32_fma(v37, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v37 * v36, f32_fma(v37, f32_fma(v37, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v35 & (((uint32_t)v33 & 0x80000000) | 0x3fc90fdb)) + v36));
            v40 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v28)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v30)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v39 + as_f32((uint32_t)v_select32x4(insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v39), 0, 32)))) * -10.0f;
            sub_140577660(a1->f0x8_64);
            v41 = (uint128_t)as_u32(v40 * *(float_u *)local_158);
            local_d8 = v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v3);
            sub_1402c95e0(a1, &local_d8);
            v42 = *(uint128_t *)v2;
            v43 = v_shuffle32x4(v_fmul32x4(v42, *(uint128_u *)local_148), 0, 0, 1, 2, 7);
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))) * -0.9f;
            sub_140577660(a1->f0x8_64);
            v46 = (uint128_t)as_u32(v45 * *(float_u *)local_158 * *(float_u *)&g_14abbef54);
            local_e8 = v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v42);
            sub_1402c95e0(a1, &local_e8);
        }
    }
    v47 = (void *)(v1 + 96);
    v48 = *(uint128_t *)v47;
    v49 = v_shuffle32x4(v_fmul32x4(v48, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))) > 0.3f) {
        v51 = *(uint128_t *)(v1 + 64);
        v52 = v_fcmp_olt32x4(v48, 0);
        v53 = (void *)(v1 + 80);
        v54 = *(uint128_t *)v53;
        v55 = v_fmul32x4(v51, v51);
        v56 = (uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
        v58 = rsqrtps(v57);
        v59 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v57) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v57);
        v60 = *(uint32_u *)(v1 + 72);
        v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
        v62 = v_select32x4(v_shuffle32x4(v52, v52, 2, 2, 6, 6), v59 ^ u128(0x8000000080000000, 0x8000000080000000), v59);
        v63 = rcpps(v62);
        v64 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v62, v63, u128(0xbf800000bf800000, 0xbf800000bf800000))), v63, v63), v61);
        v65 = rcpps(v64);
        v66 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v64 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v67 = as_f32((uint32_t)v_select32x4(v66, v_fmuladd32x4(v_fmuladd32x4(v64, v65, u128(0xbf800000bf800000, 0xbf800000bf800000)), v65, v_fneg32x4(v65)), v64));
        v68 = v67 * v67;
        v69 = v68 * v68;
        v70 = f32_fma(v69 * v69 * v67, f32_fma(v68, f32_fma(v68, f32_fma(v68, f32_fma(v68, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v68 * v67, f32_fma(v68, f32_fma(v68, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v66 & (((uint32_t)v64 & 0x80000000) | 0x3fc90fdb)) + v67));
        v71 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v59)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v61)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v62, (uint32_t)-(int32_t)(as_f32((uint32_t)v62) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v70 + as_f32((uint32_t)v_select32x4(insert128(v61, (uint32_t)-(int32_t)(as_f32((uint32_t)v61) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v70), 0, 32)))) * 10.0f;
        sub_140577660(a1->f0x8_64);
        v72 = (uint128_t)as_u32(v71 * *(float_u *)&local_158[4]);
        local_f8 = v_fmul32x4(v54, v_shuffle32x4(v72, v72, 0, 0, 0, 0));
        sub_1402c95e0(a1, &local_f8);
        v73 = *(uint128_t *)v53;
        v74 = *(uint128_t *)local_148;
        v75 = v_shuffle32x4(v_fmul32x4(v74, v73), 0, 0, 1, 2, 7);
        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
        v77 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7))) * -0.9f);
        sub_140577660(a1->f0x8_64);
        v78 = *(uint32_u *)&local_158[4];
        v79 = *(uint32_u *)&g_14abbef54;
        local_108 = v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmul32x4(v_fmul32x4(v73, v_shuffle32x4(v78, v78, 0, 0, 0, 0)), v_shuffle32x4(v79, v79, 0, 0, 0, 0)));
        sub_1402c95e0(a1, &local_108);
        if (__builtin_expect(!!(a3 != 0), 0)) {
            sub_144e409c0(a1, local_158);
            v80 = *(uint64_u *)atan2f;
            v81 = ((fn_t)v80)((uint128_t)*(uint32_u *)local_158 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_158[4]);
            v82 = as_f32((uint32_t)v81) - as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v80))(*(uint32_u *)(v1 + 68), *(uint32_u *)(v1 + 84)));
            v83 = *(uint128_t *)v47;
            v84 = as_f32((uint32_t)v_select32x4(insert128(v81, (uint32_t)-(int32_t)(v82 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v82 + 3.1415927f), insert128(v81, as_u32(v82), 0, 32), insert128(v81, as_u32(v82 + 6.2831855f), 0, 32)), insert128(v81, as_u32(v82 + -6.2831855f), 0, 32))) * 5.0f;
            sub_140577660(a1->f0x8_64);
            v85 = (uint128_t)as_u32(v84 * *(float_u *)&local_148[24]);
            local_118 = v_fmul32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v83);
            sub_1402c95e0(a1, &local_118);
            v86 = *(uint128_t *)v47;
            v87 = v_shuffle32x4(v_fmul32x4(v74, v86), 0, 0, 1, 2, 7);
            v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
            v89 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7))) * -0.9f);
            sub_140577660(a1->f0x8_64);
            v90 = *(uint32_u *)&local_148[24];
            v91 = *(uint32_u *)&g_14abbef54;
            local_128 = v_fmul32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fmul32x4(v_fmul32x4(v86, v_shuffle32x4(v90, v90, 0, 0, 0, 0)), v_shuffle32x4(v91, v91, 0, 0, 0, 0)));
            sub_1402c95e0(a1, &local_128);
        }
    }
    return;
}

void sub_1456b04d0(struct class_1465121d0 *a1, float a2)
{
    uint32_t v1, v5, v9, v11, v37;
    struct s_1456b04d0_32 *v2;
    struct s_1456b04d0_33 *v3;
    void *v4, *v7, *v10, *v41, *v44, *v45, *v46, *v53, *v56, *v59;
    struct s_1456b04d0_34 *v6;
    uint128_t v8, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v39, v40, v42, v51, v54, v55, v57, v58;
    struct s_1456b04d0_39 *v12;
    float v14, v15, v49, v50, v52;
    struct s_1456b04d0_35 *v36;
    uint8_t v38;
    uint64_t v43;
    struct s_1456b04d0_38 *v47;
    struct s_1456b04d0_40 *v48;
    uint8_t local_e8[12];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1456b04d0_32 *)sub_144db7a10(v1);
    v3 = (struct s_1456b04d0_33 *)sub_144fe37f0(v1);
    v4 = (void *)v3->f0x38_64;
    v5 = (uint32_t)sub_14519e820(v3->f0x30_32, v4, *(uint32_u *)(*(uint64_u *)&g_146dc9d98 + 104));
    if (__builtin_expect(!!(v5 == -1), 1)) {
        return;
    }
    v6 = ((struct s_1456b04d0_34 *)(*(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v4)) + (uint64_t)(v5 >> 4) * 144 + ((uint64_t)(v5 & 0xf) << 3) + 20) << 3))));
    if (v6 == NULL) {
        return;
    }
    sub_144e40a00(v2, local_98);
    v7 = ((char *)((void *)a1)) + 112;
    v8 = *(uint128_t *)v7;
    v9 = a1->f0x9c_32;
    if ((uint8_t)sub_1414dc350(v9) != 0) {
        v10 = (void *)v3->f0x38_64;
        v11 = (uint32_t)sub_14519e820(v3->f0x30_32, v10, *(uint32_u *)(*(uint64_u *)&g_146c4e310 + 104));
        if (__builtin_expect(!!(v11 == -1), 1)) {
            return;
        }
        v12 = ((struct s_14136d2e0_64 *)(*(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v10)) + (uint64_t)(v11 >> 4) * 144 + ((uint64_t)(v11 & 0xf) << 3) + 20) << 3))));
        if (v12 == NULL) {
            return;
        }
        v13 = *(uint128_t *)(((char *)((void *)v6)) + 272);
        v14 = 1.0f - a2;
        v15 = v14 * v6->f0x108_f32;
        v16 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = *(uint128_t *)(((char *)((void *)v12)) + 112);
        if (v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) != 0 || (v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7), v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) != 0)) {
            v21 = (uint128_t)as_u32(a2);
            v22 = v_fmuladd32x4(v18, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v13, v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0)));
        } else {
            v22 = 0;
        }
        v23 = *(uint128_t *)(((char *)((void *)v6)) + 288);
        v24 = insert128(0x3f800000, as_u32(f32_fma(a2, v12->f0x68_f32, v15)), 0, 32);
        v25 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = *(uint128_t *)(((char *)((void *)v12)) + 128);
        if (v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) != 0 || (v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7), v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) != 0)) {
            v30 = (uint128_t)as_u32(a2);
            v31 = v_fmuladd32x4(v27, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v23, v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0)));
        } else {
            v31 = 0;
        }
    } else {
        v22 = *(uint128_t *)(((char *)((void *)v6)) + 272);
        v32 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        if (v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) == 0) {
            v22 = 0;
        }
        v31 = *(uint128_t *)(((char *)((void *)v6)) + 288);
        v34 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        if (v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) == 0) {
            v31 = 0;
        }
        v24 = v6->f0x108_32;
    }
    v36 = (struct s_1456b04d0_35 *)sub_144dd1230(v9);
    if (v36 == NULL) {
        v37 = v24;
        v38 = 0;
    } else if ((v36->f0x10_8 & 1) != 0) {
        local_a8 = v8;
        sub_144dc3790(&local_a8, local_e8);
        v39 = (uint32_t)-(int32_t)(*(float_u *)&local_e8[8] < -20.0f);
        local_b8 = v8;
        v40 = v_select32x4(v39, insert128(v24, as_u32(f32_max_x86(as_f32((uint32_t)v24), 1.0f)), 0, 32), v24);
        sub_144dc3790(&local_b8, local_e8);
        v41 = (void *)v3->f0x38_64;
        v42 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(*(float_u *)&local_e8[8] < -100.0f), insert128(v40, as_u32(f32_max_x86(as_f32((uint32_t)v40), 2.0f)), 0, 32), v40);
        v43 = sub_14519e820(v3->f0x30_32, v41, *(uint32_u *)(*(uint64_u *)&g_146c4e370 + 104));
        v38 = 1;
        if ((uint32_t)v43 == -1) {
            v37 = v42;
        } else {
            v44 = *(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v41)) + (uint64_t)((uint32_t)v43 >> 4) * 144 + ((uint64_t)((uint32_t)v43 & 0xf) << 3) + 20) << 3));
            if (v44 == NULL) {
                v37 = v42;
            } else {
                v37 = v42;
                v22 = *(uint128_t *)(((char *)(v44)) + 16);
            }
        }
    } else {
        v37 = v24;
        v38 = 0;
    }
    v45 = *(ptr_u *)(*(uint64_u *)(((char *)(sub_144e25990(v9))) + 24) + 8);
    v46 = ((char *)(v45)) + 128;
    *(uint128_t *)v46 = v_shuffle32x4(v_shuffle32x4((uint128_t)v37, (uint128_t)v37, 0, 0, 0, 0), *(uint128_u *)v46, 0, 1, 2, 7);
    v47 = (struct s_1456b04d0_38 *)sub_144eb3750(a1->f0x9c_32);
    if (v47 != NULL) {
        v48 = (struct s_1456b04d0_40 *)sub_144da6540(v47->f0x9c_32);
        if (v38 == 0) {
            v49 = v2->f0x440_f32;
            if (v48 == NULL) goto L_b14;
            v50 = v48->f0x198_f32;
            if (!(v50 > 0.0f)) goto L_b14;
            v49 = v50 * v49;
            goto L_b14;
        }
    } else if (v38 == 0) {
        v49 = v2->f0x440_f32;
        goto L_b14;
    }
    v51 = *(uint128_t *)v7;
    local_c8 = v51;
    sub_144dc3790(&local_c8, local_e8);
    v52 = *(float_u *)&local_e8[8];
    local_d8 = v51;
    sub_144dc3790(&local_d8, local_e8);
    if (!(-100.0f > *(float_u *)&local_e8[8])) {
        v49 = as_f32((uint32_t)-(int32_t)(v52 < -20.0f) & 0x3dcccccd);
    } else {
        v49 = 1.0f;
    }
L_b14:
    v53 = ((char *)(v45)) + 144;
    *(uint128_t *)v53 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v49), (uint128_t)as_u32(v49), 0, 0, 0, 0), *(uint128_u *)v53, 0, 1, 2, 7);
    v54 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))) > 0.0f) {
        v56 = ((char *)(v45)) + 176;
        *(uint128_t *)v56 = v_shuffle32x4(v22, *(uint128_u *)v56, 0, 1, 2, 7);
    }
    v57 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))) > 0.0f) {
        v59 = ((char *)(v45)) + 192;
        *(uint128_t *)v59 = v_shuffle32x4(v31, *(uint128_u *)v59, 0, 1, 2, 7);
    }
    return;
}
