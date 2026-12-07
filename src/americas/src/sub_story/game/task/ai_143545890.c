#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143545890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_1401ef030.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/peds/peds_1443ba190.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5f60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145418fa0.h"

int8_t sub_143545890(struct s_143545890_0 *a1)
{
    struct s_143545890_32 *v1;
    bool v2;
    uint64_t v3;
    uint32_t local_14;

    v1 = (struct s_143545890_32 *)a1->f0x8_64;
    if (v1->f0x0_8 != 1) {
        return 0;
    }
    v2 = (uint8_t)sub_1443ba190(v1, &local_14, a1->f0x70_64, a1->f0x78_64, (void *)a1 + 16, 1) == 0;
    if (v2 || local_14 != 2) {
        v3 = 0;
    } else {
        v3 = sub_1435458f0(a1);
    }
    if (!v2) {
        *(uint8_t *)a1->f0x68_64 = v3;
        return 1;
    }
    return 0;
}

int32_t sub_1435458f0(struct s_1435458f0_0 *a1)
{
    uint64_t rdi;
    struct s_1435458f0_33 *v1;
    struct s_1435458f0_34 *v2, *v61;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v28, v29, v30, v31, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46, v47, v49,
        v50, v54, v55, v56, v57, v58, v59, v62, v63, v66;
    uint32_t v4;
    uint64_t v12, v26, v32;
    struct s_1435458f0_36 *v27;
    void *v33;
    bool v34;
    float v45, v48, v51, v52, v53, v60, v64;
    struct s_1435458f0_35 *v65;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    if (a1->f0x64_8 == 1) {
        if (*(float_u *)(a1->f0x78_64 + 8) > 0.7f) {
            v1 = (struct s_1435458f0_33 *)a1->f0x0_64;
            local_c8 = *(uint128_t *)((void *)v1 + 112);
            sub_144dc3790(&local_c8, local_d8);
            v2 = (struct s_1435458f0_34 *)a1->f0x70_64;
            v3 = *(uint128_t *)local_d8;
            v4 = v1->f0x9c_32;
            v5 = *(uint128_t *)v2;
            v6 = v_fsub32x4(v5, v3);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = rsqrtps(v9);
            v11 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9);
            v12 = sub_145418fa0(v4, 1);
            if (v12 != 0) {
                v13 = *(uint128_t *)(v12 + 80);
                v14 = *(uint128_t *)(v12 + 96);
                v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = rsqrtps(v17);
                v19 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = v_fadd32x4(v5, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000))), v18, v_fneg32x4(v18)), v_fmul32x4(v11, v13), v_fneg32x4(v3)));
                v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v23 = rsqrtps(v22);
                v24 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v14), v21), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = (uint32_t)(v_fcmp_olt32x4(0x3eb33333, v_shuffle64x2(v21, v21, 1, 2)) & v_fcmp_olt32x4(0x3eb33333, v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))));
                return (v26 & 0xffffffffffffff00) | ((uint8_t)v26 & 1);
            }
            v27 = (struct s_1435458f0_36 *)sub_144e63d10(v4);
            if (v27 == NULL) {
                v28 = 0;
            } else {
                v28 = *(uint32_u *)(v27->f0x928_64 + 40);
            }
            v29 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
            v30 = insert128(v29, as_u32(f32_max_x86(as_f32((uint32_t)v29), as_f32((uint32_t)v28))), 0, 32);
            v31 = v_fsub32x4(v3, v_shuffle32x4(v30, v30, -1, -1, 4, -1));
            v32 = sub_144d9f7c0(v4);
            v33 = (void *)(v32 + 7536);
            v34 = v32 == 0;
            if (v34) {
                sub_144f7ac60(&local_e8);
            } else {
                sub_144fc5f60(v33, &local_e8);
                v2 = (struct s_1435458f0_34 *)a1->f0x70_64;
                v1 = (struct s_1435458f0_33 *)a1->f0x0_64;
                v5 = *(uint128_t *)v2;
            }
            v35 = *(uint128_t *)((void *)v1 + 64);
            v36 = local_e8;
            v37 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = rsqrtps(v39);
            v41 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v35);
            v42 = v_fadd32x4(v5, v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7), v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7), v_shuffle32x4(v36, v36, 1, 2, 4, 7)))), v11, v_fneg32x4(v31)));
            v43 = v_shuffle32x4(v_fmul32x4(v42, v36), 0, 0, 1, 2, 7);
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            if (v34) {
                sub_144f7ac60(local_f8);
            } else {
                sub_140703bd0(v33, local_f8, a1->f0x60_f32 + 1.0f, 0);
                v1 = (struct s_1435458f0_33 *)a1->f0x0_64;
                v2 = (struct s_1435458f0_34 *)a1->f0x70_64;
            }
            v45 = *(float_u *)&local_f8[8];
            v46 = *(uint128_t *)((void *)v1 + 64);
            v47 = *(uint128_t *)local_f8;
            v48 = v2->f0x8_f32;
            if (!(v45 > -1.0f)) {
                v49 = 0xbfc90fdb;
            } else if (!(1.0f > v45)) {
                v49 = 0x3fc90fdb;
            } else {
                v49 = asinf(v45);
            }
            v50 = v49 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v51 = as_f32((uint32_t)v50) + -1.5358897f;
            if (v51 != 0.0f) {
                v52 = v51 * -19.098572f;
                v53 = as_f32((uint32_t)v_select32x4(insert128(v50, (uint32_t)-(int32_t)(v52 < 0.0f), 0, 32), u128(0x3eb851ec3eb851ec, 0x3eb851ec3eb851ec), insert128(0x3d75c288, as_u32(f32_fma(f32_min_x86(1.0f, v52), 0.059999973f, 0.36f)), 0, 32)));
            } else {
                v53 = 0.36f;
            }
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))) > 0.36f) || !(as_f32((uint32_t)v_shuffle64x2(v42, v42, 1, 2)) > 0.36f)) {
                v26 = 0;
                return (v26 & 0xffffffffffffff00) | ((uint8_t)v26 & 1);
            }
            v26 = ((uint64_t)v33 & 0xffffffffffffff00) | 1;
            v54 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v57 = rsqrtps(v56);
            v58 = v_fmul32x4(v46, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57));
            v59 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7)), v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7), v_shuffle32x4(v47, v47, 1, 2, 4, 7)));
            v60 = f32_fma(as_f32((uint32_t)v_shuffle64x2(v59, v59, 1, 2)), -1.25f, v48 - as_f32((uint32_t)v_shuffle64x2(v31, v31, 1, 2)));
            if (0.0f > v60 || v60 > v53) {
                return (v26 & 0xffffffffffffff00) | ((uint8_t)v26 & 1);
            }
            v26 = 0;
            return (v26 & 0xffffffffffffff00) | ((uint8_t)v26 & 1);
        }
    }
    v26 = (rdi & 0xffffffffffffff00) | 1;
    if (a1->f0x65_8 != 1) {
        return (v26 & 0xffffffffffffff00) | ((uint8_t)v26 & 1);
    }
    v61 = (struct s_1435458f0_34 *)a1->f0x70_64;
    local_b8 = *(uint128_t *)(a1->f0x0_64 + 112);
    sub_144dc3790(&local_b8, &local_a8);
    v62 = v_fsub32x4(*(uint128_t *)v61, local_a8);
    v63 = v_fmul32x4(v62, v62);
    v64 = f32_min_x86(0.4f, a1->f0x60_f32 * 0.33333334f);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7))) > v64 * v64)) {
        return (v26 & 0xffffffffffffff00) | ((uint8_t)v26 & 1);
    }
    v65 = (struct s_1435458f0_35 *)a1->f0x10_64;
    if (v65 == NULL) {
        return (v26 & 0xffffffffffffff00) | ((uint8_t)v26 & 1);
    }
    if (v65->f0x30_8 != 3) {
        return (v26 & 0xffffffffffffff00) | ((uint8_t)v26 & 1);
    }
    if ((uint8_t)sub_1401ef030(v65->f0x9c_32, ((uint64_t)&local_a8 & 0xffffffffffffff00) | 1, 0) != 0) {
        return (v26 & 0xffffffffffffff00) | ((uint8_t)v26 & 1);
    }
    sub_144fb81a0(sub_144edcb10(sub_144d9f7c0(v65->f0x9c_32)), local_d8, 1);
    v66 = v_fmul32x4((uint128_t)a1->f0x30_64, (uint128_t)*(uint64_u *)local_d8);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7))) > 0.0f) {
        v26 = 0;
        return (v26 & 0xffffffffffffff00) | ((uint8_t)v26 & 1);
    }
    return (v26 & 0xffffffffffffff00) | ((uint8_t)v26 & 1);
}
