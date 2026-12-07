#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1414b0d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/renderer/renderer_1401377e0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3800.h"
#include "americas/src/sub_story/game/physics/physics_140975c10.h"
#include "americas/src/sub_story/game/renderer/renderer_140dde1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd82c0.h"
#include "americas/src/sub_story/game/system/system_14131a300.h"
#include "americas/src/sub_story/game/scene/scene_141553520.h"
#include "americas/src/sub_story/game/peds/peds_14206b4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab510.h"
#include "americas/src/sub_story/game/network/network_1455c2dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"
#include "americas/src/sub_story/game/scene/scene_145d9afe0.h"

void sub_1414b0d60(void)
{
    int32_t v1, v2, v12, v25, v40, v273;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v10, v18, v20, v31, v32, v43, v47, v54, v58, v61, v62, v79, v81,
        v84, v85, v90, v94, v100, v101, v104, v111, v119, v123, v124, v129, v130, v134, v141, v142, v147,
        v152, v153, v159, v162, v163, v170, v189, v192, v208, v210, v214, v230, v231, v232, v234, v235,
        v238, v241, v244, v261, v263, v265, v272;
    uint64_t v11, v13, v14, v19, v21, v23, v24, v26, v33, v34, v36, v37, v38, v39, v41, v44, v48, v55,
        v56, v57, v59, v74, v75, v77, v80, v82, v89, v91, v95, v98, v112, v114, v117, v120, v121, v127,
        v143, v145, v146, v149, v150, v158, v160, v173, v197, v209, v212, v216, v239, v243, v245, v249,
        v251, v256, v262, v267, v274, v276, v278;
    void *v15, *v63, *v64, *v86, *v87, *v102, *v103, *v116, *v125, *v126, *v131, *v132, *v154, *v155,
        *v171, *v217, *v246, *v248;
    struct s_1414b0d60_32 *v16;
    struct s_1414b0d60_33 *v17;
    uint128_t v22, v27, v28, v29, v30, v46, v50, v51, v52, v53, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v92, v93, v96, v105, v106, v107, v108, v109, v110, v135, v136, v137, v138, v139, v140, v164,
        v165, v166, v167, v168, v169, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185,
        v186, v187, v190, v193, v194, v195, v198, v202, v203, v204, v205, v206, v219, v220, v221, v222,
        v223, v224, v225, v226, v227, v228, v229, v233, v242;
    uint16_t v35, v76, v201, v236, v250, v252, v254, v255, v257, v266, v268, v277, v279;
    struct s_1414b0d60_34 *v42;
    struct s_1414b0d60_35 *v45;
    float v49, v78, v97, v113, v115, v133, v144, v148, v156, v191, v199, v200, v218;
    struct s_1414b0d60_51 *v60;
    struct s_1414b0d60_36 *v83;
    uint8_t v88, v172, v188, v237;
    struct s_1414b0d60_37 *v99;
    struct s_1414b0d60_38 *v118;
    struct s_1414b0d60_39 *v122;
    struct s_1414b0d60_40 *v128;
    struct s_1414b0d60_41 *v151;
    struct s_1414b0d60_42 *v157;
    struct s_1414b0d60_43 *v161;
    struct s_1414b0d60_44 *v174;
    struct s_1414b0d60_45 *v196;
    bool v207;
    struct s_1439d69e0_0 *v211;
    struct s_1414b0d60_46 *v213;
    struct s_1414b0d60_47 *v215;
    v256_t v240, v258, v259, v260, v269, v270, v271;
    struct s_1414b0d60_50 *v247;
    struct s_1400b2470_0 *v253;
    struct s_1414b0d60_48 *v264;
    struct s_1400b2470_0 *v275;
    uint8_t local_1e8[80];
    uint8_t local_198[24];
    uint128_t local_178;

    v1 = *(uint32_u *)&g_14a42f268;
    *(uint64_u *)&g_14a3b85d8 = 32;
    *(uint64_u *)&g_14a3b87e0 = 32;
    v2 = v1 < 32 ? v1 : 32;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)&local_1e8[48] = (uint32_t)v2;
    v3 = v2 + (uint32_t)(v2 == 0);
    *(uint32_u *)&local_1e8[44] = v3;
    v4 = 0;
    v5 = 2;
    v6 = v2 - 1;
    v7 = v2;
    v8 = v3;
    do {
        v9 = *(uint32_u *)&g_14a42f264;
        v10 = v4 + 1;
        v11 = v4 + (uint64_t)v9;
        v12 = v11 + 1;
        v13 = (int64_t)(int32_t)(v12 - ((v12 > -1 ? (uint32_t)v12 : (uint32_t)(v11 + 1024)) & 0xfffffc00)) * 432;
        v14 = v13 + (uint64_t)g_14a3c340d;
        if ((*(uint8_t *)v14 & 2) == 0) {
            v4 = v10;
            goto continue_b169;
        }
        v15 = (void *)g_14a3c3260 + v13;
        *(uint32_u *)&local_1e8[32] = v10;
        *(uint32_u *)&local_1e8[36] = v5;
        *(uint32_u *)&local_1e8[40] = v6;
        v16 = *(ptr_u *)v15;
        if (v16 != NULL) {
            v17 = (struct s_1414b0d60_33 *)v16->f0x28_64;
            if (v17 != NULL && v17->f0x0_64 != 0) {
                v18 = *(uint32_u *)&local_1e8[32];
                if (v18 < v7) {
                    v19 = v13 + (uint64_t)g_14a3c32b0;
                    v20 = *(uint32_u *)(g_14a3c3408 + v13);
                    v21 = v18;
                    v22 = *(uint128_t *)v19;
                    v23 = 0;
                    do {
                        v24 = v9 + v21;
                        v25 = v24 + 1;
                        v26 = (int64_t)(int32_t)(v25 - ((v25 > -1 ? (uint32_t)v25 : (uint32_t)(v24 + 1024)) & 0xfffffc00)) * 432;
                        if ((v20 != -1 && v20 == *(uint32_u *)(g_14a3c3408 + v26)) || (uint64_t)v16 != *(uint64_u *)(g_14a3c3260 + v26)) goto continue_b13;
                        v27 = *(uint128_t *)(g_14a3c32b0 + v26);
                        v28 = v_fsub32x4(v22, v27);
                        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                        if (*(float_u *)(g_14a3c339c + v13) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)))) {
                            *(uint32_u *)(local_1e8 + ((uint64_t)(uint32_t)v23 << 2) + 128) = v21;
                            v22 = v_fmul32x4(v_fadd32x4(v27, v22), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v23 = (uint32_t)v23 + 1;
                        }
                    continue_b13:
                        v31 = (uint32_t)v21 + 1;
                        v21 = v31;
                    } while (v7 != v31);
                    if ((uint32_t)v23 != 0) {
                        v32 = v23 + 1;
                        if (v32 >= v17->f0x20_8) {
                            if (v32 <= v17->f0x21_8) {
                                *(uint128_t *)v19 = v22;
                                v33 = v13 + (uint64_t)g_14a3c3370;
                                *(uint128_t *)v33 = v_fmul32x4(*(uint128_t *)v33, *(uint128_u *)((void *)v17 + 16));
                                v16 = (struct s_1414b0d60_32 *)v17->f0x0_64;
                                v34 = *(uint64_u *)&g_14ab4e7c0;
                                *(ptr_u *)v15 = v16;
                                v35 = v16->f0x10_16;
                                v36 = (uint64_t)(uint32_t)v34 * 0x5cdcfaa7 + (v34 >> 32);
                                *(uint64_u *)&g_14ab4e7c0 = v36;
                                v37 = *(uint64_u *)(v16->f0x8_64 + ((uint64_t)(((uint32_t)v36 & 0x7fffffff) % v35) << 3));
                                *(uint64_u *)(g_14a3c3268 + v13) = v37;
                                v38 = (v37 & 0xffffffffffff0000) | 1;
                                for (;;) {
                                    v39 = *(uint32_u *)(local_1e8 + ((uint64_t)(uint16_t)(v38 - 1) << 2) + 128) + (uint64_t)v9;
                                    v40 = v39 + 1;
                                    v41 = (int64_t)(int32_t)(v40 - ((v40 > -1 ? (uint32_t)v40 : (uint32_t)(v39 + 1024)) & 0xfffffc00)) * 432 + (uint64_t)g_14a3c340d;
                                    *(uint8_t *)v41 = *(uint8_t *)v41 & 0xfd;
                                    if ((uint32_t)v23 > (uint16_t)v38) {
                                        v38 = (uint32_t)v38 + 1;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    if (v16 == NULL) goto L_b34;
                }
            }
            v42 = (struct s_1414b0d60_34 *)v16->f0x30_64;
            if (v42 != NULL && v42->f0x0_64 != 0) {
                v43 = *(uint32_u *)&g_14a226be4;
                if (v43 != 0) {
                    v44 = v13 + (uint64_t)g_14a3c32b0;
                    v45 = (struct s_1414b0d60_35 *)&g_14a226bf8;
                    v46 = *(uint128_t *)v44;
                    v47 = 0;
                    v48 = 0;
                    do {
                        if ((uint64_t)v16 != v45->f0x0_64) goto continue_b31;
                        if ((v45->f0x254_8 & 1) != 0) goto continue_b31;
                        v49 = v45->f0xc8_f32;
                        if (v49 != -1.0f) {
                            if (v45->f0xcc_f32 >= v49 - v45->f0xd4_f32) goto continue_b31;
                        }
                        v50 = *(uint128_t *)((void *)v45 + 104);
                        v51 = v_fsub32x4(v46, v50);
                        v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                        if (((v47 == 32) | !(*(float_u *)(g_14a3c33a0 + v13) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))))) != 0) goto continue_b31;
                        v54 = v47 + 1;
                        *(uint32_u *)(local_1e8 + ((uint64_t)v47 << 2) + 128) = v48;
                        v46 = v_fmul32x4(v_fadd32x4(v50, v46), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        if (v54 < v42->f0x20_8) {
                            v47 = v54;
                            goto continue_b31;
                        }
                        if (v47 != -1) {
                            v55 = ((uint64_t)v43 & 0xffffffffffff0000) | 1;
                            for (;;) {
                                v56 = (uint64_t)*(uint32_u *)(local_1e8 + ((uint64_t)(uint16_t)(v55 - 1) << 2) + 128) * 656;
                                if ((*(uint8_t *)(g_14a226cb7 + v56) & 0xfe) != 2) {
                                    v57 = v56 + (uint64_t)g_14a226e4c;
                                    *(uint8_t *)v57 = *(uint8_t *)v57 | 1;
                                }
                                if (v54 > (uint16_t)v55) {
                                    v55 = (uint32_t)v55 + 1;
                                } else {
                                    break;
                                }
                            }
                        }
                        *(uint128_t *)v44 = v46;
                        if ((*(uint8_t *)v14 & 0x20) != 0) {
                            v58 = *(uint32_u *)(g_14a3c327c + v13);
                            v59 = (uint64_t)v58 & 0x1ffff;
                            if (v59 != 0x1ffff) {
                                v60 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v58 >> 17) & 0x1f) << 3));
                                if (v60 != NULL) {
                                    v61 = *(uint32_u *)(v60->f0x28_64 + (v59 << 2));
                                    if (((v61 >> 17) & 0x3ff) == v58 >> 22 && (v62 = v60->f0x30_32, (v61 & v62) == v62)) {
                                        v63 = (void *)v60->f0x0_64;
                                        if (v63 != NULL) {
                                            v64 = v63 + (uint32_t)v59 * v60->f0x8_32;
                                            v65 = *(uint128_t *)(v64 + 112);
                                            v66 = *(uint128_t *)(v64 + 64);
                                            v67 = *(uint128_t *)(v64 + 80);
                                            v68 = *(uint128_t *)(v64 + 96);
                                            v69 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v65, v65, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                            v70 = v_shuffle32x4(v66, v68, 0, 4, 1, 5);
                                            v71 = v_fadd32x4(v46, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v69, v69, 1, 3)), 0x4200000042000000, v_fneg32x4(v65)));
                                            v72 = v_shuffle32x4(v67, 0, 0, 4, 1, 5);
                                            v73 = (uint32_t)v71;
                                            *(uint128_t *)(g_14a3c32f0 + v13) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v66, v68, 2, 6, 3, 7), v_shuffle32x4(v67, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v70, v72, 2, 6, 3, 7), v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_shuffle32x4(v70, v72, 0, 4, 1, 5))));
                                        }
                                    }
                                }
                            }
                        }
                        v74 = v13 + (uint64_t)g_14a3c3370;
                        *(uint128_t *)v74 = v_fmul32x4(*(uint128_t *)v74, *(uint128_u *)((void *)v42 + 16));
                        v16 = (struct s_1414b0d60_32 *)v42->f0x0_64;
                        v75 = *(uint64_u *)&g_14ab4e7c0;
                        *(ptr_u *)v15 = v16;
                        v76 = v16->f0x10_16;
                        v77 = (uint64_t)(uint32_t)v75 * 0x5cdcfaa7 + (v75 >> 32);
                        *(uint64_u *)&g_14ab4e7c0 = v77;
                        *(uint64_u *)(g_14a3c3268 + v13) = *(uint64_u *)(v16->f0x8_64 + ((uint64_t)(((uint32_t)v77 & 0x7fffffff) % v76) << 3));
                        *(uint32_u *)(g_14a3c33a4 + v13) = 0;
                        goto L_b34;
                    continue_b31:
                        v48 = v48 + 1;
                        v45 = (void *)v45 + 656;
                    } while (v48 < v43);
                }
            }
        }
    L_b34:
        v78 = *(float_u *)(g_14a3c33a4 + v13);
        if (v78 > 0.0f) {
            v79 = *(uint32_u *)(g_14a3c327c + v13);
            *(uint64_u *)&local_1e8[56] = v79;
            v80 = (uint64_t)v79 & 0x1ffff;
            if (v80 == 0x1ffff) {
                v81 = v79;
                v82 = 0;
            } else {
                v83 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v79 >> 17) & 0x1f) << 3));
                if (v83 == NULL) {
                    v81 = v79;
                    v82 = 0;
                } else {
                    v84 = *(uint32_u *)(v83->f0x28_64 + (v80 << 2));
                    if (((v84 >> 17) & 0x3ff) == v79 >> 22) {
                        v85 = v83->f0x30_32;
                        if ((v84 & v85) == v85) {
                            v86 = (void *)v83->f0x0_64;
                            v81 = *(uint64_u *)&local_1e8[56];
                            if (v86 == NULL) {
                                v82 = 0;
                                goto L_b43;
                            }
                            v87 = v86 + v83->f0x8_32 * (uint32_t)v80;
                            v82 = *(uint8_t *)(v87 + 48) != 1 ? (uint64_t)v87 : 0;
                            goto L_b43;
                        }
                    }
                    v81 = *(uint64_u *)&local_1e8[56];
                    v82 = 0;
                }
            }
        L_b43:
            if (*(uint32_u *)&local_1e8[32] >= v7) {
                v88 = 0;
            } else {
                v89 = v9 + *(uint32_u *)&local_1e8[36];
                v88 = 0;
                v90 = *(uint32_u *)&local_1e8[40];
                do {
                    v91 = (int64_t)(int32_t)((uint32_t)v89 - (((int32_t)v89 > -1 ? (uint32_t)v89 : (uint32_t)(v89 + 1023)) & 0xfffffc00)) * 432;
                    if ((*(uint8_t *)(g_14a3c340d + v91) & 2) == 0) goto continue_b63;
                    v92 = *(uint128_t *)(g_14a3c3370 + v13);
                    v93 = *(uint128_t *)(g_14a3c3370 + v91);
                    v94 = *(uint32_u *)(g_14a3c327c + v91);
                    v95 = (uint64_t)v94 & 0x1ffff;
                    v96 = v_fmul32x4(v_fmax_x86_32x4(v_shuffle32x4(v93, v92, 0, 4, -1, -1), v_shuffle32x4(v92, v93, 5, 1, -1, -1)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v97 = f32_min_x86(as_f32((uint32_t)v96) / as_f32((uint32_t)v_shuffle32x4(v96, v96, 1, 1, 3, 3)), 1.0f);
                    if (v95 == 0x1ffff) {
                        v98 = 0;
                    } else {
                        v99 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v94 >> 17) & 0x1f) << 3));
                        if (v99 == NULL) {
                            v98 = 0;
                        } else {
                            v100 = *(uint32_u *)(v99->f0x28_64 + (v95 << 2));
                            if (((v100 >> 17) & 0x3ff) == v94 >> 22) {
                                v101 = v99->f0x30_32;
                                if ((v100 & v101) == v101) {
                                    v102 = (void *)v99->f0x0_64;
                                    v7 = *(uint64_u *)&local_1e8[48];
                                    if (v102 == NULL) {
                                        v98 = 0;
                                        goto L_b54;
                                    }
                                    v103 = v102 + (uint32_t)v95 * v99->f0x8_32;
                                    v98 = *(uint8_t *)(v103 + 48) != 1 ? (uint64_t)v103 : 0;
                                    goto L_b54;
                                }
                            }
                            v7 = *(uint64_u *)&local_1e8[48];
                            v98 = 0;
                        }
                    }
                L_b54:
                    if (v82 == v98 && *(uint64_u *)(g_14a3c3270 + v91) == *(uint64_u *)(g_14a3c3270 + v13)) {
                        v104 = *(uint32_u *)(g_14a3c3408 + v13);
                        if ((v104 == -1 || *(uint32_u *)(g_14a3c3408 + v91) != v104) && *(uint32_u *)(g_14a3c3278 + v91) != *(uint32_u *)(g_14a3c3278 + v13)) {
                            v105 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(g_14a3c32e0 + v13), *(uint128_u *)(g_14a3c32e0 + v91)), 0, 0, 1, 2, 7);
                            v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7))) > 0.0f)) {
                                v88 = 0;
                            } else {
                                v107 = v_fsub32x4(*(uint128_t *)(g_14a3c32b0 + v91), *(uint128_u *)(g_14a3c32b0 + v13));
                                v108 = (uint128_t)as_u32(v97 * v97 * v78);
                                v109 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
                                v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                                v88 = (v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7)), v_shuffle32x4(v108, v108, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
                            }
                        }
                    }
                    if ((v88 & 1) != 0) break;
                continue_b63:
                    v89 = (uint32_t)v89 + 1;
                    v90 = v90 - 1;
                } while (v90 != 0);
                if ((v88 & 1) != 0) {
                    *(uint8_t *)v14 = *(uint8_t *)v14 & 0xfd;
                    v6 = *(uint32_u *)&local_1e8[40];
                    v5 = *(uint32_u *)&local_1e8[36];
                    v4 = *(uint32_u *)&local_1e8[32];
                    goto continue_b169;
                }
                v81 = *(uint64_u *)&local_1e8[56];
            }
            v111 = *(uint32_u *)&g_14a3b85dc;
            if (v111 != 0) {
                v112 = *(uint64_u *)(g_14a3c3270 + v13);
                v113 = f32_max_x86(*(float_u *)(g_14a3c3370 + v13), *(float_u *)(g_14a3c3374 + v13));
                v114 = (v81 >> 17) & 0x1f;
                *(uint64_u *)&local_1e8[64] = v80;
                *(uint32_u *)&local_1e8[76] = v81 >> 22;
                v115 = 1.0f / v113;
                v116 = (void *)g_14a3b85e8;
                v117 = 1;
                for (;;) {
                    v118 = *(ptr_u *)v116;
                    v119 = v118->f0x2c_32;
                    v120 = (uint64_t)v119 & 0x1ffff;
                    if (v120 == 0x1ffff) {
                        v121 = 0;
                    } else {
                        v122 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v119 >> 17) & 0x1f) << 3));
                        if (v122 == NULL) {
                            v121 = 0;
                        } else {
                            v123 = *(uint32_u *)(v122->f0x28_64 + (v120 << 2));
                            if (((v123 >> 17) & 0x3ff) != v119 >> 22) {
                                v121 = 0;
                            } else {
                                v124 = v122->f0x30_32;
                                if ((v123 & v124) != v124) {
                                    v121 = 0;
                                } else {
                                    v125 = (void *)v122->f0x0_64;
                                    if (v125 == NULL) {
                                        v121 = 0;
                                    } else {
                                        v126 = v125 + (uint32_t)v120 * v122->f0x8_32;
                                        v121 = *(uint8_t *)(v126 + 48) != 1 ? (uint64_t)v126 : 0;
                                    }
                                }
                            }
                        }
                    }
                    if ((uint32_t)v80 == 0x1ffff) {
                        v127 = 0;
                    } else {
                        v128 = *(ptr_u *)(g_14abbe7c0 + (v114 << 3));
                        if (v128 == NULL) {
                            v127 = 0;
                        } else {
                            v129 = *(uint32_u *)(v128->f0x28_64 + (*(uint64_u *)&local_1e8[64] << 2));
                            if (((v129 >> 17) & 0x3ff) != *(uint32_u *)&local_1e8[76]) {
                                v127 = 0;
                            } else {
                                v130 = v128->f0x30_32;
                                if ((v129 & v130) != v130) {
                                    v127 = 0;
                                } else {
                                    v131 = (void *)v128->f0x0_64;
                                    if (v131 == NULL) {
                                        v127 = 0;
                                    } else {
                                        v132 = v131 + v128->f0x8_32 * (uint32_t)v80;
                                        v127 = *(uint8_t *)(v132 + 48) != 1 ? (uint64_t)v132 : 0;
                                    }
                                }
                            }
                        }
                    }
                    v133 = f32_min_x86(f32_max_x86(v118->f0x120_f32, v118->f0x124_f32) * v115, 1.0f);
                    if (v121 == v127 && v118->f0x20_64 == v112) {
                        v134 = *(uint32_u *)(g_14a3c3408 + v13);
                        if ((v134 == -1 || v118->f0x1b8_32 != v134) && v118->f0x28_32 != *(uint32_u *)(g_14a3c3278 + v13)) {
                            v135 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(g_14a3c32e0 + v13), *(uint128_u *)((void *)v118 + 144)), 0, 0, 1, 2, 7);
                            v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7))) > 0.0f)) {
                                v88 = 0;
                            } else {
                                v137 = v_fsub32x4(*(uint128_t *)((void *)v118 + 96), *(uint128_u *)(g_14a3c32b0 + v13));
                                v138 = (uint128_t)as_u32(v133 * v133 * v78);
                                v139 = v_shuffle32x4(v_fmul32x4(v137, v137), 0, 0, 1, 2, 7);
                                v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
                                v88 = (v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7)), v_shuffle32x4(v138, v138, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
                            }
                        }
                    }
                    if ((v88 & 1) != 0) break;
                    if (v117 < v111) {
                        v116 = v116 + 16;
                        v117 = v117 + 1;
                    } else {
                        break;
                    }
                }
            }
            if ((v88 & 1) != 0) {
                *(uint8_t *)v14 = *(uint8_t *)v14 & 0xfd;
                v8 = *(uint32_u *)&local_1e8[44];
                v7 = *(uint64_u *)&local_1e8[48];
                goto L_b128;
            }
            v141 = *(uint32_u *)&g_14a226be4;
            v8 = *(uint32_u *)&local_1e8[44];
            v7 = *(uint64_u *)&local_1e8[48];
            if (v141 != 0) {
                v142 = *(uint64_u *)&local_1e8[56];
                v143 = (uint64_t)v141 * 656;
                v144 = f32_max_x86(*(float_u *)(g_14a3c3370 + v13), *(float_u *)(g_14a3c3374 + v13));
                *(uint64_u *)&local_1e8[64] = v80;
                v145 = *(uint64_u *)(g_14a3c3270 + v13);
                v146 = (v142 >> 17) & 0x1f;
                v147 = v142 >> 22;
                v148 = 1.0f / v144;
                v149 = 0;
                do {
                    if ((uint32_t)v80 == 0x1ffff) {
                        v150 = 0;
                    } else {
                        v151 = *(ptr_u *)(g_14abbe7c0 + (v146 << 3));
                        if (v151 == NULL) {
                            v150 = 0;
                        } else {
                            v152 = *(uint32_u *)(v151->f0x28_64 + (*(uint64_u *)&local_1e8[64] << 2));
                            if (((v152 >> 17) & 0x3ff) != v147) {
                                v150 = 0;
                            } else {
                                v153 = v151->f0x30_32;
                                if ((v152 & v153) != v153) {
                                    v150 = 0;
                                } else {
                                    v154 = (void *)v151->f0x0_64;
                                    if (v154 == NULL) {
                                        v150 = 0;
                                    } else {
                                        v155 = v154 + v151->f0x8_32 * (uint32_t)v80;
                                        v150 = *(uint8_t *)(v155 + 48) != 1 ? (uint64_t)v155 : 0;
                                    }
                                }
                            }
                        }
                    }
                    v156 = f32_min_x86(f32_max_x86(*(float_u *)(g_14a226ca0 + v149), *(float_u *)(g_14a226ca4 + v149)) * v148, 1.0f);
                    if (*(uint64_u *)(g_14a226c08 + v149) != v145) goto continue_b105;
                    if (v150 != 0) {
                        v157 = *(ptr_u *)(g_14a226bf0 + v149);
                        if (v157 == NULL) {
                            v158 = 0;
                        } else {
                            v159 = v157->f0x4_32;
                            v160 = (uint64_t)v159 & 0x1ffff;
                            if (v160 != 0x1ffff) {
                                v161 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v159 >> 17) & 0x1f) << 3));
                                if (v161 == NULL) {
                                    v158 = 0;
                                } else {
                                    v162 = *(uint32_u *)(v161->f0x28_64 + (v160 << 2));
                                    v163 = v161->f0x30_32;
                                    v158 = (((v159 >> 22) ^ ((v162 >> 17) & 0x3ff)) | ((v162 & v163) ^ v163)) != 0 ? 0 : v161->f0x8_32 * (uint32_t)v160 + v161->f0x0_64;
                                    v8 = *(uint32_u *)&local_1e8[44];
                                    v7 = *(uint64_u *)&local_1e8[48];
                                }
                            } else {
                                v158 = 0;
                            }
                        }
                        if (v158 != v150) goto continue_b105;
                    }
                    v164 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(g_14a3c32e0 + v13), *(uint128_u *)(g_14a226c90 + v149)), 0, 0, 1, 2, 7);
                    v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7))) > 0.0f)) goto continue_b105;
                    v166 = v_fsub32x4(*(uint128_t *)(g_14a226c60 + v149), *(uint128_u *)(g_14a3c32b0 + v13));
                    v167 = (uint128_t)as_u32(v156 * v156 * v78);
                    v168 = v_shuffle32x4(v_fmul32x4(v166, v166), 0, 0, 1, 2, 7);
                    v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
                    if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7)), v_shuffle32x4(v167, v167, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b105;
                    *(uint8_t *)v14 = *(uint8_t *)v14 & 0xfd;
                    v6 = *(uint32_u *)&local_1e8[40];
                    v5 = *(uint32_u *)&local_1e8[36];
                    v4 = *(uint32_u *)&local_1e8[32];
                    goto continue_b169;
                continue_b105:
                    v149 = v149 + 656;
                } while (v143 != v149);
            }
        }
        if (*(uint8_t *)(g_14a3c33fc + v13) == 1) {
            v170 = *(uint32_u *)&g_14a3b85dc;
            if (v170 != 0) {
                v171 = (void *)g_14a3b85e8;
                v172 = 0;
                v173 = 1;
                for (;;) {
                    v174 = *(ptr_u *)v171;
                    if ((uint64_t)v16 == v174->f0x10_64) {
                        v175 = *(uint128_t *)((void *)v174 + 288);
                        v176 = v_fmul32x4(v175, *(uint128_u *)(v174->f0x18_64 + 64));
                        v177 = (uint32_t)v176;
                        v178 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v177, v177, 0, 0, 0, 0)), *(uint128_u *)((void *)v174 + 112), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v176, v176, 1, 1, 5, 5), *(uint128_u *)((void *)v174 + 128)))), *(uint128_u *)((void *)v174 + 96)), insert128(0x3f000000, as_u32(0.5f * f32_max_x86(as_f32((uint32_t)v175), v174->f0x124_f32)), 0, 32), 0, 1, 2, 4);
                        v179 = *(uint128_t *)(g_14a3c3370 + v13);
                        v180 = v_fmul32x4(v179, *(uint128_u *)(*(uint64_u *)(g_14a3c3268 + v13) + 64));
                        v181 = (uint32_t)v180;
                        v182 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v181, v181, 0, 0, 0, 0)), *(uint128_u *)(g_14a3c32c0 + v13), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v180, v180, 1, 1, 5, 5), *(uint128_u *)(g_14a3c32d0 + v13)))), *(uint128_u *)(g_14a3c32b0 + v13)), insert128(0x3f000000, as_u32(0.5f * f32_max_x86(as_f32((uint32_t)v179), *(float_u *)(g_14a3c3374 + v13))), 0, 32), 0, 1, 2, 4);
                        v183 = v_fsub32x4(v182, v178);
                        v184 = v_fadd32x4(v182, v178);
                        v185 = v_fmul32x4(v184, v184);
                        v186 = v_shuffle32x4(v_fmul32x4(v183, v183), 0, 0, 1, 2, 7);
                        v187 = v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7));
                        v172 = (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7)), v_shuffle32x4(v185, v185, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 ? 1 : (uint32_t)v172;
                    }
                    v188 = v172 & 1;
                    if (v188 != 0) break;
                    if (v173 < v170) {
                        v171 = v171 + 16;
                        v173 = v173 + 1;
                    } else {
                        break;
                    }
                }
                if (v188 != 0) {
                    *(uint8_t *)v14 = *(uint8_t *)v14 & 0xfd;
                    v6 = *(uint32_u *)&local_1e8[40];
                    v5 = *(uint32_u *)&local_1e8[36];
                    v4 = *(uint32_u *)&local_1e8[32];
                    goto continue_b169;
                }
            }
            v189 = *(uint32_u *)&g_14a226be4;
            if (v189 != 0) {
                v190 = *(uint128_t *)(g_14a3c3370 + v13);
                v191 = *(float_u *)(g_14a3c33f8 + v13);
                v192 = *(uint32_u *)&g_14abbef40;
                v193 = v_fmul32x4(v190, *(uint128_u *)(*(uint64_u *)(g_14a3c3268 + v13) + 64));
                v194 = (uint32_t)v193;
                v195 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v194, v194, 0, 0, 0, 0)), *(uint128_u *)(g_14a3c32c0 + v13), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v193, v193, 1, 1, 5, 5), *(uint128_u *)(g_14a3c32d0 + v13)))), *(uint128_u *)(g_14a3c32b0 + v13)), insert128(0x3f000000, as_u32(0.5f * f32_max_x86(as_f32((uint32_t)v190), *(float_u *)(g_14a3c3374 + v13)) * *(float_u *)(g_14a3c33b4 + v13) * *(float_u *)(g_14a3c33f4 + v13)), 0, 32), 0, 1, 2, 4);
                v196 = (struct s_1414b0d60_45 *)g_14a226bf0;
                v197 = (uint64_t)v189 * 656;
                do {
                    v198 = *(uint128_t *)((void *)v196 + 112);
                    v199 = 0.5f * v196->f0xec_f32 * v196->f0x13c_f32;
                    v200 = f32_max_x86(v196->f0xb0_f32, v196->f0xb4_f32);
                    sub_1455c2dc0(v196, local_198);
                    v201 = v196->f0x258_32;
                    if (!((v201 >> 9) & 1) || v196->f0x8_64 != (uint64_t)v16 || (v196->f0x25c_8 & 1) != 0) goto continue_b133;
                    v202 = v_shuffle32x4(v_fsub32x4(v198, *(uint128_u *)local_198), insert128(0x3f000000, as_u32(v199 * (v200 * v191)), 0, 32), 0, 1, 2, 4);
                    v203 = v_fsub32x4(v202, v195);
                    v204 = v_fmul32x4(v202, v202);
                    v205 = v_shuffle32x4(v_fmul32x4(v203, v203), 0, 0, 1, 2, 7);
                    v206 = v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7));
                    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7)), v_shuffle32x4(v204, v204, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b133;
                    if ((v201 >> 12) & 1) {
                        if (v196->f0x144_f32 >= v196->f0x140_f32 && v192 - v196->f0x150_32 > 500) goto continue_b133;
                    }
                    v207 = 0.0f == *(float_u *)(g_14a3c33b8 + v13);
                    v208 = *(uint32_u *)(g_14a3c33e0 + v13);
                    local_178 = v195;
                    sub_1439d1850(v196, &local_178, v208, v207);
                    *(uint8_t *)v14 = *(uint8_t *)v14 & 0xfd;
                    goto L_b128;
                continue_b133:
                    v196 = (void *)v196 + 656;
                    v197 = v197 - 656;
                } while (v197 != 0);
            }
        }
        v209 = v13 + (uint64_t)g_14a3c33cc;
        v6 = *(uint32_u *)&local_1e8[40];
        v5 = *(uint32_u *)&local_1e8[36];
        v4 = *(uint32_u *)&local_1e8[32];
        if (*(uint8_t *)v209 == 5) {
            v210 = *(uint32_u *)&g_14a226be4;
            if (v210 != 0) {
                v211 = (struct s_1439d69e0_0 *)g_14a226bf0;
                v212 = (uint64_t)v210 * 656;
                do {
                    if ((uint8_t)sub_1439d69e0(v211, v15) == 0) goto continue_1414b1ae6;
                    *(uint8_t *)v14 = *(uint8_t *)v14 & 0xfd;
                    goto continue_b169;
                continue_1414b1ae6:
                    v211 = (void *)v211 + 656;
                    v212 = v212 - 656;
                } while (v212 != 0);
            }
        }
        v213 = *(ptr_u *)(g_14a3c3268 + v13);
        if ((v213->f0x99_8 & 1) != 0) {
            v214 = *(uint32_u *)&g_14a226be4;
            if (v214 != 0) {
                v215 = (struct s_1414b0d60_47 *)g_14a226bf0;
                v216 = (uint64_t)v214 * 656;
                do {
                    v217 = (void *)v215->f0x10_64;
                    if (v217 != v213 || (*(uint8_t *)(v217 + 153) & 1) == 0) goto continue_b156;
                    v218 = v213->f0x74_f32;
                    if (!(v218 > 0.0f)) {
                        v219 = (uint128_t)as_u32(0.5f * f32_max_x86(v215->f0xb0_f32, v215->f0xb4_f32));
                        v220 = (uint128_t)as_u32(0.5f * f32_max_x86(*(float_u *)(g_14a3c3370 + v13), *(float_u *)(g_14a3c3374 + v13)));
                        v221 = v_shuffle32x4(v219, v219, 0, 0, 0, 0);
                        v222 = v_shuffle32x4(v220, v220, 0, 0, 0, 0);
                    } else {
                        v221 = v_shuffle32x4((uint128_t)as_u32(v218), (uint128_t)as_u32(v218), 0, 0, 0, 0);
                        v222 = v221;
                    }
                    v223 = v_shuffle32x4(v221, *(uint128_u *)((void *)v215 + 112), 4, 5, 6, 3);
                    v224 = v_shuffle32x4(v222, *(uint128_u *)(g_14a3c32b0 + v13), 4, 5, 6, 3);
                    v225 = v_fsub32x4(v223, v224);
                    v226 = v_fadd32x4(v224, v223);
                    v227 = v_fmul32x4(v226, v226);
                    v228 = v_shuffle32x4(v_fmul32x4(v225, v225), 0, 0, 1, 2, 7);
                    v229 = v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7));
                    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v229, v229, 0, 2, 4, 6), v_shuffle32x4(v229, v229, 1, 3, 5, 7)), v_shuffle32x4(v227, v227, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        sub_145d9afe0(v215);
                        *(uint8_t *)v14 = *(uint8_t *)v14 & 0xfd;
                        goto continue_b169;
                    }
                continue_b156:
                    v215 = (void *)v215 + 656;
                    v216 = v216 - 656;
                } while (v216 != 0);
            }
        }
        v230 = v213->f0x30_32;
        if (v230 != 0) {
            v231 = *(uint32_u *)&g_14a3b87e4;
            v232 = *(uint32_u *)(g_14a3c327c + v13);
            v233 = *(uint128_t *)(g_14a3c32b0 + v13);
            v234 = *(uint32_u *)(g_14a3c3370 + v13);
            v235 = *(uint32_u *)(g_14a3c3398 + v13);
            v236 = *(uint16_u *)(g_14a3c3394 + v13);
            v237 = *(uint8_t *)v209;
            v238 = *(uint32_u *)(g_14a3c3390 + v13);
            v239 = (uint64_t)v231 * 112;
            *(uint128_u *)&local_198[8] = *(uint128_u *)(g_14a3c32e0 + v13);
            v240 = *(v256_u *)(g_14a3c32c0 + v13);
            v241 = *(uint32_u *)(g_14a3c3400 + v13);
            *(uint32_u *)&g_14a3b87e4 = v231 + 1;
            *(uint32_u *)(g_14a3b87f0 + v239) = v232;
            *(uint32_u *)(g_14a3b87f4 + v239) = v230;
            v242 = *(uint128_u *)local_198;
            *(uint64_u *)(g_14a3b8808 + v239) = *(uint64_u *)&local_198[16];
            *(uint128_u *)(g_14a3b87f8 + v239) = v242;
            *(v256_u *)(g_14a3b8810 + v239) = v240;
            *(uint128_t *)(g_14a3b8830 + v239) = v233;
            *(uint32_u *)(g_14a3b8840 + v239) = v234;
            *(uint32_u *)(g_14a3b8844 + v239) = v241;
            *(uint8_t *)(g_14a3b8848 + v239) = v237;
            *(uint32_u *)(g_14a3b884c + v239) = v238;
            *(uint16_u *)(g_14a3b8850 + v239) = v236;
            *(uint32_u *)(g_14a3b8854 + v239) = v235;
        }
        if (*(uint64_u *)(g_14a3c3280 + v13) == 0) {
            if (*(uint8_t *)(g_14a3c3290 + v13) == 0) {
                if (*(uint64_u *)(*(uint64_u *)&g_14a3b85c0 + 32) == 0) goto continue_b169;
                v243 = sub_141553520();
                if (v243 == 0) goto continue_b169;
                v244 = *(uint32_u *)&g_14a3b85cc;
                if (v244 == *(uint32_u *)&g_14a3b85c8) {
                    sub_145761eb0(&g_14a3b85c8, (v244 < 2 ? 1 : v244 >> 1) + v244);
                    v245 = *(uint32_u *)&g_14a3b85cc;
                } else {
                    v245 = v244;
                }
                v246 = *(ptr_u *)&g_14a3b85d0;
                *(uint32_u *)&g_14a3b85cc = v245 + 1;
                *(uint64_u *)(v246 + ((uint64_t)(uint32_t)v245 << 3)) = v243;
                v247 = (struct s_1414b0d60_50 *)sub_1401377e0(*(uint64_u *)&g_14a3b85c0, 1120);
                if (v247 != NULL) {
                    v247->f0x0_64 = 0;
                    v247->f0x8_64 = 0;
                    v247->f0x2c_32 = 0x1ffff;
                    v247->f0x140_32 = 0xffffffff;
                    v247->f0x144_16 = 0xffff;
                    v247->f0x178_32 = 0;
                    *(uint128_u *)((void *)v247 + 384) = 0;
                    v247->f0x190_32 = 0;
                    *(uint64_u *)((void *)v247 + 404) = 0x3f8000003e4ccccd;
                    *(uint64_u *)((void *)v247 + 412) = 0x3f80000040a00000;
                    v247->f0x1a4_64 = 0x3f8000003f19999a;
                    v247->f0x1ac_16 = 0;
                    v247->f0x1e0_64 = 0;
                    *(v256_u *)((void *)v247 + 448) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v247 + 592) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v247 + 496) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v247 + 528) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v247 + 560) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v247 + 608) = v256(0, 0, 0, 0);
                    v247->f0x280_32 = 0xffffffff;
                    v247->f0x288_32 = 0xfffcffff;
                    v247->f0x2c0_32 = 0;
                    v247->f0x38c_64 = 0x20ffffffff;
                    v247->f0x394_32 = 0;
                    v247->f0x420_16 = 0xffff;
                    v247->f0x450_8 = 0;
                }
                v248 = (void *)v247 + 16;
                memcpy(v248, v15, 308);
                if (v248 != v15) {
                    v249 = v13 + (uint64_t)g_14a3c3394;
                    v250 = *(uint16_u *)v249;
                    if (v250 <= 8963) {
                        v251 = ((uint64_t)v250 << 1) + (uint64_t)g_149e4a210;
                        v252 = atomic_add16(v251, 1);
                    }
                    v253 = (struct s_1400b2470_0 *)sub_144fab510();
                    v254 = v247->f0x144_16;
                    if (v254 > 8963) {
                        v255 = v250;
                    } else {
                        v256 = ((uint64_t)v254 << 1) + (uint64_t)g_149e4a210;
                        v257 = atomic_add16(v256, 0xffff);
                        if (v257 != 1) {
                            v255 = v250;
                        } else {
                            sub_1400b2470(v253, v254);
                            v255 = *(uint16_u *)v249;
                        }
                    }
                    v247->f0x144_16 = v255;
                }
                v258 = *(v256_u *)(g_14a3c3398 + v13);
                v259 = *(v256_u *)(g_14a3c33b8 + v13);
                v260 = *(v256_u *)(g_14a3c33d8 + v13);
                *(v256_u *)((void *)v247 + 416) = *(v256_u *)(g_14a3c33f0 + v13);
                *(v256_u *)((void *)v247 + 392) = v260;
                *(v256_u *)((void *)v247 + 360) = v259;
                *(v256_u *)((void *)v247 + 328) = v258;
                v261 = *(uint32_u *)&g_14a3b85dc;
                v262 = (uint64_t)v261 << 4;
                *(uint32_u *)&g_14a3b85dc = v261 + 1;
                *(uint64_u *)(g_14a3b85e0 + v262) = v243;
                *(ptr_u *)(g_14a3b85e8 + v262) = v247;
                v6 = *(uint32_u *)&local_1e8[40];
                v5 = *(uint32_u *)&local_1e8[36];
                v4 = *(uint32_u *)&local_1e8[32];
                goto continue_b169;
            }
            v263 = *(uint32_u *)&g_14a21ffc4;
            *(uint32_u *)&g_14a21ffc4 = v263 + 1;
            v264 = (void *)&g_14a21ffd0 + (uint64_t)v263 * 432;
        } else {
            v265 = *(uint32_u *)&g_14a2235d4;
            if (v265 == *(uint32_u *)&g_14a2235d0) goto continue_b169;
            *(uint32_u *)&g_14a2235d4 = v265 + 1;
            v264 = (void *)&g_14a2235e0 + (uint64_t)v265 * 432;
        }
        memcpy(v264, v15, 308);
        v266 = *(uint16_u *)(g_14a3c3394 + v13);
        v264->f0x134_16 = v266;
        if (v266 <= 8963) {
            v267 = ((uint64_t)v266 << 1) + (uint64_t)g_149e4a210;
            v268 = atomic_add16(v267, 1);
        }
        v269 = *(v256_u *)(g_14a3c3398 + v13);
        v270 = *(v256_u *)(g_14a3c33b8 + v13);
        v271 = *(v256_u *)(g_14a3c33d8 + v13);
        *(v256_u *)((void *)v264 + 400) = *(v256_u *)(g_14a3c33f0 + v13);
        *(v256_u *)((void *)v264 + 376) = v271;
        *(v256_u *)((void *)v264 + 344) = v270;
        *(v256_u *)((void *)v264 + 312) = v269;
        goto continue_b169;
    L_b128:
        v6 = *(uint32_u *)&local_1e8[40];
        v5 = *(uint32_u *)&local_1e8[36];
        v4 = *(uint32_u *)&local_1e8[32];
    continue_b169:
        v5 = v5 + 1;
        v6 = v6 - 1;
    } while (v4 != v8);
    do {
        *(uint32_u *)&g_14a42f268 = *(uint32_u *)&g_14a42f268 - 1;
        v272 = *(uint32_u *)&g_14a42f264;
        v273 = v272 == 1023 ? 0 : v272 + 1;
        *(uint32_u *)&g_14a42f264 = v273;
        v274 = (int64_t)v273 * 432;
        v275 = (struct s_1400b2470_0 *)sub_144fab510();
        v276 = v274 + (uint64_t)g_14a3c3394;
        v277 = *(uint16_u *)v276;
        if (v277 <= 8963) {
            v278 = ((uint64_t)v277 << 1) + (uint64_t)g_149e4a210;
            v279 = atomic_add16(v278, 0xffff);
            if (v279 == 1) {
                sub_1400b2470(v275, v277);
            }
        }
        *(uint16_u *)v276 = 0xffff;
        if ((*(uint8_t *)(g_14a3c340d + v274) & 2) != 0) {
            sub_14206b4d0(*(uint64_u *)(g_14a3c3268 + v274));
        } else {
            sub_140975c70(*(uint32_u *)(g_14a3c3278 + v274));
        }
        v8 = v8 - 1;
    } while (v8 != 0);
    return;
}
