#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141a1dd00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0820.h"
#include "americas/src/sub_story/game/system/system_1405139a0.h"
#include "americas/src/sub_story/game/task/ai_1405722a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/camera/camera_140b381e0.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4ff40.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/script/script_140e69de0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f5fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f9a70.h"
#include "americas/src/sub_story/game/control/control_141217bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b9900.h"
#include "americas/src/sub_story/game/network/network_1412e86d0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/streaming/streaming_141425f80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae3840.h"
#include "americas/src/sub_story/game/animation/animation_141ae3a80.h"
#include "americas/src/sub_story/game/task/ai_141faf310.h"
#include "americas/src/sub_story/game/task/ai_141faf3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14207fbe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e14b0.h"
#include "americas/src/sub_story/game/camera/camera_14265ab80.h"
#include "americas/src/sub_story/game/peds/peds_142848550.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/task/ai_144997250.h"
#include "americas/src/sub_story/game/scene/scene_144a19960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a40.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/audio/audio_1453defa0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/system/system_145cd0920.h"
#include "americas/src/sub_story/game/stats/stats_145daf980.h"

void sub_141a1dd00(struct s_141a1dd10_0 *a1)
{
    if (a1 != NULL) {
        sub_141a1dd10(a1); return;
    }
    return;
}

void sub_141a1dd10(struct s_141a1dd10_0 *a1)
{
    struct s_141a1dd10_33 *v1, *v96;
    struct s_141a1dd10_35 *v2;
    uint32_t v3, v6, v7, v8, v11, v15, v23, v24, v25, v35, v39, v49, v66, v98, v99, v102, v176, v179,
        v181, v183, v188, v190, v193, v195, v196, v202, v203, v210, v212, v231, v232;
    struct s_141a1dd10_36 *v4;
    uint8_t v5, v21, v40, v41, v59, v97, v111, v178, v180, v189, v191, v192, v198, v199;
    uint128_t v9, v10, v14, v16, v17, v18, v20, v44, v45, v48, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v60, v61, v64, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v107, v110, v112, v113, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150,
        v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166,
        v167, v168, v169, v170, v171, v172, v173, v174, v182, v213, v214, v215, v216, v217, v218, v219,
        v220, v221, v222, v223, v224, v225, v226, v227, v228;
    uint64_t v12, v30, v36, v101, v103, v104, v105, v106, v108, v175, v184, v185, v187, v197, v201, v204,
        v207, v208, v209, v229, v233, v234;
    struct s_141a1dd10_39 *v13;
    float v19, v46, v47, v62, v63, v65, v114, v115;
    struct s_141a1dd10_40 *v22;
    void *v26, *v27, *v32, *v42, *v43, *v67, *v109, *v205, *v206;
    int32_t v28, v29, v31;
    int64_t v33, v34;
    struct s_141a1dd10_41 *v37;
    uint16_t v38, v194;
    struct s_141a1dd10_48 *v95;
    struct s_141a1dd10_49 *v100;
    struct s_141a1dd10_38 *v116;
    struct s_1409ab5e0_0 *v177;
    struct s_141a1dd10_44 *v186;
    struct s_141a1dd10_45 *v200;
    struct s_141a1dd10_46 *v211;
    struct s_141a1dd10_47 *v230;
    uint8_t local_13bc[36];
    uint32_t local_1394;
    uint8_t local_1390[8];
    uint8_t local_1388[112];
    uint128_t local_1318;
    uint8_t local_1300[15];
    uint8_t local_12f1[89];
    uint8_t local_1298[32];
    uint8_t local_1278[32];
    uint8_t local_1258[140];
    uint8_t local_11c8[220];
    uint8_t local_fd8[1202];
    uint8_t local_b10[15];
    uint8_t local_b01[89];
    uint8_t local_aa8[216];
    uint8_t local_9d0[416];
    uint8_t local_828[96];
    uint8_t local_7c8[1207];
    uint8_t local_308[104];

    __chkstk();
    if (a1->f0xb0_64 != 0) {
        return;
    }
    v1 = (struct s_141a1dd10_33 *)a1->f0x20_64;
    v2 = (struct s_141a1dd10_35 *)sub_1401503e0(*(uint64_u *)(v1->f0x28_64 + 72));
    if (v2 == NULL) {
        v3 = 0;
        v4 = (struct s_141a1dd10_36 *)v1->f0x38_64;
        v5 = 0;
    } else {
        v3 = v2->f0x18_32;
        v4 = (struct s_141a1dd10_36 *)v1->f0x38_64;
        if (v4 != NULL) {
            v5 = 0;
        } else {
            v5 = (int32_t)sub_14012f730(v2, 0) > -1;
            v4 = NULL;
        }
    }
    v6 = a1->f0x30_32;
    if (v6 == 1) {
        if ((uint8_t)sub_1453df180(a1->f0xf0_16, a1->f0xf8_64) != 0) {
            return;
        }
        sub_140e001f0(a1->f0x28_64, local_308);
        v7 = a1->f0x104_32;
        if (((uint8_t)v7 & 0x60) != 0) {
            v8 = v7;
            v9 = 0;
        } else {
            v10 = *(uint128_t *)local_308;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7) == 0) {
                v8 = v7;
                v9 = 0xbf800000;
            } else {
                v11 = a1->f0x3c_32;
                if ((~v11 & 0x3fffff) == 0) {
                    v12 = a1->f0x120_64;
                } else {
                    v13 = (struct s_141a1dd10_39 *)sub_144e929d0(v11);
                    if (v13 == NULL) {
                        v12 = a1->f0x120_64;
                    } else {
                        v12 = v13->f0x60_64;
                        if (v12 == 0) {
                            v12 = a1->f0x120_64;
                        }
                    }
                }
                v14 = *(uint128_t *)((void *)a1 + 208);
                v15 = a1->f0xe8_32;
                v16 = v_fsub32x4(v14, v10);
                v17 = v_fmul32x4(v16, v16);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = as_f32(rsqrtss((uint32_t)v18));
                v20 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v18)), 0, 32) & insert128(v18, as_u32(f32_fma(f32_fma(-0.5f, v19 * v19 * as_f32((uint32_t)v18), 0.5f), v19, v19) * as_f32((uint32_t)v18)), 0, 32);
                if (((v15 != 0x1ffff) & (uint8_t)sub_1425e2790(v15)) != 1) {
                    v21 = 0;
                } else {
                    v22 = *(ptr_u *)&g_149df7ab0;
                    v23 = v15 & 0x1ffff;
                    v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
                    if ((v15 ^ v24) > 0x1ffff) {
                        v21 = 0;
                    } else {
                        v25 = v22->f0x30_32;
                        if ((v24 & v25) != v25) {
                            v21 = 0;
                        } else {
                            v26 = (void *)v22->f0x0_64;
                            if (v26 == NULL) {
                                v21 = 0;
                            } else {
                                v27 = v26 + v23 * v22->f0x8_32;
                                v28 = *(uint32_u *)(v27 + 136);
                                if (v28 < 1) {
                                    v21 = 0;
                                } else {
                                    v29 = *(uint32_u *)(v27 + 156);
                                    if (v28 <= v29) {
                                        v21 = 0;
                                    } else {
                                        v30 = *(uint64_u *)(v27 + 104);
                                        v31 = v29 + 20;
                                        v32 = *(ptr_u *)&g_14a9e88c0;
                                        *(uint64_u *)&local_13bc[4] = v12;
                                        v33 = v31 < v28 ? v31 : v28;
                                        *(uint64_u *)&local_13bc[28] = v30;
                                        v34 = v29;
                                        for (;;) {
                                            v35 = *(uint32_u *)(*(uint64_u *)&local_13bc[28] + (v34 << 2));
                                            v36 = (uint64_t)v35 & 0xffff;
                                            if (v36 == 0xffff) {
                                                v21 = 0;
                                                break;
                                            }
                                            if ((uint32_t)v36 > 4799) {
                                                v21 = 0;
                                                break;
                                            }
                                            v37 = *(ptr_u *)(v32 + (v36 << 3) + 3120);
                                            if (v37 == NULL) {
                                                v21 = 0;
                                                break;
                                            }
                                            v38 = v37->f0x8_16;
                                            v39 = v35 >> 16;
                                            v40 = v38 != 0;
                                            v41 = v37->f0x48_16 != 0;
                                            if (v39 >= v38) {
                                                v21 = 0;
                                                break;
                                            }
                                            if ((v40 | v41) == 0) {
                                                v21 = 0;
                                                break;
                                            }
                                            v42 = (void *)v37->f0x0_64;
                                            if (v42 == NULL) {
                                                v21 = 0;
                                                break;
                                            }
                                            v43 = v42 + (uint64_t)v39 * 52;
                                            if ((*(uint8_t *)(v43 + 49) & 0x10) != 0) {
                                                v44 = v_fsub32x4(v14, *(uint128_u *)v43);
                                                v45 = v_fmul32x4(v44, v44);
                                                v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
                                                v47 = as_f32(rsqrtss(as_u32(v46)));
                                                v20 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v46), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v47 * v47 * v46, -0.5f, 0.5f), v47, v47) * v46), 0, 32);
                                                v21 = 1;
                                                break;
                                            }
                                            v34 = v34 + 1;
                                            if (v34 >= v33) {
                                                v21 = 0;
                                                break;
                                            }
                                        }
                                        v12 = *(uint64_u *)&local_13bc[4];
                                    }
                                }
                            }
                        }
                    }
                }
                if (v12 != 0) {
                    ((void (*)(FD_ANYARGS))sub_14499c940)(v12,   &v48);
                    if (!(as_f32((uint32_t)v48) > as_f32((uint32_t)v20))) {
                        v8 = v7;
                        v9 = 0xbf800000;
                    } else if (!(1.0f > as_f32((uint32_t)v20))) {
                        if (v21 == 0) {
                            v49 = a1->f0xe0_32;
                            v50 = cosf(v49);
                            v51 = sinf(v49);
                            v52 = v_fsub32x4(v10, v14);
                            v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                            v56 = rsqrtps(v55);
                            v57 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v52, v_shuffle32x4(v51 ^ u128(0x8000000080000000, 0x8000000080000000), v50, 0, 4, -1, -1)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56)), 0, 0, 1, 2, 7);
                            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                            v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))) > 0.90630776f;
                        }
                        if (v21 == 0) {
                            v8 = v7;
                            v9 = 0xbf800000;
                        } else {
                            v59 = a1->f0x38_8;
                            if (v59 != 255) {
                                v60 = insert128(0x40a00000, as_u32(f32_max_x86(5.0f, *(float_u *)(*(uint64_u *)&g_14a4a03d0 + (uint64_t)v59 * 72 + 52))), 0, 32);
                            } else {
                                v60 = 0x41400000;
                            }
                            ((void (*)(FD_ANYARGS))sub_144a19960)(v12, v20, v60,   &v61);
                            v62 = as_f32((uint32_t)v61) * 0.5f;
                            v63 = v62 - as_f32((uint32_t)v60);
                            v64 = insert128(v61, as_u32(v63), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                            v8 = a1->f0x104_32;
                            v9 = v_select32x4(insert128(v64, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v64), v63) <= 1e-6f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(v61, as_u32(v62), 0, 32));
                        }
                    } else {
                        v8 = v7;
                        v9 = 0;
                    }
                } else if (!(5.0f > as_f32((uint32_t)v20))) {
                    if (!(20.0f > as_f32((uint32_t)v20))) {
                        if (!(60.0f > as_f32((uint32_t)v20))) {
                            v8 = v7;
                            v9 = 0xbf800000;
                        } else {
                            v8 = v7;
                            v9 = 0x40a00000;
                        }
                    } else {
                        v8 = v7;
                        v9 = 0x40200000;
                    }
                } else {
                    v8 = v7;
                    v9 = 0x3f800000;
                }
            }
        }
        v65 = a1->f0xe0_f32;
        v66 = v8 & 0x8000;
        if (v66 != 0) {
            v65 = v65 + 3.1415927f;
            if (as_f32((uint32_t)v9) > 0.0f) {
                v9 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
        }
        v67 = (void *)a1 + 208;
        v68 = *(uint128_t *)v67;
        v69 = (uint128_t)as_u32(v65 * 0.63661975f);
        v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
        v71 = (v70 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v72 = v_ftosi_rtz32x4(v_fadd32x4(v70, v71));
        v73 = v_sitof32x4(v72);
        v74 = v_fmuladd32x4(v73, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v73, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v65), (uint128_t)as_u32(v65), 0, 0, 0, 0)));
        v75 = v_fmul32x4(v74, v74);
        v76 = v_fmuladd32x4(v_fmul32x4(v75, v74), v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v74);
        v77 = v72 & u128(0x100000001, 0x100000001);
        v78 = v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v79 = v_select32x4(v_eq32x4(v77, 0), v76, v78);
        v80 = v_select32x4(v_sub32x4(0, v77), v76, v78);
        v81 = v_select32x4(v_eq32x4(v72 & u128(0x200000002, 0x200000002), 0), v79, v79 ^ u128(0x8000000080000000, 0x8000000080000000));
        v82 = v_select32x4(v_eq32x4(v_sub32x4(v72, v_eq32x4(v71, v71)) & u128(0x200000002, 0x200000002), 0), v80, v80 ^ u128(0x8000000080000000, 0x8000000080000000));
        v83 = v_fmul32x4(v81, u128(0x3f80000000000000, 0x3f80000000000000));
        v84 = v_fmul32x4(v_shuffle32x4(v82, v82, 1, 0, 7, 7), u128(0x3f8000003f800000, 0x3f800000));
        v85 = v_fadd32x4(v83, v84);
        v86 = v_shuffle32x4(v_shuffle32x4(v85, v85, 0, 0, 6, 5), v_fsub32x4(v84, v83), 5, 1, -1, 3);
        v87 = v_shuffle32x4(v86, v86, 1, 2, 4, 7);
        v88 = v_shuffle32x4(v86, v86, 2, 0, 5, 7);
        v89 = v_fmuladd32x4(v88, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v87, 0x3f800000));
        v90 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
        v93 = rsqrtps(v92);
        v94 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), v89);
        sub_145daf980(local_aa8);
        *(uint32_u *)&local_7c8[856] = 4;
        *(uint16_u *)&local_7c8[868] = (uint16_t)sub_145288bb0(6);
        v95 = *(ptr_u *)&g_14a9ec8f0;
        *(uint8_t *)&local_7c8[951] = 1;
        *(uint32_u *)&local_7c8[852] = 10;
        *(uint128_t *)&local_7c8[880] = v94;
        *(uint128_t *)&local_7c8[896] = v86;
        *(uint128_t *)&local_7c8[912] = v_fmuladd32x4(v_fneg32x4(v87), v_shuffle32x4(v94, v94, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v94, v94, 1, 2, 4, 7), v88));
        *(uint128_t *)&local_7c8[928] = v68;
        *(uint32_u *)&local_7c8[956] = a1->f0x13c_32;
        *(uint32_u *)&local_9d0[120] = v3;
        v96 = (struct s_141a1dd10_33 *)a1->f0x20_64;
        *(uint32_u *)&local_9d0[396] = *(uint32_u *)v96->f0x50_64;
        *(uint8_t *)&local_7c8[1024] = 22;
        *(uint8_t *)&local_7c8[1055] = 1;
        *(uint16_u *)&local_aa8[154] = 257;
        v97 = a1->f0x38_8;
        *(uint8_t *)&local_7c8[22] = v97;
        *(uint8_t *)&local_7c8[1066] = v5;
        *(uint8_t *)&local_7c8[1068] = (uint8_t)(v66 >> 15);
        *(uint8_t *)&local_7c8[1168] = v97;
        *(uint16_u *)&local_7c8[1169] = 1;
        *(uint8_t *)&local_7c8[1171] = 0;
        *(uint8_t *)&local_7c8[1206] = (uint8_t)(v66 >> 15);
        *(uint32_u *)&local_7c8[1200] = v9;
        v98 = (uint32_t)(((uint64_t)v96 - v95->f0x0_64) / v95->f0x8_32) & 0x1ffff;
        v99 = *(uint32_u *)(v95->f0x28_64 + ((uint64_t)v98 << 2)) & 0xfffe0000;
        *(uint32_u *)local_1388 = 0xffffffff;
        v100 = (struct s_141a1dd10_49 *)sub_140e69de0(v96, a1->f0x3a_8);
        if (v100 == NULL) {
            v101 = 0;
        } else if ((uint8_t)sub_140e92df0(*(uint32_u *)(v100->f0x88_64 + 4)) == 0) {
            v101 = 0;
        } else {
            v101 = sub_14265ab80(v100);
        }
        v102 = v99 | v98;
        local_1394 = 0;
        v103 = (uint64_t)local_12f1 & 0xfffffffffffffff0;
        if (v103 != 0) {
            *(uint32_u *)v103 = v102;
        }
        *(ptr_u *)&local_12f1[65] = (void *)sub_14284b400;
        *(ptr_u *)&local_12f1[73] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_12f1[81] = (void *)sub_140004380;
        v104 = (uint64_t)local_b01 & 0xfffffffffffffff0;
        if (v104 != 0) {
            *(uint32_u *)v104 = v102;
        }
        *(ptr_u *)&local_b01[65] = (void *)sub_14284b470;
        *(ptr_u *)&local_b01[73] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_b01[81] = (void *)sub_140004380;
        sub_143118320(local_1258, local_aa8, local_b10, local_1300, 0, local_1388, &local_1394, v101);
        *(uint128_u *)&a1->f0xf0_16 = *(uint128_u *)local_1258;
        v105 = sub_1453df180(a1->f0xf0_16, a1->f0xf8_64);
        if (v4 != NULL && (uint8_t)v105 != 0) {
            if ((uint8_t)sub_145309270(v4) != 0) {
                sub_14207fbe0(local_1258);
                sub_1412e86d0(v4, local_1258);
                *(uint128_t *)&local_1258[16] = v_shuffle32x4(v_shuffle32x4(0, v82, 4, 1, 2, 3), v81, 0, 4, 1, 5);
                *(uint128_t *)&local_1258[32] = v_shuffle32x4(v_shuffle32x4(0, v81 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v82, 0, 4, 1, 5);
                *(uint64_u *)&local_1258[48] = 0;
                *(uint64_u *)&local_1258[56] = 0x3f8000003f800000;
                *(uint128_t *)&local_1258[64] = *(uint128_t *)v67;
                *(uint8_t *)&local_1258[97] = 1;
                *(uint32_u *)&local_11c8[216] = 0;
                sub_141217bd0(v4->f0x1b8_64, local_1390);
                v106 = sub_1409ab5e0((void *)a1 + 240, local_1258, *(uint16_u *)local_1390);
                sub_141425f80((void *)a1 + 240, local_1258, (uint32_t)v106, *(uint32_u *)local_1388);
                sub_140c50220(local_1258);
            }
        }
    } else {
        if (v6 != 2) {
            return;
        }
        if ((uint8_t)sub_1453df180(a1->f0xf0_16, a1->f0xf8_64) != 0) {
            return;
        }
        sub_141ae3840(local_aa8, 0);
        v107 = *(uint128_u *)local_aa8;
        *(ptr_u *)&local_13bc[28] = (void *)a1 + 240;
        *(uint128_u *)&a1->f0xf0_16 = v107;
        if ((uint8_t)sub_1453df180(a1->f0xf0_16, a1->f0xf8_64) == 0) {
            return;
        }
        v108 = sub_141faf310(*(uint64_u *)(a1->f0x20_64 + 56));
        v109 = (void *)a1 + 208;
        v110 = *(uint128_t *)v109;
        v111 = (uint8_t)v108 ^ 1;
        if ((uint8_t)v108 == 1 && a1->f0xc8_32 != 5) {
            *(uint32_u *)local_aa8 = 0;
            *(uint32_u *)local_1258 = 0;
            sub_1404532b0(a1->f0x3c_32, local_aa8, local_1258);
            v112 = (uint128_t)as_u32(f32_max_x86(*(float_u *)local_aa8, *(float_u *)local_1258)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v110 = v_fadd32x4(v_shuffle32x4(v112, v112, -1, -1, 4, -1), *(uint128_u *)v109);
        }
        *(uint128_t *)&local_13bc[4] = v110;
        v113 = a1->f0xe4_32;
        v114 = 0.63661975f * a1->f0xe4_f32;
        v115 = 0.63661975f * a1->f0xe0_f32;
        v116 = *(ptr_u *)(a1->f0x28_64 + 104);
        *(uint64_u *)&local_1388[96] = 0x3f0000003f000000;
        *(uint64_u *)&local_1388[104] = 0x3f0000003f000000;
        *(uint64_u *)&local_1388[64] = 0x200000002;
        *(uint64_u *)&local_1388[72] = 0x200000002;
        v117 = v_shuffle32x4((uint128_t)as_u32(v114), (uint128_t)as_u32(v114), 0, 0, 0, 0);
        v118 = v_shuffle32x4((uint128_t)as_u32(v115), (uint128_t)as_u32(v115), 0, 0, 0, 0);
        v119 = v_ftosi_rtz32x4(v_fadd32x4(v117, (v117 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v120 = v_sitof32x4(v119);
        v121 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v120, v_fmuladd32x4(v120, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v113, v113, 0, 0, 0, 0)));
        v122 = v_fmul32x4(v121, v121);
        *(uint64_u *)&local_1388[80] = 0x100000001;
        *(uint64_u *)&local_1388[88] = 0x100000001;
        v123 = v_fmuladd32x4(v122, v_fmuladd32x4(v122, v_fmuladd32x4(v122, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v124 = v119 & u128(0x100000001, 0x100000001);
        v125 = v_fmuladd32x4(v_fmul32x4(v122, v121), v_fmuladd32x4(v122, v_fmuladd32x4(v122, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v121);
        v126 = v_select32x4(v_eq32x4(v124, 0), v125, v123);
        v127 = v_select32x4(v_sub32x4(0, v124), v125, v123);
        v128 = v_select32x4(v_eq32x4(v119 & u128(0x200000002, 0x200000002), 0), v126, v126 ^ u128(0x8000000080000000, 0x8000000080000000));
        v129 = v_eq32x4(v126, v126);
        v130 = v_select32x4(v_eq32x4(v_sub32x4(v119, v129) & u128(0x200000002, 0x200000002), 0), v127, v127 ^ u128(0x8000000080000000, 0x8000000080000000));
        v131 = v_shuffle32x4(v130, v130, 3, 2, 5, 7);
        v132 = v_ftosi_rtz32x4(v_fadd32x4(v118, (v118 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v133 = a1->f0xe0_32;
        v134 = v_sitof32x4(v132);
        v135 = *(uint128_t *)&local_13bc[4];
        v136 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v134, v_fmuladd32x4(v134, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v133, v133, 0, 0, 0, 0)));
        v137 = v_fmul32x4(v136, v136);
        v138 = v_fmuladd32x4(v_fmul32x4(v137, v136), v_fmuladd32x4(v137, v_fmuladd32x4(v137, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v136);
        v139 = v_fmuladd32x4(v137, v_fmuladd32x4(v137, v_fmuladd32x4(v137, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v140 = v132 & u128(0x100000001, 0x100000001);
        v141 = v_select32x4(v_sub32x4(0, v140), v138, v139);
        v142 = v_select32x4(v_eq32x4(v140, 0), v138, v139);
        v143 = v_select32x4(v_eq32x4(v_sub32x4(v132, v129) & u128(0x200000002, 0x200000002), 0), v141, v141 ^ u128(0x8000000080000000, 0x8000000080000000));
        v144 = v_fmul32x4(v131, 0);
        v145 = v_select32x4(v_eq32x4(v132 & u128(0x200000002, 0x200000002), 0), v142, v142 ^ u128(0x8000000080000000, 0x8000000080000000));
        v146 = v_fmul32x4(u128(0x3f800000, 0x0), v131);
        v147 = v_fmul32x4(0x3f80000000000000, v131);
        v148 = v_fmul32x4(0x3f800000, v128);
        v149 = v_fadd32x4(v148, v144);
        v150 = v_shuffle32x4(insert128(0x3f800000, (uint64_t)v149, 64, 64), v_fsub32x4(v144, v148), 0, 1, 6, 3);
        v151 = v_fmul32x4(0x3f80000000000000, v128);
        v152 = v_fmul32x4(u128(0x3f800000, 0x0), v128);
        v153 = v_fadd32x4(v151, v146);
        v154 = v_shuffle32x4(insert128(0, (uint64_t)v153, 64, 64), v_fsub32x4(v146, v151), 0, 1, 6, 3);
        v155 = v_fadd32x4(v152, v147);
        v156 = v_shuffle32x4(v150, v150, 0, 2, 7, 7);
        v157 = v_fmul32x4(v156, v143);
        v158 = v_fmul32x4(v156, v145);
        v159 = v_shuffle32x4(v157, v157, 1, 0, 7, 7);
        v160 = v_shuffle32x4(insert128(0, (uint64_t)v155, 64, 64), v_fsub32x4(v147, v152), 0, 1, 6, 3);
        v161 = v_fadd32x4(v159, v158);
        v162 = v_shuffle32x4(v160, v160, 0, 2, 7, 7);
        v163 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v159, v158), v161, 0, 4, 1, 5), v_shuffle32x4(v149, v161, 1, 1, 5, 5), 2, 1, 4, 6);
        v164 = v_shuffle32x4(v154, v154, 0, 2, 7, 7);
        v165 = v_fmul32x4(v164, v143);
        v166 = v_fmul32x4(v162, v143);
        v167 = v_fmul32x4(v164, v145);
        v168 = v_fmul32x4(v162, v145);
        v169 = v_shuffle32x4(v166, v166, 1, 0, 7, 7);
        v170 = v_shuffle32x4(v165, v165, 1, 0, 7, 7);
        v171 = v_fadd32x4(v170, v167);
        v172 = v_fadd32x4(v169, v168);
        v173 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v170, v167), v171, 0, 4, 1, 5), v_shuffle32x4(v153, v171, 1, 1, 5, 5), 2, 1, 4, 6);
        v174 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v169, v168), v172, 0, 4, 1, 5), v_shuffle32x4(v155, v172, 1, 1, 5, 5), 2, 1, 4, 6);
        sub_145285ab0(local_aa8);
        *(uint16_u *)&local_7c8[1104] = 16;
        *(uint32_u *)&local_7c8[848] = a1->f0x3c_32;
        *(uint64_u *)&local_7c8[852] = 0x40000000a;
        *(uint128_t *)&local_7c8[880] = v163;
        *(uint128_t *)&local_7c8[896] = v173;
        *(uint128_t *)&local_7c8[912] = v174;
        *(uint128_t *)&local_7c8[928] = v135;
        *(uint8_t *)&local_7c8[945] = 1;
        *(uint16_u *)&local_7c8[949] = 257;
        *(uint8_t *)&local_7c8[1024] = 22;
        *(uint8_t *)&local_7c8[1055] = 1;
        *(uint8_t *)local_aa8 = 1;
        *(uint8_t *)&local_aa8[72] = v111;
        *(uint32_u *)&local_9d0[120] = v3;
        *(uint8_t *)&local_7c8[1000] = v111;
        *(uint8_t *)&local_7c8[1002] = v111;
        *(uint32_u *)&local_9d0[396] = *(uint32_u *)*(uint64_u *)(a1->f0x20_64 + 80);
        v175 = a1->f0x68_64;
        *(uint32_u *)local_13bc = 0;
        *(uint64_u *)&local_828[88] = v175;
        v176 = *(uint32_u *)&g_14a21b750 + 1;
        *(uint32_u *)&local_828[80] = v176;
        *(uint8_t *)&local_aa8[154] = v108;
        *(uint8_t *)&local_aa8[155] = v108;
        *(uint8_t *)&local_7c8[1066] = v5;
        *(uint32_u *)&g_14a21b750 = v176;
        v177 = *(ptr_u *)&local_13bc[28];
        v178 = a1->f0x104_32;
        if ((v178 & 2) != 0) {
            if ((v178 & 0x40) == 0) {
                if ((uint8_t)sub_14284ac50(a1, local_13bc) != 0) {
                    v179 = *(uint32_u *)local_13bc;
                    *(uint8_t *)&local_7c8[1014] = 1;
                    *(uint32_u *)&local_7c8[1016] = v179;
                    goto L_141a1e575;
                }
            }
            *(uint8_t *)&local_7c8[1000] = 1;
            *(uint8_t *)&local_7c8[1002] = 1;
        }
    L_141a1e575:
        if (v116 == NULL || v116->f0x62_8 == 1) {
            if (*(uint8_t *)&local_7c8[1014] != 1) {
                v180 = 1;
                *(uint8_t *)&local_9d0[408] = 1;
                *(uint8_t *)&local_9d0[415] = 1;
                v181 = a1->f0x3c_32;
                if ((uint8_t)sub_1451b1100(v181) == 0) {
                    v180 = (uint8_t)sub_144fc6490(v181);
                }
                *(uint8_t *)&local_9d0[412] = v180;
                v182 = v135;
            } else {
                *(uint8_t *)&local_1258[64] = 0;
                *(uint64_u *)&local_1258[72] = 0;
                *(uint8_t *)&local_1258[80] = 0;
                *(uint128_u *)&local_1258[88] = 0;
                *(uint32_u *)&local_1258[104] = 0;
                *(uint64_u *)&local_1258[108] = 0x3f8000003f800000;
                *(uint32_u *)&local_1258[116] = 0;
                *(uint16_u *)&local_1258[120] = 256;
                *(uint32_u *)&local_1258[122] = 0;
                *(uint32_u *)&local_1258[128] = 0xffffffff;
                *(uint8_t *)&local_1258[132] = 0;
                *(uint32_u *)&local_1258[136] = 0;
                *(uint64_u *)local_11c8 = 0x3f800000;
                *(uint64_u *)&local_11c8[8] = 0;
                *(uint64_u *)&local_11c8[16] = 0x3f80000000000000;
                *(uint64_u *)&local_11c8[24] = 0;
                *(uint64_u *)&local_11c8[32] = 0;
                *(uint64_u *)&local_11c8[40] = 0x3f800000;
                *(uint64_u *)&local_11c8[80] = 0;
                *(uint128_t *)&local_11c8[48] = 0;
                *(uint64_u *)&local_11c8[64] = 0;
                *(uint128_t *)local_1258 = v163;
                *(uint128_t *)&local_1258[16] = v173;
                *(uint128_t *)&local_1258[32] = v174;
                *(uint128_t *)&local_1258[48] = v135;
                v183 = a1->f0x3c_32;
                *(uint32_u *)&local_1258[68] = v183;
                if (*(uint32_u *)(sub_144e929d0(v183) + 476) - 7 > 1) {
                    v184 = sub_1410f86f0(local_1258);
                } else {
                    v184 = sub_1410f86e0(local_1258);
                }
                if ((uint8_t)v184 != 0) {
                    v182 = *(uint128_t *)&local_1258[48];
                } else {
                    v182 = v135;
                }
                sub_1452858a0(local_11c8);
            }
        } else {
            v182 = v135;
        }
        *(v256_u *)local_308 = v256(0, 0, 0, 0);
        *(uint128_t *)&local_308[32] = v182;
        *(uint64_u *)&local_308[48] = 0;
        *(uint8_t *)&local_308[56] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v185 = *(uint64_u *)&g_14ab76f74;
        *(uint32_u *)&local_308[88] = 109;
        *(uint128_u *)&local_308[72] = 0;
        *(uint128_u *)&local_308[60] = 0;
        *(uint32_u *)&local_308[64] = 0x8000;
        *(uint32_u *)&local_308[92] = 2;
        *(uint64_u *)&local_308[96] = v185;
        v186 = (struct s_141a1dd10_44 *)sub_1452afc90(local_308);
        if (v186 != NULL) {
            v187 = sub_144f93d60(v186->f0x24_32, v186->f0x28_64, 47);
            if (v187 != 0) {
                v188 = *(uint32_u *)&local_aa8[168];
                *(uint32_u *)&local_aa8[168] = ((-(uint32_t)*(uint8_t *)(v187 + 9) ^ v188) & 0x800) ^ ((v188 & 0xffffffdf) | (-*(uint8_t *)(v187 + 8) & 0x20));
            }
        }
        v189 = 1;
        if ((uint8_t)v108 != 0) {
            v190 = 1;
            v191 = 0;
            v192 = 0;
            v193 = 0;
        } else {
            v194 = a1->f0x130_16;
            if (v194 != 0xffff) {
                v195 = v194;
            } else {
                local_1318 = v135;
                sub_145206a40(local_1258, &local_1318, 0);
                v196 = *(uint32_u *)local_1258;
                a1->f0x130_32 = v196;
                v195 = (uint16_t)v196;
            }
            if (v195 >= *(uint16_u *)&g_14a951d10) {
                v190 = 1;
                v191 = 0;
                v192 = 0;
                v193 = 0;
            } else if (*(uint64_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v195 << 3)) == 0) {
                v190 = 1;
                v191 = 0;
                v192 = 0;
                v193 = 0;
            } else {
                v197 = sub_141faf3c0(a1);
                if (v197 == 0) {
                    v190 = 1;
                    v191 = 0;
                    v192 = 0;
                    v193 = 0;
                } else {
                    *(uint64_u *)&local_1388[40] = 0;
                    *(uint16_u *)&local_1388[48] = 0;
                    *(uint128_t *)&local_1388[16] = 0;
                    *(uint64_u *)&local_1388[31] = 0;
                    *(uint8_t *)&local_1388[50] = 1;
                    *(uint128_t *)local_1388 = v135;
                    *(uint64_u *)&local_1388[16] = v197;
                    sub_145289250(local_1388);
                    *(uint8_t *)local_1258 = 0;
                    *(uint32_u *)&local_1258[12] = 0x4000;
                    *(uint64_u *)local_1390 = 0;
                    *(uint16_u *)&local_1258[48] = 0;
                    *(uint8_t *)&local_1258[50] = 0;
                    *(v256_u *)&local_1258[72] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_1258[104] = 0x101010100000000;
                    *(uint32_u *)&local_1258[4] = a1->f0x3c_32;
                    *(uint32_u *)&local_1258[8] = *(uint32_u *)&local_828[80];
                    *(uint64_u *)&local_1258[16] = *(uint64_u *)&local_828[88];
                    *(uint32_u *)&local_1258[24] = *(uint32_u *)&local_7c8[956];
                    *(ptr_u *)&local_1258[56] = local_1390;
                    *(ptr_u *)&local_1258[64] = local_7c8;
                    v198 = *(uint8_t *)&local_7c8[1053];
                    *(uint128_t *)&local_1258[32] = v135;
                    *(uint8_t *)&local_1258[48] = v198;
                    sub_140b381e0(local_1258, local_9d0, 0, 1);
                    v199 = *(uint8_t *)&local_1388[33];
                    v200 = *(ptr_u *)&local_1388[40];
                    if (v200 == NULL) {
                        v193 = 0;
                    } else {
                        v193 = v200->f0x24_32;
                    }
                    v189 = *(uint8_t *)&local_1388[36];
                    v190 = v199 != 0 ? (uint32_t)7 : 1;
                    v191 = *(uint8_t *)&local_1388[32];
                    v192 = *(uint8_t *)&local_1388[34];
                }
            }
        }
        *(uint8_t *)&local_aa8[153] = v189;
        *(uint32_u *)&local_7c8[28] = v190;
        *(uint8_t *)&local_7c8[36] = v191;
        *(uint8_t *)&local_7c8[37] = v192;
        *(uint32_u *)&local_aa8[160] = v193;
        sub_1410f83f0(local_aa8);
        v201 = sub_1412b9de0(v177, local_aa8);
        if ((uint32_t)v201 == -1) {
            sub_140beb460(v177);
        } else {
            v202 = *(uint32_u *)&g_14a951d4c;
            if (v202 == *(uint32_u *)&g_14a951d48) {
                v203 = v202 >> 1;
                ((void (*)(FD_ANYARGS))sub_145cd0920)((v202 > 1 ? v203 : 1) + v202, (uint8_t)v203);
                v204 = *(uint32_u *)&g_14a951d4c;
            } else {
                v204 = v202;
            }
            v205 = *(ptr_u *)&g_14a951d50;
            *(uint32_u *)&g_14a951d4c = v204 + 1;
            v206 = v205 + ((uint64_t)(uint32_t)v204 << 5);
            *(uint32_u *)v206 = v201;
            *(uint128_u *)(v206 + 16) = v135;
            if ((~a1->f0x70_32 & 0x3fffff) != 0) {
                sub_145285ab0(local_1258);
                *(uint16_u *)&local_fd8[1200] = 16;
                *(uint32_u *)&local_fd8[944] = a1->f0x70_32;
                *(uint64_u *)&local_fd8[948] = 0x40000000a;
                *(uint8_t *)&local_fd8[1041] = 1;
                *(uint8_t *)&local_fd8[1120] = 22;
                *(uint8_t *)&local_fd8[1151] = 1;
                *(uint64_u *)&local_fd8[88] = a1->f0x74_64;
                v207 = sub_1412b9de0(v177, local_1258);
                sub_1410f9a70(v177, (uint32_t)v207, (uint32_t)v201);
                *(uint64_u *)&local_fd8[208] = 22;
                sub_1452858a0(local_fd8);
                *(uint64_u *)&local_11c8[200] = 16;
                *(uint32_u *)&local_11c8[180] = 0;
                v208 = *(uint64_u *)&local_11c8[184];
                if (v208 != 0) {
                    sub_144d9c130(v208);
                }
                *(uint32_u *)&local_11c8[176] = 0;
                *(uint64_u *)&local_11c8[184] = 0;
                sub_145224170(*(uint64_u *)&local_11c8[160]);
                *(uint32_u *)&local_11c8[60] = 0;
                v209 = *(uint64_u *)&local_11c8[64];
                if (v209 != 0) {
                    sub_144d9c130(v209);
                }
            }
            if ((uint8_t)v108 != 0) {
                v210 = v4->f0x1b0_32;
                if (v210 != 0x1ffff) {
                    v211 = *(ptr_u *)&g_14abb6918;
                    v212 = *(uint32_u *)(v211->f0x28_64 + ((uint64_t)(v210 & 0x1ffff) << 2));
                    if ((~v212 & v211->f0x30_32) == 0) {
                        if ((v212 & 0x7fe0000) == (v210 & 0xfffe0000) && v211->f0x0_64 != 0) goto L_b84;
                    }
                }
                if ((uint8_t)sub_145309100(v4) == 0) {
                    sub_14207fbe0(local_1258);
                    sub_1412e86d0(v4, local_1258);
                    v213 = a1->f0xe0_32;
                    v214 = *(uint128_t *)&local_1388[64];
                    v215 = (uint128_t)as_u32(a1->f0xe0_f32 * 0.63661975f);
                    v216 = v_shuffle32x4(v215, v215, 0, 0, 0, 0);
                    v217 = v_ftosi_rtz32x4(v_fadd32x4(v216, (v216 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_1388[96]));
                    v218 = v_sitof32x4(v217);
                    v219 = v_fmuladd32x4(v218, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v218, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v213, v213, 0, 0, 0, 0)));
                    v220 = v_fmul32x4(v219, v219);
                    v221 = v_fmuladd32x4(v220, v_fmuladd32x4(v220, v_fmuladd32x4(v220, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v222 = v_fmuladd32x4(v_fmul32x4(v220, v219), v_fmuladd32x4(v220, v_fmuladd32x4(v220, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v219);
                    v223 = v217 & *(uint128_u *)&local_1388[80];
                    v224 = v_select32x4(v_eq32x4(v223, 0), v222, v221);
                    v225 = v_select32x4(v_sub32x4(0, v223), v222, v221);
                    v226 = v_eq32x4(v217 & v214, 0);
                    v227 = v_select32x4(v226, v224, v224 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v228 = v_select32x4(v_eq32x4(v_sub32x4(v217, v_eq32x4(v226, v226)) & v214, 0), v225, v225 ^ u128(0x8000000080000000, 0x8000000080000000));
                    *(uint128_t *)&local_1258[16] = v_shuffle32x4(v_shuffle32x4(0, v228, 4, 1, 2, 3), v227, 0, 4, 1, 5);
                    *(uint128_t *)&local_1258[32] = v_shuffle32x4(v_shuffle32x4(0, v227 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v228, 0, 4, 1, 5);
                    *(uint64_u *)&local_1258[48] = 0;
                    *(uint64_u *)&local_1258[56] = 0x3f8000003f800000;
                    *(uint128_t *)&local_1258[64] = v135;
                    *(uint8_t *)&local_1258[97] = 1;
                    *(uint32_u *)&local_11c8[216] = 0;
                    sub_141217bd0(v4->f0x1b8_64, local_1388);
                    v229 = sub_1409ab5e0(v177, local_1258, *(uint16_u *)local_1388);
                    sub_141425f80(v177, local_1258, (uint32_t)v229, (uint32_t)v201);
                    sub_140c50220(local_1258);
                }
            }
        L_b84:
            v230 = *(ptr_u *)&g_14a9ec8f0;
            v231 = (uint32_t)((a1->f0x20_64 - v230->f0x0_64) / v230->f0x8_32) & 0x1ffff;
            v232 = (*(uint32_u *)(v230->f0x28_64 + ((uint64_t)v231 << 2)) & 0xfffe0000) | v231;
            *(uint32_u *)local_1258 = v232;
            *(uint32_u *)local_1388 = v232;
            *(ptr_u *)local_1278 = local_1258;
            *(ptr_u *)&local_1278[8] = (void *)sub_14284b260;
            *(ptr_u *)&local_1278[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_1278[24] = (void *)sub_140004380;
            sub_141ae4270(v177, local_1278);
            *(ptr_u *)local_1298 = local_1388;
            *(ptr_u *)&local_1298[8] = (void *)sub_14284b390;
            *(ptr_u *)&local_1298[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_1298[24] = (void *)sub_140004380;
            sub_141ae4350(v177, local_1298, 240);
        }
    }
    *(uint64_u *)&local_7c8[112] = 22;
    sub_1452858a0(local_828);
    *(uint64_u *)&local_9d0[128] = 16;
    *(uint32_u *)&local_9d0[108] = 0;
    v233 = *(uint64_u *)&local_9d0[112];
    if (v233 != 0) {
        sub_144d9c130(v233);
    }
    *(uint32_u *)&local_9d0[104] = 0;
    *(uint64_u *)&local_9d0[112] = 0;
    sub_145224170(*(uint64_u *)&local_9d0[88]);
    *(uint32_u *)&local_aa8[204] = 0;
    v234 = *(uint64_u *)&local_aa8[208];
    if (v234 != 0) {
        sub_144d9c130(v234);
    }
    return;
}
