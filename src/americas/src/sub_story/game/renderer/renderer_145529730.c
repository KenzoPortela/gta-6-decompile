#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145529730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/frontend/frontend_141691570.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16df0.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452007c0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145529730(struct class_14662f2f0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v5, v7, v10, v12, v14, v16, v27, v71, v73, v94, v115, v136, v157, v203, v210, v214, v217,
        v221, v224, v225, v227, v242, v255;
    struct s_14025df30_0 *v2;
    struct s_145529730_32 *v3, *v244;
    float v4, v25, v26, v28, v30, v31, v33, v34, v36, v42, v43, v44, v49, v52, v54, v56, v61, v63, v64,
        v201;
    struct s_145529730_35 *v6;
    uint128_t v8, v11, v13, v29, v37, v38, v39, v40, v41, v45, v46, v57, v58, v59, v60, v62, v65, v75,
        v76, v77, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v91, v92, v96, v97, v98, v100,
        v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v112, v113, v117, v118, v119, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v133, v134, v138, v139, v140, v142,
        v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v154, v155, v158, v160, v161, v162,
        v163, v164, v165, v166, v167, v168, v169, v170, v172, v173, v175, v176, v177, v180, v181, v184,
        v185, v188, v189, v192, v193, v196, v197, v198, v199, v229, v230, v231, v232, v233, v234, v235,
        v236, v237, v238, v239, v240, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254;
    uint8_t v9, v19, v202, v207, v208, v216, v219;
    struct s_145529730_37 *v15;
    struct s_145529730_39 *v17;
    struct s_145529730_40 *v18;
    uint64_t v20, v22, v23, v35, v48, v50, v53, v55, v66, v67, v200, v206, v211, v222, v223, v226, v228,
        v243;
    uint16_t v21;
    bool v24, v212, v213;
    void *v32, *v47, *v51, *v72, *v74, *v90, *v93, *v95, *v111, *v114, *v116, *v132, *v135, *v137, *v153,
        *v156, *v171, *v174, *v178, *v179, *v182, *v183, *v186, *v187, *v190, *v191, *v194, *v195, *v241;
    int64_t v68, v69, v70;
    struct s_145529730_49 *v78;
    struct s_145529730_50 *v99;
    struct s_145529730_51 *v120;
    struct s_145529730_52 *v141;
    struct s_145529730_53 *v159;
    struct s_145529730_55 *v204;
    int32_t v205;
    struct s_145529730_56 *v209;
    struct s_14025df30_0 *v215;
    struct s_145529730_45 *v218;
    struct s_1451fcd90_0 *v220;
    uint8_t local_198[48];
    uint8_t local_168[48];
    uint32_t local_138;
    uint64_t local_130;
    uint8_t local_128[16];
    uint8_t local_118[48];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    a1->f0xce_8 = 0;
    v1 = *(uint32_u *)(sub_140007d70(a1->f0x40_64) + 156);
    v2 = (struct s_14025df30_0 *)sub_144f80af0(v1);
    if (v2 != NULL) {
        a1->f0xce_8 = (uint8_t)sub_14025df30(v2, __noarg, -1.0f, 0);
    }
    v3 = (struct s_145529730_32 *)a1->f0x40_64;
    v4 = v3->f0x5dc_f32;
    a1->f0xc8_8 = *(float_u *)(g_149e2fa98 + ((uint64_t)*(uint8_t *)&g_149e2faa4 << 2)) >= v4;
    a1->f0xca_8 = a1->f0xca_8 | (v4 >= a1->f0xd4_f32);
    v5 = *(uint32_u *)(sub_140007d70(v3) + 156);
    v6 = (struct s_145529730_35 *)sub_144ebbf10(v5);
    if (v6 != NULL) {
        v7 = v6->f0x2c4_32;
        if (v7 == 0) {
            v8 = 0;
            a1->f0xc9_8 = f32_max_x86(as_f32((uint32_t)(v8 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v8)) > 0.0f;
        } else {
            v9 = v6->f0x2f1_8;
            v10 = 0;
            do {
                if ((uint8_t)sub_145056800(v7, v9, v10) != 0) goto continue_14552aca8;
                v11 = sub_14018fc60(v7, v6->f0x2c8_64, v10);
                a1->f0xc9_8 = f32_max_x86(as_f32((uint32_t)(v11 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v11)) > 0.0f;
                goto L_b8;
            continue_14552aca8:
                v12 = v10 + 1;
                v10 = v12;
            } while (v7 != v10);
            v13 = 0;
            a1->f0xc9_8 = f32_max_x86(as_f32((uint32_t)(v13 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v13)) > 0.0f;
        }
    }
L_b8:
    a1->f0x118_32 = 0;
    v14 = *(uint32_u *)(sub_140007d70(a1->f0x40_64) + 156);
    v15 = (struct s_145529730_37 *)sub_145200c40(v14);
    v16 = *(uint32_u *)(sub_140007d70(a1->f0x40_64) + 156);
    v17 = (struct s_145529730_39 *)sub_144dd1230(v16);
    if (v15 == NULL) {
        a1->f0xcf_8 = 0;
    } else {
        v18 = (struct s_145529730_40 *)v15->f0x70_64;
        if (v18 == NULL) {
            a1->f0xcf_8 = 0;
        } else {
            v19 = v18->f0x0_8 & 1;
            a1->f0xcf_8 = v19;
            if (v19 != 0) {
                local_138 = 0xff7fffff;
                if (v17 != NULL) {
                    *(uint128_t *)local_168 = *(uint128_t *)(sub_140007d70(a1->f0x40_64) + 112);
                    sub_144dc3790(local_168, local_128);
                    *(uint64_u *)local_118 = 0x3e4ccccd00000000;
                    v20 = v17->f0x8_64;
                    *(ptr_u *)local_198 = &local_138;
                    *(v256_u *)&local_198[8] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_118[8] = v20 & 0xfffffffffffffff0;
                    *(uint64_u *)&local_118[16] = 0;
                    *(uint64_u *)&local_198[40] = 0;
                    sub_1453325c0((void *)v17 + 16, local_128, local_198);
                }
                v21 = v18->f0xd8_16;
                v22 = (uint32_t)(((uint64_t)v21 << 2) + 15) & 0xfffffff0;
                __chkstk();
                v23 = (uint64_t)local_198 - v22;
                v24 = v21 == 0;
                if (v24) {
                    v25 = 0.0f;
                    v26 = 3.4028235e38f;
                    v27 = 0;
                    v28 = 0.0f;
                    v29 = 0;
                } else {
                    v30 = a1->f0x118_f32;
                    v31 = as_f32(local_138);
                    v32 = (void *)(v18->f0xd0_64 + 20);
                    *(uint32_u *)&local_118[40] = 0x7f7fffff;
                    *(uint32_u *)&local_118[44] = 0x7f7fffff;
                    v33 = 0.0f;
                    v29 = 0;
                    v34 = 0.0f;
                    v35 = 0;
                    v36 = 3.4028235e38f;
                    v37 = 0;
                    v38 = 0;
                    v27 = 0;
                    v25 = 0.0f;
                    v39 = 0x7f7fffff;
                    do {
                        v28 = v33 + 1.0f;
                        v33 = v28;
                        v40 = *(uint128_u *)*(uint64_u *)(v32 - 20);
                        v30 = as_f32(as_u32(*(float_u *)(v32 - 8) - v31) & 0x7fffffff) + v30;
                        v41 = v_shuffle32x4(v40, v40, 1, 1, 3, 3);
                        a1->f0x118_f32 = v30;
                        if ((*(uint8_t *)v32 & 1) != 0) {
                            v29 = insert128(v29, as_u32(as_f32((uint32_t)v29) + 1.0f), 0, 32);
                            v42 = as_f32((uint32_t)(v40 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                            if (as_f32((uint32_t)v41) >= v34) {
                                if (*(float_u *)&local_118[40] >= v42) {
                                    a1->f0x120_32 = v35;
                                    *(float_u *)&local_118[40] = v42;
                                    v34 = as_f32((uint32_t)v41);
                                }
                            }
                            if (v36 >= as_f32((uint32_t)v41)) {
                                if (*(float_u *)&local_118[44] >= v42) {
                                    a1->f0x150_32 = v35;
                                    *(float_u *)&local_118[44] = v42;
                                    v36 = as_f32((uint32_t)v41);
                                }
                            }
                            if (((uint8_t)movemask32x4(v_fcmp_ugt32x4(v40, v37)) & 3) == 0) {
                                a1->f0x180_32 = v35;
                                v37 = v_shuffle32x4(v40, v40, 0, 1, 4, 4);
                            }
                            if (((uint8_t)(v_fcmp_ole32x4(v40, v38) >> 32) & 1) != 0 && as_f32((uint32_t)v40) > as_f32((uint32_t)v38)) {
                                a1->f0x1b0_32 = v35;
                                v38 = v_shuffle32x4(v40, v40, 0, 1, 4, 4);
                            }
                        }
                        if ((*(uint8_t *)v32 & 2) != 0) {
                            *(uint32_u *)(v23 + ((uint64_t)v27 << 2)) = v35;
                            v27 = v27 + 1;
                        }
                        v25 = f32_max_x86(as_f32((uint32_t)v41), v25);
                        v35 = v35 + 1;
                        v39 = v_select32x4(insert128(v41, (uint32_t)-(int32_t)!(as_f32((uint32_t)v41) <= v36), 0, 32), v39, v41);
                        v32 = v32 + 24;
                    } while (v21 != v35);
                    v26 = as_f32((uint32_t)v39);
                }
                v43 = v25 - v26;
                v44 = f32_fma(a1->f0x490_f32, v43, v26);
                if (v24) {
                    v45 = 0;
                    v46 = 0;
                } else {
                    v47 = (void *)v18->f0xd0_64;
                    v48 = (uint64_t)((uint32_t)v21 << 3) * 3;
                    v49 = f32_fma(1.0f - a1->f0x48c_f32, v43, v26);
                    v50 = 0;
                    v46 = 0;
                    v45 = 0;
                    do {
                        v51 = v47 + v50;
                        v52 = *(float_u *)(*(uint64_u *)v51 + 4);
                        if (v52 >= v49) {
                            v53 = 0;
                        } else {
                            if (!(v44 >= v52)) goto continue_b85;
                            v53 = 1;
                        }
                        *(uint128_t *)&local_168[16] = v46;
                        if ((*(uint8_t *)(v51 + 20) & 1) != 0) {
                            v54 = 1.0f;
                        } else {
                            v54 = 0.0f;
                        }
                        v55 = (uint64_t)local_118 + (uint32_t)(v53 << 2);
                        v56 = 1.0f + *(float_u *)(v55 - 64);
                        *(uint128_t *)&local_168[32] = v45;
                        v57 = (uint32_t)v53;
                        v58 = v_eq32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), u128(0x300000002, 0x100000000));
                        v59 = (uint128_t)as_u32(v54 + *(float_u *)(v55 - 48));
                        v46 = v_select32x4(v58, v_shuffle32x4((uint128_t)as_u32(v56), (uint128_t)as_u32(v56), 0, 0, 0, 0), v46);
                        v45 = v_select32x4(v58, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v45);
                    continue_b85:
                        v50 = v50 + 24;
                    } while (v48 != v50);
                }
                v60 = v_fcmp_olt32x4(0, v46) & v_fdiv32x4(v45, v46);
                a1->f0x4a0_64 = v60;
                v61 = *(float_u *)(g_149e2fb08 + ((uint64_t)*(uint8_t *)&g_149e2fb14 << 2));
                if (!(v61 > as_f32((uint32_t)v60))) {
                    a1->f0x494_32 = 0;
                    v62 = *(uint32_u *)&g_14abbef4c;
                } else {
                    v63 = *(float_u *)&g_14abbef4c;
                    a1->f0x494_f32 = v63 + a1->f0x494_f32;
                    v62 = (uint128_t)as_u32(v63);
                }
                v64 = a1->f0x49c_f32;
                v65 = v_shuffle32x4(v60, v60, 1, 1, 3, 3);
                a1->f0x498_f32 = v64;
                a1->f0x49c_32 = insert128(v65, (uint32_t)-(int32_t)(as_f32((uint32_t)v65) < v61), 0, 32) & insert128(v62, as_u32(as_f32((uint32_t)v62) + v64), 0, 32);
                if (v27 != 0 && a1->f0x47c_32 < *(uint32_u *)&g_14abbef40) {
                    v66 = *(uint64_u *)&g_14ab7ef38;
                    v67 = (uint64_t)(uint32_t)v66 * 0x5cdcfaa7 + (v66 >> 32);
                    *(uint64_u *)&g_14ab7ef38 = v67;
                    v68 = (uint32_t)v67 & 0x7fffffff;
                    v69 = (int32_t)v27;
                    v70 = v68 / v69;
                    if ((int32_t)v70 != v70) __trap("de");
                    v71 = *(uint32_u *)(v23 + ((uint64_t)(uint32_t)(v68 % v69) << 2));
                    a1->f0x1e0_32 = v71;
                    a1->f0x1e4_8 = v44 >= *(float_u *)(*(uint64_u *)(v18->f0xd0_64 + (uint64_t)v71 * 24) + 4);
                }
                v72 = (void *)sub_140007d70(a1->f0x40_64);
                v73 = a1->f0x120_32;
                if ((int32_t)v73 < 0 || v73 >= v18->f0xd8_16) {
                    VCALL(v72, 39)(v72, local_128);
                    v74 = (void *)a1 + 304;
                    v75 = *(uint128_t *)v74;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v75, 0)) & 7) != 0) {
                        v76 = *(uint32_u *)&g_14abbef54;
                        *(uint128_t *)((void *)a1 + 320) = v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)local_128, v75));
                    }
                    *(uint128_t *)v74 = *(uint128_t *)local_128;
                } else {
                    v77 = *(uint128_t *)(v72 + 112);
                    v78 = *(ptr_u *)(v18->f0xd0_64 + (int64_t)(int32_t)v73 * 24);
                    v79 = v78->f0x0_32;
                    v80 = v78->f0x4_32;
                    v81 = v78->f0x8_32;
                    v82 = v_fmuladd32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), *(uint128_u *)(v72 + 96), v_fmuladd32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), *(uint128_u *)(v72 + 80), v_fmuladd32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), *(uint128_u *)(v72 + 64), v77)));
                    v83 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v84 = v_shuffle32x4(v82, v77, 0, 1, 2, 7);
                    v85 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v83), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v83, v83), v84));
                    v86 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v85));
                    v87 = v_shuffle32x4(v_shuffle32x4(v82, v_fmuladd32x4(v_fneg32x4(v85), u128(0x4200000042000000, 0x4200000042000000), v84), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v77), 0, 1, 2, 7);
                    v88 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v87, v87, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v89 = v_fmuladd32x4(v_shuffle64x2(v88, v88, 1, 3), 0x4200000042000000, v87);
                    v90 = (void *)a1 + 304;
                    v91 = *(uint128_t *)v90;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v91, 0)) & 7) != 0) {
                        v92 = *(uint32_u *)&g_14abbef54;
                        *(uint128_t *)((void *)a1 + 320) = v_fmul32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_fsub32x4(v89, v91));
                    }
                    *(uint128_t *)v90 = v89;
                }
                v93 = (void *)sub_140007d70(a1->f0x40_64);
                v94 = a1->f0x150_32;
                if ((int32_t)v94 < 0 || v94 >= v18->f0xd8_16) {
                    VCALL(v93, 39)(v93, local_128);
                    v95 = (void *)a1 + 352;
                    v96 = *(uint128_t *)v95;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v96, 0)) & 7) != 0) {
                        v97 = *(uint32_u *)&g_14abbef54;
                        *(uint128_t *)((void *)a1 + 368) = v_fmul32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)local_128, v96));
                    }
                    *(uint128_t *)v95 = *(uint128_t *)local_128;
                } else {
                    v98 = *(uint128_t *)(v93 + 112);
                    v99 = *(ptr_u *)(v18->f0xd0_64 + (int64_t)(int32_t)v94 * 24);
                    v100 = v99->f0x0_32;
                    v101 = v99->f0x4_32;
                    v102 = v99->f0x8_32;
                    v103 = v_fmuladd32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), *(uint128_u *)(v93 + 96), v_fmuladd32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), *(uint128_u *)(v93 + 80), v_fmuladd32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), *(uint128_u *)(v93 + 64), v98)));
                    v104 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v105 = v_shuffle32x4(v103, v98, 0, 1, 2, 7);
                    v106 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v104), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v104, v104), v105));
                    v107 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v106));
                    v108 = v_shuffle32x4(v_shuffle32x4(v103, v_fmuladd32x4(v_fneg32x4(v106), u128(0x4200000042000000, 0x4200000042000000), v105), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v98), 0, 1, 2, 7);
                    v109 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v108, v108, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v110 = v_fmuladd32x4(v_shuffle64x2(v109, v109, 1, 3), 0x4200000042000000, v108);
                    v111 = (void *)a1 + 352;
                    v112 = *(uint128_t *)v111;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v112, 0)) & 7) != 0) {
                        v113 = *(uint32_u *)&g_14abbef54;
                        *(uint128_t *)((void *)a1 + 368) = v_fmul32x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0), v_fsub32x4(v110, v112));
                    }
                    *(uint128_t *)v111 = v110;
                }
                v114 = (void *)sub_140007d70(a1->f0x40_64);
                v115 = a1->f0x180_32;
                if ((int32_t)v115 < 0 || v115 >= v18->f0xd8_16) {
                    VCALL(v114, 39)(v114, local_128);
                    v116 = (void *)a1 + 400;
                    v117 = *(uint128_t *)v116;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v117, 0)) & 7) != 0) {
                        v118 = *(uint32_u *)&g_14abbef54;
                        *(uint128_t *)((void *)a1 + 416) = v_fmul32x4(v_shuffle32x4(v118, v118, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)local_128, v117));
                    }
                    *(uint128_t *)v116 = *(uint128_t *)local_128;
                } else {
                    v119 = *(uint128_t *)(v114 + 112);
                    v120 = *(ptr_u *)(v18->f0xd0_64 + (int64_t)(int32_t)v115 * 24);
                    v121 = v120->f0x0_32;
                    v122 = v120->f0x4_32;
                    v123 = v120->f0x8_32;
                    v124 = v_fmuladd32x4(v_shuffle32x4(v123, v123, 0, 0, 0, 0), *(uint128_u *)(v114 + 96), v_fmuladd32x4(v_shuffle32x4(v122, v122, 0, 0, 0, 0), *(uint128_u *)(v114 + 80), v_fmuladd32x4(v_shuffle32x4(v121, v121, 0, 0, 0, 0), *(uint128_u *)(v114 + 64), v119)));
                    v125 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v126 = v_shuffle32x4(v124, v119, 0, 1, 2, 7);
                    v127 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v125), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v125, v125), v126));
                    v128 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v127));
                    v129 = v_shuffle32x4(v_shuffle32x4(v124, v_fmuladd32x4(v_fneg32x4(v127), u128(0x4200000042000000, 0x4200000042000000), v126), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v128, v128, 0, 0, 0, 0), v119), 0, 1, 2, 7);
                    v130 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v129, v129, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v131 = v_fmuladd32x4(v_shuffle64x2(v130, v130, 1, 3), 0x4200000042000000, v129);
                    v132 = (void *)a1 + 400;
                    v133 = *(uint128_t *)v132;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v133, 0)) & 7) != 0) {
                        v134 = *(uint32_u *)&g_14abbef54;
                        *(uint128_t *)((void *)a1 + 416) = v_fmul32x4(v_shuffle32x4(v134, v134, 0, 0, 0, 0), v_fsub32x4(v131, v133));
                    }
                    *(uint128_t *)v132 = v131;
                }
                v135 = (void *)sub_140007d70(a1->f0x40_64);
                v136 = a1->f0x1b0_32;
                if ((int32_t)v136 < 0 || v136 >= v18->f0xd8_16) {
                    VCALL(v135, 39)(v135, local_128);
                    v137 = (void *)a1 + 448;
                    v138 = *(uint128_t *)v137;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v138, 0)) & 7) != 0) {
                        v139 = *(uint32_u *)&g_14abbef54;
                        *(uint128_t *)((void *)a1 + 464) = v_fmul32x4(v_shuffle32x4(v139, v139, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)local_128, v138));
                    }
                    *(uint128_t *)v137 = *(uint128_t *)local_128;
                } else {
                    v140 = *(uint128_t *)(v135 + 112);
                    v141 = *(ptr_u *)(v18->f0xd0_64 + (int64_t)(int32_t)v136 * 24);
                    v142 = v141->f0x0_32;
                    v143 = v141->f0x4_32;
                    v144 = v141->f0x8_32;
                    v145 = v_fmuladd32x4(v_shuffle32x4(v144, v144, 0, 0, 0, 0), *(uint128_u *)(v135 + 96), v_fmuladd32x4(v_shuffle32x4(v143, v143, 0, 0, 0, 0), *(uint128_u *)(v135 + 80), v_fmuladd32x4(v_shuffle32x4(v142, v142, 0, 0, 0, 0), *(uint128_u *)(v135 + 64), v140)));
                    v146 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v147 = v_shuffle32x4(v145, v140, 0, 1, 2, 7);
                    v148 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v146), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v146, v146), v147));
                    v149 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v148));
                    v150 = v_shuffle32x4(v_shuffle32x4(v145, v_fmuladd32x4(v_fneg32x4(v148), u128(0x4200000042000000, 0x4200000042000000), v147), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v149, v149, 0, 0, 0, 0), v140), 0, 1, 2, 7);
                    v151 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v150, v150, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v152 = v_fmuladd32x4(v_shuffle64x2(v151, v151, 1, 3), 0x4200000042000000, v150);
                    v153 = (void *)a1 + 448;
                    v154 = *(uint128_t *)v153;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v154, 0)) & 7) != 0) {
                        v155 = *(uint32_u *)&g_14abbef54;
                        *(uint128_t *)((void *)a1 + 464) = v_fmul32x4(v_shuffle32x4(v155, v155, 0, 0, 0, 0), v_fsub32x4(v152, v154));
                    }
                    *(uint128_t *)v153 = v152;
                }
                v156 = (void *)sub_140007d70(a1->f0x40_64);
                v157 = a1->f0x1e0_32;
                if ((int32_t)v157 >= 0 && v157 < v18->f0xd8_16) {
                    v158 = *(uint128_t *)(v156 + 112);
                    v159 = *(ptr_u *)(v18->f0xd0_64 + (int64_t)(int32_t)v157 * 24);
                    v160 = v159->f0x0_32;
                    v161 = v159->f0x4_32;
                    v162 = v159->f0x8_32;
                    v163 = v_fmuladd32x4(v_shuffle32x4(v162, v162, 0, 0, 0, 0), *(uint128_u *)(v156 + 96), v_fmuladd32x4(v_shuffle32x4(v161, v161, 0, 0, 0, 0), *(uint128_u *)(v156 + 80), v_fmuladd32x4(v_shuffle32x4(v160, v160, 0, 0, 0, 0), *(uint128_u *)(v156 + 64), v158)));
                    v164 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v165 = v_shuffle32x4(v163, v158, 0, 1, 2, 7);
                    v166 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v164), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v164, v164), v165));
                    v167 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v166));
                    v168 = v_shuffle32x4(v_shuffle32x4(v163, v_fmuladd32x4(v_fneg32x4(v166), u128(0x4200000042000000, 0x4200000042000000), v165), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v167, v167, 0, 0, 0, 0), v158), 0, 1, 2, 7);
                    v169 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v168, v168, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v170 = v_fmuladd32x4(v_shuffle64x2(v169, v169, 1, 3), 0x4200000042000000, v168);
                    v171 = (void *)a1 + 496;
                    v172 = *(uint128_t *)v171;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v172, 0)) & 7) != 0) {
                        v173 = *(uint32_u *)&g_14abbef54;
                        *(uint128_t *)((void *)a1 + 512) = v_fmul32x4(v_shuffle32x4(v173, v173, 0, 0, 0, 0), v_fsub32x4(v170, v172));
                    }
                    *(uint128_t *)v171 = v170;
                    goto L_b44;
                }
                VCALL(v156, 39)(v156, local_128);
                v174 = (void *)a1 + 496;
                v175 = *(uint128_t *)v174;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v175, 0)) & 7) != 0) {
                    v176 = *(uint32_u *)&g_14abbef54;
                    *(uint128_t *)((void *)a1 + 512) = v_fmul32x4(v_shuffle32x4(v176, v176, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)local_128, v175));
                }
                v177 = *(uint128_t *)local_128;
                *(uint128_t *)v174 = v177;
                goto L_b44;
            }
        }
    }
    v178 = (void *)sub_140007d70(a1->f0x40_64);
    VCALL(v178, 39)(v178, local_128);
    v179 = (void *)a1 + 304;
    v180 = *(uint128_t *)v179;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v180, 0)) & 7) != 0) {
        v181 = *(uint32_u *)&g_14abbef54;
        *(uint128_t *)((void *)a1 + 320) = v_fmul32x4(v_shuffle32x4(v181, v181, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)local_128, v180));
    }
    *(uint128_t *)v179 = *(uint128_t *)local_128;
    v182 = (void *)sub_140007d70(a1->f0x40_64);
    VCALL(v182, 39)(v182, local_128);
    v183 = (void *)a1 + 352;
    v184 = *(uint128_t *)v183;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v184, 0)) & 7) != 0) {
        v185 = *(uint32_u *)&g_14abbef54;
        *(uint128_t *)((void *)a1 + 368) = v_fmul32x4(v_shuffle32x4(v185, v185, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)local_128, v184));
    }
    *(uint128_t *)v183 = *(uint128_t *)local_128;
    v186 = (void *)sub_140007d70(a1->f0x40_64);
    VCALL(v186, 39)(v186, local_128);
    v187 = (void *)a1 + 400;
    v188 = *(uint128_t *)v187;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v188, 0)) & 7) != 0) {
        v189 = *(uint32_u *)&g_14abbef54;
        *(uint128_t *)((void *)a1 + 416) = v_fmul32x4(v_shuffle32x4(v189, v189, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)local_128, v188));
    }
    *(uint128_t *)v187 = *(uint128_t *)local_128;
    v190 = (void *)sub_140007d70(a1->f0x40_64);
    VCALL(v190, 39)(v190, local_128);
    v191 = (void *)a1 + 448;
    v192 = *(uint128_t *)v191;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v192, 0)) & 7) != 0) {
        v193 = *(uint32_u *)&g_14abbef54;
        *(uint128_t *)((void *)a1 + 464) = v_fmul32x4(v_shuffle32x4(v193, v193, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)local_128, v192));
    }
    *(uint128_t *)v191 = *(uint128_t *)local_128;
    v194 = (void *)sub_140007d70(a1->f0x40_64);
    VCALL(v194, 39)(v194, local_128);
    v195 = (void *)a1 + 496;
    v196 = *(uint128_t *)v195;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v196, 0)) & 7) == 0) {
        v197 = *(uint128_t *)local_128;
        v28 = 0.0f;
        v29 = 0;
    } else {
        v198 = *(uint32_u *)&g_14abbef54;
        *(uint128_t *)((void *)a1 + 512) = v_fmul32x4(v_shuffle32x4(v198, v198, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)local_128, v196));
        v197 = *(uint128_t *)local_128;
        v28 = 0.0f;
        v29 = 0;
    }
    *(uint128_t *)v195 = v197;
L_b44:
    a1->f0xc4_32 = a1->f0xc0_32;
    ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)((void *)a1 + 264, a1->f0x104_f32 - a1->f0x100_f32,   &v199);
    a1->f0xc0_32 = 0;
    v200 = *(uint8_t *)&g_149e2fab4;
    v201 = *(float_u *)(g_149e2faa8 + (v200 << 2));
    if (as_f32((uint32_t)v199) > v201) {
        v200 = 0xffffffff;
        a1->f0xc0_32 = v200;
    } else if (as_f32(as_u32(v201) ^ 0x80000000) > as_f32((uint32_t)v199)) {
        v200 = 1;
        a1->f0xc0_32 = v200;
    }
    a1->f0x100_32 = a1->f0x104_32;
    a1->f0x104_32 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v28) & insert128(v29, as_u32(as_f32((uint32_t)v29) / v28), 0, 32);
    a1->f0xcc_8 = a1->f0xcb_8;
    if (v17 == NULL) {
        v202 = 0;
    } else {
        v202 = v17->f0x10_8 & 1;
    }
    a1->f0xcb_8 = v202;
    if (*(uint8_t *)(sub_140007d70(a1->f0x40_64) + 250) == 1) {
        v203 = *(uint32_u *)(sub_140007d70(a1->f0x40_64) + 156);
        v204 = (struct s_145529730_55 *)sub_14515d910(v203);
        if (v204 != NULL) {
            v205 = v204->f0x94_32;
            if (v205 >= 1) {
                v206 = 0;
                v207 = 0;
                v208 = 0;
                do {
                    v209 = *(ptr_u *)(v204->f0x98_64 + (v206 << 3));
                    if (v209 == NULL) goto continue_b141;
                    v207 = v207 | (uint8_t)sub_144fbcfc0(v209->f0xa0_32, v209->f0x110_64, 0);
                    if (v209->f0x13d8_f32 > 0.0f) {
                        v208 = 1;
                    }
                continue_b141:
                    v206 = v206 + 1;
                } while ((uint64_t)v205 != v206);
                if ((v207 & 1) != 0) {
                    a1->f0xcb_8 = v208 & 1;
                }
            }
        }
    }
    v210 = *(uint32_u *)(sub_140007d70(a1->f0x40_64) + 156);
    v211 = sub_144eb3750(v210);
    v212 = v211 == 0;
    v213 = v211 != *(uint64_u *)&g_14ab56e38;
    v214 = *(uint32_u *)(sub_140007d70(a1->f0x40_64) + 156);
    v215 = (struct s_14025df30_0 *)sub_144f80af0(v214);
    if (v215 == NULL) {
        v216 = 0;
    } else {
        v216 = (uint8_t)sub_14025df30(v215, __noarg, -1.0f, 0);
    }
    v217 = *(uint32_u *)(sub_140007d70(a1->f0x40_64) + 156);
    v218 = (struct s_145529730_45 *)sub_1450572a0(v217);
    if (v218 == NULL) {
        v219 = 0;
    } else if ((v212 | v213 | v216) != 0 || (v218->f0x10_32 & 4) == 0) {
        v219 = 0;
    } else {
        v220 = (struct s_1451fcd90_0 *)a1->f0x68_64;
        v221 = (uint32_t)sub_1451fcdb0(v220);
        if (v221 == 0) {
            local_130 = 0xffffffffffffffff;
        } else if (v220 == NULL) {
            local_130 = 0xffffffffffffffff;
        } else {
            v222 = 0;
            v223 = v221 - 1;
            do {
                v224 = (uint32_t)(v222 + v223) >> 1;
                v225 = (uint32_t)sub_1451fcd90(v220, v224);
                if (v225 < 0xedd7e83) {
                    v222 = v224 + 1;
                } else {
                    if (v225 == 0xedd7e83) {
                        sub_145213f90(&local_130, v220, a1->f0x74_32, v224);
                        goto L_b71;
                    }
                    v223 = v224 - 1;
                }
            } while ((int32_t)v222 <= (int32_t)v223);
            local_130 = 0xffffffffffffffff;
        }
    L_b71:
        v226 = *(uint32_u *)&g_14ab4344c;
        sub_145213ee0(&local_130, local_128);
        if (*(uint32_u *)local_128 - 1 > 0xfffffffc) {
            v219 = 0;
        } else {
            *(uint64_u *)local_128 = v226 | 0xffffffff00000000;
            sub_145213ee0(local_128, local_198);
            v227 = *(uint32_u *)local_198;
            sub_145213ee0(&local_130, &local_138);
            v219 = v227 != local_138;
        }
    }
    a1->f0x4c8_8 = v219;
    v228 = sub_140007d70(a1->f0x40_64);
    v229 = a1->f0xb0_32;
    v230 = *(uint128_t *)(v228 + 112);
    v231 = a1->f0xb4_32;
    v232 = a1->f0xb8_32;
    v233 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v234 = v_fmuladd32x4(v_shuffle32x4(v232, v232, 0, 0, 0, 0), *(uint128_u *)(v228 + 96), v_fmuladd32x4(v_shuffle32x4(v231, v231, 0, 0, 0, 0), *(uint128_u *)(v228 + 80), v_fmuladd32x4(v_shuffle32x4(v229, v229, 0, 0, 0, 0), *(uint128_u *)(v228 + 64), v230)));
    v235 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v233), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v233, v233);
    v236 = v_shuffle32x4(v234, v230, 0, 1, 2, 7);
    v237 = v_fround_rtz32x4(v_fmul32x4(v235, v236));
    v238 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v237));
    v239 = v_shuffle32x4(v_shuffle32x4(v234, v_fmuladd32x4(v_fneg32x4(v237), u128(0x4200000042000000, 0x4200000042000000), v236), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v238, v238, 0, 0, 0, 0), v230), 0, 1, 2, 7);
    v240 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v239, v239, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v241 = (void *)a1 + 1120;
    *(uint128_t *)v241 = v_fmuladd32x4(v_shuffle64x2(v240, v240, 1, 3), 0x4200000042000000, v239);
    v242 = *(uint32_u *)(sub_140007d70(a1->f0x40_64) + 156);
    if ((uint8_t)sub_144f16df0(v242) != 0) {
        v243 = sub_140007d70(a1->f0x40_64);
        v244 = (struct s_145529730_32 *)a1->f0x40_64;
        v245 = *(uint128_t *)(v243 + 112);
        v246 = v244->f0x128_32;
        v247 = v244->f0x12c_32;
        v248 = v244->f0x130_32;
        v249 = v_fmuladd32x4(v_shuffle32x4(v248, v248, 0, 0, 0, 0), *(uint128_u *)(v243 + 96), v_fmuladd32x4(v_shuffle32x4(v247, v247, 0, 0, 0, 0), *(uint128_u *)(v243 + 80), v_fmuladd32x4(v_shuffle32x4(v246, v246, 0, 0, 0, 0), *(uint128_u *)(v243 + 64), v245)));
        v250 = v_shuffle32x4(v249, v245, 0, 1, 2, 7);
        v251 = v_fround_rtz32x4(v_fmul32x4(v250, v235));
        v252 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v251));
        v253 = v_shuffle32x4(v_shuffle32x4(v249, v_fmuladd32x4(v251, u128(0xc2000000c2000000, 0xc2000000c2000000), v250), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v252, v252, 0, 0, 0, 0), v245), 0, 1, 2, 7);
        v254 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v253, v253, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)v241 = v_fmuladd32x4(v_shuffle64x2(v254, v254, 1, 3), 0x4200000042000000, v253);
    }
    if (a1->f0xcb_8 != 1) {
        a1->f0xec_f32 = a1->f0xec_f32 + *(float_u *)&g_14abbef4c;
        a1->f0xe8_32 = 0;
        a1->f0x458_32 = 0;
    } else {
        sub_1416949d0(a1);
        v255 = a1->f0xec_32;
        a1->f0xe8_f32 = a1->f0xe8_f32 + *(float_u *)&g_14abbef4c;
        a1->f0xf0_32 = v255;
        a1->f0xec_32 = 0;
    }
    return;
}
