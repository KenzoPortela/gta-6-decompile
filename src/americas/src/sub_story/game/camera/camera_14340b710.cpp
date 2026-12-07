#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14340b710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14001bd40.h"
#include "americas/src/sub_story/game/camera/camera_14001bdc0.h"
#include "americas/src/sub_story/game/camera/camera_14001bf60.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/renderer/renderer_14156c390.h"
#include "americas/src/sub_story/game/renderer/renderer_141603540.h"
#include "americas/src/sub_story/game/task/ai_141734500.h"
#include "americas/src/sub_story/game/physics/physics_14300cfb0.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/renderer/renderer_1450141d0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"

void sub_14340b710(struct class_146401f40 *a1, void *a2, struct s_14340b710_2 *a3, void *a4)
{
    uint64_t v1, v5, v9, v13, v26, v28, v29, v39, v49, v81, v88, v91, v94, v101, v103, v106, v108, v111,
        v118, v125, v128, v131, v138, v140, v142, v143, v145, v251;
    struct s_14340b710_33 *v2;
    uint32_t v3, v7, v10, v19, v20, v22, v23, v24, v25, v31, v32, v33, v34, v35, v36, v78, v90, v104,
        v109, v115, v127, v141, v144, v249;
    void *v4, *v16, *v47, *v112, *v146;
    struct s_14340b710_36 *v6;
    struct s_14340b710_38 *v8, *v107;
    struct s_14340b710_39 *v11;
    uint128_t v12, v42, v43, v44, v45, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v77, v79, v80, v82, v83, v84, v85, v86,
        v87, v93, v95, v96, v97, v98, v99, v100, v102, v105, v110, v114, v116, v117, v119, v120, v121,
        v122, v123, v124, v130, v132, v133, v134, v135, v136, v137, v147, v148, v149, v150, v151, v152,
        v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168,
        v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184,
        v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v198, v199, v200, v201,
        v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217,
        v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233,
        v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v250, v252,
        v253, v254, v255;
    struct s_14340b710_41 *v14;
    struct s_14300cfb0_0 *v15;
    struct s_14340b710_42 *v17;
    struct s_14340b710_43 *v18;
    struct s_14340b710_45 *v21;
    struct s_14340b710_44 *v27;
    uint8_t v30;
    struct s_14340b710_46 *v37;
    int32_t v38, v46;
    v256_t v40, v41, v50, v51;
    int16_t v48;
    struct s_14340b710_53 *v76;
    struct s_14340b710_55 *v89;
    struct s_14340b710_57 *v92;
    struct s_14340b710_47 *v113;
    struct s_14340b710_49 *v126;
    struct s_14340b710_51 *v129;
    struct s_14340b710_52 *v139;
    float v197;
    struct s_14340b710_58 *v248;
    uint8_t local_1d8[112];
    uint8_t local_160[8];
    uint8_t local_158[32];
    uint8_t local_138[48];
    uint8_t local_100[20];

    v1 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a3->f0x3b30_64)), 2);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_1d8))->ctor_2(a3, (uint8_t)v1, 0);
    *(ptr_u *)local_1d8 = (void *)&g_14669bc60;
    v2 = ((struct s_14340b710_33 *)(*(ptr_u *)(*(uint64_u *)&local_1d8[8] + 0x3b30)));
    v3 = *(uint32_u *)(g_14669bc50 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_1d8))) << 2));
    *(uint32_u *)&local_1d8[80] = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v2->f0x10_64 + 128))), v3);
    v4 = (void *)a3->f0x3b30_64;
    *(uint64_u *)&local_1d8[96] = *(uint64_u *)&local_1d8[8];
    v5 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)v4)), 3);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_1d8))->ctor_2(a3, (uint8_t)v5, 1);
    *(ptr_u *)local_1d8 = (void *)&g_14669bc60;
    v6 = ((struct s_14340b710_36 *)(*(ptr_u *)(*(uint64_u *)&local_1d8[8] + 0x3b30)));
    v7 = *(uint32_u *)(g_14669bc50 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_1d8))) << 2));
    *(uint32_u *)&local_1d8[64] = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v6->f0x10_64 + 128))), v7);
    v8 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_1d8[8]));
    v9 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a3->f0x3b30_64)), 1);
    *(ptr_u *)&local_1d8[8] = a3;
    *(uint8_t *)&local_1d8[16] = v9;
    *(ptr_u *)local_1d8 = (void *)&g_14669b2b0;
    sub_14505efe0(((struct class_14669edf0 *)(local_1d8)), ((struct s_144dfbe50_1 *)(local_138)), 0);
    v10 = *(uint32_u *)&local_138[8];
    v11 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_138));
    if (v10 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v11->f0x8_64)))) {
        v12 = u128(0x3f80000000000000, 0x0);
    } else {
        v13 = VCALL(v11, 30)(v11, v10);
        VCALL(v11, 33)(v11, (uint32_t)v13, local_1d8);
        v12 = *(uint128_t *)local_1d8;
    }
    *(uint128_t *)a2 = v12;
    v14 = (struct s_14340b710_41 *)sub_144f3f020(*(uint32_u *)(a1->f0x138_64 + 156));
    if (v14 == NULL) {
        return;
    }
    v15 = (struct s_14300cfb0_0 *)v14->f0x30_64;
    v16 = (void *)v14->f0x40_64;
    v17 = (struct s_14340b710_42 *)sub_1406d44d0(v15, v16, 0xbe4e7853);
    v18 = (struct s_14340b710_43 *)sub_1406d44d0(v15, v16, 0xdda3de12);
    if (v17 != NULL) {
        v19 = v17->f0x8_32;
        if (v19 != 0x1ffff) {
            v20 = v19 & 0x1ffff;
            if (v20 == 0x1ffff) {
                return;
            }
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3))));
            if (v21 == NULL) {
                return;
            }
            v22 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2));
            v23 = (v22 >> 17) & 0x3ff;
            if (v23 != v19 >> 22) {
                return;
            }
            v24 = v21->f0x30_32;
            v25 = v22 & v24;
            if (v25 != v24) {
                return;
            }
            v26 = v20 * v21->f0x8_32 + v21->f0x0_64;
            v27 = (struct s_14340b710_44 *)(uint64_t)v24;
            v28 = v25;
            v29 = v23;
            v30 = 1;
            goto L_b18;
        }
    }
    if (v18 == NULL) {
        return;
    }
    v31 = v18->f0x8_32;
    if (v31 == 0x1ffff) {
        return;
    }
    v32 = v31 & 0x1ffff;
    if (v32 == 0x1ffff) {
        return;
    }
    v27 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3))));
    if (v27 == NULL) {
        return;
    }
    v33 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v32 << 2));
    v34 = (v33 >> 17) & 0x3ff;
    if (v34 != v31 >> 22) {
        return;
    }
    v35 = v27->f0x30_32;
    v36 = v33 & v35;
    if (v36 != v35) {
        return;
    }
    v26 = v32 * v27->f0x8_32 + v27->f0x0_64;
    v28 = v36;
    v29 = v34;
    v30 = 0;
L_b18:
    if (v26 == 0) {
        return;
    }
    v37 = (struct s_14340b710_46 *)VCALL(v26, 21)(v26, v27, v28, v29);
    if (v37 == NULL) {
        return;
    }
    sub_14006e840(v37, ((struct s_14002cac0_1 *)(local_160)), 0x5eb11eed);
    if (*(uint8_t *)local_160 != 1) {
        return;
    }
    v38 = *(uint32_u *)&local_160[4];
    if (v38 == -1) {
        v39 = v37->f0x0_64 + (uint64_t)v37->f0x1d8_32 * 48;
        v40 = *(v256_u *)v39;
        v41 = *(v256_u *)(v39 + 16);
        v42 = trunc128_256(v41);
        v43 = extract128_256(v41, 128);
        v44 = trunc128_256(v40);
        v45 = extract128_256(v40, 128);
    } else {
        v46 = v37->f0x1d8_32;
        v47 = (void *)v37->f0x0_64;
        v48 = *(uint16_u *)(((char *)(v47)) + (int64_t)v46 * 96 + ((int64_t)v38 << 1) + 48);
        if (v48 == -1) {
            sub_144da5ae0(v37, local_1d8, (uint32_t)v38);
            goto L_b27;
        }
        v49 = (int64_t)v48 * 48 + ((uint64_t)v47 + (uint64_t)(uint32_t)v46 * 48);
        v50 = *(v256_u *)(v49 + 48);
        v51 = *(v256_u *)(v49 + 64);
        v42 = trunc128_256(v51);
        v43 = extract128_256(v51, 128);
        v44 = trunc128_256(v50);
        v45 = extract128_256(v50, 128);
    }
    *(v256_u *)&local_1d8[16] = concat256_128(v43, v42);
    *(v256_u *)local_1d8 = concat256_128(v45, v44);
L_b27:
    v52 = *(uint128_t *)(((char *)(a4)) + 48);
    v53 = *(uint32_u *)&local_1d8[16];
    v54 = *(uint32_u *)&local_1d8[20];
    v55 = *(uint32_u *)&local_1d8[24];
    v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
    v57 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v58 = v_fmuladd32x4(v56, *(uint128_u *)(((char *)(a4)) + 32), v_fmuladd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + 16), v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), *(uint128_u *)a4, v52)));
    v59 = v_shuffle32x4(v58, v52, 0, 1, 2, 7);
    v60 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v57), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v57, v57), v59));
    v61 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v60));
    v62 = v_shuffle32x4(v_shuffle32x4(v58, v_fmuladd32x4(v_fneg32x4(v60), u128(0x4200000042000000, 0x4200000042000000), v59), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v52), 0, 1, 2, 7);
    VCALL(a3, 17)(a3, local_1d8, v56, v52);
    v63 = *(uint128_t *)&local_1d8[48];
    *(uint128_t *)&local_138[32] = v_sub16x8(v62, v63);
    v64 = v_shuffle32x4(v_fsub32x4(v62, v63), *(uint128_u *)&local_138[32], 0, 1, 2, 7);
    v65 = *(uint128_t *)&local_1d8[16];
    v66 = *(uint128_t *)&local_1d8[32];
    v67 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v64, v64, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v68 = v_fmuladd32x4(v_shuffle64x2(v67, v67, 1, 3), 0x4200000042000000, v64);
    v69 = *(uint128_t *)local_1d8;
    v70 = v_shuffle32x4(v65, 0, 0, 4, 1, 5);
    v71 = v_fadd32x4(v_shuffle32x4(v65, v_shuffle32x4(v66, v65, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v72 = v_shuffle32x4(v69, v66, 0, 4, 1, 5);
    v73 = v_shuffle32x4(v72, v70, 2, 6, 3, 7);
    v74 = (uint32_t)v68;
    v75 = rcpps(v71);
    if (v30 == 0) {
        VCALL(a3, 12)(a3, local_100, 0x32c444de, v73);
        sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_100)), *(uint64_u *)&local_100[8], ((struct s_14029a420_1 *)(local_1d8)));
        v76 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_100));
        v77 = *(uint128_t *)&local_1d8[48];
        v78 = *(uint32_u *)&local_100[16];
        if (v78 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v76->f0x8_64)))) {
            v79 = u128(0x3f80000000000000, 0x0);
            v80 = 0;
        } else {
            v81 = VCALL(v76, 30)(v76, v78);
            VCALL(v76, 33)(v76, (uint32_t)v81, local_158);
            v79 = *(uint128_t *)local_158;
            v80 = *(uint128_t *)&local_158[16];
        }
        v82 = v_shuffle32x4(v79, v79, 1, 2, 4, 7);
        v83 = v_fneg32x4(v_shuffle32x4(v79, v79, 2, 0, 5, 7));
        v84 = v_fmuladd32x4(v83, v_shuffle32x4(v77, v77, 1, 2, 4, 7), v_fmul32x4(v82, v_shuffle32x4(v77, v77, 2, 0, 5, 7)));
        v85 = v_fadd32x4(v84, v84);
        v86 = v_shuffle32x4(v85, v85, 2, 0, 5, 7);
        v87 = v_shuffle32x4(v85, v85, 1, 2, 4, 7);
        v88 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a3->f0x3b30_64)), 2);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_158))->ctor_2(a3, (uint8_t)v88, 0);
        *(ptr_u *)local_158 = (void *)&g_14669bc60;
        v89 = ((struct s_14340b710_55 *)(*(ptr_u *)(*(uint64_u *)&local_158[8] + 0x3b30)));
        v90 = *(uint32_u *)(g_14669f8d8 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_158))) << 2));
        v91 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v89->f0x10_64 + 128))), v90);
        v92 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_158[8]));
        if ((uint32_t)v91 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v92->f0x8_64)))) {
            v93 = 0;
        } else {
            v94 = VCALL(v92, 30)(v92, (uint32_t)v91, v86, v87);
            VCALL(v92, 33)(v92, (uint32_t)v94, local_1d8);
            v93 = *(uint128_t *)&local_1d8[16];
        }
        v95 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v79, v79, 3, 3, 7, 7)), v85, v_fneg32x4(v_fadd32x4(v_fmuladd32x4(v83, v87, v_fmul32x4(v86, v82)), v_fadd32x4(v77, v80)))), v93);
        v96 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
        v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
        v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
        v99 = rsqrtps(v98);
        v100 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v98) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99), v98);
        v101 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a3->f0x3b30_64)), 2);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_1d8))->ctor_2(a3, (uint8_t)v101, 0);
        *(ptr_u *)local_1d8 = (void *)&g_14669bc60;
        sub_144e48af0(((struct s_14212dc80_1 *)(local_1d8)), local_158);
        v102 = v_fmuladd32x4(u128(0x3f7ae1483f7ae148, 0x3f7ae1483f7ae148), *(uint128_u *)local_158, v100);
        v103 = sub_144e05fa0(((struct class_146699e40 *)(v8->f0x8_64)));
        v104 = *(uint32_u *)&local_1d8[64];
        if (v104 == (uint32_t)v103) {
            v105 = 0;
        } else {
            v106 = VCALL(v8, 30)(v8, v104);
            VCALL(v8, 33)(v8, (uint32_t)v106, local_1d8);
            v105 = *(uint128_t *)&local_1d8[16];
        }
        v107 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_1d8[96]));
        v108 = sub_144e05fa0(((struct class_146699e40 *)(v107->f0x8_64)));
        v109 = *(uint32_u *)&local_1d8[80];
        if (v109 == (uint32_t)v108) {
            v110 = 0;
        } else {
            VCALL(v107, 30)(v107, v109,   &v111);
            v112 = (void *)v107->f0x0_64;
            ((fn_t)*(uint64_u *)(((char *)(v112)) + 264))(v107, (uint32_t)v111, local_1d8, v112);
            v110 = *(uint128_t *)&local_1d8[16];
        }
    } else {
        VCALL(a3, 12)(a3, local_100, 0x3b8c0938, v73);
        sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_100)), *(uint64_u *)&local_100[8], ((struct s_14029a420_1 *)(local_1d8)));
        v113 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_100));
        v114 = *(uint128_t *)&local_1d8[48];
        v115 = *(uint32_u *)&local_100[16];
        if (v115 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v113->f0x8_64)))) {
            v116 = u128(0x3f80000000000000, 0x0);
            v117 = 0;
        } else {
            v118 = VCALL(v113, 30)(v113, v115);
            VCALL(v113, 33)(v113, (uint32_t)v118, local_158);
            v116 = *(uint128_t *)local_158;
            v117 = *(uint128_t *)&local_158[16];
        }
        v119 = v_shuffle32x4(v116, v116, 1, 2, 4, 7);
        v120 = v_fneg32x4(v_shuffle32x4(v116, v116, 2, 0, 5, 7));
        v121 = v_fmuladd32x4(v120, v_shuffle32x4(v114, v114, 1, 2, 4, 7), v_fmul32x4(v119, v_shuffle32x4(v114, v114, 2, 0, 5, 7)));
        v122 = v_fadd32x4(v121, v121);
        v123 = v_shuffle32x4(v122, v122, 2, 0, 5, 7);
        v124 = v_shuffle32x4(v122, v122, 1, 2, 4, 7);
        v125 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a3->f0x3b30_64)), 3);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_158))->ctor_2(a3, (uint8_t)v125, 1);
        *(ptr_u *)local_158 = (void *)&g_14669bc60;
        v126 = ((struct s_14340b710_49 *)(*(ptr_u *)(*(uint64_u *)&local_158[8] + 0x3b30)));
        v127 = *(uint32_u *)(g_14669f8d8 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_158))) << 2));
        v128 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v126->f0x10_64 + 128))), v127);
        v129 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_158[8]));
        if ((uint32_t)v128 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v129->f0x8_64)))) {
            v130 = 0;
        } else {
            v131 = VCALL(v129, 30)(v129, (uint32_t)v128, v123, v124);
            VCALL(v129, 33)(v129, (uint32_t)v131, local_1d8);
            v130 = *(uint128_t *)&local_1d8[16];
        }
        v132 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v116, v116, 3, 3, 7, 7)), v122, v_fneg32x4(v_fadd32x4(v_fmuladd32x4(v120, v124, v_fmul32x4(v123, v119)), v_fadd32x4(v114, v117)))), v130);
        v133 = v_shuffle32x4(v_fmul32x4(v132, v132), 0, 0, 1, 2, 7);
        v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
        v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
        v136 = rsqrtps(v135);
        v137 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v135) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v136, v136), v135), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v136, v136), v135);
        v138 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a3->f0x3b30_64)), 3);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_1d8))->ctor_2(a3, (uint8_t)v138, 1);
        *(ptr_u *)local_1d8 = (void *)&g_14669bc60;
        sub_144e48af0(((struct s_14212dc80_1 *)(local_1d8)), local_158);
        v102 = v_fmuladd32x4(u128(0x3f7ae1483f7ae148, 0x3f7ae1483f7ae148), *(uint128_u *)local_158, v137);
        v139 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_1d8[96]));
        v140 = sub_144e05fa0(((struct class_146699e40 *)(v139->f0x8_64)));
        v141 = *(uint32_u *)&local_1d8[80];
        if (v141 == (uint32_t)v140) {
            v105 = 0;
        } else {
            v142 = VCALL(v139, 30)(v139, v141);
            VCALL(v139, 33)(v139, (uint32_t)v142, local_1d8);
            v105 = *(uint128_t *)&local_1d8[16];
        }
        v143 = sub_144e05fa0(((struct class_146699e40 *)(v8->f0x8_64)));
        v144 = *(uint32_u *)&local_1d8[64];
        if (v144 == (uint32_t)v143) {
            v110 = 0;
        } else {
            VCALL(v8, 30)(v8, v144,   &v145);
            v146 = (void *)v8->f0x0_64;
            ((fn_t)*(uint64_u *)(((char *)(v146)) + 264))(v8, (uint32_t)v145, local_1d8, v146);
            v110 = *(uint128_t *)&local_1d8[16];
        }
    }
    v147 = v_fsub32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v69, v66, 2, 6, 3, 7), v_shuffle32x4(v65, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v73, v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_shuffle32x4(v72, v70, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v75, v71, u128(0xbf800000bf800000, 0xbf800000bf800000)), v75, v_fneg32x4(v75))), v105);
    v148 = v_fsub32x4(v110, v105);
    *(uint128_t *)&local_1d8[80] = v148;
    v149 = v_shuffle32x4(v_fmul32x4(v148, v148), 0, 0, 1, 2, 7);
    v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
    v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
    v152 = rsqrtps(v151);
    v153 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v152, v152), v151), u128(0x3f0000003f000000, 0x3f0000003f000000)), v152, v152);
    v154 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v151) & v_fmul32x4(v153, v151);
    v155 = v_shuffle32x4(v_fmul32x4(v147, v147), 0, 0, 1, 2, 7);
    v156 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
    v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
    v158 = rsqrtps(v157);
    v159 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v158, v158), v157), u128(0x3f0000003f000000, 0x3f0000003f000000)), v158, v158);
    v160 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v157) & v_fmul32x4(v159, v157);
    v161 = v_fmul32x4(v154, v_fadd32x4(v160, v160));
    v162 = rcpps(v161);
    v163 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v162, v161, u128(0xbf800000bf800000, 0xbf800000bf800000))), v162, v162), v_fmuladd32x4(v160, v160, v_fneg32x4(v_fmuladd32x4(v102, v102, v_fneg32x4(v_fmul32x4(v154, v154)))))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v164 = v_fmul32x4(v163, v163);
    v165 = v163 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v166 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v165);
    v167 = v_fmuladd32x4(v_fmul32x4(v164, v164), v_fmuladd32x4(v165, v_fmuladd32x4(v165, v_fmuladd32x4(v165, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v165, v_fmuladd32x4(v165, v_fmuladd32x4(v165, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v168 = rsqrtps(v166);
    v169 = v_fmul32x4(v159, v147);
    v170 = v_shuffle32x4(v169, v169, 1, 2, 4, 7);
    v171 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v168, v168), v166), u128(0x3f0000003f000000, 0x3f0000003f000000)), v168, v168), v166) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v166);
    v172 = v_fmul32x4(v148, v153);
    v173 = v_shuffle32x4(v_fmul32x4(v172, v169), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_1d8[64] = v169;
    *(uint128_t *)&local_1d8[96] = v147;
    v174 = v_select32x4(v163, v_fmuladd32x4(v_fneg32x4(v167), v171, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v167, v171));
    v175 = v_shuffle32x4(v169, v169, 2, 0, 5, 7);
    v176 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
    v177 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v177, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v178 = u128(0x3f80000000000000, 0x0);
    } else {
        v179 = v147 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v180 = (uint32_t)v179;
        v181 = v_shuffle32x4(v180, v180, 0, 0, 0, 0);
        v182 = v_shuffle32x4(v179, v179, 1, 1, 5, 5);
        v183 = v_shuffle32x4(v179, v179, 2, 2, 6, 6);
        v184 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v177, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)), v_select32x4(v_fcmp_olt32x4(v181, v182), v_select32x4(v_fcmp_olt32x4(v181, v183), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v182, v183), 0x3f80000000000000, u128(0x3f800000, 0x0))), v172);
        v185 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v175), v_shuffle32x4(v184, v184, 1, 2, 4, 7), v_fmul32x4(v170, v_shuffle32x4(v184, v184, 2, 0, 5, 7))), v_fadd32x4(v177, 0x3f800000), 0, 1, 2, 4);
        v186 = v_fmul32x4(v185, v185);
        v187 = v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7));
        v188 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
        v189 = rsqrtps(v188);
        v178 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v189, v189), v188), u128(0x3f0000003f000000, 0x3f0000003f000000)), v189, v189), v185);
    }
    v190 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v178, v178, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v191 = v190 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v192 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v191);
    v193 = v_fmul32x4(v190, v190);
    v194 = v_fmuladd32x4(v_fmul32x4(v193, v193), v_fmuladd32x4(v191, v_fmuladd32x4(v191, v_fmuladd32x4(v191, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v191, v_fmuladd32x4(v191, v_fmuladd32x4(v191, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v195 = rsqrtps(v192);
    v196 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v192) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v195, v195), v192), u128(0x3f0000003f000000, 0x3f0000003f000000)), v195, v195), v192);
    v197 = as_f32((uint32_t)v_select32x4(v190, v_fmuladd32x4(v_fneg32x4(v194), v196, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v194, v196)));
    if (!(v197 + v197 > as_f32((uint32_t)v174))) {
        return;
    }
    *(uint128_t *)&local_138[16] = v172;
    v198 = v_fmul32x4(v174, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v199 = v_fadd32x4(v198, (v198 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
    v200 = v_ftosi_rtz32x4(v199);
    v201 = v_sitof32x4(v200);
    v202 = v_fmuladd32x4(v201, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v201, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v174, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v203 = v_fmul32x4(v202, v202);
    v204 = v_fmuladd32x4(v_fmuladd32x4(v203, v_fmuladd32x4(v203, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v203, v202), v202);
    v205 = v_fmuladd32x4(v203, v_fmuladd32x4(v203, v_fmuladd32x4(v203, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v206 = v200 & u128(0x100000001, 0x100000001);
    v207 = v_select32x4(v_sub32x4(0, v206), v204, v205);
    v208 = v_select32x4(v_eq32x4(v206, 0), v204, v205);
    v209 = *(uint128_t *)&local_1d8[96];
    v210 = v_select32x4(v_eq32x4(v_sub32x4(v200, v_eq32x4(v199, v199)) & u128(0x200000002, 0x200000002), 0), v207, v207 ^ u128(0x8000000080000000, 0x8000000080000000));
    v211 = *(uint128_t *)&local_1d8[80];
    v212 = *(uint128_t *)&local_138[16];
    v213 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v211, v211, 1, 2, 4, 7)), v_shuffle32x4(v209, v209, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v211, v211, 2, 0, 5, 7), v_shuffle32x4(v209, v209, 1, 2, 4, 7)));
    v214 = v_shuffle32x4(v_fmul32x4(v213, v213), 0, 0, 1, 2, 7);
    v215 = v_fadd32x4(v_shuffle32x4(v214, v214, 0, 2, 4, 6), v_shuffle32x4(v214, v214, 1, 3, 5, 7));
    v216 = v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
    v217 = rsqrtps(v216);
    v218 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v217, v217), v216), u128(0x3f0000003f000000, 0x3f0000003f000000)), v217, v217), v213), v_select32x4(v_eq32x4(v200 & u128(0x200000002, 0x200000002), 0), v208, v208 ^ u128(0x8000000080000000, 0x8000000080000000))), v210, 0, 1, 2, 7);
    v219 = v_shuffle32x4(v218, v218, 1, 2, 4, 7);
    v220 = v_fneg32x4(v_shuffle32x4(v218, v218, 2, 0, 5, 7));
    v221 = v_fmuladd32x4(v220, v170, v_fmul32x4(v219, v175));
    v222 = v_fadd32x4(v221, v221);
    v223 = v_shuffle32x4(v_fmul32x4(v212, v212), 0, 0, 1, 2, 7);
    v224 = v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7));
    v225 = v_fadd32x4(v_fmuladd32x4(v222, v_shuffle32x4(v210, v210, 3, 3, 7, 7), *(uint128_u *)&local_1d8[64]), v_fmuladd32x4(v220, v_shuffle32x4(v222, v222, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v222, v222, 2, 0, 5, 7), v219)));
    v226 = v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7));
    v227 = rsqrtps(v226);
    v228 = v_shuffle32x4(v_fmul32x4(v225, v225), 0, 0, 1, 2, 7);
    v229 = v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7));
    v230 = v_fadd32x4(v_shuffle32x4(v229, v229, 0, 2, 4, 6), v_shuffle32x4(v229, v229, 1, 3, 5, 7));
    v231 = rsqrtps(v230);
    v232 = v_fmul32x4(v212, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v227, v227), v226), u128(0x3f0000003f000000, 0x3f0000003f000000)), v227, v227));
    v233 = v_fmul32x4(v225, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v231, v231), v230), u128(0x3f0000003f000000, 0x3f0000003f000000)), v231, v231));
    v234 = v_shuffle32x4(v_fmul32x4(v233, v232), 0, 0, 1, 2, 7);
    v235 = v_fadd32x4(v_shuffle32x4(v234, v234, 0, 2, 4, 6), v_shuffle32x4(v234, v234, 1, 3, 5, 7));
    v236 = v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v236) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v237 = u128(0x3f80000000000000, 0x0);
    } else {
        v238 = v212 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v239 = (uint32_t)v238;
        v240 = v_shuffle32x4(v239, v239, 0, 0, 0, 0);
        v241 = v_shuffle32x4(v238, v238, 1, 1, 5, 5);
        v242 = v_shuffle32x4(v238, v238, 2, 2, 6, 6);
        v243 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v236, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)), v_select32x4(v_fcmp_olt32x4(v240, v241), v_select32x4(v_fcmp_olt32x4(v240, v242), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v241, v242), 0x3f80000000000000, u128(0x3f800000, 0x0))), v233);
        v244 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v232, v232, 2, 0, 5, 7)), v_shuffle32x4(v243, v243, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v243, v243, 2, 0, 5, 7), v_shuffle32x4(v232, v232, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v236), 0, 1, 2, 4);
        v245 = v_fmul32x4(v244, v244);
        v246 = v_fadd32x4(v_shuffle32x4(v245, v245, 0, 2, 4, 6), v_shuffle32x4(v245, v245, 1, 3, 5, 7));
        v247 = v_fadd32x4(v_shuffle32x4(v246, v246, 0, 2, 4, 6), v_shuffle32x4(v246, v246, 1, 3, 5, 7));
        v236 = rsqrtps(v247);
        v232 = v_fmul32x4(v_fmul32x4(v236, v236), v247);
        v237 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v232, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v236, v236), v244);
    }
    v248 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_138));
    v249 = *(uint32_u *)&local_138[8];
    if (v249 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v248->f0x8_64)))) {
        v250 = u128(0x3f80000000000000, 0x0);
    } else {
        v251 = VCALL(v248, 30)(v248, v249, v232, v236);
        VCALL(v248, 33)(v248, (uint32_t)v251, local_1d8);
        v250 = *(uint128_t *)local_1d8;
    }
    v252 = v250 ^ u128(0x8000000080000000, 0x8000000080000000);
    v253 = (uint32_t)v237;
    v254 = v_shuffle32x4(v252, v250, 0, 5, 2, 7);
    v255 = v_shuffle32x4(v252, v250, 4, 1, 2, 7);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v237, v237, 2, 2, 6, 6), v_shuffle32x4(v255, v255, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v237, v237, 1, 1, 5, 5), v_shuffle64x2(v250, v252, 1, 2), v_fmuladd32x4(v_shuffle32x4(v253, v253, 0, 0, 0, 0), v_shuffle32x4(v254, v254, 3, 2, 5, 4), v_fmul32x4(v250, v_shuffle32x4(v237, v237, 3, 3, 7, 7)))));
    return;
}
