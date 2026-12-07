#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442f23c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_1402d96d0.h"
#include "americas/src/sub_story/game/camera/camera_1405f2d20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e1a80.h"
#include "americas/src/sub_story/game/peds/peds_1408064a0.h"
#include "americas/src/sub_story/game/camera/camera_140b793c0.h"
#include "americas/src/sub_story/game/peds/peds_140be3690.h"
#include "americas/src/sub_story/game/peds/peds_143a402d0.h"
#include "americas/src/sub_story/game/stats/stats_1442edf40.h"
#include "americas/src/sub_story/game/renderer/renderer_1442f2350.h"
#include "americas/src/sub_story/game/peds/peds_1442f3250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"

uint64_t class_1465ca8c0::vf3(struct s_1408064a0_1 *a2, struct s_1442edf40_2 *a3)
{
    struct s_1442f23c0_32 *v1;
    uint64_t v2, v14, v18, v67, v71, v74, v78, v79, v81, v91, v141, v145, v149, v152, v153, v154, v157;
    struct s_1442f23c0_33 *v3;
    struct s_1442f23c0_34 *v4;
    uint8_t v5;
    uint32_t v6, v8, v13, v16, v17, v45, v46, v63, v66, v69, v70, v73, v76, v77, v93, v95, v125, v140,
        v143, v144, v147, v148, v150, v151, v155, v156;
    uint128_t v7, v9, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v47, v48, v50, v52, v53, v56, v58, v60, v61, v64,
        v65, v84, v86, v88, v89, v90, v96, v97, v98, v99, v100, v101, v104, v105, v106, v107, v108, v109,
        v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v122, v124, v128, v129, v130, v131,
        v132, v133, v134, v135, v136, v137, v138, v139;
    float v10, v11, v12, v49, v51, v54, v55, v57, v59, v82, v83, v85, v87, v102, v103, v120, v121, v123;
    void *v15, *v19, *v68, *v72, *v75, *v80, *v142, *v146;
    struct s_1442f23c0_35 *v62;
    struct s_1442f23c0_36 *v92;
    struct s_1442f23c0_37 *v94;
    struct s_1442f23c0_38 *v126;
    struct s_1442f23c0_39 *v127;
    uint64_t local_1b0;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[92];

    ((struct class_14647d050 *)((struct class_14647d050 *)this))->vf3(a2, a3);
    v1 = (struct s_1442f23c0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0);
    v2 = sub_140b79480(0);
    v3 = (struct s_1442f23c0_33 *)sub_1405f2d20(((struct s_14002dec0_36 *)(a2->f0x20_64)));
    v4 = (struct s_1442f23c0_34 *)sub_1406e1a80(((struct s_14002dec0_36 *)(a2->f0x20_64)));
    v5 = v3 == NULL;
    if (((v4 == NULL) | v5) != 0) {
        return ((uint64_t)v4 & 0xffffffffffffff00) | v5;
    }
    v6 = v1->f0x9c_32;
    if ((uint8_t)sub_1450e1ac0(v6) == 0) {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v6))), local_158);
        v7 = *(uint128_t *)local_158;
        v8 = a3->f0x174_32;
        v9 = v_fmul32x4(v7, v7);
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        v12 = f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10;
        v13 = -(int32_t)(1.1754944e-38f <= v10);
        if (v8 != a3->f0x170_32) {
            v14 = v8;
            v15 = (void *)a3->f0x178_64;
        } else {
            v16 = (v8 > 1 ? v8 >> 1 : 1) + v8;
            v15 = (void *)sub_144d9c140(4, ((uint64_t)v16 << 2) + ((uint64_t)v16 << 3));
            v17 = a3->f0x174_32;
            if (v17 != 0) {
                memcpy(v15, ((void *)(a3->f0x178_64)), ((uint64_t)v17 << 2) + ((uint64_t)v17 << 3));
            }
            v18 = a3->f0x178_64;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            a3->f0x178_64 = (uint64_t)v15;
            a3->f0x170_32 = v16;
            v14 = a3->f0x174_32;
        }
        a3->f0x174_32 = v14 + 1;
        v19 = ((char *)(v15)) + (uint64_t)(uint32_t)v14 * 12;
        *(uint32_u *)v19 = 0xe8a6fff9;
        *(uint32_u *)(((char *)(v19)) + 4) = v13 & as_u32(v12);
        *(uint8_t *)(((char *)(v19)) + 8) = 1;
        v20 = *(uint128_t *)(((char *)((void *)v3)) + 176);
        v21 = *(uint128_t *)(((char *)((void *)v3)) + 128);
        v22 = *(uint128_t *)(((char *)((void *)v3)) + 144);
        v23 = *(uint128_t *)(((char *)((void *)v3)) + 160);
        v24 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
        v25 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
        v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v27 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v29 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
        v30 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
        v31 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v28, v28, 1, 3), v27), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v26, v26, 1, 3), v_fneg32x4(v20)));
        v32 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
        v33 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
        v34 = v_fmuladd32x4(v_fneg32x4(v30), v33, v_fmul32x4(v29, v32));
        v35 = v_fmuladd32x4(v_fneg32x4(v32), v25, v_fmul32x4(v24, v33));
        v36 = v_fmuladd32x4(v_fneg32x4(v24), v29, v_fmul32x4(v25, v30));
        v37 = v_shuffle32x4(v_fmul32x4(v34, v23), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = rcpps(v39);
        v41 = v_shuffle32x4(v35, 0, 0, 4, 1, 5);
        v42 = v_shuffle32x4(v36, v34, 0, 4, 1, 5);
        v43 = (uint32_t)v31;
        v44 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40) & v_fcmp_une32x4(v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000));
        v45 = v3->f0x84_32;
        v46 = v3->f0x94_32;
        v47 = v_fmuladd32x4(v_fmul32x4(v44, v_shuffle32x4(v_shuffle32x4(v36, v34, 2, 6, 3, 7), v_shuffle32x4(v35, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v_fmul32x4(v44, v_shuffle32x4(v42, v41, 2, 6, 3, 7)), v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmuladd32x4(v_fmul32x4(v44, v_shuffle32x4(v42, v41, 0, 4, 1, 5)), v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_shuffle32x4(v31, (uint128_t)this->f0x48_32, -1, 4, -1, -1))));
        v48 = sub_144f7b090(v47, v_shuffle32x4(v47, v47, 1, 1, 3, 3));
        v49 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v48)), 0x40490fdb, 0xc0490fdb));
        v50 = fmodf(v49 + as_f32((uint32_t)v48), 6.2831855f);
        v51 = as_f32((uint32_t)v50) - v49;
        v52 = v_select32x4(insert128(v50, (uint32_t)-(int32_t)(v51 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v50, as_u32(v51), 0, 32));
        v53 = v_select32x4(insert128(v48, (uint32_t)-(int32_t)(as_f32((uint32_t)v48) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v48) + 3.1415927f), v48, v52), v52);
        v54 = as_f32((uint32_t)as_u128(atan2f(v45, v46)));
        v55 = 3.1415927f + v54;
        v56 = insert128(0x40490fdb, as_u32(v55), 0, 32);
        v57 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v55), 0x40490fdb, 0xc0490fdb));
        v58 = fmodf(v57 + v55, 6.2831855f);
        v59 = as_f32((uint32_t)v58) - v57;
        v60 = v_select32x4(insert128(v58, (uint32_t)-(int32_t)(v59 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v58, as_u32(v59), 0, 32));
        v61 = v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(v55 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v54 + 6.2831855f), v56, v60), v60);
        v62 = (struct s_1442f23c0_35 *)sub_144ecfea0(sub_144d9f7c0(v1->f0x9c_32));
        v63 = v62->f0x10_32;
        local_178 = *(uint128_t *)v62;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_178, v63, 1,   &v64);
        v65 = sub_1442f3250(v61, v64);
        v66 = a3->f0x174_32;
        if (v66 != a3->f0x170_32) {
            v67 = v66;
            v68 = (void *)a3->f0x178_64;
        } else {
            v69 = (v66 > 1 ? v66 >> 1 : 1) + v66;
            v68 = (void *)sub_144d9c140(4, ((uint64_t)v69 << 2) + ((uint64_t)v69 << 3));
            v70 = a3->f0x174_32;
            if (v70 != 0) {
                memcpy(v68, ((void *)(a3->f0x178_64)), ((uint64_t)v70 << 2) + ((uint64_t)v70 << 3));
            }
            v71 = a3->f0x178_64;
            if (v71 != 0) {
                sub_144d9c130(v71);
            }
            a3->f0x178_64 = (uint64_t)v68;
            a3->f0x170_32 = v69;
            v67 = a3->f0x174_32;
        }
        a3->f0x174_32 = v67 + 1;
        v72 = ((char *)(v68)) + (uint64_t)(uint32_t)v67 * 12;
        *(uint32_u *)v72 = 0x772452c5;
        *(uint32_u *)(((char *)(v72)) + 4) = v53;
        *(uint8_t *)(((char *)(v72)) + 8) = 1;
        v73 = a3->f0x174_32;
        if (v73 != a3->f0x170_32) {
            v74 = v73;
            v75 = (void *)a3->f0x178_64;
        } else {
            v76 = (v73 > 1 ? v73 >> 1 : 1) + v73;
            v75 = (void *)sub_144d9c140(4, ((uint64_t)v76 << 2) + ((uint64_t)v76 << 3));
            v77 = a3->f0x174_32;
            if (v77 != 0) {
                memcpy(v75, ((void *)(a3->f0x178_64)), ((uint64_t)v77 << 2) + ((uint64_t)v77 << 3));
            }
            v78 = a3->f0x178_64;
            if (v78 != 0) {
                sub_144d9c130(v78);
            }
            a3->f0x178_64 = (uint64_t)v75;
            a3->f0x170_32 = v76;
            v74 = a3->f0x174_32;
        }
        v79 = (uint32_t)v74;
        a3->f0x174_32 = v74 + 1;
        v80 = ((char *)(v75)) + v79 * 12;
        *(uint32_u *)v80 = 0x6f50198b;
        *(uint32_u *)(((char *)(v80)) + 4) = (uint32_t)v65 ^ 0x80000000;
        v81 = v79 * 3;
    } else {
        v82 = as_f32((uint32_t)as_u128(atan2f(v3->f0x84_32, v3->f0x94_32)));
        v83 = 3.1415927f + v82;
        v84 = insert128(0x40490fdb, as_u32(v83), 0, 32);
        v85 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v83), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v86 = fmodf(v85 + v83, 6.2831855f);
        v87 = as_f32((uint32_t)v86) - v85;
        v88 = v_select32x4(insert128(v86, (uint32_t)-(int32_t)(v87 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v86, as_u32(v87), 0, 32));
        v89 = v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(v83 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v82 + 6.2831855f), v84, v88), v88);
        ((void (*)(FD_ANYARGS))sub_140be3690)(  &v90);
        if ((v4->f0x60_8 & 4) != 0) {
            v90 = v4->f0x58_32;
        } else {
            if ((uint8_t)v2 == 0) {
                v91 = ((uint64_t)(sub_144d9f7c0(v6)));
                if (v91 != 0) {
                    v92 = (struct s_1442f23c0_36 *)sub_144e2c880(((void *)(v91)));
                    v93 = v92->f0x10_32;
                    local_188 = *(uint128_t *)v92;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_188, v93, 1,   &v90);
                }
                v94 = (struct s_1442f23c0_37 *)sub_1450718b0(v1, 1);
                if (v94 != NULL) {
                    sub_14501bda0(v94->f0x308_64, v94->f0x2a45_8, local_158, v94->f0x2b58_16, v94->f0x2b5a_8);
                    v95 = *(uint32_u *)&g_14a9b3f50;
                    v96 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_158))))), v95) ^ u128(0x8000000080000000, 0x8000000080000000);
                    sub_14501bda0(v94->f0x308_64, v94->f0x2a45_8, &local_1b0, v94->f0x2b54_16, v94->f0x2b56_8);
                    v97 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_1b0))))), v95);
                    v98 = v_shuffle32x4(v_shuffle32x4(v97, v96, 0, 4, 1, 5), v97, 0, 1, -1, 4);
                    v99 = v_fmul32x4(v98, v98);
                    v100 = v_shuffle32x4(v99, 0, 0, 1, 2, 7);
                    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                    v102 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7)));
                    if (v102 > 0.010000001f) {
                        if (0.01f > v102) {
                            v103 = 0.0f;
                        } else {
                            v104 = (uint32_t)v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                            v105 = v_fmul32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v106 = rsqrtps(v105);
                            v107 = v_fmul32x4(v98, 0x3f800000);
                            v108 = (uint64_t)v98;
                            v109 = v_fmul32x4(v_shuffle64x2(v108, v108, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
                            v110 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v98, v98, 2, 0, 5, 7), v_shuffle32x4(v107, v107, 1, 2, 4, 7)));
                            v111 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v106, v106), v105), u128(0x3f0000003f000000, 0x3f0000003f000000)), v106, v106), v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v112 = v111 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            v113 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v112);
                            v114 = rsqrtps(v113);
                            v115 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v113) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v114, v114), v113), u128(0x3f0000003f000000, 0x3f0000003f000000)), v114, v114), v113);
                            v116 = v_fmul32x4(v111, v111);
                            v117 = v_fmuladd32x4(v_fmul32x4(v116, v116), v_fmuladd32x4(v112, v_fmuladd32x4(v112, v_fmuladd32x4(v112, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v112, v_fmuladd32x4(v112, v_fmuladd32x4(v112, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                            v118 = v_select32x4(v111, v_fmuladd32x4(v_fneg32x4(v117), v115, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v117, v115));
                            v103 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v110, v110, 1, 3), v118, v118 ^ u128(0x8000000080000000, 0x8000000080000000)));
                        }
                        ((void (*)(FD_ANYARGS))sub_140be3690)(  &v119);
                        v120 = as_f32((uint32_t)v119) - v103;
                        v121 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v120), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                        v122 = fmodf(v121 + v120, 6.2831855f);
                        v123 = as_f32((uint32_t)v122) - v121;
                        v90 = v_select32x4(insert128(v122, (uint32_t)-(int32_t)(v123 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v122, as_u32(v123), 0, 32));
                    }
                }
            } else {
                sub_1451fccf0(&local_168);
                v124 = local_168;
                *(uint128_t *)local_158 = 0;
                *(uint32_u *)&local_158[16] = 0;
                local_198 = v124;
                sub_1452444e0(local_158, &local_198);
                v125 = *(uint32_u *)&local_158[16];
                local_1a8 = *(uint128_t *)local_158;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1a8, v125, 1,   &v90);
            }
            if (v4->f0x34_32 != 0x4c5dd09a) {
                v126 = (struct s_1442f23c0_38 *)sub_144dd79f0(v1->f0x9c_32);
                if (v126 != NULL) {
                    v127 = (struct s_1442f23c0_39 *)v126->f0x11e8_64;
                    if (v127 != NULL) {
                        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_158))->ctor_5();
                        if ((uint8_t)sub_145156580(v127->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v127->f0x2760_8, *(uint32_u *)&local_158[64], *(uint32_u *)&local_158[88]) != 0) {
                            v128 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                            v129 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v128, v128, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v130 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v129, v129, 1, 3)), 0x4200000042000000, v_fneg32x4(v128)), *(uint128_u *)(((char *)((void *)v127)) + 0x27a0));
                            v131 = v_fmul32x4(v130, v130);
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7))) > 0.001f)) {
                                v132 = atan2f(v3->f0x84_32, v3->f0x94_32);
                                v90 = insert128(v132, as_u32(as_f32((uint32_t)v132) + 3.1415927f), 0, 32);
                            } else {
                                v133 = v_shuffle32x4(v130, 0, 0, 1, 6, 3);
                                v134 = v_shuffle32x4(v_fmul32x4(v133, v133), 0, 0, 1, 2, 7);
                                v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
                                v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
                                v137 = rsqrtps(v136);
                                v138 = v_fcmp_olt32x4(0, v136) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v137, v137), v136), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v137, v137), v130);
                                v90 = atan2f(v138 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v138, v138, 1, 1, 7, 7));
                            }
                        }
                    }
                }
            }
        }
        v139 = sub_1442f3250(v89, v90);
        v140 = a3->f0x174_32;
        if (v140 != a3->f0x170_32) {
            v141 = v140;
            v142 = (void *)a3->f0x178_64;
        } else {
            v143 = (v140 > 1 ? v140 >> 1 : 1) + v140;
            v142 = (void *)sub_144d9c140(4, ((uint64_t)v143 << 2) + ((uint64_t)v143 << 3));
            v144 = a3->f0x174_32;
            if (v144 != 0) {
                memcpy(v142, ((void *)(a3->f0x178_64)), ((uint64_t)v144 << 2) + ((uint64_t)v144 << 3));
            }
            v145 = a3->f0x178_64;
            if (v145 != 0) {
                sub_144d9c130(v145);
            }
            a3->f0x178_64 = (uint64_t)v142;
            a3->f0x170_32 = v143;
            v141 = a3->f0x174_32;
        }
        a3->f0x174_32 = v141 + 1;
        v146 = ((char *)(v142)) + (uint64_t)(uint32_t)v141 * 12;
        *(uint32_u *)v146 = 0x6f50198b;
        *(uint32_u *)(((char *)(v146)) + 4) = v139;
        *(uint8_t *)(((char *)(v146)) + 8) = 1;
        v147 = a3->f0x1a0_32;
        v148 = a3->f0x1a4_32;
        if ((v3->f0xfc_8 & 0x20) != 0) {
            if (v148 != v147) {
                v149 = v148;
                v75 = (void *)a3->f0x1a8_64;
            } else {
                v150 = (v148 > 1 ? v148 >> 1 : 1) + v148;
                v75 = (void *)sub_144d9c140(4, ((uint64_t)v150 << 2) + ((uint64_t)v150 << 3));
                v151 = a3->f0x1a4_32;
                if (v151 != 0) {
                    memcpy(v75, ((void *)(a3->f0x1a8_64)), ((uint64_t)v151 << 2) + ((uint64_t)v151 << 3));
                }
                v152 = a3->f0x1a8_64;
                if (v152 != 0) {
                    sub_144d9c130(v152);
                }
                a3->f0x1a8_64 = (uint64_t)v75;
                a3->f0x1a0_32 = v150;
                v149 = a3->f0x1a4_32;
            }
            a3->f0x1a4_32 = v149 + 1;
            v153 = 0x72a2f48de60f652b;
            v81 = (uint64_t)(uint32_t)v149 * 3;
        } else {
            if (v148 != v147) {
                v154 = v148;
                v75 = (void *)a3->f0x1a8_64;
            } else {
                v155 = (v148 > 1 ? v148 >> 1 : 1) + v148;
                v75 = (void *)sub_144d9c140(4, ((uint64_t)v155 << 2) + ((uint64_t)v155 << 3));
                v156 = a3->f0x1a4_32;
                if (v156 != 0) {
                    memcpy(v75, ((void *)(a3->f0x1a8_64)), ((uint64_t)v156 << 2) + ((uint64_t)v156 << 3));
                }
                v157 = a3->f0x1a8_64;
                if (v157 != 0) {
                    sub_144d9c130(v157);
                }
                a3->f0x1a8_64 = (uint64_t)v75;
                a3->f0x1a0_32 = v155;
                v154 = a3->f0x1a4_32;
            }
            a3->f0x1a4_32 = v154 + 1;
            v153 = 0x7454e642e60f652b;
            v81 = (uint64_t)(uint32_t)v154 * 3;
        }
        *(uint64_u *)(((char *)(v75)) + (v81 << 2)) = v153;
    }
    *(uint8_t *)(((char *)(v75)) + (v81 << 2) + 8) = 1;
    return v81;
}
