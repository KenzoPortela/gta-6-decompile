#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140da3d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140458480.h"
#include "americas/src/sub_story/game/renderer/renderer_14068a740.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/renderer/renderer_140886600.h"
#include "americas/src/sub_story/game/task/ai_14088dc30.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/task/ai_140f17710.h"
#include "americas/src/sub_story/game/scene/scene_140fb8c20.h"
#include "americas/src/sub_story/game/peds/peds_141476550.h"
#include "americas/src/sub_story/game/peds/peds_141476620.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fddc0.h"
#include "americas/src/sub_story/game/task/ai_14173b720.h"
#include "americas/src/sub_story/game/animation/animation_1418e02c0.h"
#include "americas/src/sub_story/game/network/network_1419130e0.h"
#include "americas/src/sub_story/game/system/system_1443bf6e0.h"
#include "americas/src/sub_story/game/peds/peds_1443bf7c0.h"
#include "americas/src/sub_story/game/peds/peds_1443bf990.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_144fe0ba0.h"
#include "americas/src/sub_story/game/audio/audio_145050780.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/renderer/renderer_145403e20.h"
#include "americas/src/sub_story/game/task/ai_1459cabf0.h"

int32_t sub_140da3d50(struct s_140da3d50_0 *a1, struct s_140da3d50_1 *a2)
{
    uint64_t rbp;
    uint32_t v1, v63, v73, v85, v87, v97, v122, v123, v126, v128, v129, v130, v133, v168, v170, v172,
        v173, v174, v177, v194, v197, v198, v232, v242;
    struct s_140da3d50_32 *v2;
    int32_t v3, v189, v226;
    uint64_t v4, v8, v23, v24, v25, v27, v45, v51, v65, v68, v69, v70, v78, v86, v88, v91, v100, v117,
        v118, v121, v134, v145, v146, v167, v169, v178, v187, v188, v190, v195, v201, v203, v224, v225,
        v227, v228, v233, v245, v248, v263, v264, v265;
    uint128_t v5, v6, v7, v9, v10, v11, v12, v13, v14, v16, v17, v20, v21, v26, v28, v29, v30, v31, v32,
        v33, v34, v36, v37, v40, v41, v46, v47, v48, v50, v52, v53, v54, v55, v56, v57, v58, v59, v61,
        v66, v67, v71, v72, v74, v75, v76, v77, v79, v80, v81, v82, v83, v90, v92, v93, v94, v95, v106,
        v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v127, v135, v136, v137, v138, v142,
        v144, v147, v148, v149, v150, v151, v152, v153, v158, v159, v160, v161, v162, v163, v164, v165,
        v181, v182, v183, v191, v192, v200, v202, v204, v205, v206, v207, v208, v209, v210, v211, v212,
        v213, v218, v219, v220, v229, v230, v234, v235, v236, v240, v247, v250, v251, v252, v253, v254,
        v255, v256, v257, v259, v260, v261, v266, v267;
    float v15, v18, v19, v22, v35, v38, v39, v49, v60, v62, v84, v139, v140, v141, v154, v155, v156, v157,
        v184, v185, v186, v193, v214, v221, v222, v223, v231, v237, v238, v239, v241, v258;
    struct s_140da3d50_33 *v42;
    void *v43, *v89, *v99, *v103, *v104, *v199;
    struct s_140da3d50_55 *v44;
    struct s_144fe0120_1 *v64;
    struct s_140da3d50_34 *v96;
    struct s_140da3d50_36 *v98;
    struct s_140da3d50_37 *v101;
    struct s_140da3d50_38 *v102;
    v256_t v105;
    struct s_140da3d50_40 *v119;
    struct s_140da3d50_42 *v120, *v125;
    uint16_t v124;
    struct s_1415000c0_0 *v131;
    struct s_140da3d50_43 *v132;
    uint8_t v143, v216, v249;
    struct s_144fe0120_1 *v166;
    struct s_140da3d50_44 *v171;
    struct s_140da3d50_45 *v175;
    struct s_140da3d50_46 *v176;
    bool v179, v180;
    struct s_140da3d50_53 *v196;
    struct s_140da3d50_54 *v215;
    struct s_144fe0ba0_0 *v217;
    struct s_140da3d50_50 *v243;
    struct s_140da3d50_51 *v244;
    struct s_140da3d50_52 *v246;
    struct s_144fe0120_1 *v262;
    uint8_t local_2e8[16];
    uint8_t local_2d8[16];
    uint8_t local_2c8[64];
    uint32_t local_27c;
    uint8_t local_278[16];
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[16];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140da3d50_32 *)sub_144f98910(v1);
    if (v2 != NULL && v2->f0x18_32 == 1) {
        return 0;
    }
    v3 = a2->f0x10_32;
    if (v3 < 259) {
        if (v3 == 39) {
            v4 = sub_144ef6280(v1);
            if (v4 != 0) {
                if ((*(uint8_t *)(v4 + 102) & 4) != 0 || (*(uint8_t *)(v4 + 242) & 4) != 0) {
                    return 0;
                }
            }
            v5 = *(uint128_t *)&a2->f0xc0_32;
            local_1c8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_1c8, local_2c8);
            v6 = *(uint128_t *)(((char *)((void *)a1)) + 80);
            v7 = v_fsub32x4(v5, *(uint128_u *)local_2c8);
            v8 = *(uint64_u *)atan2f;
            v9 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = rsqrtps(v11);
            v13 = ((fn_t)v8)(&local_1c8, local_2c8, v6, v_fmul32x4(v_fmul32x4(v12, v12), v11));
            v14 = ((fn_t)v8)(v7 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v7, v7, 1, 1, 3, 3));
            v15 = as_f32((uint32_t)v14) - as_f32((uint32_t)v13);
            v16 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
            v19 = as_f32(rsqrtss(as_u32(v18)));
            v20 = insert128(0xbf000000, as_u32(f32_fma(f32_fma(v19 * v19 * v18, -0.5f, 0.5f), v19, v19) * v18), 0, 32);
            v21 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v18), 0, 32) & v20;
            v22 = as_f32((uint32_t)v21) - a2->f0xd4_f32;
            *(uint8_t *)local_2d8 = 0;
            *(float_u *)&local_2d8[4] = v22;
            *(uint32_u *)&local_2d8[8] = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15 + 3.1415927f), insert128(v14, as_u32(v15), 0, 32), insert128(v14, as_u32(v15 + 6.2831855f), 0, 32)), insert128(v14, as_u32(v15 + -6.2831855f), 0, 32));
            *(uint8_t *)&local_2d8[1] = VCALL(a2, 58)(a2, insert128(v21, as_u32(v22), 0, 32), v20, 1.1754944e-38f)   == (uint64_t)a1;
            v23 = a1->f0x9c_32;
            v24 = (uint64_t)local_2d8;
            sub_1443bf7c0(v23, ((struct s_1443bf7c0_1 *)(v24)));
            return (rbp & 0xffffffffffffff00) | 1;
        }
        if (v3 == 160) {
            v25 = sub_144ef6280(v1);
            if (v25 != 0) {
                if ((*(uint8_t *)(v25 + 102) & 4) != 0 || (*(uint8_t *)(v25 + 242) & 4) != 0) {
                    return 0;
                }
            }
            sub_14068a740(a2, local_2c8);
            local_1b8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_1b8, local_2d8);
            v26 = *(uint128_t *)(((char *)((void *)a1)) + 80);
            v27 = *(uint64_u *)atan2f;
            v28 = v_fsub32x4(*(uint128_t *)local_2c8, *(uint128_u *)local_2d8);
            v29 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = rsqrtps(v31);
            v33 = ((fn_t)v27)(&local_1b8, local_2d8, v26, v_fmul32x4(v_fmul32x4(v32, v32), v31));
            v34 = ((fn_t)v27)(v28 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v28, v28, 1, 1, 3, 3));
            v35 = as_f32((uint32_t)v34) - as_f32((uint32_t)v33);
            *(uint8_t *)local_2e8 = 0;
            v36 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
            v39 = as_f32(rsqrtss(as_u32(v38)));
            v40 = insert128(0xbf000000, as_u32(f32_fma(f32_fma(v39 * v39 * v38, -0.5f, 0.5f), v39, v39) * v38), 0, 32);
            v41 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v38), 0, 32) & v40;
            *(uint32_u *)&local_2e8[4] = v41;
            *(uint32_u *)&local_2e8[8] = v_select32x4(insert128(v34, (uint32_t)-(int32_t)(v35 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v35 + 3.1415927f), insert128(v34, as_u32(v35), 0, 32), insert128(v34, as_u32(v35 + 6.2831855f), 0, 32)), insert128(v34, as_u32(v35 + -6.2831855f), 0, 32));
            *(uint8_t *)&local_2e8[1] = VCALL(a2, 58)(a2, v41, v40, 1.1754944e-38f)   == (uint64_t)a1;
            v42 = (struct s_140da3d50_33 *)sub_1452f7180(a2->f0x13c_32);
            if (v42 == NULL) {
                v23 = a1->f0x9c_32;
                v24 = (uint64_t)local_2e8;
                sub_1443bf7c0(v23, ((struct s_1443bf7c0_1 *)(v24)));
                return (rbp & 0xffffffffffffff00) | 1;
            }
            v43 = (void *)v42->f0x10_64;
            if ((*(uint8_t *)(((char *)(v43)) + 846) & 8) != 0) {
                *(uint8_t *)local_2e8 = 0;
            } else if ((*(uint8_t *)(((char *)(v43)) + 849) & 1) != 0) {
                *(uint8_t *)local_2e8 = 2;
            } else {
                if (*(int8_t *)(((char *)(v43)) + 842) < 0 && v42->f0x118_16 != 0) {
                    v44 = ((struct s_140da3d50_55 *)(*(ptr_u *)v42->f0x110_64));
                    if (v44 != NULL && *(uint32_u *)(v44->f0x10_64 + 28) - 7 <= 1) {
                        *(uint8_t *)local_2e8 = 1;
                        v23 = a1->f0x9c_32;
                        v24 = (uint64_t)local_2e8;
                        sub_1443bf7c0(v23, ((struct s_1443bf7c0_1 *)(v24)));
                        return (rbp & 0xffffffffffffff00) | 1;
                    }
                }
                *(uint8_t *)local_2e8 = 3;
            }
            v23 = a1->f0x9c_32;
            v24 = (uint64_t)local_2e8;
            sub_1443bf7c0(v23, ((struct s_1443bf7c0_1 *)(v24)));
            return (rbp & 0xffffffffffffff00) | 1;
        }
        if (v3 != 165) goto L_140da44e2;
        v45 = sub_144ef6280(v1);
        if (v45 != 0) {
            if ((*(uint8_t *)(v45 + 102) & 2) != 0 || (*(uint8_t *)(v45 + 242) & 2) != 0) {
                return 0;
            }
        }
        if ((uint8_t)((struct class_14626b050 *)((struct class_14626b050 *)a2))->vf173() == 0) {
            return 0;
        }
        local_218 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_218, local_2d8);
        sub_14068a740(a2, local_2e8);
        v46 = v_fsub32x4(*(uint128_t *)local_2e8, *(uint128_u *)local_2d8);
        v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)));
        if (v49 > 400.0f) {
            return 0;
        }
        if (((uint64_t)(sub_145403e20(((struct class_14625ec90 *)(a2))))) == (uint64_t)a1) {
            return 0;
        }
        v50 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v51 = *(uint64_u *)atan2f;
        v52 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = rsqrtps(v54);
        v56 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55);
        v57 = v_fmul32x4(v56, v50);
        v58 = ((fn_t)v51)(v_fmuladd32x4(v_fneg32x4(v50), v56, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v57, v57, 1, 1, 3, 3), v50, 0.0);
        v59 = ((fn_t)v51)(v46 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v46, v46, 1, 1, 3, 3));
        v60 = as_f32((uint32_t)v59) - as_f32((uint32_t)v58);
        v61 = v_select32x4(insert128(v59, (uint32_t)-(int32_t)(v60 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v60 + 3.1415927f), insert128(v59, as_u32(v60), 0, 32), insert128(v59, as_u32(v60 + 6.2831855f), 0, 32)), insert128(v59, as_u32(v60 + -6.2831855f), 0, 32));
        v62 = f32_sqrt(v49);
        v63 = -(int32_t)(0.0f <= v49);
        v64 = (struct s_144fe0120_1 *)((struct class_14626b050 *)((struct class_14626b050 *)a2))->vf58();
        if (v64 == NULL) {
            v65 = 0;
        } else {
            v65 = sub_144fe0120(a1, v64, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1);
        }
        v66 = *(uint128_t *)local_2e8;
        v67 = *(uint128_t *)local_2d8;
        *(uint64_u *)&local_2c8[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_2c8[24] = 0;
        *(uint64_u *)&local_2c8[29] = 0;
        *(uint32_u *)local_2c8 = v63 & as_u32(v62);
        *(uint32_u *)&local_2c8[4] = v61;
        *(uint32_u *)&local_2c8[8] = v61;
        *(uint32_u *)&local_2c8[12] = 3;
        *(uint8_t *)&local_2c8[28] = v65;
        *(uint32_u *)&local_2c8[24] = 7;
        *(uint32_u *)&local_2c8[32] = 2;
        local_d8 = v66;
        local_e8 = v67;
        v68 = (uint64_t)&local_e8;
        v69 = (uint64_t)&local_d8;
        v70 = (uint64_t)local_2c8;
    } else {
        if (v3 > 640) {
            if (v3 != 641) {
                if (v3 != 662) goto L_140da44e2;
                v71 = *(uint128_t *)(((char *)((void *)a1)) + 80);
                v72 = a2->f0xc0_32;
                v73 = a2->f0xd0_32;
                v74 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
                v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                v77 = rsqrtps(v76);
                v78 = *(uint64_u *)atan2f;
                v79 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77);
                v80 = v_fmul32x4(v79, v71);
                v81 = (uint128_t)a2->f0xc4_32 ^ u128(0x8000000080000000, 0x8000000080000000);
                v82 = ((fn_t)v78)(v_fmuladd32x4(v_fneg32x4(v71), v79, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v80, v80, 1, 1, 3, 3), u128(0x8000000080000000, 0x8000000080000000), 0.0);
                v83 = ((fn_t)v78)(v72, v81);
                v84 = as_f32((uint32_t)v83) - as_f32((uint32_t)v82);
                *(uint64_u *)&local_2c8[16] = 0xffffffffffffffff;
                *(uint64_u *)&local_2c8[24] = 0;
                *(uint64_u *)&local_2c8[29] = 0;
                *(uint32_u *)local_2c8 = v73;
                v85 = v_select32x4(insert128(v83, (uint32_t)-(int32_t)(v84 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v84 + 3.1415927f), insert128(v83, as_u32(v84), 0, 32), insert128(v83, as_u32(v84 + 6.2831855f), 0, 32)), insert128(v83, as_u32(v84 + -6.2831855f), 0, 32));
                *(uint32_u *)&local_2c8[4] = v85;
                *(uint32_u *)&local_2c8[8] = v85;
                *(uint32_u *)&local_2c8[12] = 3;
                *(uint32_u *)&local_2c8[24] = 2;
                *(uint32_u *)&local_2c8[32] = 4;
                *(uint8_t *)&local_2c8[29] = 1;
                *(uint8_t *)&local_2c8[31] = 1;
                v86 = (uint64_t)local_2c8;
                v87 = (rbp & 0xffffffffffffff00) | 1;
                sub_141476620(a1, ((struct s_141476620_1 *)(v86)));
                return v87;
            }
        } else if ((uint32_t)(v3 - 259) >= 2 && v3 != 621) goto L_140da44e2;
        v88 = sub_144ef6280(v1);
        if (v88 != 0) {
            if ((*(uint8_t *)(v88 + 102) & 2) != 0 || (*(uint8_t *)(v88 + 242) & 2) != 0) {
                return 0;
            }
            if (v3 == 621 || v3 == 260) {
                if ((*(uint8_t *)(v88 + 153) & 4) != 0 || (*(uint8_t *)(v88 + 293) & 4) != 0) {
                    return 0;
                }
            }
        }
        v89 = (void *)sub_144fa1020(v1);
        sub_145225c60(v89, local_2d8, 0);
        sub_145225c60(v89, local_2c8, 4);
        sub_145225c60(v89, &local_f8, 5);
        v90 = v_fadd32x4(*(uint128_t *)local_2c8, local_f8);
        *(uint128_t *)local_2e8 = 0;
        VCALL(a2, 59)(a2, local_278, 5);
        if (v3 > 620) {
            if (v3 == 641) goto L_140da4628;
            if (v3 != 621) {
                v91 = 0xffffffffffffffff;
                goto L_b70;
            }
        } else {
            if (v3 == 259) goto L_140da4628;
            if (v3 != 260) {
                v91 = 0xffffffffffffffff;
                goto L_b70;
            }
        }
        v92 = *(uint128_t *)local_2d8;
        v93 = v_fsub32x4(v92, *(uint128_u *)local_278);
        v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
        if (!(100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7))))) {
            v91 = 0xffffffffffffffff;
        } else {
            v96 = (struct s_140da3d50_34 *)VCALL(a2, 58)(a2, 100.0f);
            if (v96 == NULL) {
                v91 = 0xffffffffffffffff;
                goto L_b70;
            }
            if ((uint8_t)sub_144e52850(v96->f0x9c_32) == 0) {
                v91 = 0xffffffffffffffff;
                goto L_b70;
            }
            v97 = *(uint32_u *)(VCALL(a2, 113)(a2)   + 4);
            v98 = (struct s_140da3d50_36 *)sub_1452f7180(v97);
            if (v98 == NULL) {
                v91 = 0xffffffffffffffff;
                goto L_b70;
            }
            v99 = (void *)v98->f0x10_64;
            if ((*(uint8_t *)(((char *)(v99)) + 840) & 0x10) == 0 && (*(uint8_t *)(((char *)(v99)) + 844) & 0x20) == 0) {
                v91 = 0xffffffffffffffff;
                goto L_b70;
            }
            v100 = ((uint64_t)(sub_144f3a1d0(v96->f0x9c_32)));
            if (v100 == 0) {
                v91 = 0xffffffffffffffff;
                goto L_b70;
            }
            v101 = (struct s_140da3d50_37 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v100 + 5136)), 0);
            if (v101 == NULL) {
                v91 = 0xffffffffffffffff;
                goto L_b70;
            }
            v102 = (struct s_140da3d50_38 *)v101->f0x28_64;
            if (v102 == NULL) {
                v103 = NULL;
            } else {
                v103 = (void *)v102->f0x28_64;
            }
            if (v103 != v98) {
                v91 = 0xffffffffffffffff;
                goto L_b70;
            }
            local_268 = 0;
            v104 = (void *)v101->f0x340_64;
            v105 = *(v256_u *)(((char *)(v104)) + 64);
            *(v256_u *)&local_2c8[16] = *(v256_u *)(((char *)(v104)) + 80);
            *(v256_u *)local_2c8 = v105;
            v106 = *(uint128_t *)(((char *)(v104)) + 112);
            v107 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v106, v106, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_2c8[48] = v_fmuladd32x4(v_shuffle64x2(v107, v107, 1, 3), 0x4200000042000000, v106);
            sub_145050780(v101, local_2c8, &local_268);
            v108 = local_268;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v108)) & 7) == 0) {
                v91 = 0xffffffffffffffff;
                goto L_b70;
            }
            v109 = v_fsub32x4(*(uint128_t *)&a2->f0xd0_32, v108);
            v110 = v_shuffle32x4(v_fmul32x4(v109, v109), 0, 0, 1, 2, 7);
            v111 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v92, v108), v109), 0, 0, 1, 2, 7);
            v112 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
            v113 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
            v114 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
            v115 = rcpps(v114);
            v116 = v_fmuladd32x4(v109, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v114) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v114, v115, u128(0xbf800000bf800000, 0xbf800000bf800000))), v115, v115), v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v108);
            *(uint128_t *)local_2e8 = v116;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v116)) & 7) == 0) {
                v91 = 0xffffffffffffffff;
                goto L_b70;
            }
            v91 = 0xffffffffffffffff;
            goto L_b71;
        L_140da4628:
            v117 = a2->f0x118_64;
            v118 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v117 << 4);
            if (*(uint16_u *)(v118 + 8) != (uint16_t)(v117 >> 16)) {
                v91 = 0;
            } else {
                v119 = ((struct s_140da3d50_40 *)(*(ptr_u *)v118));
                if (v119 == NULL) {
                    v91 = 0;
                } else {
                    v120 = ((struct s_14010e990_37 *)(*(ptr_u *)(v119->f0x8_64 + 32)));
                    if (v120 == NULL) {
                        v91 = 0;
                    } else {
                        v121 = v117 >> 32;
                        if ((uint16_t)(v117 >> 32) == 0xfffe) {
                            v122 = v117 >> 48;
                            v91 = VCALL(v120, 9)(v120, v122 != 0xffff ? v122 : 0);
                        } else if (v120->f0x10_8 != 6) {
                            v123 = v117 >> 48;
                            v91 = VCALL(v120, 9)(v120, v123 != 0xffff ? v123 : 0);
                        } else {
                            v124 = (uint16_t)sub_1403dc2f0(v119, v121);
                            if (v124 == 0xffff) {
                                v91 = 0;
                            } else if (v124 >= v120->f0x9a_16) {
                                v91 = 0;
                            } else {
                                v125 = ((struct s_14010e990_37 *)(*(ptr_u *)(v120->f0x70_64 + ((uint64_t)v124 << 3))));
                                if (v125 == NULL) {
                                    v91 = 0;
                                } else {
                                    v126 = v117 >> 48;
                                    v91 = VCALL(v125, 9)(v125, v126 != 0xffff ? v126 : 0);
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b70:
        v127 = *(uint128_t *)local_2d8;
        local_1e8 = 0;
        local_1d8 = v127;
        sub_140fb96d0(((struct class_1462a8ca0 *)(a2)), &local_1d8, local_2e8, &local_1e8);
    L_b71:
        if ((~a1->f0xa4_32 & 0x7ffe) != 0) {
            v128 = a1->f0xa0_32;
            v129 = v128 >> 16;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v128, v129) != 0) {
                sub_144d9d8a0((uint16_t)v129, local_2c8);
                v130 = *(uint32_u *)local_2c8;
                v131 = (struct s_1415000c0_0 *)sub_144f57850(v128);
                v132 = (struct s_140da3d50_43 *)sub_1415000a0(v131);
                if (v132 != NULL) {
                    v133 = v130 - 1;
                    if (v133 < v132->f0x28_16) {
                        v134 = v132->f0x20_64 + ((uint64_t)v133 << 7);
                        v135 = *(uint128_t *)(v134 + 96);
                        v136 = *(uint128_t *)(v134 + 112);
                        v137 = v_fadd32x4(v136, v135);
                        v138 = v_fsub32x4(v136, v135);
                        local_1f8 = *(uint128_t *)(((char *)((void *)v131)) + 112);
                        sub_144dc3790(&local_1f8, local_2c8);
                        v139 = f32_fma(0.5f, as_f32((uint32_t)v_shuffle64x2(v137, v137, 1, 2)), *(float_u *)&local_2c8[8]);
                        v140 = as_f32((uint32_t)v_shuffle64x2(v138, v138, 1, 2)) * 0.5f;
                        v141 = *(float_u *)&local_2e8[8];
                        if (v139 - v140 > v141) {
                            return 0;
                        }
                        if (v141 > v139 + v140) {
                            return 0;
                        }
                    }
                }
            }
        }
        v142 = *(uint128_t *)local_2e8;
        v143 = a2->f0x128_8;
        local_268 = 0;
        local_108 = v142;
        v144 = *(uint128_t *)local_2d8;
        local_118 = v_fmul32x4(v90, u128(0x3f0000003f000000, 0x3f0000003f000000));
        local_128 = v144;
        v145 = sub_1443bf6e0(&local_128, &local_118, v143, &local_108, ((uint64_t)(&local_268)));
        v146 = *(uint64_u *)atan2f;
        v147 = ((fn_t)v146)(&local_128, &local_118, v143, &local_108);
        v148 = local_268;
        v149 = *(uint128_t *)local_2e8;
        v150 = v_fsub32x4(v149, v148);
        v151 = ((fn_t)v146)(v150 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v150, v150, 1, 1, 3, 3));
        v152 = v_shuffle32x4(v_fmul32x4(v150, v150), 0, 0, 1, 2, 7);
        v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
        v154 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7)));
        v155 = as_f32(rsqrtss(as_u32(v154)));
        v156 = f32_fma(f32_fma(v155 * v155 * v154, -0.5f, 0.5f), v155, v155);
        v157 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v154), 0, 32) & insert128(0xbf000000, as_u32(v156 * v154), 0, 32)));
        VCALL(a2, 59)(a2, local_2c8, 1.1754944e-38f, insert128(0xbf000000, as_u32(v156), 0, 32));
        v158 = v_fsub32x4(*(uint128_t *)local_2c8, v148);
        v159 = ((fn_t)v146)(v158 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v158, v158, 1, 1, 3, 3));
        if ((uint8_t)sub_144e52850(a1->f0x9c_32) != 0) {
            if (v157 > 8.0f) {
                return 0;
            }
            v160 = v_shuffle32x4(v_fmul32x4(v158, v158), 0, 0, 1, 2, 7);
            v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7))) > 400.0f) {
                return 0;
            }
        }
        v162 = (uint32_t)v147;
        v163 = v_fsub32x4(v_shuffle32x4(v151, v159, 0, 4, 2, 3), v_shuffle32x4(v162, v162, 0, 0, 0, 0));
        v164 = v_fadd32x4(v163, u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb));
        v165 = v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v163, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v163, v_fadd32x4(v163, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)));
        v166 = (struct s_144fe0120_1 *)VCALL(a2, 58)(a2, v164, v165, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb));
        if (v166 == NULL) {
            v167 = 0;
        } else {
            v167 = sub_144fe0120(a1, v166, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1);
        }
        *(uint64_u *)&local_2c8[24] = 0;
        *(uint64_u *)&local_2c8[29] = 0;
        *(float_u *)local_2c8 = v157;
        *(uint64_u *)&local_2c8[4] = v_select32x4(v_fcmp_ole32x4(v163, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v165, v164);
        *(uint32_u *)&local_2c8[12] = v145;
        *(uint64_u *)&local_2c8[16] = v91;
        *(uint8_t *)&local_2c8[28] = v167;
        *(uint32_u *)&local_2c8[32] = 4;
        v168 = a2->f0x110_32;
        if (v168 == 0x1ffff) {
            v169 = v168;
            v170 = v3 == 621 ? 8 : (v3 == 260 ? (uint32_t)8 : 1);
        } else {
            v171 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v172 = v168 & 0x1ffff;
            v173 = *(uint32_u *)(v171->f0x28_64 + ((uint64_t)v172 << 2));
            if ((~v173 & v171->f0x30_32) != 0) {
                v169 = v168;
                v170 = v3 == 621 ? 8 : (v3 == 260 ? (uint32_t)8 : 1);
            } else {
                v174 = v168 & 0xfffe0000;
                if ((v173 & 0x7fe0000) != v174) {
                    v169 = v174;
                    v170 = v3 == 621 ? 8 : (v3 == 260 ? (uint32_t)8 : 1);
                } else if (v172 * v171->f0x8_32 + v171->f0x0_64 == (uint64_t)a1) {
                    v170 = 2;
                    v169 = v174;
                } else {
                    v169 = v174;
                    v170 = v3 == 621 ? 8 : (v3 == 260 ? (uint32_t)8 : 1);
                }
            }
        }
        *(uint32_u *)&local_2c8[24] = v170;
        v175 = (struct s_140da3d50_45 *)VCALL(a2, 113)(a2, v169);
        v176 = (struct s_140da3d50_46 *)sub_140f177d0(v175->f0x0_32, v175->f0x4_32);
        if (v176 != NULL) {
            *(uint8_t *)&local_2c8[29] = *(float_u *)(v176->f0x10_64 + 56) >= v157;
        }
        v177 = *(uint32_u *)(VCALL(a2, 113)(a2)   + 4);
        sub_140019da0(v177, &local_27c);
        if ((uint8_t)sub_1407d45a0(local_27c) != 0) {
            *(uint8_t *)&local_2c8[36] = 1;
        }
        local_208 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_208, local_148);
        local_138 = v149;
        v68 = (uint64_t)local_148;
        v69 = (uint64_t)&local_138;
        v70 = (uint64_t)local_2c8;
    }
    v178 = sub_141476550(((struct s_140005030_32 *)(v68)), ((struct s_140005030_32 *)(v69)), ((struct s_14003aff0_32 *)(v70)));
    v87 = v178;
    if ((uint8_t)v178 == 0) {
        return v87;
    }
    v86 = (uint64_t)local_2c8;
    sub_141476620(a1, ((struct s_141476620_1 *)(v86)));
    return v87;
L_140da44e2:
    v179 = v3 == 221;
    v180 = v3 == 173;
    if (v3 > 234) {
        if (v3 < 504) {
            if (v3 == 235) {
                VCALL(a2, 59)(a2, local_2d8);
                local_258 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                sub_144dc3790(&local_258, local_2e8);
                v181 = v_fsub32x4(*(uint128_t *)local_2d8, *(uint128_u *)local_2e8);
                v182 = v_shuffle32x4(v_fmul32x4(v181, v181), 0, 0, 1, 2, 7);
                v183 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
                v184 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7)));
                v185 = as_f32(rsqrtss(as_u32(v184)));
                v186 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v184) & as_u32(f32_fma(f32_fma(v185 * v185 * v184, -0.5f, 0.5f), v185, v185) * v184));
                if (v186 > 10.0f) {
                    return 0;
                }
                v187 = *(uint64_u *)&g_146df5b88;
                v188 = (uint64_t)(uint32_t)v187 * 0x5cdcfaa7 + (v187 >> 32);
                *(uint64_u *)&g_146df5b88 = v188;
                v189 = (uint32_t)v188 & 0x7fff;
                if ((float)v189 * 3.051851e-5f > f32_fma(v186, -0.030000001f, 1.0f)) {
                    return 0;
                }
                v190 = *(uint64_u *)atan2f;
                v191 = ((fn_t)v190)((uint32_t)v189, local_2e8, *(uint128_t *)(((char *)((void *)a1)) + 80), 0.0);
                v192 = ((fn_t)v190)(v181 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v181, v181, 1, 1, 3, 3));
                v193 = as_f32((uint32_t)v192) - as_f32((uint32_t)v191);
                *(uint64_u *)&local_2c8[16] = 0xffffffffffffffff;
                *(uint64_u *)&local_2c8[24] = 0;
                *(uint64_u *)&local_2c8[29] = 0;
                *(float_u *)local_2c8 = v186;
                *(uint32_u *)&local_2c8[12] = 3;
                v194 = v_select32x4(insert128(v192, (uint32_t)-(int32_t)(v193 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v193 + 3.1415927f), insert128(v192, as_u32(v193), 0, 32), insert128(v192, as_u32(v193 + 6.2831855f), 0, 32)), insert128(v192, as_u32(v193 + -6.2831855f), 0, 32));
                *(uint32_u *)&local_2c8[8] = v194;
                *(uint32_u *)&local_2c8[4] = v194;
                *(uint32_u *)&local_2c8[24] = 6;
                v195 = (uint64_t)local_2c8;
                sub_141476620(a1, ((struct s_141476620_1 *)(v195)));
                rbp = 0;
                return (rbp & 0xffffffffffffff00) | 1;
            }
            if (v3 != 258) {
                return 0;
            }
            v196 = (struct s_140da3d50_53 *)sub_144e23bb0(v1);
            if (v196 == NULL) goto L_b127;
            v197 = v196->f0x10_32;
            v198 = v196->f0x210_32;
            if ((uint8_t)sub_14088dc30(v197, v198, 1) != 0) goto L_b127;
            if ((uint8_t)sub_140458480((uint8_t)v197, v198) != 0) goto L_b127;
            if ((uint8_t)sub_14173b720((uint8_t)v197, v198) != 0) goto L_b127;
            return 0;
        }
        if (v3 != 504) {
            if (v3 != 548) {
                if (v3 != 642) {
                    return 0;
                }
                v199 = (void *)sub_144fa1020(v1);
                sub_145225c60(v199, local_1a8, 0);
                sub_145225c60(v199, local_2c8, 4);
                sub_145225c60(v199, &local_178, 5);
                v200 = v_fadd32x4(*(uint128_t *)local_2c8, local_178);
                local_188 = 0;
                local_198 = v_fmul32x4(v200, u128(0x3f0000003f000000, 0x3f0000003f000000));
                v201 = sub_1443bf6e0(local_1a8, &local_198, 0, &local_188, ((uint64_t)(local_2c8)));
                local_238 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                sub_144dc3790(&local_238, local_2d8);
                VCALL(a2, 59)(a2, local_2e8, 0, &local_188);
                v202 = *(uint128_t *)(((char *)((void *)a1)) + 80);
                v203 = *(uint64_u *)atan2f;
                v204 = v_fsub32x4(*(uint128_t *)local_2e8, *(uint128_u *)local_2d8);
                v205 = v_shuffle32x4(v_fmul32x4(v202, v202), 0, 0, 1, 2, 7);
                v206 = v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7));
                v207 = v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7));
                v208 = rsqrtps(v207);
                v209 = v_fmul32x4(v208, v208);
                v210 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v209, v207), u128(0x3f0000003f000000, 0x3f0000003f000000)), v208, v208);
                v211 = v_fmul32x4(v210, v202);
                v212 = ((fn_t)v203)(v_fmuladd32x4(v_fneg32x4(v202), v210, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v211, v211, 1, 1, 3, 3), v202, v209);
                v213 = ((fn_t)v203)(v204 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v204, v204, 1, 1, 3, 3));
                v214 = as_f32((uint32_t)v213) - as_f32((uint32_t)v212);
                *(uint64_u *)&local_278[8] = 0xffffffffffffffff;
                *(uint32_u *)local_278 = v_select32x4(insert128(v213, (uint32_t)-(int32_t)(v214 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v214 + 3.1415927f), insert128(v213, as_u32(v214), 0, 32), insert128(v213, as_u32(v214 + 6.2831855f), 0, 32)), insert128(v213, as_u32(v214 + -6.2831855f), 0, 32));
                *(uint32_u *)&local_278[4] = v201;
                sub_1443bf990(a1->f0x9c_32, local_278);
                rbp = 0;
                return (rbp & 0xffffffffffffff00) | 1;
            }
            v215 = (struct s_140da3d50_54 *)VCALL(a2, 62)(a2);
            if ((void *)v215 == a1) {
                return 0;
            }
            if (v215 == NULL) {
                v216 = 0;
            } else {
                v217 = (struct s_144fe0ba0_0 *)sub_144f02de0(a1->f0x9c_32);
                if (v217 == NULL) {
                    v216 = 0;
                } else {
                    v216 = (uint8_t)sub_144fe0ba0(v217, v215->f0x9c_32);
                }
            }
            VCALL(a2, 59)(a2, local_2d8);
            local_228 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_228, local_2e8);
            v218 = v_fsub32x4(*(uint128_t *)local_2d8, *(uint128_u *)local_2e8);
            v219 = v_shuffle32x4(v_fmul32x4(v218, v218), 0, 0, 1, 2, 7);
            v220 = v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7));
            v221 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7)));
            v222 = as_f32(rsqrtss(as_u32(v221)));
            v223 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v221), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v222 * v222 * v221, -0.5f, 0.5f), v222, v222) * v221), 0, 32)));
            if (v216 == 0) {
                if (v223 > 10.0f) {
                    return 0;
                }
                v224 = *(uint64_u *)&g_146df5b88;
                v225 = (uint64_t)(uint32_t)v224 * 0x5cdcfaa7 + (v224 >> 32);
                *(uint64_u *)&g_146df5b88 = v225;
                v226 = (uint32_t)v225 & 0x7fff;
                if ((float)v226 * 3.051851e-5f > f32_fma(v223, -0.030000001f, 1.0f)) {
                    return 0;
                }
                v227 = (uint32_t)v226;
            } else {
                v227 = (uint64_t)&local_228;
            }
            v228 = *(uint64_u *)atan2f;
            v229 = ((fn_t)v228)(v227, local_2e8, 0.0, *(uint128_t *)(((char *)((void *)a1)) + 80));
            v230 = ((fn_t)v228)(v218 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v218, v218, 1, 1, 3, 3));
            v231 = as_f32((uint32_t)v230) - as_f32((uint32_t)v229);
            *(uint32_u *)&local_2c8[12] = 2;
            *(uint64_u *)&local_2c8[16] = 0xffffffffffffffff;
            *(uint64_u *)&local_2c8[24] = 0;
            *(uint64_u *)&local_2c8[29] = 0;
            *(float_u *)local_2c8 = v223;
            v232 = v_select32x4(insert128(v230, (uint32_t)-(int32_t)(v231 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v231 + 3.1415927f), insert128(v230, as_u32(v231), 0, 32), insert128(v230, as_u32(v231 + 6.2831855f), 0, 32)), insert128(v230, as_u32(v231 + -6.2831855f), 0, 32));
            *(uint32_u *)&local_2c8[8] = v232;
            *(uint32_u *)&local_2c8[4] = v232;
            v195 = (uint64_t)local_2c8;
            *(uint32_u *)(v195 + 24) = 1;
            sub_141476620(a1, ((struct s_141476620_1 *)(v195)));
            rbp = 0;
            return (rbp & 0xffffffffffffff00) | 1;
        }
    } else {
        if (v3 > 183) {
            if (v3 == 184) goto L_b127;
            if (v3 == 201) goto L_140da4d4c;
            if (v3 != 221) {
                return 0;
            }
        } else {
            if ((uint32_t)(v3 - 140) < 2) goto L_b127;
            if (!v180) {
                return 0;
            }
        }
        v233 = sub_144ef6280(v1);
        if (v233 != 0) {
            if ((*(uint8_t *)(v233 + 116) & 0x20) != 0 || (*(uint8_t *)(v233 + 256) & 0x20) != 0) {
                return 0;
            }
        }
    }
L_140da4d4c:
    VCALL(a2, 59)(a2, local_2d8);
    local_248 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_248, local_2e8);
    v234 = v_fsub32x4(*(uint128_t *)local_2d8, *(uint128_u *)local_2e8);
    v235 = v_shuffle32x4(v_fmul32x4(v234, v234), 0, 0, 1, 2, 7);
    v236 = v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7));
    v237 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v236, v236, 0, 2, 4, 6), v_shuffle32x4(v236, v236, 1, 3, 5, 7)));
    v238 = as_f32(rsqrtss(as_u32(v237)));
    v239 = f32_fma(f32_fma(v238 * v238 * v237, -0.5f, 0.5f), v238, v238);
    v240 = insert128(0xbf000000, as_u32(v239), 0, 32);
    v241 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v237) & as_u32(v239 * v237));
    if (v241 > 30.0f) {
        return 0;
    }
    if (v3 == 221) {
        if ((uint8_t)sub_140005970(((uint64_t)&local_248 & 0xffffffffffffff00) | a2->f0x148_8) != 0) {
            if (VCALL(a2, 58)(a2, local_2e8, 1.1754944e-38f, v240)   == 0) {
                return 0;
            }
            v242 = *(uint32_u *)(VCALL(a2, 58)(a2)   + 156);
            if ((uint8_t)sub_144e52850(v242) == 0) {
                return 0;
            }
        }
        v243 = (struct s_140da3d50_50 *)sub_144dd7540(a1->f0x9c_32);
        if (v243 != NULL && (v243->f0x10_8 & 0x20) != 0 && v243->f0x898_64 != 0) {
            return 0;
        }
        v244 = (struct s_140da3d50_51 *)VCALL(a2, 62)(a2);
        v245 = VCALL(a2, 58)(a2);
        if (v244 != NULL) {
            v246 = (struct s_140da3d50_52 *)sub_1451e6790(v244->f0x9c_32);
            if (v245 != 0 && v246 != NULL) {
                if ((uint8_t)sub_1418e02c0(((struct s_1418e0280_0 *)(v246->f0x10_64)), ((void *)(v245)), 500, 0.0) == 0) {
                    return 0;
                }
            }
        }
    }
    v247 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v248 = *(uint64_u *)atan2f;
    v249 = v179 | v180;
    v250 = v_shuffle32x4(v_fmul32x4(v247, v247), 0, 0, 1, 2, 7);
    v251 = v_fadd32x4(v_shuffle32x4(v250, v250, 0, 2, 4, 6), v_shuffle32x4(v250, v250, 1, 3, 5, 7));
    v252 = v_fadd32x4(v_shuffle32x4(v251, v251, 0, 2, 4, 6), v_shuffle32x4(v251, v251, 1, 3, 5, 7));
    v253 = rsqrtps(v252);
    v254 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v253, v253), v252), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v253, v253);
    v255 = v_fmul32x4(v254, v247);
    v256 = ((fn_t)v248)(v_fmuladd32x4(v_fneg32x4(v247), v254, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v255, v255, 1, 1, 3, 3), v247, 0.0);
    v257 = ((fn_t)v248)(v234 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v234, v234, 1, 1, 3, 3));
    v258 = as_f32((uint32_t)v257) - as_f32((uint32_t)v256);
    v259 = insert128(v257, as_u32(v258 + -6.2831855f), 0, 32);
    v260 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v258 + 3.1415927f), insert128(v257, as_u32(v258), 0, 32), insert128(v257, as_u32(v258 + 6.2831855f), 0, 32));
    v261 = v_select32x4(insert128(v257, (uint32_t)-(int32_t)(v258 <= 3.1415927f), 0, 32), v260, v259);
    v262 = (struct s_144fe0120_1 *)VCALL(a2, 58)(a2, v259, v260, 3.1415927f);
    if (v262 == NULL) {
        v263 = 0;
    } else {
        v263 = sub_144fe0120(a1, v262, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1);
    }
    *(uint64_u *)&local_2c8[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_2c8[24] = 0;
    *(uint64_u *)&local_2c8[29] = 0;
    *(float_u *)local_2c8 = v241;
    *(uint32_u *)&local_2c8[12] = 3;
    *(uint32_u *)&local_2c8[8] = v261;
    *(uint32_u *)&local_2c8[4] = v261;
    *(uint8_t *)&local_2c8[28] = v263;
    *(uint8_t *)&local_2c8[29] = v180;
    *(uint32_u *)&local_2c8[24] = (uint32_t)v249 ^ 5;
    if (v179 || v180) {
        v264 = VCALL(a2, 62)(a2);
        v265 = sub_1459cabf0(a1, ((struct s_140001440_32 *)(VCALL(a2, 58)(a2))), v264, (uint32_t)v3, v241);
        v266 = *(uint128_t *)local_2d8;
        v267 = *(uint128_t *)local_2e8;
        *(uint32_u *)&local_2c8[32] = v265;
        local_158 = v266;
        local_168 = v267;
        if ((uint8_t)sub_141476550(((struct s_140005030_32 *)(&local_168)), ((struct s_140005030_32 *)(&local_158)), ((struct s_14003aff0_32 *)(local_2c8))) == 0) {
            return 0;
        }
    }
    v195 = (uint64_t)local_2c8;
    sub_141476620(a1, ((struct s_141476620_1 *)(v195)));
    rbp = 0;
    return (rbp & 0xffffffffffffff00) | 1;
L_b127:
    *(v256_u *)local_2c8 = *(v256_t *)&g_14617cfa0;
    *(uint64_u *)&local_2c8[29] = 0;
    v195 = (uint64_t)local_2c8;
    *(uint32_u *)(v195 + 24) = 1;
    sub_141476620(a1, ((struct s_141476620_1 *)(v195)));
    rbp = 0;
    return (rbp & 0xffffffffffffff00) | 1;
}
