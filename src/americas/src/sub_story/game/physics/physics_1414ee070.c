#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1414ee070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_140305d20.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/system/system_1409d2a30.h"
#include "americas/src/sub_story/game/scene/scene_14132ce20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b10.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/system/system_14556a0d0.h"
#include "americas/src/sub_story/game/system/system_14556a170.h"
#include "americas/src/sub_story/game/physics/physics_1455b78b0.h"
#include "americas/src/sub_story/game/physics/physics_1455b78e0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_1414ee070(void)
{
    sub_1414ee080();
    return 1;
}

void sub_1414ee080(void)
{
    struct s_1414ee080_32 *v1;
    int32_t v2, v3, v4, v5, v6, v42, v52, v53, v54, v55, v56, v57, v84, v85, v86, v87, v180, v181, v183,
        v190, v191, v195, v198, v202, v210, v211, v212, v213, v214, v216, v217, v218, v219, v220, v221,
        v222, v302, v304, v312;
    uint128_t v7, v32, v33, v34, v35, v37, v93, v94, v113, v127, v128, v139, v148, v152, v174, v229, v243,
        v254, v269, v277, v297;
    uint32_t v8, v11, v13, v18, v24, v27, v29, v30, v39, v41, v45, v47, v49, v51, v97, v99, v115, v125,
        v141, v151, v153, v177, v201, v203, v204, v205, v206, v207, v208, v209, v215, v230, v232, v244,
        v253, v255, v271, v278, v280, v299, v308, v310, v321, v322, v323, v325;
    uint64_t v9, v14, v19, v20, v23, v44, v46, v58, v61, v62, v63, v64, v65, v67, v68, v69, v70, v72,
        v73, v77, v78, v79, v81, v82, v83, v89, v92, v103, v105, v106, v107, v108, v111, v112, v117, v120,
        v121, v132, v135, v137, v138, v143, v150, v156, v157, v162, v164, v165, v166, v167, v168, v169,
        v170, v172, v173, v179, v184, v185, v187, v223, v225, v228, v231, v235, v236, v237, v241, v242,
        v245, v246, v249, v250, v256, v257, v260, v261, v262, v265, v267, v268, v270, v272, v275, v279,
        v282, v283, v288, v289, v290, v291, v292, v293, v294, v295, v296, v300, v301, v305, v306, v309,
        v313, v315, v316, v317, v319, v324, v327, v328, v330;
    int64_t v10, v31, v38, v40, v88, v90, v91, v100, v102, v104, v110, v118, v119, v123, v124, v131, v136,
        v158, v159, v160, v161, v163, v171, v176, v182, v188, v224, v226, v227, v233, v234, v240, v247,
        v248, v252, v258, v259, v266, v284, v285, v286, v287, v298, v303, v311;
    void *v12, *v145, *v146, *v147, *v155, *v273, *v276, *v281, *v326, *v329;
    struct s_1414ee080_33 *v15, *v21, *v22;
    struct s_1414ee080_34 *v16;
    uint8_t v17, v28, v43, v48, v50, v96, v98, v116, v126, v129, v133, v142, v149, v154, v178;
    struct s_1414ee080_35 *v25;
    float v26, v59, v60, v66, v71, v74, v75, v76, v80, v192, v193, v194, v196, v197, v199, v200;
    struct s_1414ee080_36 *v36;
    uint16_t v95, v114, v140, v175;
    struct s_1414ee080_37 *v101;
    struct s_1414ee080_38 *v109;
    struct s_1414ee080_39 *v122;
    v256_t v130, v144, v274;
    struct s_1414ee080_40 *v134;
    struct s_1414ee080_42 *v186;
    struct s_1414ee080_44 *v189;
    struct s_1414ee080_45 *v238;
    struct s_1414ee080_46 *v239;
    struct s_1414ee080_47 *v251;
    struct s_1414ee080_48 *v263;
    struct s_1414ee080_49 *v264;
    struct s_1414ee080_51 *v307;
    struct s_1414ee080_52 *v314;
    struct s_1414ee080_53 *v318;
    struct s_1414ee080_55 *v320;
    uint8_t local_c1b8[160];
    uint128_t local_c118;
    uint128_t local_c108;
    uint128_t local_c0f8;
    uint8_t local_c0e8[40];
    uint8_t local_c0c0[35];
    uint8_t local_c098[40884];
    uint8_t local_20d8[28];

    __chkstk();
    v1 = *(ptr_u *)&g_1499ab140;
    *(uint32_u *)&g_147c328e4 = 0;
    v2 = v1->f0x10_32;
    v3 = v1->f0xc_32;
    v4 = v2 < 8 ? v2 : 8;
    v5 = v4 / 2;
    v6 = v5 > 1 ? v5 : 1;
    sub_144ee74d0(&local_c0f8);
    *(uint32_u *)&local_c1b8[112] = 0;
    *(uint32_u *)&local_c098[40880] = 0;
    if (v3 < 1) {
        return;
    }
    v7 = local_c0f8;
    *(uint32_u *)&local_c1b8[108] = v6;
    *(uint32_u *)&local_c1b8[36] = v4;
    *(uint32_u *)&local_c1b8[40] = v4;
    *(uint32_u *)&local_c1b8[64] = 0;
    *(uint32_u *)&local_c1b8[136] = 0;
    *(uint32_u *)&local_c1b8[72] = 0;
    *(uint32_u *)&local_c1b8[80] = v3;
    v8 = 0;
    v9 = __clobbered_rdx;
    v10 = (uint32_t)v3;
    v11 = 0;
    do {
        v12 = (void *)v1->f0x0_64;
        v13 = v8 & 0x1ffff;
        if (((v12 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v13 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b28;
        v14 = (uint64_t)v12 + v13 * v1->f0x8_32 + 8;
        v15 = (struct s_1414ee080_33 *)(*(uint64_u *)v14 & 0xfffffffffffffff0);
        v16 = (struct s_1414ee080_34 *)sub_144e371c0(v15->f0x9c_32);
        if ((uint8_t)sub_144def740(v16->f0x10_32, 8) == 0) {
            if ((v15->f0xe8_8 & 2) == 0) {
                v17 = v16->f0x63_8;
                *(uint32_u *)&local_c1b8[88] = v11;
                v16->f0x63_8 = v17 & 0xfd;
                v18 = v16->f0x54_32;
                v19 = ((int8_t (*)(FD_ANYARGS))sub_144e71070)(v15->f0x9c_32, 8);
                v20 = *(uint64_u *)v14;
                *(uint8_t *)&local_c1b8[96] = v19;
                v21 = (struct s_1414ee080_33 *)((void * (*)(FD_ANYARGS))sub_14556a0d0)(v20, 8);
                v22 = v21 == NULL ? v15 : v21;
                v23 = sub_14556a170(*(uint64_u *)v14);
                v24 = v15->f0x9c_32;
                *(uint64_u *)&local_c1b8[128] = v23;
                *(uint8_t *)&local_c1b8[120] = v23 != 0;
                v25 = (struct s_1414ee080_35 *)sub_144fdf400(v24);
                if (v25 == NULL) {
                    v26 = 0.0f;
                    v27 = 0;
                    v28 = 0;
                } else {
                    v29 = v25->f0xdac_32;
                    v30 = *(uint32_u *)&g_14abbef40;
                    if (v29 - 1 >= v30) {
                        v26 = 0.0f;
                        v27 = 0;
                        v28 = 0;
                    } else {
                        *(uint64_u *)&local_c1b8[144] = v30;
                        *(uint64_u *)&local_c1b8[152] = v29;
                        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(v15, 1)   != 0) {
                            v31 = (uint32_t)*(uint64_u *)&local_c1b8[144] - *(uint32_u *)&local_c1b8[152];
                            v26 = (float)v31 * v25->f0xda8_f32;
                            v27 = 1;
                            v28 = 1;
                        } else {
                            local_c118 = *(uint128_t *)((void *)v15 + 112);
                            sub_144dc3790(&local_c118, &local_c108);
                            v32 = v_fsub32x4(local_c108, v7);
                            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                            v36 = (struct s_1414ee080_36 *)sub_144fc04a0(v24);
                            if (v36 == NULL) {
                                v37 = v_fcmp_ole32x4(v35, u128(0x42c8000042c80000, 0x42c8000042c80000));
                            } else {
                                sub_140019da0(v36->f0x14_32, local_20d8);
                                if (*(uint32_u *)local_20d8 == 0) {
                                    v37 = v_fcmp_ole32x4(v35, u128(0x42c8000042c80000, 0x42c8000042c80000));
                                } else {
                                    v37 = v_fcmp_ole32x4(v35, u128(0x4661000046610000, 0x4661000046610000));
                                }
                            }
                            if (v37 == 0) {
                                v26 = 0.0f;
                                v27 = 0;
                                v28 = 0;
                            } else {
                                v38 = (uint32_t)*(uint64_u *)&local_c1b8[144] - *(uint32_u *)&local_c1b8[152];
                                v26 = (float)v38 * v25->f0xda8_f32;
                                v27 = 1;
                                v28 = 1;
                            }
                        }
                    }
                }
                v39 = v16->f0x58_32;
                if (v39 != 0) {
                    v40 = *(uint32_u *)&g_14abbef40 - v39;
                    v27 = 1;
                    v26 = f32_max_x86((float)v40, v26);
                    v28 = 1;
                }
                *(uint32_u *)&local_c1b8[112] = *(uint32_u *)&local_c1b8[112] + v27;
                v41 = *(uint32_u *)&local_c1b8[64];
                v42 = *(uint32_u *)&local_c098[40880];
                v43 = *(uint8_t *)&local_c1b8[96];
                v44 = *(uint64_u *)&local_c1b8[128];
                v45 = ((uint64_t)v41 & 0xffffffffffffff00) | ((uint8_t)v41 | *(uint8_t *)&local_c1b8[120]);
                *(uint32_u *)&local_c098[40880] = v42 + 1;
                v46 = (uint64_t)local_c1b8 + (int64_t)v42 * 40;
                *(ptr_u *)(v46 + 208) = v15;
                *(ptr_u *)(v46 + 216) = v22;
                *(uint64_u *)(v46 + 224) = v44;
                *(uint32_u *)(v46 + 232) = v18;
                *(float_u *)(v46 + 236) = v26;
                *(uint8_t *)(v46 + 240) = (v17 >> 4) & 1;
                *(uint8_t *)(v46 + 241) = v43;
                *(uint8_t *)(v46 + 242) = v28;
                v11 = *(uint32_u *)&local_c1b8[88];
                v10 = *(uint32_u *)&local_c1b8[80];
                v47 = *(uint32_u *)&local_c1b8[72];
                *(uint32_u *)&local_c1b8[64] = v45;
                goto L_b26;
            }
        }
        v48 = v16->f0x63_8;
        if ((v48 & 2) != 0) {
            v16->f0x63_8 = v48 & 0xfd;
            sub_144ea5b10(v16, 0.0f);
        }
        sub_144ea5b10(v16, v16->f0x54_f32 + *(float_u *)&g_14abbef4c);
        if (*(int32_u *)&local_c1b8[40] < 1) {
            v47 = *(uint32_u *)&local_c1b8[72];
            *(uint32_u *)&local_c1b8[136] = *(uint32_u *)&local_c1b8[136] + 1;
        } else {
            v47 = *(uint32_u *)&local_c1b8[72];
            if (!(v16->f0x54_f32 >= 1.5f)) {
                *(uint32_u *)&local_c1b8[136] = *(uint32_u *)&local_c1b8[136] + 1;
            } else {
                v16->f0x63_8 = v16->f0x63_8 | 2;
                *(uint32_u *)&local_c1b8[40] = *(uint32_u *)&local_c1b8[40] - 1;
                *(uint32_u *)&local_c1b8[136] = *(uint32_u *)&local_c1b8[136] + 1;
            }
        }
    L_b26:
        v49 = v16->f0x10_32;
        *(uint32_u *)&local_c1b8[72] = v47 + 1;
        v11 = v11 + (uint8_t)sub_144def740(v49, 64);
        v50 = v16->f0x63_8;
        if ((v50 & 0x10) == 0) {
            v9 = 64;
        } else {
            v16->f0x63_8 = v50 & 0xef;
            v9 = 64;
        }
    continue_b28:
        v51 = v8 + 1;
        v8 = v51;
    } while ((uint32_t)v10 != v8);
    v52 = *(uint32_u *)&local_c098[40880];
    v53 = *(uint32_u *)&local_c1b8[36];
    v54 = *(uint32_u *)&local_c1b8[108];
    if (v52 == 0) {
        return;
    }
    v55 = v53 >= v52 ? v52 : v53;
    v56 = v54 >= v52 ? v52 : v54;
    *(uint32_u *)&local_c1b8[36] = v55;
    if (v52 < 1) {
        v57 = *(uint32_u *)&local_c1b8[112];
        v58 = (uint32_t)v55;
        v59 = 0.0f;
        v60 = 0.0f / (float)v52;
    } else {
        v57 = *(uint32_u *)&local_c1b8[112];
        v61 = 0;
        do {
            v62 = (uint64_t)local_c1b8 + v61 * 40;
            v63 = *(uint64_u *)(v62 + 216);
            if (v63 == *(uint64_u *)(v62 + 208)) goto continue_b43;
            v64 = (uint64_t)local_c0e8;
            v65 = (uint32_t)v52;
            while (*(uint64_u *)v64 != v63) {
                if (v65 == 1) goto continue_b43;
                v64 = v64 + 40;
                v65 = v65 - 1;
            }
            v66 = *(float_u *)(v62 + 232);
            v67 = v64 + 24;
            if (v66 > *(float_u *)v67) {
                *(float_u *)v67 = v66;
            }
            if (*(uint8_t *)(v62 + 241) == 0) {
                *(uint8_t *)(v64 + 33) = 0;
            }
            if (*(uint8_t *)(v62 + 242) == 1) {
                *(uint8_t *)(v64 + 34) = 1;
                v68 = v64 + 28;
                *(float_u *)v68 = f32_max_x86(*(float_u *)(v62 + 236), *(float_u *)v68);
            }
        continue_b43:
            v61 = v61 + 1;
        } while (v61 != (uint32_t)v52);
        v69 = ((uint64_t)(uint32_t)v52 << 3) + ((uint64_t)(uint32_t)v52 << 5);
        v70 = 0;
        v71 = 0.0f;
        v59 = 0.0f;
        do {
            v72 = (uint64_t)local_c1b8 + v70;
            v73 = v72 + 232;
            v74 = *(float_u *)v73;
            if (*(uint8_t *)(v72 + 241) != 1) {
                v75 = v74;
            } else {
                v76 = v74 * 0.5f;
                *(float_u *)v73 = v76;
                v75 = v76;
            }
            if (*(uint8_t *)(v72 + 240) == 1) {
                if (v75 > 0.75f) {
                    *(float_u *)v73 = v75 + v75;
                }
            }
            v9 = *(uint64_u *)(v72 + 216);
            if (v9 != *(uint64_u *)(v72 + 208)) {
                *(uint64_u *)v73 = 0;
            }
            v71 = v75 + v71;
            v59 = f32_max_x86(v75, v59);
            v70 = v70 + 40;
        } while (v69 != v70);
        v60 = (v71 + v71) / (float)v52;
        if ((*(uint8_t *)&local_c1b8[64] & 1) != 0) {
            v77 = 0;
            do {
                v78 = (uint64_t)local_c1b8 + v77 * 40;
                v79 = *(uint64_u *)(v78 + 224);
                if (v79 == 0) {
                    v9 = v77 * 5;
                    goto continue_b62;
                }
                v9 = v78 + 232;
                v80 = *(float_u *)v9;
                if (!(v80 >= 0.6f)) {
                    v9 = v78 + 208;
                    goto continue_b62;
                }
                v81 = (uint64_t)local_c0e8;
                v82 = (uint32_t)v52;
                while (*(uint64_u *)v81 != v79) {
                    if (v82 == 1) goto continue_b62;
                    v81 = v81 + 40;
                    v82 = v82 - 1;
                }
                v83 = v81 + 24;
                v9 = v80 > *(float_u *)v83 ? v83 : v9;
                *(uint32_u *)v9 = 0;
            continue_b62:
                v77 = v77 + 1;
            } while (v77 != (uint32_t)v52);
        }
        v58 = *(uint32_u *)&local_c1b8[36];
    }
    if (v57 < 1) {
        v84 = v56;
        v85 = v52;
    } else {
        v86 = f32_to_i32_trunc(f32_round_ceil((float)v57 * 0.2f));
        v87 = v86 >= v56 ? v56 : v86;
        if (v87 == 0) {
            v84 = v56;
            v85 = v52;
        } else {
            *(uint32_u *)&local_c1b8[88] = v11;
            *(uint32_u *)&local_c1b8[108] = v56;
            *(uint32_u *)&local_c1b8[144] = v87;
            *(uint64_u *)&local_c1b8[64] = v87;
            *(uint64_u *)&local_c1b8[120] = ((int64_t)v52 << 3) + ((int64_t)v52 << 5);
            v88 = (int64_t)v87 >> 1;
            *(uint64_u *)&local_c1b8[112] = ((int64_t)v87 << 3) + ((int64_t)v87 << 5);
            if (v88 >= 1) {
                v89 = *(uint64_u *)&local_c1b8[64] - 1;
                *(uint64_u *)&local_c1b8[40] = v89;
                v90 = v89 >> 1;
                *(ptr_u *)&local_c1b8[96] = (void *)local_c1b8 + v89 * 40 + 208;
                *(ptr_u *)&local_c1b8[128] = (void *)local_c1b8 + v90 * 40 + 208;
                for (;;) {
                    v91 = v88 - 1;
                    v92 = (uint64_t)local_c1b8 + v91 * 40;
                    v93 = *(uint128_u *)(v92 + 208);
                    v94 = *(uint128_u *)(v92 + 220);
                    v95 = *(uint16_u *)(v92 + 240);
                    v96 = *(uint8_t *)(v92 + 247);
                    v97 = *(uint32_u *)(v92 + 236);
                    v98 = *(uint8_t *)(v92 + 242);
                    v58 = (v58 & 0xffffffffffffff00) | v98;
                    v99 = *(uint32_u *)(v92 + 243);
                    *(uint8_t *)&local_c1b8[52] = v96;
                    *(uint32_u *)&local_c1b8[48] = v99;
                    *(uint16_u *)&local_c1b8[32] = v95;
                    *(uint128_t *)local_20d8 = v93;
                    *(uint128_u *)&local_20d8[12] = v94;
                    if (v88 > v90) {
                        v100 = v91;
                        v101 = (struct s_1414ee080_37 *)((v9 & 0xffffffffffffff00) | v96);
                    } else {
                        v102 = v91;
                        do {
                            v103 = v102 << 1;
                            v104 = v103 + 2;
                            v100 = v103 + 1;
                            v105 = (uint64_t)local_c1b8 + v104 * 40;
                            v106 = (uint64_t)local_c1b8 + v100 * 40;
                            if ((uint8_t)sub_1455b78b0(*(uint32_u *)(v105 + 236), ((uint64_t)(v104 * 5) & 0xffffffffffffff00) | *(uint8_t *)(v105 + 242), *(uint32_u *)(v106 + 236), *(uint8_t *)(v106 + 242)) == 0) {
                                v100 = v104;
                            }
                            v107 = (uint64_t)local_c1b8 + v100 * 40;
                            v108 = (uint64_t)local_c1b8 + v102 * 40;
                            *(v256_u *)(v108 + 208) = *(v256_u *)(v107 + 208);
                            *(uint64_u *)(v108 + 240) = *(uint64_u *)(v107 + 240);
                            v102 = v100;
                        } while (v102 < v90);
                        v101 = (struct s_1414ee080_37 *)__clobbered_rdx;
                    }
                    if ((*(uint8_t *)&local_c1b8[64] & 1) == 0 && v100 == v90) {
                        v109 = *(ptr_u *)&local_c1b8[96];
                        v101 = *(ptr_u *)&local_c1b8[128];
                        v100 = *(uint64_u *)&local_c1b8[40];
                        v101->f0x20_64 = v109->f0x20_64;
                        *(v256_u *)v101 = *(v256_u *)v109;
                    }
                    if (v100 >= v88) {
                        for (;;) {
                            v110 = (v100 - 1) >> 1;
                            v111 = (uint64_t)local_c1b8 + v110 * 40;
                            if ((uint8_t)sub_1455b78b0(*(uint32_u *)(v111 + 236), ((uint64_t)v101 & 0xffffffffffffff00) | *(uint8_t *)(v111 + 242), v97, v98) == 0) {
                                v101 = (struct s_1414ee080_37 *)__clobbered_rdx;
                                break;
                            }
                            v101 = *(ptr_u *)(v111 + 240);
                            v112 = (uint64_t)local_c1b8 + v100 * 40;
                            *(ptr_u *)(v112 + 240) = v101;
                            *(v256_u *)(v112 + 208) = *(v256_u *)(v111 + 208);
                            if (v110 < v88) {
                                v100 = v110;
                                break;
                            }
                            v100 = v110;
                        }
                    }
                    v113 = *(uint128_t *)local_20d8;
                    v114 = *(uint16_u *)&local_c1b8[32];
                    v115 = *(uint32_u *)&local_c1b8[48];
                    v116 = *(uint8_t *)&local_c1b8[52];
                    v9 = ((uint64_t)v101 & 0xffffffffffffff00) | v116;
                    v117 = (uint64_t)local_c1b8 + v100 * 40;
                    *(uint128_u *)(v117 + 220) = *(uint128_u *)&local_20d8[12];
                    *(uint128_u *)(v117 + 208) = v113;
                    *(uint32_u *)(v117 + 236) = v97;
                    *(uint16_u *)(v117 + 240) = v114;
                    *(uint8_t *)(v117 + 242) = v98;
                    *(uint32_u *)(v117 + 243) = v115;
                    *(uint8_t *)(v117 + 247) = v116;
                    if (v88 > 1) {
                        v88 = v91;
                    } else {
                        break;
                    }
                }
            }
            v118 = *(uint64_u *)&local_c1b8[112];
            v10 = *(uint32_u *)&local_c1b8[80];
            *(ptr_u *)&local_c1b8[40] = (void *)local_c1b8 + v118 + 208;
            v119 = *(uint64_u *)&local_c1b8[120];
            if (v118 < v119) {
                v120 = *(uint64_u *)&local_c1b8[64];
                v121 = (uint64_t)local_c1b8 + v119 + 208;
                v122 = *(ptr_u *)&local_c1b8[40];
                *(uint64_u *)&local_c1b8[96] = v121;
                v123 = v120 - 1;
                *(uint64_u *)&local_c1b8[128] = v123;
                v124 = v123 >> 1;
                *(ptr_u *)&local_c1b8[120] = (void *)local_c1b8 + v123 * 40 + 208;
                *(ptr_u *)&local_c1b8[112] = (void *)local_c1b8 + v124 * 40 + 208;
                do {
                    v125 = v122->f0x1c_32;
                    v126 = v122->f0x22_8;
                    v58 = (v58 & 0xffffffffffffff00) | v126;
                    if ((uint8_t)sub_1455b78b0(v125, (uint32_t)v58, *(uint32_u *)&local_c0e8[28], *(uint8_t *)&local_c0e8[34]) == 0) {
                        v9 = __clobbered_rdx;
                        goto continue_b98;
                    }
                    v127 = *(uint128_u *)v122;
                    v128 = *(uint128_u *)((void *)v122 + 12);
                    *(uint16_u *)&local_c1b8[32] = v122->f0x20_16;
                    v129 = v122->f0x27_8;
                    *(uint128_t *)local_20d8 = v127;
                    *(uint128_u *)&local_20d8[12] = v128;
                    v130 = *(v256_u *)local_c0e8;
                    *(uint8_t *)&local_c1b8[52] = v129;
                    *(uint32_u *)&local_c1b8[48] = v122->f0x23_32;
                    *(v256_u *)v122 = v130;
                    v122->f0x20_64 = *(uint64_u *)&local_c0e8[32];
                    if (v124 < 1) {
                        v131 = 0;
                        v132 = __clobbered_rdx;
                    } else {
                        v133 = (uint8_t)sub_1455b78b0(*(uint32_u *)&local_c098[28], (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&local_c098[34], *(uint32_u *)&local_c0c0[28], *(uint8_t *)&local_c0c0[34]);
                        v132 = v133 != 0 ? (uint64_t)local_c0c0 : (uint64_t)local_c098;
                        *(v256_u *)local_c0e8 = *(v256_u *)v132;
                        *(uint64_u *)&local_c0e8[32] = *(uint64_u *)(v132 + 32);
                        v131 = 2 - (uint64_t)v133;
                    }
                    if ((*(uint8_t *)&local_c1b8[64] & 1) == 0 && v131 == v124) {
                        v134 = *(ptr_u *)&local_c1b8[120];
                        v132 = *(uint64_u *)&local_c1b8[112];
                        v131 = *(uint64_u *)&local_c1b8[128];
                        *(uint64_u *)(v132 + 32) = v134->f0x20_64;
                        *(v256_u *)v132 = *(v256_u *)v134;
                    }
                    if (v131 >= 1) {
                        for (;;) {
                            v135 = v131 - 1;
                            v136 = v135 >> 1;
                            v137 = (uint64_t)local_c1b8 + v136 * 40;
                            if ((uint8_t)sub_1455b78b0(*(uint32_u *)(v137 + 236), (v132 & 0xffffffffffffff00) | *(uint8_t *)(v137 + 242), v125, v126) == 0) {
                                v132 = __clobbered_rdx;
                                break;
                            }
                            v132 = *(uint64_u *)(v137 + 240);
                            v138 = (uint64_t)local_c1b8 + v131 * 40;
                            *(uint64_u *)(v138 + 240) = v132;
                            *(v256_u *)(v138 + 208) = *(v256_u *)(v137 + 208);
                            if (v135 <= 1) {
                                v131 = 0;
                                break;
                            }
                            v131 = v136;
                        }
                        v121 = *(uint64_u *)&local_c1b8[96];
                        v10 = *(uint32_u *)&local_c1b8[80];
                    }
                    v139 = *(uint128_t *)local_20d8;
                    v140 = *(uint16_u *)&local_c1b8[32];
                    v141 = *(uint32_u *)&local_c1b8[48];
                    v142 = *(uint8_t *)&local_c1b8[52];
                    v143 = (uint64_t)local_c1b8 + v131 * 40;
                    *(uint128_u *)(v143 + 220) = *(uint128_u *)&local_20d8[12];
                    *(uint128_u *)(v143 + 208) = v139;
                    *(uint32_u *)(v143 + 236) = v125;
                    *(uint16_u *)(v143 + 240) = v140;
                    *(uint8_t *)(v143 + 242) = v126;
                    *(uint32_u *)(v143 + 243) = v141;
                    *(uint8_t *)(v143 + 247) = v142;
                    v9 = (v132 & 0xffffffffffffff00) | v142;
                continue_b98:
                    v122 = (void *)v122 + 40;
                } while ((uint64_t)v122 < v121);
            }
            if (*(int32_u *)&local_c1b8[144] < 2) {
                v11 = *(uint32_u *)&local_c1b8[88];
            } else {
                do {
                    v144 = *(v256_u *)local_c0e8;
                    v145 = *(ptr_u *)&local_c1b8[40];
                    v146 = v145 - 8;
                    v147 = v145 - 40;
                    v148 = *(uint128_u *)v147;
                    v149 = *(uint8_t *)(v145 - 1);
                    v150 = (v9 & 0xffffffffffffff00) | v149;
                    v151 = *(uint32_u *)(v145 - 5);
                    v152 = *(uint128_u *)(v145 - 28);
                    v153 = *(uint32_u *)(v145 - 12);
                    v154 = *(uint8_t *)(v145 - 6);
                    *(uint16_u *)&local_c1b8[32] = *(uint16_u *)v146;
                    *(ptr_u *)&local_c1b8[40] = v147;
                    v155 = v147 - (uint64_t)local_c0e8;
                    *(ptr_u *)&local_c1b8[64] = v155;
                    *(v256_u *)v147 = v144;
                    *(uint8_t *)&local_c1b8[52] = v149;
                    *(uint32_u *)&local_c1b8[48] = v151;
                    v156 = *(uint64_u *)&local_c0e8[32];
                    *(uint128_t *)local_20d8 = v148;
                    *(uint128_u *)&local_20d8[12] = v152;
                    *(uint64_u *)v146 = v156;
                    v157 = ((int64_t)v155 >> 3) * -3689348814741910323;
                    v158 = v157 - 1;
                    v159 = v158 >> 1;
                    if (v159 < 1) {
                        v160 = 0;
                    } else {
                        v161 = 0;
                        do {
                            v162 = v161 << 1;
                            v163 = v162 + 2;
                            v160 = v162 + 1;
                            v164 = (uint64_t)local_c1b8 + v163 * 40;
                            v165 = (uint64_t)local_c1b8 + v160 * 40;
                            if ((uint8_t)sub_1455b78b0(*(uint32_u *)(v164 + 236), ((uint64_t)(v163 * 5) & 0xffffffffffffff00) | *(uint8_t *)(v164 + 242), *(uint32_u *)(v165 + 236), *(uint8_t *)(v165 + 242)) == 0) {
                                v160 = v163;
                            }
                            v166 = (uint64_t)local_c1b8 + v160 * 40;
                            v167 = (uint64_t)local_c1b8 + v161 * 40;
                            *(v256_u *)(v167 + 208) = *(v256_u *)(v166 + 208);
                            *(uint64_u *)(v167 + 240) = *(uint64_u *)(v166 + 240);
                            v161 = v160;
                        } while (v161 < v159);
                        v150 = __clobbered_rdx;
                    }
                    if (((uint8_t)v157 & 1) != 0) {
                        v10 = *(uint32_u *)&local_c1b8[80];
                    } else {
                        v10 = *(uint32_u *)&local_c1b8[80];
                        if (v160 == v159) {
                            v168 = (uint64_t)local_c1b8 + v158 * 40;
                            v150 = *(uint64_u *)(v168 + 240);
                            v169 = (uint64_t)local_c1b8 + v159 * 40;
                            *(uint64_u *)(v169 + 240) = v150;
                            *(v256_u *)(v169 + 208) = *(v256_u *)(v168 + 208);
                            v160 = v158;
                        }
                    }
                    if (v160 < 1) goto continue_b115;
                    for (;;) {
                        v170 = v160 - 1;
                        v171 = v170 >> 1;
                        v172 = (uint64_t)local_c1b8 + v171 * 40;
                        if ((uint8_t)sub_1455b78b0(*(uint32_u *)(v172 + 236), (v150 & 0xffffffffffffff00) | *(uint8_t *)(v172 + 242), v153, v154) == 0) {
                            v150 = __clobbered_rdx;
                            break;
                        }
                        v150 = *(uint64_u *)(v172 + 240);
                        v173 = (uint64_t)local_c1b8 + v160 * 40;
                        *(uint64_u *)(v173 + 240) = v150;
                        *(v256_u *)(v173 + 208) = *(v256_u *)(v172 + 208);
                        if (v170 <= 1) {
                            v160 = 0;
                            break;
                        }
                        v160 = v171;
                    }
                continue_b115:
                    v174 = *(uint128_t *)local_20d8;
                    v175 = *(uint16_u *)&local_c1b8[32];
                    v176 = *(uint64_u *)&local_c1b8[64];
                    v11 = *(uint32_u *)&local_c1b8[88];
                    v177 = *(uint32_u *)&local_c1b8[48];
                    v178 = *(uint8_t *)&local_c1b8[52];
                    v179 = (uint64_t)local_c1b8 + v160 * 40;
                    *(uint128_u *)(v179 + 220) = *(uint128_u *)&local_20d8[12];
                    *(uint128_u *)(v179 + 208) = v174;
                    *(uint32_u *)(v179 + 236) = v153;
                    *(uint16_u *)(v179 + 240) = v175;
                    *(uint8_t *)(v179 + 242) = v154;
                    *(uint32_u *)(v179 + 243) = v177;
                    *(uint8_t *)(v179 + 247) = v178;
                    v9 = (v150 & 0xffffffffffffff00) | v178;
                } while (v176 > 40);
            }
            v180 = *(uint32_u *)&local_c098[40880];
            if (v180 < 1) {
                v58 = *(uint32_u *)&local_c1b8[36];
                v84 = *(uint32_u *)&local_c1b8[108];
                v85 = v180;
            } else {
                v181 = *(uint32_u *)&local_c1b8[144];
                v58 = *(uint32_u *)&local_c1b8[36];
                v84 = *(uint32_u *)&local_c1b8[108];
                if (v181 < 1) {
                    v85 = v180;
                } else {
                    v182 = 0;
                    v85 = v180;
                    v183 = v181;
                    for (;;) {
                        v184 = (uint64_t)local_c1b8 + v182 * 40;
                        if (*(uint8_t *)(v184 + 242) != 1) break;
                        v185 = v184 + 208;
                        v186 = (struct s_1414ee080_42 *)sub_144e371c0(*(uint32_u *)(*(uint64_u *)v185 + 156));
                        if ((v186 == NULL || (v186->f0x63_8 & 2) == 0) && v85 >= 1) {
                            v187 = (uint64_t)&local_c0e8[8];
                            v188 = 0;
                            do {
                                if (*(uint64_u *)v187 != *(uint64_u *)v185) goto continue_b128;
                                v189 = (struct s_1414ee080_44 *)sub_144e371c0(*(uint32_u *)(*(uint64_u *)(v187 - 8) + 156));
                                if (v189 != NULL) {
                                    v189->f0x63_8 = v189->f0x63_8 | 2;
                                    v85 = *(uint32_u *)&local_c098[40880];
                                }
                                v183 = v183 - 1;
                                v84 = v84 - 1;
                                v58 = (uint32_t)v58 - 1;
                            continue_b128:
                                v188 = v188 + 1;
                                v187 = v187 + 40;
                            } while (v188 < v85);
                        }
                        v182 = v182 + 1;
                        if (v182 >= v85) {
                            v10 = *(uint32_u *)&local_c1b8[80];
                            v11 = *(uint32_u *)&local_c1b8[88];
                            break;
                        }
                        v11 = *(uint32_u *)&local_c1b8[88];
                        v10 = *(uint32_u *)&local_c1b8[80];
                        if (v183 <= 0) break;
                    }
                }
            }
        }
    }
    v190 = *(uint32_u *)&local_c1b8[136];
    v191 = *(uint32_u *)&local_c1b8[72];
    v192 = f32_max_x86(1.0f - (float)v190 / (float)v191, 0.01f);
    *(float_u *)&g_146a1ee00 = v192;
    if ((int32_t)v58 >= 1) {
        v193 = f32_fma(v192, (float)(int32_t)v58, *(float_u *)&g_147c328d8);
        v194 = f32_max_x86(v193, 1.0f);
        *(float_u *)&g_147c328d8 = f32_max_x86(v193 - f32_round_trunc(v194), 0.0f);
        v58 = f32_to_i32_trunc(v194);
    }
    v195 = *(uint32_u *)&g_147c328c8;
    v196 = f32_max_x86(0.6f, f32_min_x86((float)(v191 - v190) * 0.0125f, 1.0f) * 0.75f);
    v197 = v59 - v196;
    *(uint8_t *)&g_147c328ba = v197 > 0.1f;
    if (v195 < 1) {
        v198 = v195;
    } else {
        v199 = (float)(int32_t)v10 * 0.125f;
        v200 = (float)(int32_t)(v11 - *(uint32_u *)&g_147c328d4);
        if (!(v200 > v199)) {
            v198 = v195;
        } else {
            v201 = *(uint32_u *)&g_14abbef40;
            *(uint32_u *)&g_147c328d4 = v11;
            *(uint32_u *)&g_147c328cc = v201;
            *(uint32_u *)&g_147c328d0 = v201;
            v202 = f32_to_i32_trunc(v200 / v199);
            v203 = v195 - (v202 >= v195 ? v195 : v202);
            *(uint32_u *)&g_147c328c8 = v203;
            v198 = v203;
        }
    }
    if (v196 >= v60 || v196 > v59) {
        if (!(v196 > v59)) goto L_b152;
        if (v198 > 6) goto L_b152;
        v204 = *(uint32_u *)&g_147c328cc;
        if (v204 != 0) {
            if (!((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v204) >= v196 * 1000.0f)) goto L_b152;
        }
        v205 = *(uint32_u *)&g_14abbef40;
        v206 = v198 + 1;
        *(uint32_u *)&g_147c328c8 = v206;
        *(uint32_u *)&g_147c328cc = v205;
        v207 = 0;
        v198 = v206;
    } else {
        if (!(v197 > 0.1f)) goto L_b152;
        if (v198 < 1) goto L_b152;
        v208 = *(uint32_u *)&g_147c328d0;
        if (v208 != 0) {
            if (!((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v208) >= v196 * 1000.0f)) goto L_b152;
        }
        v207 = *(uint32_u *)&g_14abbef40;
        v209 = v198 - 1;
        *(uint32_u *)&g_147c328cc = 0;
        *(uint32_u *)&g_147c328c8 = v209;
        v198 = v209;
    }
    *(uint32_u *)&g_147c328d0 = v207;
    *(uint32_u *)&g_147c328d4 = v11;
L_b152:
    v210 = (uint32_t)v58 - v198;
    v211 = *(uint32_u *)&g_147c328bc;
    v212 = v84 < 2 ? v84 : 2;
    v213 = (~(v212 >> 31) & v212) + *(uint32_u *)&g_147c328c4;
    *(uint32_u *)&g_147c328c4 = v213;
    v214 = f32_to_i32_trunc(v192 * (float)v213);
    if (v211 < 1) {
        v215 = v214;
        v216 = v210;
    } else {
        v217 = v211 >= v214 ? v214 : v211;
        v218 = v210 > -1 ? (v210 < v217 ? v210 : v217) : 0;
        *(uint32_u *)&g_147c328c4 = v213 - f32_to_i32_trunc((float)v218 / v192);
        v215 = v214 - v218;
        v216 = v210 - v218;
    }
    v219 = v215 + 1;
    *(uint32_u *)&g_147c328f0 = v216 < v219 ? v216 : v219;
    v220 = v216 > 0 ? v216 : (!(v197 > 0.1f) ? v216 : 1);
    if (v220 < 1) {
        *(uint32_u *)&g_147c328f4 = v216;
        return;
    }
    v221 = *(uint32_u *)&local_c1b8[36];
    if (v221 == 0) {
        v222 = v220;
        v216 = v222;
        *(uint32_u *)&g_147c328f4 = v216;
        return;
    }
    v223 = v85;
    *(uint32_u *)&local_c1b8[96] = v220;
    *(uint64_u *)&local_c1b8[40] = v221;
    *(uint64_u *)&local_c1b8[80] = (v223 << 3) + (v223 << 5);
    v224 = (int64_t)v221 >> 1;
    *(uint64_u *)&local_c1b8[64] = ((int64_t)v221 << 3) + ((int64_t)v221 << 5);
    if (v224 >= 1) {
        v225 = *(uint64_u *)&local_c1b8[40] - 1;
        *(uint64_u *)&local_c1b8[72] = v225;
        v226 = v225 >> 1;
        *(ptr_u *)&local_c1b8[88] = (void *)local_c1b8 + v225 * 40 + 208;
        *(ptr_u *)&local_c1b8[136] = (void *)local_c1b8 + v226 * 40 + 208;
        for (;;) {
            v227 = v224 - 1;
            v228 = (uint64_t)local_c1b8 + v227 * 40;
            v229 = *(uint128_u *)(v228 + 208);
            v230 = *(uint32_u *)(v228 + 232);
            *(uint64_u *)&local_20d8[16] = *(uint64_u *)(v228 + 224);
            v231 = *(uint64_u *)(v228 + 236);
            v232 = *(uint32_u *)(v228 + 244);
            *(uint128_t *)local_20d8 = v229;
            *(uint64_u *)&local_c1b8[48] = v231;
            *(uint32_u *)&local_c1b8[56] = v232;
            if (v224 > v226) {
                v233 = v227;
            } else {
                v234 = v227;
                do {
                    v235 = v234 << 1;
                    v233 = v235 + 1;
                    if ((uint8_t)sub_1455b78e0(*(uint32_u *)(local_c0e8 + v234 * 80 + 104), *(uint32_u *)(local_c1b8 + v233 * 40 + 232)) == 0) {
                        v233 = v235 + 2;
                    }
                    v236 = (uint64_t)local_c1b8 + v233 * 40;
                    v237 = (uint64_t)local_c1b8 + v234 * 40;
                    *(v256_u *)(v237 + 208) = *(v256_u *)(v236 + 208);
                    *(uint64_u *)(v237 + 240) = *(uint64_u *)(v236 + 240);
                    v234 = v233;
                } while (v234 < v226);
            }
            if ((*(uint8_t *)&local_c1b8[40] & 1) == 0 && v233 == v226) {
                v238 = *(ptr_u *)&local_c1b8[88];
                v239 = *(ptr_u *)&local_c1b8[136];
                v233 = *(uint64_u *)&local_c1b8[72];
                v239->f0x20_64 = v238->f0x20_64;
                *(v256_u *)v239 = *(v256_u *)v238;
            }
            if (v233 >= v224) {
                for (;;) {
                    v240 = (v233 - 1) >> 1;
                    v241 = (uint64_t)local_c1b8 + v240 * 40;
                    if ((uint8_t)sub_1455b78e0(*(uint32_u *)(v241 + 232), v230) == 0) break;
                    v242 = (uint64_t)local_c1b8 + v233 * 40;
                    *(uint64_u *)(v242 + 240) = *(uint64_u *)(v241 + 240);
                    *(v256_u *)(v242 + 208) = *(v256_u *)(v241 + 208);
                    if (v240 < v224) {
                        v233 = v240;
                        break;
                    }
                    v233 = v240;
                }
            }
            v243 = *(uint128_t *)local_20d8;
            v244 = *(uint32_u *)&local_c1b8[56];
            v245 = *(uint64_u *)&local_c1b8[48];
            v246 = (uint64_t)local_c1b8 + v233 * 40;
            *(uint64_u *)(v246 + 224) = *(uint64_u *)&local_20d8[16];
            *(uint128_u *)(v246 + 208) = v243;
            *(uint32_u *)(v246 + 232) = v230;
            *(uint32_u *)(v246 + 244) = v244;
            *(uint64_u *)(v246 + 236) = v245;
            if (v224 > 1) {
                v224 = v227;
            } else {
                v10 = (uint64_t)local_c0e8;
                break;
            }
        }
    }
    v247 = *(uint64_u *)&local_c1b8[64];
    *(ptr_u *)&local_c1b8[72] = (void *)local_c1b8 + v247 + 208;
    v248 = *(uint64_u *)&local_c1b8[80];
    if (v247 < v248) {
        v249 = *(uint64_u *)&local_c1b8[40];
        v250 = (uint64_t)local_c1b8 + v248 + 208;
        v251 = *(ptr_u *)&local_c1b8[72];
        *(uint64_u *)&local_c1b8[88] = v250;
        v252 = v249 - 1;
        *(uint64_u *)&local_c1b8[136] = v252;
        v10 = v252 >> 1;
        *(ptr_u *)&local_c1b8[80] = (void *)local_c1b8 + v252 * 40 + 208;
        *(ptr_u *)&local_c1b8[64] = (void *)local_c1b8 + v10 * 40 + 208;
        do {
            v253 = v251->f0x18_32;
            if ((uint8_t)sub_1455b78e0(v253, *(uint32_u *)&local_c0e8[24]) == 0) goto continue_b190;
            v254 = *(uint128_u *)v251;
            v255 = v251->f0x24_32;
            v256 = v251->f0x1c_64;
            v257 = v251->f0x10_64;
            v251->f0x20_64 = *(uint64_u *)&local_c0e8[32];
            *(uint64_u *)&local_20d8[16] = v257;
            *(uint32_u *)&local_c1b8[56] = v255;
            *(uint64_u *)&local_c1b8[48] = v256;
            *(uint128_t *)local_20d8 = v254;
            *(v256_u *)v251 = *(v256_u *)local_c0e8;
            if (v10 < 1) {
                v258 = 0;
            } else {
                v259 = 0;
                do {
                    v260 = v259 << 1;
                    v258 = v260 + 1;
                    if ((uint8_t)sub_1455b78e0(*(uint32_u *)(local_c0e8 + v259 * 80 + 104), *(uint32_u *)(local_c1b8 + v258 * 40 + 232)) == 0) {
                        v258 = v260 + 2;
                    }
                    v261 = (uint64_t)local_c1b8 + v258 * 40;
                    v262 = (uint64_t)local_c1b8 + v259 * 40;
                    *(v256_u *)(v262 + 208) = *(v256_u *)(v261 + 208);
                    *(uint64_u *)(v262 + 240) = *(uint64_u *)(v261 + 240);
                    v259 = v258;
                } while (v259 < v10);
            }
            if ((*(uint8_t *)&local_c1b8[40] & 1) == 0 && v258 == v10) {
                v263 = *(ptr_u *)&local_c1b8[80];
                v264 = *(ptr_u *)&local_c1b8[64];
                v258 = *(uint64_u *)&local_c1b8[136];
                v264->f0x20_64 = v263->f0x20_64;
                *(v256_u *)v264 = *(v256_u *)v263;
            }
            if (v258 >= 1) {
                for (;;) {
                    v265 = v258 - 1;
                    v266 = v265 >> 1;
                    v267 = (uint64_t)local_c1b8 + v266 * 40;
                    if ((uint8_t)sub_1455b78e0(*(uint32_u *)(v267 + 232), v253) == 0) break;
                    v268 = (uint64_t)local_c1b8 + v258 * 40;
                    *(uint64_u *)(v268 + 240) = *(uint64_u *)(v267 + 240);
                    *(v256_u *)(v268 + 208) = *(v256_u *)(v267 + 208);
                    if (v265 <= 1) {
                        v258 = 0;
                        break;
                    }
                    v258 = v266;
                }
                v250 = *(uint64_u *)&local_c1b8[88];
            }
            v269 = *(uint128_t *)local_20d8;
            v270 = *(uint64_u *)&local_c1b8[48];
            v271 = *(uint32_u *)&local_c1b8[56];
            v272 = (uint64_t)local_c1b8 + v258 * 40;
            *(uint64_u *)(v272 + 224) = *(uint64_u *)&local_20d8[16];
            *(uint128_u *)(v272 + 208) = v269;
            *(uint32_u *)(v272 + 232) = v253;
            *(uint64_u *)(v272 + 236) = v270;
            *(uint32_u *)(v272 + 244) = v271;
        continue_b190:
            v251 = (void *)v251 + 40;
        } while ((uint64_t)v251 < v250);
    }
    if (*(int32_u *)&local_c1b8[36] >= 2) {
        do {
            v273 = *(ptr_u *)&local_c1b8[72];
            v274 = *(v256_u *)local_c0e8;
            v275 = *(uint64_u *)(v273 - 24);
            v276 = v273 - 40;
            v277 = *(uint128_u *)v276;
            v278 = *(uint32_u *)(v273 - 4);
            v279 = *(uint64_u *)(v273 - 12);
            v280 = *(uint32_u *)(v273 - 16);
            *(ptr_u *)&local_c1b8[72] = v276;
            v281 = v276 - (uint64_t)local_c0e8;
            *(ptr_u *)&local_c1b8[40] = v281;
            *(uint64_u *)&local_20d8[16] = v275;
            *(v256_u *)v276 = v274;
            *(uint32_u *)&local_c1b8[56] = v278;
            *(uint64_u *)&local_c1b8[48] = v279;
            v282 = ((int64_t)v281 >> 3) * -3689348814741910323;
            v283 = *(uint64_u *)&local_c0e8[32];
            *(uint128_t *)local_20d8 = v277;
            v284 = v282 - 1;
            *(uint64_u *)(v273 - 8) = v283;
            v285 = v284 >> 1;
            if (v285 < 1) {
                v286 = 0;
            } else {
                v287 = 0;
                do {
                    v288 = v287 << 1;
                    v286 = v288 + 1;
                    if ((uint8_t)sub_1455b78e0(*(uint32_u *)(local_c0e8 + v287 * 80 + 104), *(uint32_u *)(local_c1b8 + v286 * 40 + 232)) == 0) {
                        v286 = v288 + 2;
                    }
                    v289 = (uint64_t)local_c1b8 + v286 * 40;
                    v290 = (uint64_t)local_c1b8 + v287 * 40;
                    *(v256_u *)(v290 + 208) = *(v256_u *)(v289 + 208);
                    *(uint64_u *)(v290 + 240) = *(uint64_u *)(v289 + 240);
                    v287 = v286;
                } while (v287 < v285);
                v10 = v286;
            }
            if (((uint8_t)v282 & 1) == 0 && v286 == v285) {
                v291 = (uint64_t)local_c1b8 + v284 * 40;
                v292 = (uint64_t)local_c1b8 + v285 * 40;
                *(uint64_u *)(v292 + 240) = *(uint64_u *)(v291 + 240);
                *(v256_u *)(v292 + 208) = *(v256_u *)(v291 + 208);
                v286 = v284;
            }
            if (v286 < 1) goto continue_b207;
            for (;;) {
                v293 = v286 - 1;
                v294 = v293 >> 1;
                v295 = (uint64_t)local_c1b8 + v294 * 40;
                if ((uint8_t)sub_1455b78e0(*(uint32_u *)(v295 + 232), v280) == 0) break;
                v296 = (uint64_t)local_c1b8 + v286 * 40;
                *(uint64_u *)(v296 + 240) = *(uint64_u *)(v295 + 240);
                *(v256_u *)(v296 + 208) = *(v256_u *)(v295 + 208);
                if (v293 <= 1) {
                    v286 = 0;
                    break;
                }
                v286 = v294;
            }
        continue_b207:
            v297 = *(uint128_t *)local_20d8;
            v298 = *(uint64_u *)&local_c1b8[40];
            v299 = *(uint32_u *)&local_c1b8[56];
            v300 = *(uint64_u *)&local_c1b8[48];
            v301 = (uint64_t)local_c1b8 + v286 * 40;
            *(uint64_u *)(v301 + 224) = *(uint64_u *)&local_20d8[16];
            *(uint128_u *)(v301 + 208) = v297;
            *(uint32_u *)(v301 + 232) = v280;
            *(uint32_u *)(v301 + 244) = v299;
            *(uint64_u *)(v301 + 236) = v300;
        } while (v298 > 40);
    }
    v302 = *(uint32_u *)&local_c1b8[36];
    v222 = *(uint32_u *)&local_c1b8[96];
    if (v302 < 1) {
        v216 = v222;
        *(uint32_u *)&g_147c328f4 = v216;
        return;
    }
    *(uint64_u *)&local_c1b8[72] = (uint32_t)v302;
    v303 = 0;
    do {
        v304 = *(uint32_u *)&local_c098[40880];
        if (v303 >= v304) {
            v216 = v222;
            *(uint32_u *)&g_147c328f4 = v216;
            return;
        }
        if (v222 < 1) {
            v216 = v222;
            *(uint32_u *)&g_147c328f4 = v216;
            return;
        }
        v305 = (uint64_t)local_c1b8 + v303 * 40;
        if (v196 > *(float_u *)(v305 + 232)) {
            v216 = v222;
            *(uint32_u *)&g_147c328f4 = v216;
            return;
        }
        v306 = v305 + 208;
        v307 = (struct s_1414ee080_51 *)sub_144e371c0(*(uint32_u *)(*(uint64_u *)v306 + 156));
        if (v307 == NULL || (v307->f0x63_8 & 2) == 0) {
            v308 = ((uint64_t)v307 & 0xffffffffffffff00) | (uint8_t)(v303 != 0);
            if (v304 < 1) {
                v10 = v308;
                v222 = v222;
            } else {
                v309 = (uint64_t)&local_c0e8[8];
                v222 = v222;
                v310 = 0;
                v311 = 0;
                v312 = v304;
                do {
                    v313 = *(uint64_u *)v309;
                    if (v313 == *(uint64_u *)v306) {
                        v314 = *(ptr_u *)(v309 - 8);
                        v10 = ((uint64_t)v10 & 0xffffffffffffff00) | (((uint64_t)v314 == v313) & (uint8_t)v308);
                        if (v303 != 0 && v222 == 0) {
                            if ((int32_t)v310 < 1) {
                                v222 = 0;
                                goto L_b229;
                            }
                            v315 = 0;
                            for (;;) {
                                v316 = v315 + 1;
                                v317 = *(uint64_u *)(local_c1b8 + (v315 << 3) + 0xa0e0) + 99;
                                *(uint8_t *)v317 = *(uint8_t *)v317 & 0xfd;
                                if (v310 == v316) {
                                    v222 = 0;
                                    goto L_b229;
                                }
                                v315 = v316;
                            }
                        }
                        v318 = (struct s_1414ee080_53 *)sub_144e371c0(v314->f0x9c_32);
                        v318->f0x63_8 = v318->f0x63_8 | 2;
                        v312 = *(uint32_u *)&local_c098[40880];
                        *(ptr_u *)(local_c1b8 + ((int64_t)(int32_t)v310 << 3) + 0xa0e0) = v318;
                        v308 = v10;
                        v222 = v222 - 1;
                        v310 = v310 + 1;
                    } else {
                        v10 = v308;
                    }
                    v311 = v311 + 1;
                    v309 = v309 + 40;
                } while (v311 < v312);
            }
        L_b229:
            if (((uint8_t)v10 & 1) == 0) goto continue_b237;
            v319 = *(uint64_u *)v306;
            if (v319 == 0) {
                v10 = 0x1ffff;
            } else {
                v320 = *(ptr_u *)&g_14abb6918;
                v321 = (uint32_t)((v319 - v320->f0x0_64) / v320->f0x8_32) & 0x1ffff;
                v10 = (*(uint32_u *)(v320->f0x28_64 + ((uint64_t)v321 << 2)) & 0xfffe0000) | v321;
            }
            v322 = *(uint32_u *)&g_147c328e4;
            if (v322 == *(uint32_u *)&g_147c328e0) {
                v323 = (v322 < 2 ? 1 : v322 >> 1) + v322;
                v324 = sub_144d9c140(4, (uint64_t)v323 << 2);
                v325 = *(uint32_u *)&g_147c328e4;
                v326 = *(ptr_u *)&g_147c328e8;
                if (v325 != 0) {
                    v327 = (uint64_t)v325 << 2;
                    v328 = 0;
                    do {
                        v329 = (void *)(v324 + v328);
                        if (v329 != NULL) {
                            *(uint32_u *)v329 = *(uint32_u *)(v326 + v328);
                        }
                        v328 = v328 + 4;
                    } while (v327 != v328);
                }
                if (v326 == NULL) {
                    v330 = v325;
                } else {
                    sub_144d9c130(v326);
                    v330 = *(uint32_u *)&g_147c328e4;
                }
                *(uint64_u *)&g_147c328e8 = v324;
                *(uint32_u *)&g_147c328e0 = v323;
                v222 = v222;
            } else {
                v330 = v322;
                v324 = *(uint64_u *)&g_147c328e8;
            }
            *(uint32_u *)&g_147c328e4 = v330 + 1;
            if (v324 != 0) {
                *(uint32_u *)(v324 + ((uint64_t)(uint32_t)v330 << 2)) = v10;
            }
        } else {
            v222 = v222;
        }
    continue_b237:
        v303 = v303 + 1;
    } while ((uint64_t)v303 != *(uint64_u *)&local_c1b8[72]);
    v216 = v222;
    *(uint32_u *)&g_147c328f4 = v216;
    return;
}
