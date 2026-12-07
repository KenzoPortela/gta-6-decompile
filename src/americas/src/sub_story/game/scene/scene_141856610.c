#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141856610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/peds/peds_141855c70.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452ff370.h"

void sub_141856610(struct class_1465bf530 *a1, void *a2, struct s_141856610_2 *a3)
{
    struct s_141856610_32 *v1;
    struct s_1452ff370_0 *v2;
    int64_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v31, v32, v33, v34, v39, v40, v41, v43, v44, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v72, v74, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v100;
    void *v29, *v30, *v73;
    struct class_1466478f0 *v35;
    uint8_t v36, v37;
    float v38, v45, v70, v71, v75, v76, v77;
    bool v42;
    uint128_t local_108;
    uint8_t local_f8[64];

    v1 = (struct s_141856610_32 *)sub_144e25990(a3->f0x9c_32);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_1452ff370_0 *)v1->f0x18_64;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 81))(a3)   != 0) {
        sub_14006e840(VCALL(a3, 21)(a3), local_f8, 0x6686685c);
        if (*(uint8_t *)local_f8 == 0) {
            v3 = 0xffffffff;
        } else {
            v3 = *(uint32_u *)&local_f8[4];
        }
        if (v2 != NULL && (uint32_t)v3 != -1) {
            sub_1452ff370(v2, v3, local_f8);
            v4 = *(uint128_t *)local_f8;
            v5 = *(uint128_t *)((void *)v2 + 96);
            v6 = *(uint128_t *)((void *)v2 + 112);
            v7 = *(uint128_t *)((void *)v2 + 80);
            v8 = *(uint128_t *)((void *)v2 + 128);
            v9 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = rsqrtps(v11);
            v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11);
            v14 = rcpps(v13);
            v15 = v_select32x4(v_fcmp_oeq32x4(v13 ^ u128(0x8000000080000000, 0x8000000080000000), v13), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14));
            v16 = v_fmul32x4(v15, *(uint128_u *)&local_f8[16]);
            v17 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v5, v_shuffle32x4(v6, v5, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_f8[48]);
            v18 = v_fmul32x4(v15, v4);
            v19 = v_fmul32x4(v15, *(uint128_u *)&local_f8[32]);
            v20 = (uint32_t)v18;
            v21 = (uint32_t)v16;
            *(uint128_t *)a2 = v_fmuladd32x4(v6, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v7)));
            v22 = (uint32_t)v19;
            v23 = (uint32_t)v17;
            v24 = v_fmuladd32x4(v6, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmuladd32x4(v7, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v8)));
            v25 = v_fadd32x4(v13, u128(0xbf800000bf800000, 0xbf800000bf800000));
            v26 = v_shuffle32x4(v_fmuladd32x4(v6, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v7))), v25, 0, 1, 2, 6);
            v27 = v_shuffle32x4(v_fmuladd32x4(v6, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v7))), v25, 0, 1, 2, 4);
            v28 = v_shuffle32x4(v24, v8, 0, 1, 2, 7);
            v29 = a2 + 16;
            *(uint128_t *)v29 = v27;
            v30 = a2 + 32;
            *(uint128_t *)v30 = v26;
            v31 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v32 = v_fround_rtz32x4(v_fmul32x4(v28, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v31, v31)));
            v33 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v32));
            *(uint128_t *)(a2 + 48) = v_shuffle32x4(v_shuffle32x4(v24, v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), v28), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v8), 0, 1, 2, 7);
            sub_144e40a00(sub_1450bb780(a3->f0x9c_32), &local_108);
            v34 = local_108;
            v35 = (struct class_1466478f0 *)a1->f0x48_64;
            v36 = a1->f0x2a0_8;
            v37 = v36;
            v38 = v35->f0xb4_f32;
            v39 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = as_f32((uint32_t)v41) > v38 * v38;
            if (!v42 && (v36 & 1) == 0) {
                return;
            }
            v43 = rsqrtps(v41);
            v44 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v34);
            v45 = as_f32((uint32_t)v_shuffle64x2(v44, v44, 1, 2));
            if (!(0.95f > f32_max_x86(as_f32(as_u32(v45) ^ 0x80000000), v45))) {
                if ((v36 & 1) == 0) {
                    return;
                }
                v46 = *(uint128_t *)((void *)a1 + 608);
                v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                v50 = rsqrtps(v49);
                v51 = v_fcmp_olt32x4(0, v49) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v46);
                v52 = v_shuffle32x4(v51, v51, 1, 2, 4, 7);
                v53 = v_shuffle32x4(v51, v51, 2, 0, 5, 7);
                v54 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v51, v51, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v53, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v52, 0x3f800000)));
                v55 = v_fmuladd32x4(v_fneg32x4(v52), v_shuffle32x4(v54, v54, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v54, v54, 1, 2, 4, 7), v53));
                v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                v59 = rsqrtps(v58);
                v60 = v_fmul32x4(v55, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59));
                v61 = v_shuffle32x4(v60, v60, 2, 0, 5, 7);
                v62 = v_shuffle32x4(v60, v60, 1, 2, 4, 7);
                v63 = v_fmuladd32x4(v_fneg32x4(v62), v53, v_fmul32x4(v61, v52));
                v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                v67 = rsqrtps(v66);
                v68 = v_fmul32x4(v63, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67));
                v69 = v_fmuladd32x4(v_fneg32x4(v61), v_shuffle32x4(v68, v68, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 7), v62));
            } else {
                v69 = *(uint128_t *)((void *)a1 + 256);
                v60 = *(uint128_t *)((void *)a1 + 272);
                if (v42) {
                    if ((v36 & 1) == 0) {
                        v70 = 0.0f;
                    } else {
                        v70 = v35->f0xb8_f32;
                    }
                    if ((v36 & 2) != 0) {
                        v44 = *(uint128_t *)((void *)a1 + 496);
                    } else {
                        v71 = *(float_u *)&g_14a958364;
                        *(uint128_t *)((void *)a1 + 528) = v44;
                        a1->f0x230_f32 = v70;
                        a1->f0x234_32 = 0x3f800000;
                        if (1e-6f >= f32_max_x86(as_f32(as_u32(v70) ^ 0x80000000), v70)) {
                            *(uint128_t *)((void *)a1 + 512) = *(uint128_t *)((void *)a1 + 544);
                        } else {
                            v72 = *(uint128_t *)((void *)a1 + 496);
                            v73 = (void *)a1 + 512;
                            v74 = *(uint128_t *)v73;
                            v75 = v70 * v70 * v71;
                            v76 = v75 * v71;
                            v77 = f32_fma(v71, v70 + v70, 1.0f);
                            v78 = (uint128_t)as_u32(1.0f / (v76 + v77));
                            v79 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
                            *(uint128_t *)v73 = v_fmul32x4(v_fmuladd32x4(v_fsub32x4(v44, v72), v_shuffle32x4((uint128_t)as_u32(v75), (uint128_t)as_u32(v75), 0, 0, 0, 0), v74), v79);
                            v44 = v_fmul32x4(v_fmuladd32x4(v74, v_shuffle32x4((uint128_t)as_u32(v71), (uint128_t)as_u32(v71), 0, 0, 0, 0), v_fmuladd32x4(v72, v_shuffle32x4((uint128_t)as_u32(v77), (uint128_t)as_u32(v77), 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v76), (uint128_t)as_u32(v76), 0, 0, 0, 0), v44))), v79);
                        }
                        *(uint128_t *)((void *)a1 + 496) = v44;
                        v37 = v36 | 2;
                    }
                    *(uint128_t *)((void *)a1 + 608) = v44;
                    a1->f0x2a0_8 = v37 | 1;
                    v80 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                    v83 = rsqrtps(v82);
                    v84 = v_fcmp_olt32x4(0, v82) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v83, v83), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83), v44);
                    v85 = v_shuffle32x4(v84, v84, 1, 2, 4, 7);
                    v86 = v_shuffle32x4(v84, v84, 2, 0, 5, 7);
                    v87 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v84, v84, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v86, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v85, 0x3f800000)));
                    v88 = v_fmuladd32x4(v_fneg32x4(v85), v_shuffle32x4(v87, v87, 2, 0, 5, 7), v_fmul32x4(v86, v_shuffle32x4(v87, v87, 1, 2, 4, 7)));
                    v89 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
                    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                    v92 = rsqrtps(v91);
                    v93 = v_fmul32x4(v88, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v92, v92), v91), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92));
                    v94 = v_shuffle32x4(v93, v93, 2, 0, 5, 7);
                    v95 = v_shuffle32x4(v93, v93, 1, 2, 4, 7);
                    v96 = v_fmuladd32x4(v_fneg32x4(v95), v86, v_fmul32x4(v94, v85));
                    v97 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
                    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                    v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                    v100 = rsqrtps(v99);
                    v68 = v_fmul32x4(v96, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v99), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100));
                    v69 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v94), v_shuffle32x4(v68, v68, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 7), v95)), v69, 0, 1, 2, 7);
                    v60 = v_shuffle32x4(v93, v60, 0, 1, 2, 7);
                } else {
                    v68 = *(uint128_t *)((void *)a1 + 240);
                }
            }
            *(uint128_t *)a2 = v68;
            *(uint128_t *)v29 = v_shuffle32x4(v69, v27, 0, 1, 2, 7);
            *(uint128_t *)v30 = v_shuffle32x4(v60, v26, 0, 1, 2, 7);
            return;
        }
    }
    *(uint64_u *)a2 = 0x3f800000;
    *(uint64_u *)(a2 + 8) = 0;
    *(uint64_u *)(a2 + 16) = 0x3f80000000000000;
    *(uint64_u *)(a2 + 24) = 0;
    *(uint64_u *)(a2 + 32) = 0;
    *(uint64_u *)(a2 + 40) = 0x3f800000;
    *(uint128_t *)(a2 + 48) = 0;
    return;
}
