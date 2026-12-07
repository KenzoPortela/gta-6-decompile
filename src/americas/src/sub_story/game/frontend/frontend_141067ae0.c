#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141067ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_14032bdc0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f4210.h"
#include "americas/src/sub_story/game/frontend/frontend_1410660a0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd0040.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_141067ae0(struct s_141067ae0_0 *a1, uint64_t a2, uint8_t a3)
{
    struct s_141067ae0_33 *v1, *v7;
    struct s_144e25a70_0 *v2;
    uint64_t v3, v6, v29, v31, v32, v33, v35, v37, v38, v40, v53, v67, v76, v114, v125, v128, v129, v130,
        v131, v133, v145, v164, v166, v167, v170, v174, v188, v197, v235;
    struct s_141067ae0_35 *v4;
    struct s_141067ae0_36 *v5;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v54, v55, v56, v57, v61,
        v62, v63, v64, v68, v69, v70, v71, v72, v73, v74, v75, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v100, v101, v102, v103,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v116, v117, v118, v119, v120, v121, v122,
        v149, v150, v151, v152, v153, v154, v156, v157, v158, v159, v160, v161, v162, v175, v176, v177,
        v178, v182, v183, v184, v185, v189, v190, v191, v192, v193, v194, v195, v196, v198, v199, v200,
        v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216,
        v217, v218, v219, v220, v222, v223, v224, v226, v227, v228, v229, v230, v231, v232, v233, v234,
        v237, v238, v239, v240, v241, v242, v243;
    struct s_141067ae0_38 *v30, *v165;
    uint16_t v34, v36, v65, v66, v138, v148, v163, v168, v169, v186, v187, v247;
    uint32_t v39, v52, v123, v135, v171, v172, v173, v244, v245;
    struct s_141067ae0_40 *v58;
    struct s_141067ae0_41 *v59;
    struct s_141067ae0_42 *v60;
    struct s_141067ae0_43 *v99;
    struct s_141067ae0_45 *v104, *v225;
    struct s_141067ae0_46 *v115;
    struct s_141067ae0_37 *v124, *v155;
    int16_t v126, v127, v134, v136, v140, v246;
    int32_t v132;
    void *v137, *v139, *v248;
    struct s_141067ae0_47 *v141;
    uint8_t v142;
    struct s_141067ae0_58 *v143;
    struct s_141067ae0_48 *v144, *v249;
    struct s_141067ae0_59 *v146;
    struct s_141067ae0_50 *v147;
    struct s_141067ae0_52 *v179;
    struct s_141067ae0_53 *v180;
    struct s_141067ae0_54 *v181;
    struct s_141067ae0_55 *v221;
    struct s_141067ae0_56 *v236;
    uint8_t local_1bd;
    uint8_t local_1bc[4];
    uint8_t local_1b8[144];
    uint8_t local_128[60];

    v1 = (struct s_141067ae0_33 *)a1->f0x10_64;
    v2 = *(ptr_u *)(sub_144e25990(v1->f0x9c_32) + 24);
    v3 = sub_144fd0040(v1, *(uint32_u *)(a1->f0x8_64 + 48));
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = (struct s_141067ae0_35 *)a1->f0x8_64;
    local_1bd = v3;
    v5 = (struct s_141067ae0_36 *)sub_144e25a70(v2, v4->f0x30_32);
    v6 = sub_144e25cf0(v5, *(uint32_u *)(a1->f0x8_64 + 48));
    sub_1410675e0(local_128, a1->f0x10_64, *(uint32_u *)(a1->f0x8_64 + 48));
    v7 = (struct s_141067ae0_33 *)a1->f0x10_64;
    v8 = *(uint32_u *)&local_128[4];
    v9 = *(uint32_u *)&local_128[8];
    v10 = *(uint128_t *)((void *)v7 + 96);
    v11 = *(uint128_t *)((void *)v7 + 112);
    v12 = *(uint128_t *)((void *)v7 + 64);
    v13 = *(uint128_t *)((void *)v7 + 80);
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v15 = *(uint32_u *)local_128;
    v16 = *(uint32_u *)&local_128[16];
    v17 = *(uint32_u *)&local_128[20];
    v18 = v_fmuladd32x4(v10, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v12)));
    v19 = *(uint32_u *)&local_128[32];
    v20 = *(uint32_u *)&local_128[24];
    v21 = *(uint32_u *)&local_128[36];
    v22 = v_fmuladd32x4(v10, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v12)));
    v23 = *(uint32_u *)&local_128[40];
    v24 = *(uint32_u *)&local_128[52];
    v25 = *(uint32_u *)&local_128[56];
    v26 = v_fmuladd32x4(v10, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v12)));
    v27 = *(uint32_u *)&local_128[48];
    v28 = v_fmuladd32x4(v10, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v11))));
    v29 = sub_1454e3ba0(v5->f0x170_64, (uint16_t)v6);
    v30 = (struct s_141067ae0_38 *)v5->f0x1a8_64;
    v31 = (uint32_t)v29 << 2;
    *(uint64_u *)&local_1b8[8] = a2;
    v32 = (int64_t)(int16_t)v6 * 112;
    v33 = v30->f0x20_64 + v32;
    v34 = *(uint16_u *)(v33 + ((int64_t)*(int32_u *)(g_1466c7130 + v31) << 1) + 26);
    v35 = *(int32_u *)(g_146161460 + v31);
    v36 = *(uint16_u *)(v33 + (v35 << 1) + 26);
    if (v34 >= v36) {
        v37 = v34;
        v38 = (uint64_t)g_146161460;
    } else {
        v37 = v34;
        for (;;) {
            v35 = VCALL(v5, 129)(v5, (uint32_t)v37);
            if ((uint16_t)v35 != 0xffff) {
                v38 = __clobbered_rdx;
                break;
            }
            v39 = (uint32_t)v37 + 1;
            if (v36 == (uint16_t)v39) {
                v40 = (v35 & 0xffffffffffffff00) | 1;
                *(uint32_u *)local_1bc = v40;
                v38 = __clobbered_rdx;
                goto L_b24;
            }
            v37 = v39;
        }
    }
    v40 = (v35 & 0xffffffffffffff00) | 1;
    *(uint32_u *)local_1bc = v40;
    if ((uint16_t)v37 < v36) {
        v41 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
        v42 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
        v43 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
        v44 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
        v45 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
        v46 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
        *(uint32_u *)local_1bc = v40;
        v47 = v_fmuladd32x4(v_fneg32x4(v44), v43, v_fmul32x4(v41, v42));
        v48 = v_fmuladd32x4(v_fneg32x4(v46), v42, v_fmul32x4(v44, v45));
        v49 = v_fmuladd32x4(v_fneg32x4(v41), v45, v_fmul32x4(v46, v43));
        *(uint128_t *)&local_1b8[96] = v_shuffle32x4(v_fmul32x4(v26, v47), 0, 0, 1, 2, 7);
        v50 = v_shuffle32x4(v48, v47, 0, 4, 1, 5);
        v51 = v_shuffle32x4(v49, 0, 0, 4, 1, 5);
        *(uint128_t *)&local_1b8[64] = v_shuffle32x4(v_shuffle32x4(v48, v47, 2, 6, 3, 7), v_shuffle32x4(v49, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        *(uint128_t *)&local_1b8[80] = v_shuffle32x4(v50, v51, 0, 4, 1, 5);
        *(uint128_t *)&local_1b8[32] = v_shuffle32x4(v50, v51, 2, 6, 3, 7);
        for (;;) {
            sub_14032bdc0(v5->f0x10_32, local_1b8, (uint16_t)v37);
            v52 = *(uint32_u *)local_1b8;
            v53 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v52 << 4);
            if (*(uint16_u *)(v53 + 8) != (uint16_t)(v52 >> 16)) {
                v54 = 0;
                v55 = 0x3f800000;
                v56 = 0x3f80000000000000;
                v57 = u128(0x3f800000, 0x0);
            } else {
                v58 = *(ptr_u *)v53;
                if (v58 == NULL) {
                    v54 = 0;
                    v55 = 0x3f800000;
                    v56 = 0x3f80000000000000;
                    v57 = u128(0x3f800000, 0x0);
                } else {
                    v59 = (struct s_141067ae0_41 *)v58->f0x8_64;
                    *(uint128_t *)&local_1b8[48] = v28;
                    v60 = (struct s_141067ae0_42 *)v59->f0x20_64;
                    if (v60 == NULL) {
                        v61 = u128(0x3f800000, 0x0);
                        v62 = 0x3f800000;
                        v63 = 0x3f80000000000000;
                        v64 = 0;
                    } else if (v60->f0x10_8 != 6) {
                        v61 = u128(0x3f800000, 0x0);
                        v62 = 0x3f800000;
                        v63 = 0x3f80000000000000;
                        v64 = 0;
                    } else {
                        v65 = *(uint16_u *)&local_1b8[4];
                        if (v65 == 0xfffe) {
                            v61 = u128(0x3f800000, 0x0);
                            v62 = 0x3f800000;
                            v63 = 0x3f80000000000000;
                            v64 = 0;
                        } else {
                            v66 = (uint16_t)sub_1403dc2f0(v58, v65);
                            if (v66 == 0xffff) {
                                v61 = u128(0x3f800000, 0x0);
                                v62 = 0x3f800000;
                                v63 = 0x3f80000000000000;
                                v64 = 0;
                            } else if (v66 >= v60->f0x9a_16) {
                                v61 = u128(0x3f800000, 0x0);
                                v62 = 0x3f800000;
                                v63 = 0x3f80000000000000;
                                v64 = 0;
                            } else {
                                v67 = v60->f0x78_64 + ((uint32_t)v66 << 6);
                                v61 = *(uint128_t *)(v67 + 32);
                                v62 = *(uint128_t *)v67;
                                v63 = *(uint128_t *)(v67 + 16);
                                v64 = *(uint128_t *)(v67 + 48);
                            }
                        }
                    }
                    v68 = *(uint128_t *)((void *)v58 + 128);
                    *(uint128_t *)&local_1b8[16] = v61;
                    v69 = *(uint128_t *)((void *)v58 + 80);
                    v70 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v71 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v68, v68, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v72 = v_fmuladd32x4(v_shuffle64x2(v71, v71, 1, 3), 0x4200000042000000, v68);
                    v73 = v_shuffle32x4(0, *(uint128_u *)((void *)v58 + 96), 4, 5, 6, 3);
                    v74 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v70), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v70, v70);
                    v75 = v_fround_rtz32x4(v_fmul32x4(v72, v74));
                    v76 = v_truncsats32to16x4(v_ftosi_rtz32x4(v75));
                    v77 = ((uint128_t)v76 << 64) | v76;
                    v78 = v_shuffle32x4(v_shuffle32x4(v72, v_fmuladd32x4(v_fneg32x4(v75), u128(0x4200000042000000, 0x4200000042000000), v72), 4, 5, 2, 3), v77, 0, 1, 2, 4);
                    v79 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
                    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                    v82 = rsqrtps(v81);
                    v83 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v81) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v81);
                    v84 = rcpps(v83);
                    v85 = v_select32x4(v_fcmp_oeq32x4(v83, v83 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v83, v84, u128(0xbf800000bf800000, 0xbf800000bf800000))), v84, v84));
                    v86 = v_fmul32x4(v85, v62);
                    v87 = v_fmul32x4(v85, v63);
                    v88 = v_fmul32x4(v85, *(uint128_u *)&local_1b8[16]);
                    v89 = (uint32_t)v86;
                    v90 = (uint32_t)v87;
                    v91 = (uint32_t)v88;
                    v92 = (uint32_t)v64;
                    v93 = v_shuffle32x4(0, *(uint128_u *)((void *)v58 + 112), 4, 5, 6, 3);
                    v94 = v_fmuladd32x4(v93, v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_fmuladd32x4(v73, v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmuladd32x4(v69, v_shuffle32x4(v92, v92, 0, 0, 0, 0), v78)));
                    v95 = v_shuffle32x4(v94, v77, 0, 1, 2, 4);
                    v96 = v_fround_rtz32x4(v_fmul32x4(v95, v74));
                    v97 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v96));
                    v54 = v_shuffle32x4(v_shuffle32x4(v94, v_fmuladd32x4(v_fneg32x4(v96), u128(0x4200000042000000, 0x4200000042000000), v95), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v78), 0, 1, 2, 7);
                    v55 = v_fmuladd32x4(v93, v_shuffle32x4(v86, v86, 2, 2, 6, 6), v_fmuladd32x4(v73, v_shuffle32x4(v86, v86, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v69)));
                    v56 = v_shuffle32x4(v_fmuladd32x4(v93, v_shuffle32x4(v87, v87, 2, 2, 6, 6), v_fmuladd32x4(v73, v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v69))), 0, 0, 1, 2, 7);
                    v57 = v_shuffle32x4(v_fmuladd32x4(v93, v_shuffle32x4(v88, v88, 2, 2, 6, 6), v_fmuladd32x4(v73, v_shuffle32x4(v88, v88, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v69))), 0, 0, 1, 2, 7);
                    v28 = *(uint128_t *)&local_1b8[48];
                }
            }
            v98 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v99 = *(ptr_u *)(v30->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v37 * 5) << 4) + 48);
            v100 = v_fmuladd32x4(v_shuffle64x2(v98, v98, 1, 3), 0x4200000042000000, v54);
            v101 = v99->f0x30_32;
            v102 = v99->f0x34_32;
            v103 = v99->f0x38_32;
            v104 = *(ptr_u *)(v5->f0x8_64 + 32);
            v105 = *(uint128_t *)&local_1b8[96];
            v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
            v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
            v108 = rcpps(v107);
            v109 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v108, v107, u128(0xbf800000bf800000, 0xbf800000bf800000))), v108, v108);
            v110 = v_fmul32x4(v109, v_fsub32x4(v_fmuladd32x4(v57, v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_fmuladd32x4(v56, v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_fmuladd32x4(v55, v_shuffle32x4(v101, v101, 0, 0, 0, 0), v100))), v28));
            v111 = (uint32_t)v110;
            v112 = v_shuffle32x4(v110, v110, 1, 1, 5, 5);
            v113 = v_fmuladd32x4(v_shuffle32x4(v110, v110, 2, 2, 6, 6), *(uint128_u *)&local_1b8[64], v_fmuladd32x4(v112, *(uint128_u *)&local_1b8[32], v_fmul32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), *(uint128_u *)&local_1b8[80])));
            v114 = VCALL(v5, 129)(v5, (uint32_t)v37, v112);
            v115 = *(ptr_u *)(v104->f0x70_64 + ((uint64_t)(uint16_t)v114 << 3));
            v116 = v115->f0x20_32;
            v117 = v115->f0x24_32;
            v118 = v115->f0x28_32;
            if ((*(uint8_t *)local_1bc & 1) == 0) {
                v40 = *(uint64_u *)&local_1b8[8];
                v119 = v_fmin_x86_32x4(v113, *(uint128_u *)v40);
                v113 = v_fmax_x86_32x4(v113, *(uint128_u *)(v40 + 16));
            } else {
                v40 = *(uint64_u *)&local_1b8[8];
                *(uint32_u *)local_1bc = 0;
                v119 = v113;
            }
            v120 = v_fmul32x4(v109, v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v118, v118, 0, 0, 0, 0), v57, v_fmuladd32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), v56, v_fmuladd32x4(v_shuffle32x4(v116, v116, 0, 0, 0, 0), v55, v100))), v28));
            v121 = (uint32_t)v120;
            v122 = v_fmuladd32x4(v_shuffle32x4(v120, v120, 2, 2, 6, 6), *(uint128_u *)&local_1b8[64], v_fmuladd32x4(v_shuffle32x4(v120, v120, 1, 1, 5, 5), *(uint128_u *)&local_1b8[32], v_fmul32x4(v_shuffle32x4(v121, v121, 0, 0, 0, 0), *(uint128_u *)&local_1b8[80])));
            *(uint128_t *)v40 = v_fmin_x86_32x4(v122, v119);
            *(uint128_t *)(v40 + 16) = v_fmax_x86_32x4(v122, v113);
            do {
                v123 = v37 + 1;
                v38 = v123;
                if ((uint16_t)v123 >= v36) goto L_b24;
                v40 = VCALL(v5, 129)(v5, v38);
                v37 = (uint32_t)v37 + 1;
            } while ((uint16_t)v40 == 0xffff);
        }
    }
L_b24:
    if (a3 == 0) {
        return (v40 & 0xffffffffffffff00) | local_1bd;
    }
    v124 = (struct s_141067ae0_37 *)v5->f0x170_64;
    v125 = *(uint64_u *)(v5->f0x1a8_64 + 32) + v32;
    v126 = *(uint16_u *)(v125 + 20);
    v127 = *(uint16_u *)(v125 + 24) + v126;
    if (v124 == NULL) {
        v128 = (uint16_t)v126;
        v129 = (uint16_t)v127;
    } else {
        if (v126 == -1) {
            v130 = (v38 & 0xffffffffffff0000) | 0xffff;
        } else {
            v130 = *(uint16_u *)(v124->f0x180_64 + ((uint64_t)(uint32_t)v126 << 1));
        }
        v131 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)((uint16_t)v130 == 0xffff);
        if ((uint16_t)v130 == 0xffff) {
            v132 = (int32_t)v127 - 1;
            if (v132 > v126) {
                v133 = (uint32_t)(uint16_t)v126 + 1;
                v134 = v133;
                for (;;) {
                    v135 = (v133 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v133 + 1);
                    if ((uint16_t)v133 == 0xffff) {
                        v130 = (v130 & 0xffffffffffff0000) | 0xffff;
                    } else {
                        v131 = v124->f0x180_64;
                        v130 = *(uint16_u *)(v131 + ((uint64_t)(uint32_t)v134 << 1));
                    }
                    v131 = (v131 & 0xffffffffffffff00) | (uint8_t)((uint16_t)v130 == 0xffff);
                    if ((uint16_t)v130 != 0xffff) break;
                    if (v132 <= v134) break;
                    v133 = v135;
                    v134 = v135;
                }
            }
        }
        if ((uint8_t)v131 == 0) {
            v136 = v124->f0x154_16;
            if (v136 <= (int16_t)v130) {
                v129 = (uint32_t)v130;
            } else {
                v137 = (void *)v124->f0x158_64;
                v129 = (int16_t)v130;
                v138 = (uint16_t)v136 - (uint32_t)v130;
                while (*(int16_u *)(v137 + (uint64_t)(uint32_t)v129 * 24 + 8) < v127) {
                    if (v138 == 1) {
                        v129 = (uint16_t)v136;
                        break;
                    }
                    v129 = v129 + 1;
                    v138 = v138 - 1;
                }
            }
        } else {
            v129 = ((uint64_t)v30 & 0xffffffffffff0000) | 0xffff;
        }
        if ((int16_t)v130 >= (int16_t)v129) {
            v128 = (uint32_t)v130;
        } else {
            v139 = (void *)v124->f0x158_64;
            v128 = (int16_t)v130;
            for (;;) {
                v140 = *(uint16_u *)(v139 + (uint64_t)(uint32_t)v128 * 24 + 8);
                if (v140 != -1) {
                    if (*(uint16_u *)(v124->f0x180_64 + ((uint64_t)(uint32_t)v140 << 1)) != 0xffff) break;
                }
                v128 = v128 + 1;
                if ((uint16_t)v129 == (uint16_t)v128) {
                    v128 = (uint32_t)v129;
                    break;
                }
            }
        }
    }
    v141 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v142 = v141->f0x8_8;
    if (v142 == 0) {
        sub_1455db994();
        v143 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v144 = (struct s_141067ae0_48 *)(((uint64_t)v143 & 0xffffffffffffff00) | v143->f0x8_8);
    } else {
        v144 = (struct s_141067ae0_48 *)(((uint64_t)v141 & 0xffffffffffffff00) | v142);
    }
    v145 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026;
    if (*(uint16_u *)v145 == 0) {
        if ((uint8_t)(uint64_t)v144 == 0) {
            sub_1455db994();
            v146 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v144 = (struct s_141067ae0_48 *)(((uint64_t)v146 & 0xffffffffffffff00) | v146->f0x8_8);
        }
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) == 0) goto L_b52;
    }
    if ((uint8_t)(uint64_t)v144 == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v144);
    }
    if (*(uint16_u *)v145 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v144 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        if (v144->f0x13a4_16 != 0) {
            v147 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v144 = (struct s_141067ae0_48 *)(((uint64_t)v147 & 0xffffffffffffff00) | v147->f0x8_8);
            goto L_b52;
        }
    }
    v40 = ((uint64_t)v144 & 0xffffffffffffff00) | 1;
    *(uint64_u *)&local_1b8[48] = 0;
    *(uint64_u *)&local_1b8[16] = 0;
    *(uint32_u *)&local_1b8[32] = v40;
    goto L_b57;
L_b52:
    if ((uint8_t)(uint64_t)v144 == 0) {
        sub_1455db994();
    }
    v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
    v148 = *(uint16_u *)v40;
    *(uint16_u *)v40 = (uint32_t)v148 + 1;
    if (v148 != 0) {
        *(uint64_u *)&local_1b8[48] = v40;
        *(ptr_u *)&local_1b8[16] = (void *)&g_14aad4568;
        *(uint32_u *)&local_1b8[32] = 0;
    } else {
        *(ptr_u *)&local_1b8[16] = (void *)&g_14aad4568;
        sub_1400716e0(&g_14aad4568);
        v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        *(uint64_u *)&local_1b8[48] = v40;
        *(uint32_u *)&local_1b8[32] = 0;
    }
L_b57:
    if ((int16_t)v128 < (int16_t)v129) {
        v149 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
        v150 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
        v151 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
        v152 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
        v153 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
        v154 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
        v155 = (struct s_141067ae0_37 *)v5->f0x170_64;
        v156 = v_fmuladd32x4(v_fneg32x4(v152), v151, v_fmul32x4(v149, v150));
        v157 = v_fmuladd32x4(v_fneg32x4(v154), v150, v_fmul32x4(v152, v153));
        v158 = v_fmuladd32x4(v_fneg32x4(v149), v153, v_fmul32x4(v151, v154));
        *(uint128_t *)&local_1b8[96] = v_shuffle32x4(v_fmul32x4(v26, v156), 0, 0, 1, 2, 7);
        v159 = v_shuffle32x4(v157, v156, 0, 4, 1, 5);
        v160 = v_shuffle32x4(v158, 0, 0, 4, 1, 5);
        *(uint128_t *)&local_1b8[64] = v_shuffle32x4(v_shuffle32x4(v157, v156, 2, 6, 3, 7), v_shuffle32x4(v158, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v161 = v_shuffle32x4(v159, v160, 0, 4, 1, 5);
        v162 = v_shuffle32x4(v159, v160, 2, 6, 3, 7);
        do {
            if (v155 == NULL) {
                v163 = v128;
            } else {
                v163 = *(uint16_u *)(v155->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v128 * 24 + 8);
            }
            v164 = sub_1454e3ba0(v155, v163);
            v165 = (struct s_141067ae0_38 *)v5->f0x1a8_64;
            v166 = (uint32_t)v164 << 2;
            v167 = (int64_t)(int16_t)v163 * 112 + v165->f0x20_64;
            v168 = *(uint16_u *)(v167 + ((int64_t)*(int32_u *)(g_1466c7130 + v166) << 1) + 26);
            v40 = *(int32_u *)(g_146161460 + v166);
            v169 = *(uint16_u *)(v167 + (v40 << 1) + 26);
            if (v168 >= v169) {
                v170 = v168;
            } else {
                v170 = v168;
                for (;;) {
                    v40 = VCALL(v5, 129)(v5, (uint32_t)v170);
                    if ((uint16_t)v40 != 0xffff) break;
                    v171 = (uint32_t)v170 + 1;
                    if (v169 == (uint16_t)v171) goto L_b84;
                    v170 = v171;
                }
            }
            if ((uint16_t)v170 < v169) {
                for (;;) {
                    v172 = v5->f0x10_32;
                    *(ptr_u *)&local_1b8[80] = v165;
                    sub_14032bdc0(v172, local_1b8, (uint16_t)v170);
                    v173 = *(uint32_u *)local_1b8;
                    v174 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v173 << 4);
                    if (*(uint16_u *)(v174 + 8) != (uint16_t)(v173 >> 16)) {
                        v175 = 0;
                        v176 = 0x3f800000;
                        v177 = 0x3f80000000000000;
                        v178 = u128(0x3f800000, 0x0);
                    } else {
                        v179 = *(ptr_u *)v174;
                        if (v179 == NULL) {
                            v175 = 0;
                            v176 = 0x3f800000;
                            v177 = 0x3f80000000000000;
                            v178 = u128(0x3f800000, 0x0);
                        } else {
                            v180 = (struct s_141067ae0_53 *)v179->f0x8_64;
                            *(uint128_t *)&local_1b8[128] = v161;
                            *(uint128_t *)&local_1b8[112] = v162;
                            v181 = (struct s_141067ae0_54 *)v180->f0x20_64;
                            if (v181 == NULL) {
                                v182 = 0x3f800000;
                                v183 = 0x3f80000000000000;
                                v184 = u128(0x3f800000, 0x0);
                                v185 = 0;
                            } else if (v181->f0x10_8 != 6) {
                                v182 = 0x3f800000;
                                v183 = 0x3f80000000000000;
                                v184 = u128(0x3f800000, 0x0);
                                v185 = 0;
                            } else {
                                v186 = *(uint16_u *)&local_1b8[4];
                                if (v186 == 0xfffe) {
                                    v182 = 0x3f800000;
                                    v183 = 0x3f80000000000000;
                                    v184 = u128(0x3f800000, 0x0);
                                    v185 = 0;
                                } else {
                                    v187 = (uint16_t)sub_1403dc2f0(v179, v186);
                                    if (v187 == 0xffff) {
                                        v182 = 0x3f800000;
                                        v183 = 0x3f80000000000000;
                                        v184 = u128(0x3f800000, 0x0);
                                        v185 = 0;
                                    } else if (v187 >= v181->f0x9a_16) {
                                        v182 = 0x3f800000;
                                        v183 = 0x3f80000000000000;
                                        v184 = u128(0x3f800000, 0x0);
                                        v185 = 0;
                                    } else {
                                        v188 = v181->f0x78_64 + ((uint32_t)v187 << 6);
                                        v182 = *(uint128_t *)v188;
                                        v183 = *(uint128_t *)(v188 + 16);
                                        v184 = *(uint128_t *)(v188 + 32);
                                        v185 = *(uint128_t *)(v188 + 48);
                                    }
                                }
                            }
                            v189 = *(uint128_t *)((void *)v179 + 128);
                            v190 = v_shuffle32x4(0, *(uint128_u *)((void *)v179 + 96), 4, 5, 6, 3);
                            v191 = *(uint128_t *)((void *)v179 + 80);
                            v192 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                            v193 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v189, v189, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v194 = v_fmuladd32x4(v_shuffle64x2(v193, v193, 1, 3), 0x4200000042000000, v189);
                            v195 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v192), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v192, v192);
                            v196 = v_fround_rtz32x4(v_fmul32x4(v194, v195));
                            v197 = v_truncsats32to16x4(v_ftosi_rtz32x4(v196));
                            v198 = ((uint128_t)v197 << 64) | v197;
                            v199 = v_shuffle32x4(v_fmul32x4(v182, v182), 0, 0, 1, 2, 7);
                            v200 = v_shuffle32x4(v_shuffle32x4(v194, v_fmuladd32x4(v_fneg32x4(v196), u128(0x4200000042000000, 0x4200000042000000), v194), 4, 5, 2, 3), v198, 0, 1, 2, 4);
                            v201 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
                            v202 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
                            v203 = rsqrtps(v202);
                            v204 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v203, v203), v202), u128(0x3f0000003f000000, 0x3f0000003f000000)), v203, v203), v202) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v202);
                            v205 = rcpps(v204);
                            v206 = v_select32x4(v_fcmp_oeq32x4(v204 ^ u128(0x8000000080000000, 0x8000000080000000), v204), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v204, v205, u128(0xbf800000bf800000, 0xbf800000bf800000))), v205, v205));
                            v207 = v_fmul32x4(v206, v182);
                            v208 = v_fmul32x4(v206, v183);
                            v209 = v_fmul32x4(v206, v184);
                            v210 = (uint32_t)v207;
                            v211 = (uint32_t)v208;
                            v212 = (uint32_t)v209;
                            v213 = (uint32_t)v185;
                            v214 = v_shuffle32x4(0, *(uint128_u *)((void *)v179 + 112), 4, 5, 6, 3);
                            v215 = v_fmuladd32x4(v214, v_shuffle32x4(v185, v185, 2, 2, 6, 6), v_fmuladd32x4(v190, v_shuffle32x4(v185, v185, 1, 1, 5, 5), v_fmuladd32x4(v191, v_shuffle32x4(v213, v213, 0, 0, 0, 0), v200)));
                            v216 = v_shuffle32x4(v215, v198, 0, 1, 2, 4);
                            v217 = v_fround_rtz32x4(v_fmul32x4(v216, v195));
                            v218 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v217));
                            v175 = v_shuffle32x4(v_shuffle32x4(v215, v_fmuladd32x4(v_fneg32x4(v217), u128(0x4200000042000000, 0x4200000042000000), v216), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v218, v218, 0, 0, 0, 0), v200), 0, 1, 2, 7);
                            v176 = v_fmuladd32x4(v214, v_shuffle32x4(v207, v207, 2, 2, 6, 6), v_fmuladd32x4(v190, v_shuffle32x4(v207, v207, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v210, v210, 0, 0, 0, 0), v191)));
                            v177 = v_shuffle32x4(v_fmuladd32x4(v214, v_shuffle32x4(v208, v208, 2, 2, 6, 6), v_fmuladd32x4(v190, v_shuffle32x4(v208, v208, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v211, v211, 0, 0, 0, 0), v191))), 0, 0, 1, 2, 7);
                            v178 = v_shuffle32x4(v_fmuladd32x4(v214, v_shuffle32x4(v209, v209, 2, 2, 6, 6), v_fmuladd32x4(v190, v_shuffle32x4(v209, v209, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v212, v212, 0, 0, 0, 0), v191))), 0, 0, 1, 2, 7);
                            v161 = *(uint128_t *)&local_1b8[128];
                            v162 = *(uint128_t *)&local_1b8[112];
                        }
                    }
                    v165 = *(ptr_u *)&local_1b8[80];
                    v219 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v175, v175, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v220 = v_fmuladd32x4(v_shuffle64x2(v219, v219, 1, 3), 0x4200000042000000, v175);
                    v221 = *(ptr_u *)(v165->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v170 * 5) << 4) + 48);
                    v222 = v221->f0x30_32;
                    v223 = v221->f0x34_32;
                    v224 = v221->f0x38_32;
                    v225 = *(ptr_u *)(v5->f0x8_64 + 32);
                    v226 = *(uint128_t *)&local_1b8[96];
                    v227 = v_fadd32x4(v_shuffle32x4(v226, v226, 0, 2, 4, 6), v_shuffle32x4(v226, v226, 1, 3, 5, 7));
                    v228 = v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7));
                    v229 = rcpps(v228);
                    v230 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v229, v228, u128(0xbf800000bf800000, 0xbf800000bf800000))), v229, v229);
                    v231 = v_fmul32x4(v230, v_fsub32x4(v_fmuladd32x4(v178, v_shuffle32x4(v224, v224, 0, 0, 0, 0), v_fmuladd32x4(v177, v_shuffle32x4(v223, v223, 0, 0, 0, 0), v_fmuladd32x4(v176, v_shuffle32x4(v222, v222, 0, 0, 0, 0), v220))), v28));
                    v232 = (uint32_t)v231;
                    v233 = v_shuffle32x4(v231, v231, 1, 1, 5, 5);
                    v234 = v_fmuladd32x4(v_shuffle32x4(v231, v231, 2, 2, 6, 6), *(uint128_u *)&local_1b8[64], v_fmuladd32x4(v162, v233, v_fmul32x4(v161, v_shuffle32x4(v232, v232, 0, 0, 0, 0))));
                    v235 = VCALL(v5, 129)(v5, (uint32_t)v170, v233);
                    v236 = *(ptr_u *)(v225->f0x70_64 + ((uint64_t)(uint16_t)v235 << 3));
                    v237 = v236->f0x20_32;
                    v238 = v236->f0x24_32;
                    v239 = v236->f0x28_32;
                    if ((*(uint8_t *)local_1bc & 1) == 0) {
                        v40 = *(uint64_u *)&local_1b8[8];
                        v240 = v_fmax_x86_32x4(v234, *(uint128_u *)(v40 + 16));
                        v234 = v_fmin_x86_32x4(v234, *(uint128_u *)v40);
                    } else {
                        v40 = *(uint64_u *)&local_1b8[8];
                        *(uint32_u *)local_1bc = 0;
                        v240 = v234;
                    }
                    v241 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v239, v239, 0, 0, 0, 0), v178, v_fmuladd32x4(v_shuffle32x4(v238, v238, 0, 0, 0, 0), v177, v_fmuladd32x4(v_shuffle32x4(v237, v237, 0, 0, 0, 0), v176, v220))), v28), v230);
                    v242 = (uint32_t)v241;
                    v243 = v_fmuladd32x4(v_shuffle32x4(v241, v241, 2, 2, 6, 6), *(uint128_u *)&local_1b8[64], v_fmuladd32x4(v162, v_shuffle32x4(v241, v241, 1, 1, 5, 5), v_fmul32x4(v161, v_shuffle32x4(v242, v242, 0, 0, 0, 0))));
                    *(uint128_t *)v40 = v_fmin_x86_32x4(v243, v234);
                    *(uint128_t *)(v40 + 16) = v_fmax_x86_32x4(v243, v240);
                    do {
                        v244 = v170 + 1;
                        if ((uint16_t)v244 >= v169) goto L_b84;
                        v40 = VCALL(v5, 129)(v5, v244);
                        v170 = (uint32_t)v170 + 1;
                    } while ((uint16_t)v40 == 0xffff);
                }
            }
        L_b84:
            v155 = (struct s_141067ae0_37 *)v5->f0x170_64;
            v245 = (uint32_t)v128 + 1;
            if (v155 == NULL) {
                v128 = v245;
                continue;
            }
            if ((int16_t)v245 >= (int16_t)v129) {
                v128 = v245;
                continue;
            }
            v40 = v155->f0x158_64;
            v128 = (int16_t)v245;
            for (;;) {
                v246 = *(uint16_u *)(v40 + (uint64_t)(uint32_t)v128 * 24 + 8);
                if (v246 != -1) {
                    if (*(uint16_u *)(v155->f0x180_64 + ((uint64_t)(uint32_t)v246 << 1)) != 0xffff) break;
                }
                v128 = v128 + 1;
                if ((uint64_t)(int16_t)v129 == v128) goto break_b92;
            }
        } while ((int16_t)v128 < (int16_t)v129);
    }
break_b92:
    if (*(uint8_t *)&local_1b8[32] != 0) {
        return (v40 & 0xffffffffffffff00) | local_1bd;
    }
    v40 = *(uint64_u *)&local_1b8[48];
    v247 = *(uint16_u *)v40;
    *(uint16_u *)v40 = v247 - 1;
    if (v247 != 1) {
        return (v40 & 0xffffffffffffff00) | local_1bd;
    }
    v248 = *(ptr_u *)(*(uint64_u *)&local_1b8[16] + 24);
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v249 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v249->f0x1440_8 = 1;
        v40 = sub_1400063f0();
        v249->f0x1438_64 = v40;
    } else {
        v40 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v40 != (uint64_t)v248) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402c59f0)(*(uint64_u *)&local_1b8[16],   &v40);
    }
    return (v40 & 0xffffffffffffff00) | local_1bd;
}
