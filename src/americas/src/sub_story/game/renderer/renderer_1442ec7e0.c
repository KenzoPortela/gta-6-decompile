#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1442ec7e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1403c7dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8920.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b8f20.h"
#include "americas/src/sub_story/game/camera/camera_14383ef50.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int8_t class_1465d5aa0__vf1(uint64_t a1, struct s_1413f8920_0 *a2, struct s_1442ec7e0_2 *a3)
{
    struct s_1442ec7e0_32 *v1;
    struct s_1442ec7e0_34 *v2;
    struct s_1442ec7e0_35 *v3;
    struct s_1442ec7e0_36 *v4;
    uint128_t v5, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v50, v51;
    void *v6;
    float v10;
    uint64_t v49;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (struct s_1442ec7e0_32 *)sub_144ecff10(a3->f0x8_64);
    v2 = (struct s_1442ec7e0_34 *)sub_1415b8f20(*(uint64_u *)(a3->f0x20_64 + 144));
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x30_8 & 1) != 0) {
        v3 = (struct s_1442ec7e0_35 *)sub_144dd7540(v1->f0x9c_32);
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_1442ec7e0_36 *)v3->f0x578_64;
        if (v4 == NULL || v4->f0x30_8 != 2) {
            return 0;
        }
        local_e8 = 0;
        sub_14383ef50(&local_d8, v1, v4, v3->f0x5f0_32, &local_e8);
        v5 = local_d8 ^ u128(0x8000000080000000, 0x8000000080000000);
        v6 = (void *)v3 + 2096;
    } else {
        v5 = *(uint128_t *)((void *)v2 + 80);
        v6 = (void *)v2 + 64;
    }
    v7 = *(uint128_t *)v6;
    v8 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) + -1.0f;
    if (!(0.1f >= f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10))) {
        v5 = *(uint128_t *)((void *)v1 + 80);
    }
    v11 = v_shuffle32x4(v5, 0, 0, 1, 6, 3);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v14), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11), 0x3f800000);
    v17 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), u128(0x3f800000, 0x0));
    v19 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
    v20 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
    v21 = v_fmuladd32x4(v_fneg32x4(v20), v_shuffle32x4(v16, v16, 2, 0, 5, 7), v_fmul32x4(v19, v_shuffle32x4(v16, v16, 1, 2, 4, 7)));
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v26 = v_fmul32x4(v21, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25));
    v27 = v_fmuladd32x4(v_fneg32x4(v19), v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v20));
    sub_1413f8920(a2, 0, 0xffffffff);
    v28 = v_shuffle32x4(v18, v18, 2, 2, 6, 6);
    v29 = v_shuffle32x4(v18, v_shuffle32x4(v26, v27, 0, 5, 2, 3), 4, 5, 2, 3);
    v30 = v_shuffle32x4(v_shuffle32x4(v26, v27, 4, 5, 2, 3), v18, 0, 5, 2, 3);
    v31 = v_shuffle32x4(v30, v30, 1, 2, 4, 4);
    v32 = v_fadd32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 6), v_shuffle32x4(v29, v29, 1, 2, 4, 5));
    v33 = v_fadd32x4(v32, v_shuffle32x4(v29, v29, 0, 1, 6, 4));
    v34 = (uint32_t)v_fcmp_olt32x4(0, v33);
    v35 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v29, v32), v33, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v36 = rsqrtps(v35);
    v37 = v_shuffle32x4(v_shuffle32x4(v27, v18, 4, 5, 2, 3), v26, 2, 0, 5, 4);
    v38 = v_fadd32x4(v37, v31);
    v39 = v_fsub32x4(v37, v31);
    v40 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36));
    v41 = v_shuffle32x4(v38, v39, 4, 1, 2, 3);
    v42 = v_shuffle32x4(v38, v39, 0, 5, 2, 3);
    v43 = (uint32_t)v40;
    v44 = (uint32_t)v26;
    v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
    v46 = v_shuffle32x4(v27, v27, 1, 1, 5, 5);
    *(uint128_t *)a2 = v_select32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v40, v40, 3, 3, 7, 7), v_shuffle32x4(v39, v35, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v46, v28) & v_fcmp_olt32x4(v45, v28), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v38, v39, 1, 0, 6, 6), v35, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v45, v46), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v42, v42, 1, 2), v35, 0, 5, 2, 3), v_shuffle32x4(v40, v40, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v41, v41, 0, 2, 5, 4), v35, 4, 1, 2, 3)))));
    v47 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v48 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v47, v47), v7));
    v49 = v_truncsats32to16x4(v_ftosi_rtz32x4(v48));
    *(uint128_t *)((void *)a2 + 16) = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v48), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), ((uint128_t)v49 << 64) | v49, 0, 1, 2, 4);
    v50 = v_fmuladd32x4(v27, v27, v_fmuladd32x4(v26, v26, v_fmul32x4(v18, v18)));
    v51 = rsqrtps(v50);
    *(uint128_t *)((void *)a2 + 32) = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v50) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v50);
    sub_1413f8920(a2, v2->f0x80_64, 0xffffffff);
    return 1;
}
