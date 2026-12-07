#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140af54f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_14011d940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/text/text_1407bb7f0.h"
#include "americas/src/sub_story/game/text/text_1407bb8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407decb0.h"
#include "americas/src/sub_story/game/system/system_140af7130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9d710.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144e4f7f0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/scene/scene_14509f520.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d1a40.h"
#include "americas/src/sub_story/game/peds/peds_14546cb20.h"

int16_t sub_140af54f0(struct s_140af54f0_0 *a1, struct s_140af54f0_1 *a2)
{
    uint64_t v1, v4, v5, v6, v8, v16, v32, v43, v56, v58, v65, v67, v70, v72, v83, v85, v93, v95, v105,
        v116, v122, v124, v126, v146, v147, v165, v170, v177, v183, v194, v202, v209, v215, v222, v228,
        v234, v240, v248, v254, v260, v262, v280, v291, v299, v304, v308, v313, v314, v322, v323, v332,
        v339, v340, v347, v354, v355, v365, v373, v374;
    void *v2, *v12, *v14, *v25, *v27, *v29, *v30, *v31, *v33, *v49, *v52, *v53, *v55, *v57, *v60, *v62,
        *v63, *v64, *v66, *v69, *v73, *v78, *v80, *v81, *v82, *v84, *v87, *v89, *v90, *v92, *v94, *v101,
        *v103, *v104, *v106, *v107, *v109, *v111, *v112, *v113, *v114, *v117, *v119, *v120, *v121, *v123,
        *v145, *v148, *v164, *v171, *v173, *v174, *v176, *v178, *v180, *v181, *v182, *v184, *v196, *v198,
        *v199, *v200, *v201, *v204, *v206, *v207, *v208, *v210, *v217, *v219, *v220, *v221, *v223, *v229,
        *v231, *v232, *v233, *v235, *v243, *v245, *v246, *v247, *v249, *v255, *v257, *v258, *v259, *v261,
        *v274, *v276, *v277, *v279, *v281, *v292, *v294, *v295, *v297, *v298, *v300, *v302, *v303, *v305,
        *v306, *v315, *v319, *v321, *v333, *v336, *v338, *v348, *v351, *v353, *v366, *v369, *v370, *v371,
        *v372;
    uint32_t v3, v9, v15, v17, v24, v26, v51, v108, v115, v125, v128, v153, v163, v175, v203, v296, v307,
        v316, v318, v320, v334, v335, v337, v349, v350, v352;
    struct s_140af54f0_32 *v7;
    struct s_140af54f0_33 *v10;
    uint8_t v11, v13, v18, v21, v23, v46, v59, v71, v138, v263;
    struct s_140af54f0_34 *v19;
    int32_t v20;
    float v22, v54, v86, v91, v151, v169, v267, v271, v278;
    uint16_t v28, v44, v50, v61, v68, v79, v88, v96, v102, v110, v118, v144, v149, v172, v179, v195, v197,
        v205, v216, v218, v230, v241, v242, v244, v256, v275, v293, v301, v367, v368;
    v256_t v34, v35, v36, v41, v42, v75, v98, v185, v186, v187, v192, v193, v211, v214, v224, v227, v236,
        v239, v250, v253, v282, v283, v284, v289, v290;
    uint128_t v37, v38, v39, v40, v45, v47, v48, v74, v76, v77, v97, v99, v100, v129, v130, v131, v132,
        v133, v134, v135, v136, v137, v139, v140, v141, v142, v143, v150, v152, v155, v156, v157, v158,
        v159, v160, v161, v162, v166, v167, v168, v188, v189, v190, v191, v212, v213, v225, v226, v237,
        v238, v251, v252, v264, v265, v268, v269, v270, v272, v273, v285, v286, v287, v288, v309, v310,
        v311, v312, v317, v324, v325, v326, v327, v328, v329, v330, v331, v341, v342, v343, v344, v345,
        v346, v356, v358, v359, v360, v361, v362, v363;
    struct s_1400746e0_0 *v127;
    struct s_140af54f0_36 *v154;
    struct s_140af54f0_35 *v266;
    struct s_140af54f0_37 *v357;
    struct s_140af54f0_38 *v364;
    uint8_t local_1ec;
    uint8_t local_1eb;
    uint16_t local_1ea;
    uint8_t local_1e8[8];
    uint8_t local_1dc[68];
    uint8_t local_198[128];
    uint128_t local_118;
    uint8_t local_108[16];

    if (a2->f0x4_32 == 0) {
        return 0xffff;
    }
    v1 = sub_140af79a0();
    if ((uint16_t)v1 == 0xffff) {
        return 0xffff;
    }
    local_1ea = v1;
    v2 = *(ptr_u *)&g_148982148;
    v3 = a1->f0x9c_32;
    v4 = (uint32_t)(int16_t)v1;
    v5 = v4 * 312 + *(uint64_u *)&g_148982168;
    *(uint64_u *)&local_1dc[28] = v4;
    v6 = v4 * 160 + *(uint64_u *)&g_148982158;
    v7 = *(ptr_u *)(v2 + (v4 << 3));
    v8 = sub_144e9dbe0(v3);
    v9 = a2->f0x4_32;
    *(uint64_u *)&local_1dc[52] = v8;
    if (v9 == 0) {
        return local_1ea;
    }
    v10 = (struct s_140af54f0_33 *)sub_145162130(v3);
    if (v10 == NULL) {
        v11 = 2;
    } else {
        v11 = (~v10->f0x59_8 << 1) & 2;
    }
    if (v7->f0x0_32 >= v9) {
        v12 = (void *)a2->f0x8_64;
        *(ptr_u *)&local_1dc[36] = v12 + ((uint64_t)v9 << 3);
        v13 = __clobbered_r8;
    } else {
        v14 = (void *)sub_144d9c140(1, (uint64_t)v9 << 1);
        v15 = v7->f0x4_32;
        if (v15 != 0) {
            memcpy(v14, v7->f0x8_64, (uint64_t)v15 << 1);
            v13 = __clobbered_r8;
        } else {
            v13 = v15;
        }
        v16 = v7->f0x8_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
            v13 = __clobbered_r8;
        }
        v7->f0x8_64 = (uint64_t)v14;
        v7->f0x0_32 = v9;
        v17 = a2->f0x4_32;
        if (v17 == 0) goto L_b108;
        v12 = (void *)a2->f0x8_64;
        *(ptr_u *)&local_1dc[36] = v12 + ((uint64_t)v17 << 3);
    }
    v18 = a1->f0x34_8;
    *(ptr_u *)&local_1dc[44] = v7;
    local_1eb = ((v18 << 2) & 4) | v11;
    *(uint64_u *)&local_198[64] = 0x8000000080000000;
    *(uint64_u *)&local_198[72] = 0x8000000080000000;
    do {
        v19 = *(ptr_u *)v12;
        v20 = v19->f0xf0_32;
        if ((uint8_t)sub_14509f520((uint32_t)v20) != 0 || v20 < 0) goto continue_b65;
        v21 = v19->f0x11d_8;
        if (v21 != 2) {
            v13 = local_1ec;
            if (v21 != 4) goto L_b16;
            v22 = 1.8214285f * *(float_u *)v19->f0x50_64;
        } else {
            v22 = 1.4166666f * *(float_u *)v19->f0x50_64;
            v13 = local_1ec;
        }
        if ((uint8_t)f32_to_i32_trunc(v22) == 0) goto continue_b65;
    L_b16:
        v23 = (v13 & 0xf0) + local_1eb;
        v24 = v7->f0x4_32;
        v25 = (void *)v7->f0x8_64;
        *(ptr_u *)&local_1dc[60] = v12;
        v7->f0x4_32 = v24 + 1;
        local_1ec = v23;
        *(uint16_u *)(v25 + ((uint64_t)v24 << 1)) = ((uint32_t)v23 << 8) | 0xff;
        v26 = v19->f0xc_32;
        v27 = (void *)(v6 + 24);
        v28 = *(uint16_u *)v27;
        v29 = (void *)(v6 + 16);
        v30 = *(ptr_u *)v29;
        v31 = (void *)(v6 + 26);
        if (v28 == *(uint16_u *)v31) {
            v32 = (uint64_t)v28 << 2;
            v33 = (void *)sub_144d9c140(4, v32 + 64);
            if (v28 != 0) {
                if (v28 != 16) {
                    if (v28 != 32) {
                        memcpy(v33, v30, v32);
                        goto L_b124;
                    }
                    v34 = *(v256_u *)(v30 + 64);
                    v35 = *(v256_u *)v30;
                    v36 = *(v256_u *)(v30 + 32);
                    *(v256_u *)(v33 + 96) = *(v256_u *)(v30 + 96);
                    *(v256_u *)(v33 + 64) = v34;
                    v37 = trunc128_256(v36);
                    v38 = extract128_256(v36, 128);
                    v39 = trunc128_256(v35);
                    v40 = extract128_256(v35, 128);
                } else {
                    v41 = *(v256_u *)v30;
                    v42 = *(v256_u *)(v30 + 32);
                    v37 = trunc128_256(v42);
                    v38 = extract128_256(v42, 128);
                    v39 = trunc128_256(v41);
                    v40 = extract128_256(v41, 128);
                }
                *(v256_u *)(v33 + 32) = concat256_128(v38, v37);
                *(v256_u *)v33 = concat256_128(v40, v39);
                sub_144d9c130(v30);
                goto L_140af642d;
            }
        L_b124:
            if (v30 != NULL) {
                sub_144d9c130(v30);
            }
        L_140af642d:
            *(uint16_u *)v31 = v28 + 16;
            *(ptr_u *)v29 = v33;
            v43 = *(uint16_u *)v27;
            v30 = v33;
        } else {
            v43 = v28;
        }
        *(uint16_u *)v27 = v43 + 1;
        *(uint32_u *)(v30 + ((uint64_t)(uint16_t)v43 << 2)) = v26;
        v44 = v19->f0xc0_16;
        __unknown("unlifted vcvtph2ps",   v19->f0xc2_16,   &v45);
        v46 = v19->f0x11d_8;
        __unknown("unlifted vcvtph2ps",   v44,   &v47);
        v48 = sub_14546cb20(v46, v47, v45);
        v49 = (void *)(v6 + 56);
        v50 = *(uint16_u *)v49;
        v51 = v19->f0x98_32;
        v52 = (void *)(v6 + 48);
        v53 = *(ptr_u *)v52;
        v54 = f32_fma(as_f32((uint32_t)v48), 7.0f, 0.5f);
        v55 = (void *)(v6 + 58);
        if (v50 == *(uint16_u *)v55) {
            v56 = (uint64_t)v50 + 16;
            v57 = (void *)sub_144d9c140(1, v56);
            if (v50 != 0) {
                if (v50 == 16) {
                    *(uint128_u *)v57 = *(uint128_u *)v53;
                    sub_144d9c130(v53);
                    goto L_140af6469;
                }
                if (v50 == 32) {
                    *(v256_u *)v57 = *(v256_u *)v53;
                    sub_144d9c130(v53);
                    goto L_140af6469;
                }
                memcpy(v57, v53, v50);
            }
            if (v53 != NULL) {
                sub_144d9c130(v53);
            }
        L_140af6469:
            *(uint16_u *)v55 = v56;
            *(ptr_u *)v52 = v57;
            v58 = *(uint16_u *)v49;
            v53 = v57;
        } else {
            v58 = v50;
        }
        *(uint16_u *)v49 = v58 + 1;
        *(uint8_t *)(v53 + (uint16_t)v58) = ((uint8_t)(v51 >> 15) & 0x10) | ((uint8_t)f32_to_i64_trunc(v54) << 5);
        v59 = v19->f0x11d_8;
        if (v59 != 2) {
            if (v59 != 4) {
                v60 = (void *)(v6 + 72);
                v61 = *(uint16_u *)v60;
                v62 = (void *)(v6 + 64);
                v63 = *(ptr_u *)v62;
                v64 = (void *)(v6 + 74);
                if (v61 == *(uint16_u *)v64) {
                    v65 = (uint64_t)v61 + 16;
                    v66 = (void *)sub_144d9c140(1, v65);
                    if (v61 != 0) {
                        if (v61 == 16) {
                            *(uint128_u *)v66 = *(uint128_u *)v63;
                            sub_144d9c130(v63);
                            goto L_b276;
                        }
                        if (v61 == 32) {
                            *(v256_u *)v66 = *(v256_u *)v63;
                            sub_144d9c130(v63);
                            goto L_b276;
                        }
                        memcpy(v66, v63, v61);
                    }
                    if (v63 != NULL) {
                        sub_144d9c130(v63);
                    }
                L_b276:
                    *(uint16_u *)v64 = v65;
                    *(ptr_u *)v62 = v66;
                    v67 = *(uint16_u *)v60;
                    v63 = v66;
                } else {
                    v67 = v61;
                }
                *(uint16_u *)v60 = v67 + 1;
                *(uint8_t *)(v63 + (uint16_t)v67) = 0;
                v68 = *(uint16_u *)(v6 + 88);
                v69 = *(ptr_u *)(v6 + 80);
                if (v68 != *(uint16_u *)(v6 + 90)) {
                    v70 = v68;
                    v71 = 0;
                    goto L_b25;
                }
                v72 = (uint64_t)v68 + 16;
                v73 = (void *)sub_144d9c140(1, v72);
                if (v68 != 0) {
                    if (v68 == 16) {
                        v74 = *(uint128_u *)v69;
                        v71 = 0;
                        *(uint128_u *)v73 = v74;
                        sub_144d9c130(v69);
                        goto L_b163;
                    }
                    if (v68 == 32) {
                        v75 = *(v256_u *)v69;
                        v76 = trunc128_256(v75);
                        v77 = extract128_256(v75, 128);
                        v71 = 0;
                        *(v256_u *)v73 = concat256_128(v77, v76);
                        sub_144d9c130(v69);
                        goto L_b163;
                    }
                    memcpy(v73, v69, v68);
                }
                v71 = 0;
                goto L_b162;
            }
            v78 = (void *)(v6 + 72);
            v79 = *(uint16_u *)v78;
            v80 = (void *)(v6 + 64);
            v81 = *(ptr_u *)v80;
            v82 = (void *)(v6 + 74);
            if (v79 == *(uint16_u *)v82) {
                v83 = (uint64_t)v79 + 16;
                v84 = (void *)sub_144d9c140(1, v83);
                if (v79 != 0) {
                    if (v79 == 16) {
                        *(uint128_u *)v84 = *(uint128_u *)v81;
                        sub_144d9c130(v81);
                        goto L_b254;
                    }
                    if (v79 == 32) {
                        *(v256_u *)v84 = *(v256_u *)v81;
                        sub_144d9c130(v81);
                        goto L_b254;
                    }
                    memcpy(v84, v81, v79);
                }
                if (v81 != NULL) {
                    sub_144d9c130(v81);
                }
            L_b254:
                *(uint16_u *)v82 = v83;
                *(ptr_u *)v80 = v84;
                v85 = *(uint16_u *)v78;
                v81 = v84;
            } else {
                v85 = v79;
            }
            *(uint16_u *)v78 = v85 + 1;
            *(uint8_t *)(v81 + (uint16_t)v85) = 0;
            v86 = 1.8214285f * *(float_u *)v19->f0x50_64;
        } else {
            v87 = (void *)(v6 + 72);
            v88 = *(uint16_u *)v87;
            v89 = (void *)(v6 + 64);
            v90 = *(ptr_u *)v89;
            v91 = 1.4166666f * *(float_u *)(v19->f0x50_64 + 4);
            v92 = (void *)(v6 + 74);
            if (v88 == *(uint16_u *)v92) {
                v93 = (uint64_t)v88 + 16;
                v94 = (void *)sub_144d9c140(1, v93);
                if (v88 != 0) {
                    if (v88 == 16) {
                        *(uint128_u *)v94 = *(uint128_u *)v90;
                        sub_144d9c130(v90);
                        goto L_b166;
                    }
                    if (v88 == 32) {
                        *(v256_u *)v94 = *(v256_u *)v90;
                        sub_144d9c130(v90);
                        goto L_b166;
                    }
                    memcpy(v94, v90, v88);
                }
                if (v90 != NULL) {
                    sub_144d9c130(v90);
                }
            L_b166:
                *(uint16_u *)v92 = v93;
                *(ptr_u *)v89 = v94;
                v95 = *(uint16_u *)v87;
                v90 = v94;
            } else {
                v95 = v88;
            }
            *(uint16_u *)v87 = v95 + 1;
            *(uint8_t *)(v90 + (uint16_t)v95) = f32_to_i32_trunc(v91);
            v86 = 1.4166666f * *(float_u *)v19->f0x50_64;
        }
        v96 = *(uint16_u *)(v6 + 88);
        v69 = *(ptr_u *)(v6 + 80);
        v71 = f32_to_i32_trunc(v86);
        if (v96 == *(uint16_u *)(v6 + 90)) {
            v72 = (uint64_t)v96 + 16;
            v73 = (void *)sub_144d9c140(1, v72);
            if (v96 != 0) {
                if (v96 == 16) {
                    v97 = *(uint128_u *)v69;
                    *(uint128_u *)v73 = v97;
                    sub_144d9c130(v69);
                    goto L_b163;
                }
                if (v96 == 32) {
                    v98 = *(v256_u *)v69;
                    v99 = trunc128_256(v98);
                    v100 = extract128_256(v98, 128);
                    *(v256_u *)v73 = concat256_128(v100, v99);
                    sub_144d9c130(v69);
                    goto L_b163;
                }
                *(ptr_u *)&local_1dc[4] = v73;
                memcpy(*(uint64_u *)&local_1dc[4], v69, v96);
                v73 = *(ptr_u *)&local_1dc[4];
            }
        L_b162:
            if (v69 != NULL) {
                sub_144d9c130(v69);
            }
        L_b163:
            *(uint16_u *)(v6 + 90) = v72;
            *(ptr_u *)(v6 + 80) = v73;
            v70 = *(uint16_u *)(v6 + 88);
            v69 = v73;
        } else {
            v70 = v96;
        }
    L_b25:
        *(uint16_u *)(v6 + 88) = v70 + 1;
        *(uint8_t *)(v69 + (uint16_t)v70) = v71;
        v101 = (void *)(v6 + 8);
        v102 = *(uint16_u *)v101;
        v103 = (void *)(v6 + 10);
        if (v102 == *(uint16_u *)v103) {
            v104 = *(ptr_u *)v6;
            v105 = (uint64_t)v102 << 2;
            v106 = (void *)sub_144d9c140(4, (v105 + 64) * 3);
            if (v102 != 0) {
                memcpy(v106, v104, v105 + ((uint64_t)v102 << 3));
            }
            v107 = v106 + (uint64_t)v102 * 12;
            if (v106 != NULL) {
                sub_144d9d710(v107);
            }
            sub_144d9d710(v107 + 12);
            sub_144d9d710(v107 + 24);
            sub_144d9d710(v107 + 36);
            sub_144d9d710(v107 + 48);
            sub_144d9d710(v107 + 60);
            sub_144d9d710(v107 + 72);
            sub_144d9d710(v107 + 84);
            sub_144d9d710(v107 + 96);
            sub_144d9d710(v107 + 108);
            sub_144d9d710(v107 + 120);
            sub_144d9d710(v107 + 132);
            sub_144d9d710(v107 + 144);
            sub_144d9d710(v107 + 156);
            sub_144d9d710(v107 + 168);
            sub_144d9d710(v107 + 180);
            if (v104 != NULL) {
                sub_144d9c130(v104);
            }
            *(uint16_u *)v103 = (uint64_t)v102 + 16;
            *(ptr_u *)v6 = v106;
            v108 = *(uint16_u *)v101;
        } else {
            v108 = v102;
        }
        *(uint16_u *)v101 = v108 + 1;
        v109 = (void *)(v6 + 104);
        v110 = *(uint16_u *)v109;
        v111 = (void *)(v6 + 106);
        if (v110 == *(uint16_u *)v111) {
            v112 = (void *)(v6 + 96);
            v113 = *(ptr_u *)v112;
            v114 = (void *)sub_144d9c140(4, ((uint64_t)v110 << 2) + 64);
            if (v110 != 0) {
                memcpy(v114, v113, (uint32_t)v110 << 2);
            }
            if (v113 != NULL) {
                sub_144d9c130(v113);
            }
            *(uint16_u *)v111 = (uint64_t)v110 + 16;
            *(ptr_u *)v112 = v114;
            v115 = *(uint16_u *)v109;
        } else {
            v115 = v110;
        }
        *(uint16_u *)v109 = v115 + 1;
        v116 = sub_1407bb8b0(v19->f0x58_64, v19->f0x11d_8);
        v117 = (void *)(v6 + 152);
        v118 = *(uint16_u *)v117;
        v119 = (void *)(v6 + 144);
        v120 = *(ptr_u *)v119;
        v121 = (void *)(v6 + 154);
        if (v118 == *(uint16_u *)v121) {
            v122 = (uint64_t)v118 + 16;
            v123 = (void *)sub_144d9c140(1, v122);
            if (v118 != 0) {
                if (v118 == 16) {
                    *(uint128_u *)v123 = *(uint128_u *)v120;
                    sub_144d9c130(v120);
                    goto L_b141;
                }
                if (v118 == 32) {
                    *(v256_u *)v123 = *(v256_u *)v120;
                    sub_144d9c130(v120);
                    goto L_b141;
                }
                memcpy(v123, v120, v118);
            }
            if (v120 != NULL) {
                sub_144d9c130(v120);
            }
        L_b141:
            *(uint16_u *)v121 = v122;
            *(ptr_u *)v119 = v123;
            v124 = *(uint16_u *)v117;
            v120 = v123;
        } else {
            v124 = v118;
        }
        v125 = v124 + 1;
        v126 = (uint16_t)v124;
        *(uint16_u *)v117 = v125;
        *(uint8_t *)(v120 + v126) = v116;
        v127 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1, v126, v125);
        *(uint32_u *)local_1dc = 0xffffffff;
        sub_1400746e0(v127, v19->f0x110_32, local_1dc);
        v128 = *(uint32_u *)local_1dc;
        *(v256_u *)local_198 = v256(0, 0, 0, 0);
        *(v256_u *)&local_198[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_198 = 0x3f800000;
        *(uint32_u *)&local_198[20] = 0x3f800000;
        *(uint32_u *)&local_198[40] = 0x3f800000;
        sub_145026220(v127, v128, local_198);
        v129 = v19->f0x0_32;
        v130 = *(uint128_t *)local_198;
        v131 = v19->f0x4_32;
        v132 = *(uint128_t *)&local_198[16];
        v133 = v19->f0x8_32;
        v134 = *(uint128_t *)&local_198[32];
        v135 = v19->f0x20_32;
        v136 = v19->f0x28_32;
        v137 = v19->f0x38_32;
        v138 = a1->f0xfa_8;
        v139 = v_fmuladd32x4(v130, v_shuffle32x4(v129, v129, 0, 0, 0, 0), *(uint128_u *)&local_198[48]);
        *(uint128_t *)&local_198[80] = v_shuffle32x4(v135, v135, 0, 0, 0, 0);
        v140 = v19->f0x30_32;
        *(uint128_t *)&local_198[112] = v_shuffle32x4(v140, v140, 0, 0, 0, 0);
        v141 = v_fmuladd32x4(v134, v_shuffle32x4(v133, v133, 0, 0, 0, 0), v_fmuladd32x4(v132, v_shuffle32x4(v131, v131, 0, 0, 0, 0), v139));
        v142 = v19->f0x24_32;
        *(uint128_t *)&local_198[96] = v_shuffle32x4(v142, v142, 0, 0, 0, 0);
        v143 = v19->f0x34_32;
        *(uint128_t *)&local_1dc[4] = v_shuffle32x4(v143, v143, 0, 0, 0, 0);
        if (v138 != 0 && (v138 > 14 || !(((uint32_t)0x718c >> ((uint32_t)v138 & 0x1f)) & 1))) {
            v144 = *(uint16_u *)(v6 + 136);
            v145 = *(ptr_u *)(v6 + 128);
            if (v144 != *(uint16_u *)(v6 + 138)) {
                v146 = v144;
                v147 = 0;
                goto L_b37;
            }
            v148 = (void *)sub_144d9c140(4, ((uint64_t)v144 << 2) + 64);
            if (v144 != 0) {
                memcpy(v148, v145, (uint32_t)v144 << 2);
            }
            v147 = 0;
            v149 = (uint32_t)v144 + 16;
        } else {
            v150 = sub_140af7390(a1, 0);
            local_118 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_118, local_108);
            v151 = as_f32((uint32_t)v150) + *(float_u *)&g_14763b80c + (as_f32((uint32_t)v_shuffle64x2(v141, v141, 1, 2)) - *(float_u *)&local_108[8]);
            class_1462e6510__vf70((struct class_1462e6510 *)a1, local_108);
            v152 = *(uint128_t *)((void *)a1 + 96);
            v153 = *(uint32_u *)&g_14763b824;
            v154 = (struct s_140af54f0_36 *)v19->f0x40_64;
            v155 = v_shuffle32x4(v_fmul32x4(v152, v152), 0, 0, 1, 2, 7);
            v156 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
            v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
            v158 = rsqrtps(v157);
            v159 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v157), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v158, v158), v157), u128(0x3f0000003f000000, 0x3f0000003f000000)), v158, v158), v152), 0x3f800000);
            v160 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v159), v_shuffle32x4((uint128_t)as_u32(v151), (uint128_t)as_u32(v151), 0, 0, 0, 0), *(uint128_u *)local_108), v159), 0, 0, 1, 2, 7);
            v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
            v162 = v_shuffle32x4(v159, v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7)) ^ *(uint128_u *)&local_198[64], 0, 1, 2, 7);
            if (v154 != NULL) {
                v163 = v154->f0x4_32;
                if (v163 != 0) {
                    v164 = (void *)v154->f0x8_64;
                    v165 = 0;
                    do {
                        v166 = *(uint128_t *)v164;
                        if ((v_fcmp_une32x4(0, v166) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b73;
                        v167 = v_shuffle32x4(v_fmul32x4(v166, v159), 0, 0, 1, 2, 7);
                        v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
                        if ((v_fcmp_ugt32x4(0, v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b73;
                        v169 = as_f32((uint32_t)v_shuffle32x4(v166, v166, 3, 3, 7, 7));
                        if (v169 >= 0.0f && v151 > v169) {
                            v162 = v166;
                            v153 = *(uint32_u *)(v154->f0x18_64 + (v165 << 2));
                            goto L_b32;
                        }
                    continue_b73:
                        v165 = v165 + 1;
                        v164 = v164 + 16;
                    } while (v163 != v165);
                }
            }
        L_b32:
            v170 = *(uint64_u *)&g_1489821c8 + (*(uint64_u *)&local_1dc[28] << 5);
            v171 = (void *)(v170 + 8);
            v172 = *(uint16_u *)v171;
            v173 = *(ptr_u *)v170;
            v174 = (void *)(v170 + 10);
            if (v172 == *(uint16_u *)v174) {
                v175 = (uint64_t)v172 + 16;
                *(uint32_u *)local_1e8 = v175;
                v176 = (void *)sub_144d9c140(16, v175 << 4);
                if (v172 != 0) {
                    memcpy(v176, v173, (uint32_t)v172 << 4);
                }
                if (v173 != NULL) {
                    sub_144d9c130(v173);
                }
                *(uint16_u *)v174 = *(uint32_u *)local_1e8;
                *(ptr_u *)v170 = v176;
                v177 = *(uint16_u *)v171;
                v173 = v176;
            } else {
                v177 = v172;
            }
            *(uint16_u *)v171 = v177 + 1;
            *(uint128_t *)(v173 + ((uint32_t)(uint16_t)v177 << 4)) = v162;
            v178 = (void *)(v170 + 24);
            v179 = *(uint16_u *)v178;
            v180 = (void *)(v170 + 16);
            v181 = *(ptr_u *)v180;
            v182 = (void *)(v170 + 26);
            if (v179 == *(uint16_u *)v182) {
                v183 = (uint64_t)v179 << 2;
                v184 = (void *)sub_144d9c140(4, v183 + 64);
                if (v179 != 0) {
                    if (v179 != 16) {
                        if (v179 != 32) {
                            *(ptr_u *)local_1e8 = v184;
                            memcpy(v184, v181, v183);
                            v184 = *(ptr_u *)local_1e8;
                            goto L_b168;
                        }
                        v185 = *(v256_u *)(v181 + 64);
                        v186 = *(v256_u *)v181;
                        v187 = *(v256_u *)(v181 + 32);
                        *(v256_u *)(v184 + 96) = *(v256_u *)(v181 + 96);
                        *(v256_u *)(v184 + 64) = v185;
                        v188 = trunc128_256(v187);
                        v189 = extract128_256(v187, 128);
                        v190 = trunc128_256(v186);
                        v191 = extract128_256(v186, 128);
                    } else {
                        v192 = *(v256_u *)v181;
                        v193 = *(v256_u *)(v181 + 32);
                        v188 = trunc128_256(v193);
                        v189 = extract128_256(v193, 128);
                        v190 = trunc128_256(v192);
                        v191 = extract128_256(v192, 128);
                    }
                    *(v256_u *)(v184 + 32) = concat256_128(v189, v188);
                    *(v256_u *)v184 = concat256_128(v191, v190);
                    sub_144d9c130(v181);
                    goto L_b169;
                }
            L_b168:
                if (v181 != NULL) {
                    sub_144d9c130(v181);
                }
            L_b169:
                *(uint16_u *)v182 = v179 + 16;
                *(ptr_u *)v180 = v184;
                v194 = *(uint16_u *)v178;
                v181 = v184;
            } else {
                v194 = v179;
            }
            *(uint16_u *)v178 = v194 + 1;
            *(uint32_u *)(v181 + ((uint64_t)(uint16_t)v194 << 2)) = v153;
            v147 = sub_1453d1a40(v172, *(uint16_u *)v171);
            v195 = *(uint16_u *)(v6 + 136);
            v145 = *(ptr_u *)(v6 + 128);
            if (v195 != *(uint16_u *)(v6 + 138)) {
                v146 = v195;
                goto L_b37;
            }
            *(uint32_u *)local_1e8 = v147;
            v148 = (void *)sub_144d9c140(4, ((uint64_t)v195 << 2) + 64);
            if (v195 != 0) {
                memcpy(v148, v145, (uint32_t)v195 << 2);
            }
            v147 = *(uint32_u *)local_1e8;
            v149 = (uint32_t)v195 + 16;
        }
        if (v145 != NULL) {
            sub_144d9c130(v145);
            v147 = (uint32_t)v147;
        }
        *(uint16_u *)(v6 + 138) = v149;
        *(ptr_u *)(v6 + 128) = v148;
        v146 = *(uint16_u *)(v6 + 136);
        v145 = v148;
    L_b37:
        *(uint16_u *)(v6 + 136) = v146 + 1;
        *(uint32_u *)(v145 + ((uint64_t)(uint16_t)v146 << 2)) = v147;
        v196 = (void *)(v5 + 72);
        v197 = *(uint16_u *)v196;
        v198 = (void *)(v5 + 64);
        v199 = *(ptr_u *)v198;
        v200 = (void *)(v5 + 74);
        if (v197 == *(uint16_u *)v200) {
            v201 = (void *)sub_144d9c140(4, ((uint64_t)v197 << 2) + 64);
            if (v197 != 0) {
                memcpy(v201, v199, (uint32_t)v197 << 2);
            }
            if (v199 != NULL) {
                sub_144d9c130(v199);
            }
            *(uint16_u *)v200 = v197 + 16;
            *(ptr_u *)v198 = v201;
            v202 = *(uint16_u *)v196;
            v199 = v201;
        } else {
            v202 = v197;
        }
        v203 = v19->f0xa0_32;
        *(uint16_u *)v196 = v202 + 1;
        *(uint32_u *)(v199 + ((uint64_t)(uint16_t)v202 << 2)) = v203;
        v204 = (void *)(v5 + 104);
        v205 = *(uint16_u *)v204;
        v206 = (void *)(v5 + 96);
        v207 = *(ptr_u *)v206;
        v208 = (void *)(v5 + 106);
        if (v205 == *(uint16_u *)v208) {
            v209 = (uint64_t)v205 << 1;
            v210 = (void *)sub_144d9c140(2, v209 + 32);
            if (v205 != 0) {
                if (v205 != 16) {
                    if (v205 != 32) {
                        memcpy(v210, v207, v209);
                        goto L_b112;
                    }
                    v211 = *(v256_u *)v207;
                    *(v256_u *)(v210 + 32) = *(v256_u *)(v207 + 32);
                    v212 = trunc128_256(v211);
                    v213 = extract128_256(v211, 128);
                } else {
                    v214 = *(v256_u *)v207;
                    v212 = trunc128_256(v214);
                    v213 = extract128_256(v214, 128);
                }
                *(v256_u *)v210 = concat256_128(v213, v212);
                sub_144d9c130(v207);
                goto L_b113;
            }
        L_b112:
            if (v207 != NULL) {
                sub_144d9c130(v207);
            }
        L_b113:
            *(uint16_u *)v208 = v205 + 16;
            *(ptr_u *)v206 = v210;
            v215 = *(uint16_u *)v204;
            v207 = v210;
        } else {
            v215 = v205;
        }
        *(uint16_u *)v204 = v215 + 1;
        *(uint16_u *)(v207 + ((uint64_t)(uint16_t)v215 << 1)) = 0;
        v216 = v19->f0x6c_16;
        v217 = (void *)(v5 + 120);
        v218 = *(uint16_u *)v217;
        v219 = (void *)(v5 + 112);
        v220 = *(ptr_u *)v219;
        v221 = (void *)(v5 + 122);
        if (v218 == *(uint16_u *)v221) {
            v222 = (uint64_t)v218 << 1;
            v223 = (void *)sub_144d9c140(2, v222 + 32);
            if (v218 != 0) {
                if (v218 != 16) {
                    if (v218 != 32) {
                        memcpy(v223, v220, v222);
                        goto L_b115;
                    }
                    v224 = *(v256_u *)v220;
                    *(v256_u *)(v223 + 32) = *(v256_u *)(v220 + 32);
                    v225 = trunc128_256(v224);
                    v226 = extract128_256(v224, 128);
                } else {
                    v227 = *(v256_u *)v220;
                    v225 = trunc128_256(v227);
                    v226 = extract128_256(v227, 128);
                }
                *(v256_u *)v223 = concat256_128(v226, v225);
                sub_144d9c130(v220);
                goto L_b116;
            }
        L_b115:
            if (v220 != NULL) {
                sub_144d9c130(v220);
            }
        L_b116:
            *(uint16_u *)v221 = v218 + 16;
            *(ptr_u *)v219 = v223;
            v228 = *(uint16_u *)v217;
            v220 = v223;
        } else {
            v228 = v218;
        }
        *(uint16_u *)v217 = v228 + 1;
        *(uint16_u *)(v220 + ((uint64_t)(uint16_t)v228 << 1)) = v216;
        v229 = (void *)(v5 + 136);
        v230 = *(uint16_u *)v229;
        v231 = (void *)(v5 + 128);
        v232 = *(ptr_u *)v231;
        v233 = (void *)(v5 + 138);
        if (v230 == *(uint16_u *)v233) {
            v234 = (uint64_t)v230 << 1;
            v235 = (void *)sub_144d9c140(2, v234 + 32);
            if (v230 != 0) {
                if (v230 != 16) {
                    if (v230 != 32) {
                        memcpy(v235, v232, v234);
                        goto L_b118;
                    }
                    v236 = *(v256_u *)v232;
                    *(v256_u *)(v235 + 32) = *(v256_u *)(v232 + 32);
                    v237 = trunc128_256(v236);
                    v238 = extract128_256(v236, 128);
                } else {
                    v239 = *(v256_u *)v232;
                    v237 = trunc128_256(v239);
                    v238 = extract128_256(v239, 128);
                }
                *(v256_u *)v235 = concat256_128(v238, v237);
                sub_144d9c130(v232);
                goto L_b119;
            }
        L_b118:
            if (v232 != NULL) {
                sub_144d9c130(v232);
            }
        L_b119:
            *(uint16_u *)v233 = v230 + 16;
            *(ptr_u *)v231 = v235;
            v240 = *(uint16_u *)v229;
            v232 = v235;
        } else {
            v240 = v230;
        }
        v241 = v19->f0x6e_16;
        *(uint16_u *)v229 = v240 + 1;
        *(uint16_u *)(v232 + ((uint64_t)(uint16_t)v240 << 1)) = v241;
        v242 = v19->f0x68_16;
        v243 = (void *)(v5 + 88);
        v244 = *(uint16_u *)v243;
        v245 = (void *)(v5 + 80);
        v246 = *(ptr_u *)v245;
        v247 = (void *)(v5 + 90);
        if (v244 == *(uint16_u *)v247) {
            v248 = (uint64_t)v244 << 1;
            v249 = (void *)sub_144d9c140(2, v248 + 32);
            if (v244 != 0) {
                if (v244 != 16) {
                    if (v244 != 32) {
                        memcpy(v249, v246, v248);
                        goto L_b143;
                    }
                    v250 = *(v256_u *)v246;
                    *(v256_u *)(v249 + 32) = *(v256_u *)(v246 + 32);
                    v251 = trunc128_256(v250);
                    v252 = extract128_256(v250, 128);
                } else {
                    v253 = *(v256_u *)v246;
                    v251 = trunc128_256(v253);
                    v252 = extract128_256(v253, 128);
                }
                *(v256_u *)v249 = concat256_128(v252, v251);
                sub_144d9c130(v246);
                goto L_b144;
            }
        L_b143:
            if (v246 != NULL) {
                sub_144d9c130(v246);
            }
        L_b144:
            *(uint16_u *)v247 = v244 + 16;
            *(ptr_u *)v245 = v249;
            v254 = *(uint16_u *)v243;
            v246 = v249;
        } else {
            v254 = v244;
        }
        *(uint16_u *)v243 = v254 + 1;
        *(uint16_u *)(v246 + ((uint64_t)(uint16_t)v254 << 1)) = v242;
        v255 = (void *)(v5 + 152);
        v256 = *(uint16_u *)v255;
        v257 = (void *)(v5 + 144);
        v258 = *(ptr_u *)v257;
        v259 = (void *)(v5 + 154);
        if (v256 == *(uint16_u *)v259) {
            v260 = (uint64_t)v256 + 16;
            v261 = (void *)sub_144d9c140(1, v260);
            if (v256 != 0) {
                if (v256 == 16) {
                    *(uint128_u *)v261 = *(uint128_u *)v258;
                    sub_144d9c130(v258);
                    goto L_140af667b;
                }
                if (v256 == 32) {
                    *(v256_u *)v261 = *(v256_u *)v258;
                    sub_144d9c130(v258);
                    goto L_140af667b;
                }
                memcpy(v261, v258, v256);
            }
            if (v258 != NULL) {
                sub_144d9c130(v258);
            }
        L_140af667b:
            *(uint16_u *)v259 = v260;
            *(ptr_u *)v257 = v261;
            v262 = *(uint16_u *)v255;
            v258 = v261;
        } else {
            v262 = v256;
        }
        v263 = v19->f0x11d_8;
        *(uint16_u *)v255 = v262 + 1;
        *(uint8_t *)(v258 + (uint16_t)v262) = v263;
        v264 = *(uint128_t *)&v19->f0x30_32;
        if (v263 != 2) {
            v265 = 0x3f800000;
        } else {
            v266 = (struct s_140af54f0_35 *)v19->f0x50_64;
            v267 = v266->f0x8_f32;
            v268 = ~(uint128_t)(uint32_t)-(int32_t)(v267 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v267)), 0, 32);
            v269 = cosf(0.017453292f * v266->f0x0_f32);
            v265 = sub_144e506a0(cosf(0.017453292f * v266->f0x4_f32), v269, v268);
        }
        v270 = v_fmul32x4(v_sitof32x4(pshufb(v264, u128(0x8080800f8080800e, 0x8080800d8080800c))), u128(0x3b8080813b808081, 0x3b8080813b808081));
        v271 = f32_max_x86(f32_max_x86(as_f32((uint32_t)v270), as_f32((uint32_t)v_shuffle32x4(v270, v270, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle64x2(v270, v270, 1, 2)));
        v272 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v271), insert128(0x3f800000, as_u32(1.0f / v271), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v273 = sub_1407bb7f0(v19->f0x58_64);
        v274 = (void *)(v5 + 40);
        v275 = *(uint16_u *)v274;
        v276 = (void *)(v5 + 32);
        v277 = *(ptr_u *)v276;
        v278 = as_f32((uint32_t)v265) * as_f32((uint32_t)v273) * as_f32((uint32_t)v272) * v19->f0x2c_f32;
        v279 = (void *)(v5 + 42);
        if (v275 == *(uint16_u *)v279) {
            v280 = (uint64_t)v275 << 2;
            v281 = (void *)sub_144d9c140(4, v280 + 64);
            if (v275 != 0) {
                if (v275 != 16) {
                    if (v275 != 32) {
                        memcpy(v281, v277, v280);
                        goto L_b159;
                    }
                    v282 = *(v256_u *)(v277 + 64);
                    v283 = *(v256_u *)v277;
                    v284 = *(v256_u *)(v277 + 32);
                    *(v256_u *)(v281 + 96) = *(v256_u *)(v277 + 96);
                    *(v256_u *)(v281 + 64) = v282;
                    v285 = trunc128_256(v284);
                    v286 = extract128_256(v284, 128);
                    v287 = trunc128_256(v283);
                    v288 = extract128_256(v283, 128);
                } else {
                    v289 = *(v256_u *)v277;
                    v290 = *(v256_u *)(v277 + 32);
                    v285 = trunc128_256(v290);
                    v286 = extract128_256(v290, 128);
                    v287 = trunc128_256(v289);
                    v288 = extract128_256(v289, 128);
                }
                *(v256_u *)(v281 + 32) = concat256_128(v286, v285);
                *(v256_u *)v281 = concat256_128(v288, v287);
                sub_144d9c130(v277);
                goto L_b160;
            }
        L_b159:
            if (v277 != NULL) {
                sub_144d9c130(v277);
            }
        L_b160:
            *(uint16_u *)v279 = v275 + 16;
            *(ptr_u *)v276 = v281;
            v291 = *(uint16_u *)v274;
            v277 = v281;
        } else {
            v291 = v275;
        }
        *(uint16_u *)v274 = v291 + 1;
        *(float_u *)(v277 + ((uint64_t)(uint16_t)v291 << 2)) = v278;
        v292 = (void *)(v5 + 24);
        v293 = *(uint16_u *)v292;
        v294 = (void *)(v5 + 16);
        v295 = *(ptr_u *)v294;
        v296 = v19->f0x3c_32 | 0xff000000;
        v297 = (void *)(v5 + 26);
        if (v293 == *(uint16_u *)v297) {
            *(uint64_u *)local_1e8 = v293;
            v298 = (void *)sub_144d9c140(4, ((uint64_t)v293 << 2) + 64);
            if (v293 != 0) {
                memcpy(v298, v295, (uint32_t)*(uint64_u *)local_1e8 << 2);
            }
            if (v295 != NULL) {
                sub_144d9c130(v295);
            }
            *(uint16_u *)v297 = (uint32_t)*(uint64_u *)local_1e8 + 16;
            *(ptr_u *)v294 = v298;
            v299 = *(uint16_u *)v292;
            v295 = v298;
        } else {
            v299 = v293;
        }
        *(uint16_u *)v292 = v299 + 1;
        *(uint32_u *)(v295 + ((uint64_t)(uint16_t)v299 << 2)) = v296;
        v300 = (void *)(v5 + 8);
        v301 = *(uint16_u *)v300;
        v302 = (void *)(v5 + 10);
        if (v301 == *(uint16_u *)v302) {
            v303 = *(ptr_u *)v5;
            v304 = (uint64_t)v301 << 2;
            v305 = (void *)sub_144d9c140(4, (v304 + 64) * 3);
            if (v301 != 0) {
                memcpy(v305, v303, v304 + ((uint64_t)v301 << 3));
            }
            v306 = v305 + (uint64_t)v301 * 12;
            if (v305 != NULL) {
                sub_144d9d710(v306);
            }
            sub_144d9d710(v306 + 12);
            sub_144d9d710(v306 + 24);
            sub_144d9d710(v306 + 36);
            sub_144d9d710(v306 + 48);
            sub_144d9d710(v306 + 60);
            sub_144d9d710(v306 + 72);
            sub_144d9d710(v306 + 84);
            sub_144d9d710(v306 + 96);
            sub_144d9d710(v306 + 108);
            sub_144d9d710(v306 + 120);
            sub_144d9d710(v306 + 132);
            sub_144d9d710(v306 + 144);
            sub_144d9d710(v306 + 156);
            sub_144d9d710(v306 + 168);
            sub_144d9d710(v306 + 180);
            if (v303 != NULL) {
                sub_144d9c130(v303);
            }
            *(uint16_u *)v302 = v301 + 16;
            *(ptr_u *)v5 = v305;
            v307 = *(uint16_u *)v300;
        } else {
            v307 = v301;
        }
        v308 = *(uint64_u *)&local_1dc[28];
        *(uint16_u *)v300 = v307 + 1;
        v309 = *(uint128_t *)((void *)a1 + 112);
        v310 = *(uint128_t *)((void *)a1 + 64);
        v311 = *(uint128_t *)((void *)a1 + 80);
        v312 = *(uint128_t *)((void *)a1 + 96);
        v313 = v308 << 4;
        v314 = *(uint64_u *)&g_148982198 + v313;
        v315 = (void *)(v314 + 4);
        v316 = *(uint32_u *)v315;
        v317 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v309, v309, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        if (v316 == *(uint32_u *)v314) {
            v318 = (v316 < 2 ? 1 : v316 >> 1) + v316;
            v319 = (void *)sub_144d9c140(16, (uint64_t)v318 << 4);
            v320 = *(uint32_u *)v315;
            if (v320 != 0) {
                memcpy(v319, *(uint64_u *)(v314 + 8), (uint64_t)v320 << 4);
            }
            v321 = (void *)(v314 + 8);
            v322 = *(uint64_u *)v321;
            if (v322 != 0) {
                sub_144d9c130(v322);
            }
            *(ptr_u *)v321 = v319;
            *(uint32_u *)v314 = v318;
            v323 = *(uint32_u *)v315;
        } else {
            v323 = v316;
            v319 = *(ptr_u *)(v314 + 8);
        }
        v324 = v_fmul32x4(v130, *(uint128_u *)&local_198[80]);
        v325 = *(uint128_t *)&local_198[96];
        *(uint32_u *)v315 = v323 + 1;
        v326 = v_fmuladd32x4(v134, v_shuffle32x4(v136, v136, 0, 0, 0, 0), v_fmuladd32x4(v132, v325, v324));
        v327 = v_shuffle32x4(v_fmul32x4(v310, v326), 0, 0, 1, 2, 7);
        v328 = v_shuffle32x4(v_fmul32x4(v326, v311), 0, 0, 1, 2, 7);
        v329 = v_shuffle32x4(v_fmul32x4(v326, v312), 0, 0, 1, 2, 7);
        v330 = v_fadd32x4(v_shuffle32x4(v329, v328, 0, 2, 4, 6), v_shuffle32x4(v329, v328, 1, 3, 5, 7));
        v331 = v_fadd32x4(v_shuffle32x4(v327, v328, 0, 2, 4, 6), v_shuffle32x4(v327, v328, 1, 3, 5, 7));
        *(uint128_t *)(v319 + ((uint64_t)(uint32_t)v323 << 4)) = v_fadd32x4(v_shuffle32x4(v331, v330, 0, 2, 4, 6), v_shuffle32x4(v331, v330, 1, 3, 5, 7));
        v332 = *(uint64_u *)&g_1489821b8 + v313;
        v333 = (void *)(v332 + 4);
        v334 = *(uint32_u *)v333;
        if (v334 == *(uint32_u *)v332) {
            v335 = (v334 < 2 ? 1 : v334 >> 1) + v334;
            v336 = (void *)sub_144d9c140(16, (uint64_t)v335 << 4);
            v337 = *(uint32_u *)v333;
            if (v337 != 0) {
                memcpy(v336, *(uint64_u *)(v332 + 8), (uint64_t)v337 << 4);
            }
            v338 = (void *)(v332 + 8);
            v339 = *(uint64_u *)v338;
            if (v339 != 0) {
                sub_144d9c130(v339);
            }
            *(ptr_u *)v338 = v336;
            *(uint32_u *)v332 = v335;
            v340 = *(uint32_u *)v333;
        } else {
            v340 = v334;
            v336 = *(ptr_u *)(v332 + 8);
        }
        v341 = v_fadd32x4(v141, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v317, v317, 1, 3)), 0x4200000042000000, v_fneg32x4(v309)));
        *(uint32_u *)v333 = v340 + 1;
        v342 = v_shuffle32x4(v_fmul32x4(v310, v341), 0, 0, 1, 2, 7);
        v343 = v_shuffle32x4(v_fmul32x4(v341, v311), 0, 0, 1, 2, 7);
        v344 = v_shuffle32x4(v_fmul32x4(v341, v312), 0, 0, 1, 2, 7);
        v345 = v_fadd32x4(v_shuffle32x4(v344, v343, 0, 2, 4, 6), v_shuffle32x4(v344, v343, 1, 3, 5, 7));
        v346 = v_fadd32x4(v_shuffle32x4(v342, v343, 0, 2, 4, 6), v_shuffle32x4(v342, v343, 1, 3, 5, 7));
        *(uint128_t *)(v336 + ((uint64_t)(uint32_t)v340 << 4)) = v_fadd32x4(v_shuffle32x4(v346, v345, 0, 2, 4, 6), v_shuffle32x4(v346, v345, 1, 3, 5, 7));
        v347 = *(uint64_u *)&g_1489821a8 + v313;
        v348 = (void *)(v347 + 4);
        v349 = *(uint32_u *)v348;
        if (v349 == *(uint32_u *)v347) {
            v350 = (v349 < 2 ? 1 : v349 >> 1) + v349;
            v351 = (void *)sub_144d9c140(16, (uint64_t)v350 << 4);
            v352 = *(uint32_u *)v348;
            if (v352 != 0) {
                memcpy(v351, *(uint64_u *)(v347 + 8), (uint64_t)v352 << 4);
            }
            v353 = (void *)(v347 + 8);
            v354 = *(uint64_u *)v353;
            if (v354 != 0) {
                sub_144d9c130(v354);
            }
            *(ptr_u *)v353 = v351;
            *(uint32_u *)v347 = v350;
            v355 = *(uint32_u *)v348;
        } else {
            v355 = v349;
            v351 = *(ptr_u *)(v347 + 8);
        }
        v356 = v_fmul32x4(v130, *(uint128_u *)&local_198[112]);
        v357 = *(ptr_u *)&local_1dc[52];
        *(uint32_u *)v348 = v355 + 1;
        v358 = v_fmuladd32x4(v_shuffle32x4(v137, v137, 0, 0, 0, 0), v134, v_fmuladd32x4(v132, *(uint128_u *)&local_1dc[4], v356));
        v359 = v_shuffle32x4(v_fmul32x4(v310, v358), 0, 0, 1, 2, 7);
        v360 = v_shuffle32x4(v_fmul32x4(v358, v311), 0, 0, 1, 2, 7);
        v361 = v_shuffle32x4(v_fmul32x4(v358, v312), 0, 0, 1, 2, 7);
        v362 = v_fadd32x4(v_shuffle32x4(v361, v360, 0, 2, 4, 6), v_shuffle32x4(v361, v360, 1, 3, 5, 7));
        v363 = v_fadd32x4(v_shuffle32x4(v359, v360, 0, 2, 4, 6), v_shuffle32x4(v359, v360, 1, 3, 5, 7));
        *(uint128_t *)(v351 + ((uint64_t)(uint32_t)v355 << 4)) = v_fadd32x4(v_shuffle32x4(v363, v362, 0, 2, 4, 6), v_shuffle32x4(v363, v362, 1, 3, 5, 7));
        v364 = (struct s_140af54f0_38 *)sub_144e9dc30(v357->f0x6c_32, v357->f0x70_64, v19->f0xa0_32 & 0x7f);
        v365 = sub_140af7130(v364, *(uint64_u *)&g_149f361d0);
        v366 = (void *)(v5 + 184);
        v367 = *(uint16_u *)v366;
        v368 = v364->f0x38_16;
        v369 = (void *)(v5 + 176);
        v370 = *(ptr_u *)v369;
        v371 = (void *)(v5 + 186);
        if (v367 == *(uint16_u *)v371) {
            *(uint32_u *)&local_1dc[4] = v365;
            v372 = (void *)sub_144d9c140(4, ((uint64_t)v367 << 2) + 64);
            if (v367 != 0) {
                memcpy(v372, v370, (uint32_t)v367 << 2);
            }
            if (v370 != NULL) {
                sub_144d9c130(v370);
                v365 = *(uint32_u *)&local_1dc[4];
            } else {
                v365 = *(uint32_u *)&local_1dc[4];
            }
            *(uint16_u *)v371 = v367 + 16;
            *(ptr_u *)v369 = v372;
            v373 = *(uint16_u *)v366;
            v370 = v372;
        } else {
            v373 = v367;
        }
        v7 = *(ptr_u *)&local_1dc[44];
        *(uint16_u *)v366 = v373 + 1;
        v12 = *(ptr_u *)&local_1dc[60];
        *(uint32_u *)(v370 + ((uint64_t)(uint16_t)v373 << 2)) = ((uint32_t)v368 << 16) | (uint16_t)v365;
        v13 = __clobbered_r8;
    continue_b65:
        v12 = v12 + 8;
    } while ((uint64_t)v12 != *(uint64_u *)&local_1dc[36]);
L_b108:
    v374 = *(uint64_u *)&local_1dc[28];
    *(ptr_u *)(*(uint64_u *)&g_148982178 + (v374 << 3)) = a1;
    *(uint8_t *)(*(uint64_u *)&g_148982188 + v374) = 1;
    return local_1ea;
}
