#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420adbe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

void sub_1420adbe0(struct s_1420adbe0_0 *a1)
{
    int32_t v1;
    void *v2, *v5, *v12;
    struct s_1420adbe0_32 *v3;
    uint32_t v4, v6, v51, v90, v91;
    struct s_1401e3b80_0 *v7;
    uint128_t v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v35, v36, v43, v44, v45, v49, v53, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83;
    float v31, v32, v33, v34, v37, v38, v39, v40, v41, v42, v46, v47, v48, v50, v52, v54, v84, v85, v86,
        v87, v88, v89;
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = a1->f0xa30_32;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 > -1) {
        if ((uint32_t)sub_144dc06c0((uint32_t)v1) >= 401) {
            if (v2 != NULL && *(uint8_t *)(v2 + 48) == 4) {
                v3 = (struct s_1420adbe0_32 *)sub_144e258f0(v2);
                if (v3 != NULL) {
                    v3->f0x1d4_32 = 0x3f800000;
                }
            }
            a1->f0xa30_32 = 0xffffffff;
        }
    }
    v4 = a1->f0x10_32;
    if ((((uint8_t)v4 & 4) == 0 && (a1->f0x15_8 & 4) == 0) || !((v4 >> 28) & 1)) {
        return;
    }
    v5 = (void *)a1 + 4896;
    if (((v2 == NULL) | ((uint8_t)sub_145311e80(v5) ^ 1)) != 0) {
        return;
    }
    if (*(uint8_t *)(v2 + 48) != 4) {
        return;
    }
    v6 = *(uint32_u *)(v2 + 156);
    if ((uint8_t)sub_144dd11b0(v6) != 0) {
        return;
    }
    if (a1->f0x1384_32 == *(uint32_u *)&g_14abbef40) {
        return;
    }
    v7 = (struct s_1401e3b80_0 *)sub_144dd11e0(v6);
    if (v7 == NULL) {
        return;
    }
    sub_144fa06a0(v5, &local_138);
    sub_144e40a00(v7, &local_d8);
    v8 = local_d8;
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
        v11 = 0x358637bd;
    } else {
        v12 = (void *)a1 + 4976;
        v13 = v_fsub32x4(v8, *(uint128_u *)v12);
        v14 = *(uint128_t *)(v2 + 112);
        local_118 = v14;
        v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v17, v_fmul32x4(v18, v18)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18);
        v20 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v17) & v_fmul32x4(v19, v13);
        sub_144dc3790(&local_118, &local_e8);
        v21 = v_fsub32x4(local_138, local_e8);
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v11 = rsqrtps(v24);
        v25 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v21);
        v26 = v_shuffle32x4(v_fmul32x4(v25, v20), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))))) {
            local_128 = v14;
            sub_144dc3790(&local_128, local_148);
            sub_144fa06a0(v5, &local_f8);
            v28 = v_fsub32x4(*(uint128_t *)local_148, local_f8);
            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
            v32 = as_f32(rsqrtss(as_u32(v31)));
            v33 = *(float_u *)&g_1499f750c;
            v11 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v31), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v32 * v32 * v31, -0.5f, 0.5f), v32, v32) * v31), 0, 32);
            if (!(v33 > as_f32((uint32_t)v11))) {
                v34 = a1->f0x1380_f32;
                if (0.0f >= as_f32((uint32_t)v_shuffle64x2(v25, v25, 1, 2))) {
                    v35 = v_shuffle32x4(v_fmul32x4(v20, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                    v37 = a1->f0x1360_f32;
                    v38 = f32_min_x86(v33, v37);
                    v39 = f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)))) * v34;
                    v40 = v37 - v38;
                    if (v40 >= 1e-6f) {
                        v41 = (as_f32((uint32_t)v11) - v38) / v40;
                        v42 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v41 < 0.0f) & as_u32(f32_min_x86(1.0f, v41))), v34 - v39, v39);
                    } else {
                        v42 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v37 <= as_f32((uint32_t)v11)), (uint128_t)as_u32(v34), (uint128_t)as_u32(v39)));
                    }
                    v43 = v_shuffle32x4(v_fmul32x4(v25, u128(0xbf800000, 0x8000000080000000)), 0, 0, 1, 2, 7);
                    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                    v46 = as_f32((uint32_t)(~insert128(v45, (uint32_t)-(int32_t)(as_f32((uint32_t)v45) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v45))), 0, 32)));
                    v47 = f32_fma(-v42, v46, v42);
                } else {
                    a1->f0x1360_32 = v11;
                    v47 = v34;
                }
                v48 = a1->f0x1364_f32;
                v49 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v17)), 0, 32) & insert128(v19, as_u32(as_f32((uint32_t)v19) * as_f32((uint32_t)v17)), 0, 32);
                sub_14305a590(local_148, v2, v5, insert128(v49, as_u32(f32_max_x86(as_f32((uint32_t)v49), v48) * *(float_u *)&g_1499f7510), 0, 32), f32_min_x86(as_f32((uint32_t)v49), v48) * *(float_u *)&g_1499f7514, v47, 1, 0);
                v50 = a1->f0x1368_f32;
                v51 = *(uint32_u *)&local_148[8];
                *(uint32_u *)&local_148[8] = 0;
                v52 = v50 * *(float_u *)&g_1499f7518;
                v53 = *(uint128_t *)local_148;
                v54 = v50 * *(float_u *)&g_1499f751c;
                v55 = (uint128_t)as_u32(v52 * v52);
                v56 = (uint128_t)as_u32(v54 * v54);
                v57 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                v60 = rsqrtps(v59);
                v61 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v53);
                *(uint128_t *)local_148 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v59), v_fmul32x4(v61, v_shuffle32x4((uint128_t)as_u32(v54), (uint128_t)as_u32(v54), 0, 0, 0, 0)), v_select32x4(v_fcmp_olt32x4(v59, v_shuffle32x4(v55, v55, 0, 0, 0, 0)), v_fmul32x4(v61, v_shuffle32x4((uint128_t)as_u32(v52), (uint128_t)as_u32(v52), 0, 0, 0, 0)), v53));
                *(uint32_u *)&local_148[8] = v51;
                v62 = *(uint128_t *)local_148;
                v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
                v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                v66 = rsqrtps(v65);
                v67 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v65) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v62);
                v68 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                v69 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
                v70 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                v71 = v_shuffle32x4(v_fmul32x4(v20, v67), 0, 0, 1, 2, 7);
                v72 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                v73 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                v74 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)));
                v75 = rsqrtps(v74);
                v76 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v77 = v76 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v78 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v77);
                v79 = rsqrtps(v78);
                v80 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v78) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v78);
                v81 = v_fmul32x4(v76, v76);
                v82 = v_fmuladd32x4(v_fmul32x4(v81, v81), v_fmuladd32x4(v77, v_fmuladd32x4(v77, v_fmuladd32x4(v77, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v77, v_fmuladd32x4(v77, v_fmuladd32x4(v77, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v83 = v_select32x4(v76, v_fmuladd32x4(v_fneg32x4(v82), v80, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v82, v80));
                v11 = v83 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v84 = as_f32((uint32_t)v11) * 57.295776f;
                if (!(v84 > *(float_u *)&g_1499f7524)) {
                    v85 = *(float_u *)&g_1499f7520;
                    if (!(v84 > v85)) {
                        return;
                    }
                    v86 = *(float_u *)&g_1499f7528;
                    v87 = as_f32((uint32_t)v83) * 57.295776f;
                    v88 = v86 - v85;
                    if (v88 >= 1e-6f) {
                        v89 = (v87 - v85) / v88;
                        v90 = (uint32_t)~(int32_t)-(int32_t)(v89 < 0.0f) & as_u32(f32_min_x86(1.0f, v89));
                    } else {
                        v90 = (uint32_t)-(int32_t)(v86 <= v87) & 0x3f800000;
                    }
                    local_108 = v_fadd32x4(v_fmuladd32x4(v_fsub32x4(v62, v13), v_shuffle32x4((uint128_t)v90, (uint128_t)v90, 0, 0, 0, 0), v13), *(uint128_u *)v12);
                    sub_1401e3b80(v7, &local_108);
                    return;
                }
            }
        }
    }
    v91 = a1->f0x10_32;
    if ((v91 >> 28) & 1) {
        a1->f0x10_32 = v91 & 0xefffffff;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)((void *)a1 + 24, 28, v11);
        }
    }
    return;
}
