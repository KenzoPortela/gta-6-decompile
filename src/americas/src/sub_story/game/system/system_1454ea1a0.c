#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454ea1a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141063cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f79d0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144079cb0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144079e00.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/stats/stats_144fc2280.h"
#include "americas/src/sub_story/game/network/network_145270e30.h"
#include "americas/src/sub_story/game/system/system_1454eda80.h"
#include "americas/src/sub_story/game/network/network_14553ba10.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb51f0.h"

__regs_t sub_1454ea1a0(struct s_1454ea1a0_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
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
    uint64_t r10;
    uint128_t xmm0;
    uint64_t r11;
    uint8_t v1, v2, v4, v5, v9, v11, v12, v18, v27, v31, v35, v37, v42, v43, v56, v57, v71, v72, v75,
        v102, v103, v105, v110, v113, v114, v120, v124, v127, v129, v131, v133, v136, v140, v143, v146,
        v149, v153, v156, v157, v158, v160, v163, v166, v169, v173, v176, v177, v178, v180, v183, v185,
        v188, v191, v193, v194, v196, v198, v201, v205, v207, v210, v214, v216, v219, v223, v225, v228,
        v232, v234, v237, v241, v243, v246, v250, v252, v255, v259, v261, v264, v268, v271, v274, v275,
        v277, v279, v281, v285, v287, v289, v293, v295, v298, v302, v304, v307, v311, v313, v316, v320,
        v322, v325, v329, v331, v334, v338, v340, v343, v347, v349, v352, v357, v359, v362, v366, v368,
        v371, v375, v378, v381, v383, v386, v389, v392, v394, v397, v401, v404, v407, v409, v410, v427;
    void *v3, *v10, *v16, *v26, *v30, *v32, *v34, *v36, *v39, *v41, *v44, *v46, *v48, *v51, *v53, *v54,
        *v55, *v64, *v65, *v66, *v67, *v69, *v74, *v84, *v87, *v101, *v112, *v115, *v132, *v145, *v165,
        *v192, *v273, *v356, *v382, *v393, *v405, *v406, *v411, *v413, *v415, *v418, *v420, *v421, *v422,
        *v423, *v426;
    uint64_t v6, v7, v13, v19, v21, v24, v25, v28, v29, v33, v38, v40, v45, v49, v50, v52, v73, v76, v81,
        v86, v89, v91, v99, v100, v104, v107, v108, v111, v116, v117, v118, v119, v121, v122, v123, v125,
        v126, v134, v135, v137, v138, v141, v142, v147, v148, v150, v151, v154, v155, v161, v162, v167,
        v168, v170, v171, v174, v175, v181, v182, v197, v200, v202, v203, v206, v209, v211, v212, v215,
        v218, v220, v221, v224, v227, v229, v230, v233, v236, v238, v239, v242, v245, v247, v248, v251,
        v254, v256, v257, v260, v263, v265, v266, v269, v270, v278, v280, v282, v283, v286, v288, v290,
        v291, v294, v297, v299, v300, v303, v306, v308, v309, v312, v315, v317, v318, v321, v324, v326,
        v327, v330, v333, v335, v336, v339, v342, v344, v345, v348, v351, v353, v354, v358, v361, v363,
        v364, v367, v370, v372, v373, v376, v377, v384, v385, v387, v388, v390, v391, v395, v396, v398,
        v399, v402, v403, v412, v416, v417, v419;
    struct s_1454ea1a0_33 *v8, *v77, *v80;
    struct s_1454ea1a0_35 *v14;
    uint32_t v15, v22, v23, v58, v59, v60, v61, v68, v70, v78, v79, v83, v85, v88, v90, v93, v97, v106,
        v128, v379, v425;
    struct s_1454ea1a0_0 *v17, *v20, *v63, *v96;
    bool v47, v130, v414;
    struct s_1454ea1a0_37 *v62;
    struct s_1454ea1a0_38 *v82;
    struct s_1454ea1a0_39 *v92;
    struct s_1454ea1a0_40 *v94, *v95, *v98;
    struct s_1454ea1a0_36 *v109, *v408;
    uint128_t v139, v152, v159, v172, v179, v186, v187, v189, v190, v195, v204, v213, v222, v231, v240,
        v249, v258, v267, v276, v284, v292, v301, v310, v319, v328, v337, v346, v355, v365, v374, v400;
    float v144, v164, v184, v199, v208, v217, v226, v235, v244, v253, v262, v272, v296, v305, v314, v323,
        v332, v341, v350, v360, v369, v380;
    struct s_1454ea1a0_34 *v424;
    uint8_t local_368[40];
    uint8_t local_340[40];
    uint8_t local_318[56];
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

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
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
    *(ptr_u *)local_340 = a2;
    if (*(uint8_t *)a2 == 239 && *(uint8_t *)(a2 + 1) == 187 && *(uint8_t *)(a2 + 2) == 191) {
        a2 = a2 + 3;
        *(ptr_u *)local_340 = a2;
    }
    for (;;) {
        v1 = *(uint8_t *)a2;
        if (v1 != 60) {
            if (v1 > 32 || !(((uint64_t)0x100002600 >> ((uint64_t)v1 & 0x3f)) & 1)) break;
            a2 = a2 + 1;
            *(ptr_u *)local_340 = a2;
        } else {
            v2 = *(uint8_t *)(a2 + 1);
            if (v2 == 63) {
                v3 = a2 + 2;
                for (;;) {
                    *(ptr_u *)local_340 = v3;
                    v4 = *(uint8_t *)v3;
                    if (v4 == 63) {
                        if (*(uint8_t *)(v3 + 1) == 62) break;
                    } else if (v4 == 0) break;
                    v3 = v3 + 1;
                }
                a2 = v3 + 2;
                *(ptr_u *)local_340 = a2;
                break;
            }
            if (v2 != 33) break;
            if (*(uint8_t *)(a2 + 2) != 45) break;
            if (*(uint8_t *)(a2 + 3) != 45) break;
            a2 = a2 + 4;
            for (;;) {
                *(ptr_u *)local_340 = a2;
                v5 = *(uint8_t *)a2;
                if (v5 == 45) {
                    if (*(uint8_t *)(a2 + 1) == 45 && *(uint8_t *)(a2 + 2) == 62) {
                        a2 = a2 + 3;
                        *(ptr_u *)local_340 = a2;
                        break;
                    }
                } else if (v5 == 0) break;
                a2 = a2 + 1;
            }
        }
    }
    *(uint64_u *)&local_318[48] = 0;
    *(ptr_u *)&local_318[40] = a1;
    *(uint8_t *)&local_368[38] = a4;
    *(uint8_t *)&local_368[39] = a3;
    v6 = 0;
    v7 = (uint32_t)a3;
    v8 = (struct s_1454ea1a0_33 *)(uint64_t)(uint32_t)a4;
    for (;;) {
    break_b21:
        for (;;) {
            if ((uint64_t)&a1->f0x8_32 >= (uint64_t)a2) {
                return __regs(  0,   xmm0);
            }
            for (;;) {
            continue_b25:
                v9 = *(uint8_t *)a2;
                if (v9 > 60) {
                    return __regs(  0,   xmm0);
                }
                if (!(((uint64_t)0x100002600 >> ((uint64_t)v9 & 0x3f)) & 1)) {
                    if (v9 != 60) {
                        return __regs(  0,   xmm0);
                    }
                    v10 = a2 + 1;
                    v11 = *(uint8_t *)v10;
                    if (v11 == 47) break;
                    if (v11 == 33) {
                        if (*(uint8_t *)(a2 + 2) == 45) {
                            if (*(uint8_t *)(a2 + 3) == 45) {
                                a2 = a2 + 4;
                                for (;;) {
                                    *(ptr_u *)local_340 = a2;
                                    v12 = *(uint8_t *)a2;
                                    if (v12 == 45) {
                                        if (*(uint8_t *)(a2 + 1) == 45 && *(uint8_t *)(a2 + 2) == 62) {
                                            a2 = a2 + 3;
                                            *(ptr_u *)local_340 = a2;
                                            goto continue_b25;
                                        }
                                    } else if (v12 == 0) goto continue_b25;
                                    a2 = a2 + 1;
                                }
                            }
                        }
                    }
                    *(uint64_u *)&local_340[8] = v6;
                    v13 = (uint64_t)local_368 + ((uint64_t)(uint32_t)v6 << 3) + 128;
                    v14 = *(ptr_u *)v13;
                    *(ptr_u *)local_340 = v10;
                    if (v14 != NULL) {
                        v15 = (uint32_t)(((uint64_t)a1 - (uint64_t)v14 - 8) >> 2);
                        v14->f0x4_32 = (v14->f0x4_32 & 0x1fff) | (v15 << 13);
                        if (v15 > 0x7ffff) {
                            return __regs(  0,   xmm0);
                        }
                        r10 = 8191;
                    }
                    *(ptr_u *)v13 = a1;
                    a1->f0x4_32 = 0;
                    v16 = *(ptr_u *)local_340;
                    v17 = (void *)a1 + 8;
                    for (;;) {
                        v18 = *(uint8_t *)v16;
                        if (v18 <= 62 && ((uint64_t)0x4000800100002601 >> ((uint64_t)v18 & 0x3f)) & 1) break;
                        if ((uint8_t)v7 != 0) {
                            v17->f0x0_8 = v18;
                            v16 = *(ptr_u *)local_340;
                            v17 = (void *)v17 + 1;
                        }
                        v16 = v16 + 1;
                        *(ptr_u *)local_340 = v16;
                    }
                    if ((uint8_t)v7 == 0) {
                        v19 = v18;
                        v20 = v17;
                    } else {
                        v20 = (void *)v17 + 1;
                        v17->f0x0_8 = 0;
                        if (((uint8_t)(uint64_t)v20 & 3) != 0) {
                            v21 = (2 - (uint32_t)(uint64_t)v17) & 3;
                            memset(v20, 0, v21 + 1);
                            v20 = (void *)v17 + v21 + 2;
                            r10 = __clobbered_r10;
                            xmm0 = __clobbered_xmm0;
                            r11 = __clobbered_r11;
                        }
                        v22 = (uint32_t)(((uint64_t)v20 - (uint64_t)&a1->f0x8_32) >> 2);
                        v23 = (a1->f0x4_32 & 0xffffffe0) | (v22 & 0x1f);
                        a1->f0x4_32 = v23;
                        if (v22 > 31) {
                            return __regs(  0,   xmm0);
                        }
                        v16 = *(ptr_u *)local_340;
                        v19 = ((uint64_t)v23 & 0xffffffffffffff00) | *(uint8_t *)v16;
                    }
                    if ((uint8_t)v19 > 47) {
                        v24 = 0;
                    } else {
                        if (((uint64_t)0x100002600 >> ((uint64_t)(uint8_t)v19 & 0x3f)) & 1) {
                            *(ptr_u *)local_340 = v16 + 1;
                            *(uint8_t *)v16 = 0;
                            if ((uint8_t)(uint64_t)v8 == 0) {
                                v25 = sub_144fc21d0(v10, 0);
                            } else {
                                v25 = sub_144fc2280(v10, 0);
                            }
                            a1->f0x0_32 = v25;
                            v26 = *(ptr_u *)local_340;
                            v27 = *(uint8_t *)v26;
                            if (v27 == 62) {
                                v24 = 0;
                            } else {
                                v28 = (__clobbered_rdx & 0xffffffffffffff00) | v27;
                                v29 = 0;
                                for (;;) {
                                    v30 = v26 + 1;
                                    if ((uint8_t)v28 <= 47) {
                                        if ((uint8_t)v28 != 47) {
                                            if (((uint64_t)0x100002600 >> ((uint64_t)(uint8_t)v28 & 0x3f)) & 1) {
                                                *(ptr_u *)local_340 = v30;
                                                v26 = v30;
                                                v28 = *(uint8_t *)v30;
                                                continue;
                                            }
                                        } else if (*(uint8_t *)v30 == 62) {
                                            v24 = (v29 & 0xffffffffffffff00) | 1;
                                            break;
                                        }
                                    }
                                    for (;;) {
                                        *(ptr_u *)local_340 = v30;
                                        v31 = *(uint8_t *)v30;
                                        v32 = v30 + 1;
                                        if (v31 < 61) {
                                            if (v31 == 32) break;
                                            if (v31 == 0) {
                                                return __regs(  0,   xmm0);
                                            }
                                            if (v31 == 9) break;
                                            v30 = v32;
                                        } else {
                                            if (v31 == 61) break;
                                            v30 = v32;
                                        }
                                    }
                                    *(ptr_u *)local_340 = v32;
                                    *(uint8_t *)v30 = 0;
                                    if ((uint8_t)(uint64_t)v8 == 0) {
                                        v33 = sub_144fc21d0(v26, 0);
                                    } else {
                                        v33 = sub_144fc2280(v26, 0);
                                    }
                                    v20->f0x0_32 = v33;
                                    v34 = *(ptr_u *)local_340;
                                    for (;;) {
                                        v35 = *(uint8_t *)v34;
                                        if (v35 == 34 || v35 == 0) break;
                                        v34 = v34 + 1;
                                        *(ptr_u *)local_340 = v34;
                                    }
                                    v36 = v34 + 1;
                                    *(ptr_u *)local_340 = v36;
                                    if (*(uint8_t *)v34 != 34) {
                                        return __regs(  0,   xmm0);
                                    }
                                    v37 = 2 - (uint8_t)(uint64_t)v20;
                                    v38 = ((uint64_t)v8 & 0xffffffffffffff00) | v37;
                                    v39 = (void *)v20 + 4;
                                    v40 = 0;
                                    v41 = (void *)v20 + 6;
                                    v29 = (uint32_t)v38;
                                    for (;;) {
                                        v42 = *(uint8_t *)v36;
                                        if (v42 == 34) break;
                                        if (v42 == 38) {
                                            v43 = *(uint8_t *)(v36 + 1);
                                            if (v43 != 97) {
                                                if (v43 > 107) {
                                                    if (v43 != 108) {
                                                        if (v43 == 113 && *(uint8_t *)(v36 + 5) == 59) {
                                                            v44 = v36 + 6;
                                                            *(ptr_u *)local_340 = v44;
                                                            v45 = ((uint64_t)v44 & 0xffffffffffffff00) | 34;
                                                            goto continue_b85;
                                                        }
                                                    } else if (*(uint8_t *)(v36 + 3) == 59) {
                                                        v46 = v36 + 4;
                                                        *(ptr_u *)local_340 = v46;
                                                        v45 = ((uint64_t)v46 & 0xffffffffffffff00) | 60;
                                                        goto continue_b85;
                                                    }
                                                } else {
                                                    if (v43 == 35) {
                                                        v47 = (*(uint8_t *)(v36 + 2) & 0xdf) == 88;
                                                        v48 = v36 + v47 + 2;
                                                        *(ptr_u *)local_340 = v48;
                                                        if (*(uint8_t *)v48 != 59) {
                                                            v49 = (uint64_t)v36 + ((uint64_t)v47 | 2) + 1;
                                                            v50 = 0;
                                                            for (;;) {
                                                                v51 = (void *)(v49 + v50);
                                                                *(ptr_u *)local_340 = v51;
                                                                v52 = v50 + 1;
                                                                *(uint8_t *)(local_368 + v50 + 80) = *(uint8_t *)(v51 - 1);
                                                                if (*(uint8_t *)v51 == 59 || v50 >= 14) {
                                                                    break;
                                                                } else {
                                                                    v50 = v52;
                                                                }
                                                            }
                                                            v48 = v48 + v52;
                                                        } else {
                                                            v52 = 0;
                                                        }
                                                        *(uint8_t *)(local_368 + v52 + 80) = 0;
                                                        *(ptr_u *)local_340 = v48 + 1;
                                                        v45 = strtol(local_318, 0, v47 ? (uint32_t)16 : 10);
                                                        r10 = __clobbered_r10;
                                                        xmm0 = __clobbered_xmm0;
                                                        r11 = __clobbered_r11;
                                                        goto continue_b85;
                                                    }
                                                    if (v43 == 103 && *(uint8_t *)(v36 + 3) == 59) {
                                                        v53 = v36 + 4;
                                                        *(ptr_u *)local_340 = v53;
                                                        v45 = ((uint64_t)v53 & 0xffffffffffffff00) | 62;
                                                        goto continue_b85;
                                                    }
                                                }
                                            } else {
                                                v54 = v36 + 5;
                                                if (*(uint8_t *)(v36 + 4) == 59) {
                                                    *(ptr_u *)local_340 = v54;
                                                    v45 = ((uint64_t)v36 & 0xffffffffffffff00) | 38;
                                                    goto continue_b85;
                                                }
                                                if (*(uint8_t *)v54 == 59) {
                                                    v55 = v36 + 6;
                                                    *(ptr_u *)local_340 = v55;
                                                    v45 = ((uint64_t)v55 & 0xffffffffffffff00) | 39;
                                                    goto continue_b85;
                                                }
                                            }
                                        } else if (v42 == 0) break;
                                        *(ptr_u *)local_340 = v36 + 1;
                                        v45 = *(uint8_t *)v36;
                                    continue_b85:
                                        *(uint8_t *)v39 = v45;
                                        v36 = *(ptr_u *)local_340;
                                        v39 = v39 + 1;
                                        v40 = (v40 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v40 + 1);
                                        v41 = v41 + 1;
                                        v29 = (v29 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v29 + 3);
                                    }
                                    *(ptr_u *)local_340 = v36 + 1;
                                    if (*(uint8_t *)v36 == 0) {
                                        return __regs(  0,   xmm0);
                                    }
                                    *(uint8_t *)v39 = 0;
                                    v20 = v39 + 1;
                                    if (((uint8_t)(uint64_t)v20 & 3) != 0) {
                                        v56 = v37 - (uint8_t)v40;
                                        v38 = ((uint64_t)v8 & 0xffffffffffffff00) | v56;
                                        memset(v20, 0, (uint64_t)((uint32_t)v56 & 3) + 1);
                                        v20 = v41 + ((uint32_t)(uint8_t)v29 & 3);
                                        r10 = __clobbered_r10;
                                        xmm0 = __clobbered_xmm0;
                                        r11 = __clobbered_r11;
                                    }
                                    v8 = (struct s_1454ea1a0_33 *)((v38 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                    v26 = *(ptr_u *)local_340;
                                    for (;;) {
                                        v57 = *(uint8_t *)v26;
                                        if (v57 > 62) {
                                            v28 = v57;
                                            break;
                                        }
                                        if (((uint64_t)0x100002600 >> ((uint64_t)v57 & 0x3f)) & 1) goto continue_1454ea6d0;
                                        if (v57 != 62) {
                                            v28 = v57;
                                            break;
                                        }
                                        v24 = 0;
                                        goto break_b133;
                                    continue_1454ea6d0:
                                        v26 = v26 + 1;
                                        *(ptr_u *)local_340 = v26;
                                    }
                                }
                            }
                        break_b133:
                            v58 = a1->f0x4_32;
                            v59 = (uint32_t)(((uint64_t)v20 - (uint64_t)&a1->f0x8_32) >> 2);
                            v60 = v58 & 0x1f;
                            v61 = v59 - v60;
                            a1->f0x4_32 = (v58 & 0xfffff81f) | ((v61 & 0x3f) << 5);
                            if (v61 > 63) {
                                return __regs(  0,   xmm0);
                            }
                            if (a1->f0x0_32 != 0x671ed6fb) {
                                v62 = (void *)a1 + 8;
                                v63 = a1;
                                a1 = v20;
                                v6 = *(uint64_u *)&local_340[8];
                                goto L_b100;
                            }
                            if (v59 == v60) {
                                return __regs(  0,   xmm0);
                            }
                            v64 = (void *)a1 + 8 + ((uint64_t)v60 << 2);
                            v65 = v64 + ((uint64_t)v61 << 2);
                            v66 = v64;
                            for (;;) {
                                v67 = v66 + 4;
                                if (*(uint32_u *)v66 == 0x8e926f4b) break;
                                v66 = v67;
                                do {
                                    v68 = *(uint32_u *)v66;
                                    v66 = v66 + 4;
                                } while ((~((0x1010100 - v68) | v68) & 0x80808080) == 0);
                                if (v66 == v65) {
                                    v67 = NULL;
                                    break;
                                }
                            }
                            for (;;) {
                                v69 = v64 + 4;
                                if (*(uint32_u *)v64 == 0xae65b254) break;
                                v64 = v69;
                                do {
                                    v70 = *(uint32_u *)v64;
                                    v64 = v64 + 4;
                                } while ((~((0x1010100 - v70) | v70) & 0x80808080) == 0);
                                if (v64 == v65) {
                                    v69 = NULL;
                                    break;
                                }
                            }
                            if (v67 == NULL) {
                                return __regs(  0,   xmm0);
                            }
                            v71 = *(uint8_t *)&local_368[39];
                            v72 = *(uint8_t *)&local_368[38];
                            v62 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                            *(uint64_u *)&local_318[32] = v62->f0x1058_64;
                            v73 = ((void * (*)(FD_ANYARGS))sub_1419f79d0)(v67, &g_14678d1bb, v71, v72,   &xmm0);
                            *(uint64_u *)&local_340[32] = v73;
                            if (v73 != 0) {
                                if (v69 == NULL) {
                                    v74 = NULL;
                                } else {
                                    v74 = v69 + 9;
                                    for (;;) {
                                        v75 = *(uint8_t *)v69;
                                        if (v75 == 0 || v75 == 41) break;
                                        v69 = v69 + 1;
                                    }
                                    *(uint8_t *)v69 = 0;
                                }
                                v76 = *(uint64_u *)&local_340[32];
                                *(ptr_u *)&local_318[24] = (void *)v62 + 4184;
                                v77 = (struct s_1454ea1a0_33 *)sub_14553ba10(v76, v74);
                                if (v77 != NULL) {
                                    v78 = v77->f0x0_32;
                                    *(uint64_u *)&local_340[24] = 0;
                                    *(uint32_u *)&local_340[20] = v78;
                                    do {
                                        v79 = v77->f0x4_32;
                                        v80 = (void *)v77 + ((uint64_t)(v79 >> 13) << 2) + 8;
                                        if (v77->f0x0_32 != *(uint32_u *)&local_340[20]) goto continue_b415;
                                        if (v79 < 8192) {
                                            v81 = (uint32_t)sub_145bb5270(v77);
                                        } else {
                                            v81 = (uint64_t)v80 - (uint64_t)v77;
                                        }
                                        if ((uint64_t)v20 + v81 >= *(uint64_u *)local_340) {
                                            ((void (*)(FD_ANYARGS))sub_1401086f0)(*(uint64_u *)&local_340[32],   &xmm0);
                                            return __regs(  0,   xmm0);
                                        }
                                        memcpy(a1, v77, v81);
                                        if (*(uint64_u *)&local_340[24] != 0) {
                                            v82 = *(ptr_u *)&local_340[24];
                                            v83 = (uint32_t)(((uint64_t)a1 - (uint64_t)v82 - 8) >> 2);
                                            v82->f0x4_32 = (v82->f0x4_32 & 0x1fff) | (v83 << 13);
                                            if (v83 > 0x7ffff) {
                                                xmm0 = __clobbered_xmm0;
                                                return __regs(  0,   xmm0);
                                            }
                                        }
                                        a1->f0x4_32 = a1->f0x4_32 & 0x1fff;
                                        v20 = (void *)a1 + v81;
                                        *(ptr_u *)&local_340[24] = a1;
                                        a1 = v20;
                                    continue_b415:
                                        v77 = v80;
                                    } while (v79 > 8191);
                                    v84 = *(ptr_u *)v13;
                                    v85 = *(uint32_u *)(v84 + 4);
                                    if (v85 >= 8192) {
                                        v86 = v85;
                                        do {
                                            v87 = v84 + ((uint64_t)((uint32_t)v86 >> 13) << 2);
                                            v84 = v87 + 8;
                                            v88 = *(uint32_u *)(v87 + 12);
                                            v86 = v88;
                                        } while (v88 > 8191);
                                    }
                                    v89 = *(uint64_u *)&local_340[32];
                                    *(ptr_u *)v13 = v84;
                                    ((void (*)(FD_ANYARGS))sub_1401086f0)(v89,   &xmm0);
                                    *(uint64_u *)*(uint64_u *)&local_318[24] = *(uint64_u *)&local_318[32];
                                    v62 = (struct s_1454ea1a0_37 *)(uint64_t)v79;
                                    r10 = __clobbered_r10;
                                    v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v80 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                    r11 = __clobbered_r11;
                                    v63 = a1;
                                    a1 = v20;
                                    v6 = *(uint64_u *)&local_340[8];
                                    goto L_b100;
                                }
                                ((void (*)(FD_ANYARGS))sub_1401086f0)(*(uint64_u *)&local_340[32],   &xmm0);
                                *(uint64_u *)*(uint64_u *)&local_318[24] = *(uint64_u *)&local_318[32];
                            }
                            v90 = *(uint32_u *)&local_340[8];
                            a1->f0x0_64 = 0;
                            if (v90 == 0) {
                                if ((uint8_t)v24 == 0) {
                                    v63 = a1;
                                    r10 = __clobbered_r10;
                                    v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                    v7 = (v24 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                    r11 = __clobbered_r11;
                                    v6 = *(uint64_u *)&local_340[8];
                                    goto L_b102;
                                }
                                v91 = a5;
                                *(uint32_u *)v91 = (uint32_t)(uint64_t)a1 - *(uint32_u *)&local_318[40];
                                return __regs(  (v91 & 0xffffffffffffff00) | 1,   xmm0);
                            }
                            v92 = *(ptr_u *)(local_368 + ((uint64_t)((uint32_t)*(uint64_u *)&local_340[8] - 1) << 3) + 128);
                            v93 = v92->f0x4_32;
                            v94 = (struct s_1454ea1a0_40 *)((v93 >> 12) & 1 ? (uint64_t)v92 + ((uint64_t)(v93 & 0x1f) << 2) + ((uint64_t)((v93 >> 5) & 0x3f) << 2) + 8 : 0);
                            if ((void *)v94 == a1) {
                                v95 = NULL;
                                *(ptr_u *)v13 = v95;
                                v96 = a1;
                                r10 = __clobbered_r10;
                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                r11 = __clobbered_r11;
                            } else {
                                for (;;) {
                                    v97 = v94->f0x4_32;
                                    v98 = (struct s_1454ea1a0_40 *)(v97 > 8191 ? (uint64_t)v94 + ((uint64_t)(v97 >> 13) << 2) + 8 : 0);
                                    if ((void *)v98 != a1) {
                                        v94 = v98;
                                    } else {
                                        break;
                                    }
                                }
                                v94->f0x4_32 = v97 & 0x1fff;
                                *(ptr_u *)v13 = v94;
                                v96 = a1;
                                r10 = __clobbered_r10;
                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                r11 = __clobbered_r11;
                            }
                            v63 = a1;
                            a1 = v96;
                            v6 = *(uint64_u *)&local_340[8];
                            goto L_b100;
                        }
                        if ((uint8_t)v19 == 47) {
                            v24 = *(uint8_t *)(v16 + 1) == 62;
                        } else {
                            v24 = 0;
                        }
                    }
                    v6 = *(uint64_u *)&local_340[8];
                    *(uint8_t *)v16 = 0;
                    if ((uint8_t)(uint64_t)v8 == 0) {
                        v99 = sub_144fc21d0(v10, 0);
                        a1->f0x0_32 = v99;
                        v63 = a1;
                        v62 = (void *)a1 + 8;
                        a1 = v20;
                    } else {
                        v100 = sub_144fc2280(v10, 0);
                        a1->f0x0_32 = v100;
                        v63 = a1;
                        v62 = (void *)a1 + 8;
                        a1 = v20;
                    }
                L_b100:
                    if ((uint8_t)v24 != 0) {
                        v7 = (v24 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                        a2 = (void *)(*(uint64_u *)local_340 + 2);
                        *(ptr_u *)local_340 = a2;
                        if ((uint32_t)v6 != 0) goto break_b21;
                        v91 = a5;
                        *(uint32_u *)v91 = (uint32_t)(uint64_t)a1 - *(uint32_u *)&local_318[40];
                        return __regs(  (v91 & 0xffffffffffffff00) | 1,   xmm0);
                    }
                    v7 = (v24 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                L_b102:
                    v101 = *(ptr_u *)local_340;
                    for (;;) {
                    break_b103:
                        v101 = v101 + 1;
                        for (;;) {
                            *(ptr_u *)local_340 = v101;
                            for (;;) {
                            continue_b105:
                                v102 = *(uint8_t *)v101;
                                if (v102 <= 60) {
                                    if (((uint64_t)0x100002600 >> ((uint64_t)v102 & 0x3f)) & 1) goto break_b103;
                                    if (v102 == 60) {
                                        v103 = *(uint8_t *)(v101 + 1);
                                        if (v103 == 47) {
                                            v104 = v6;
                                            goto break_b126;
                                        }
                                        if (v103 == 33) {
                                            if (*(uint8_t *)(v101 + 2) == 45) {
                                                if (*(uint8_t *)(v101 + 3) == 45) {
                                                    v101 = v101 + 4;
                                                    for (;;) {
                                                        *(ptr_u *)local_340 = v101;
                                                        v105 = *(uint8_t *)v101;
                                                        if (v105 == 45) {
                                                            if (*(uint8_t *)(v101 + 1) == 45 && *(uint8_t *)(v101 + 2) == 62) goto break_1454eace3;
                                                        } else if (v105 == 0) goto continue_b105;
                                                        v101 = v101 + 1;
                                                    }
                                                }
                                            }
                                        }
                                        v63->f0x5_8 = v63->f0x5_8 | 0x10;
                                        v104 = v6;
                                        goto break_b126;
                                    }
                                }
                                v63->f0x5_8 = v63->f0x5_8 | 8;
                                v106 = (uint32_t)sub_1454eda80(v63);
                                if (v106 > 1) {
                                    v107 = v106 - 2;
                                    v108 = *(int32_u *)(g_1467631d0 + (v107 << 2)) + (uint64_t)g_1467631d0;
                                    switch (v107) {
                                    case 0: case 1: case 2: case 15: case 16:
                                        __trap("bp");
                                    case 3:
                                        v109 = (void *)a1 + 4;
                                        for (;;) {
                                            v110 = *(uint8_t *)*(uint64_u *)local_340;
                                            if (v110 == 0 || v110 == 60) goto L_b500;
                                            v109->f0x0_32 = (uint32_t)sub_144079cb0(local_340);
                                            v109 = (void *)v109 + 4;
                                            r10 = __clobbered_r10;
                                            xmm0 = __clobbered_xmm0;
                                            r11 = __clobbered_r11;
                                        }
                                        break;
                                    case 4:
                                        v111 = ((uint64_t)g_1467631d0 & 0xffffffffffffff00) | *(uint8_t *)*(uint64_u *)local_340;
                                        v109 = (void *)a1 + 4;
                                        for (;;) {
                                            if ((uint8_t)v111 == 0 || (uint8_t)v111 == 60) goto L_b500;
                                            v109->f0x0_8 = (uint8_t)sub_144079cb0(local_340);
                                            v112 = *(ptr_u *)local_340;
                                            for (;;) {
                                                v113 = *(uint8_t *)v112;
                                                if (v113 > 60) {
                                                    v111 = v113;
                                                    break;
                                                }
                                                if (((uint64_t)0x100002600 >> ((uint64_t)v113 & 0x3f)) & 1) {
                                                    v112 = v112 + 1;
                                                    *(ptr_u *)local_340 = v112;
                                                } else {
                                                    if (v113 != 60) {
                                                        v111 = v113;
                                                        break;
                                                    }
                                                    if (*(uint8_t *)(v112 + 1) != 33) {
                                                        v111 = 60;
                                                        break;
                                                    }
                                                    if (*(uint8_t *)(v112 + 2) != 45) {
                                                        v111 = 60;
                                                        break;
                                                    }
                                                    if (*(uint8_t *)(v112 + 3) != 45) {
                                                        v111 = 60;
                                                        break;
                                                    }
                                                    v112 = v112 + 4;
                                                    for (;;) {
                                                        *(ptr_u *)local_340 = v112;
                                                        v114 = *(uint8_t *)v112;
                                                        if (v114 == 45) {
                                                            if (*(uint8_t *)(v112 + 1) == 45 && *(uint8_t *)(v112 + 2) == 62) {
                                                                v112 = v112 + 3;
                                                                *(ptr_u *)local_340 = v112;
                                                                break;
                                                            }
                                                        } else if (v114 == 0) break;
                                                        v112 = v112 + 1;
                                                    }
                                                }
                                            }
                                            v109 = (void *)v109 + 1;
                                            r10 = __clobbered_r10;
                                            xmm0 = __clobbered_xmm0;
                                            r11 = __clobbered_r11;
                                        }
                                        break;
                                    case 5:
                                        v115 = *(ptr_u *)local_340;
                                        v116 = (v108 & 0xffffffffffffff00) | *(uint8_t *)v115;
                                        v117 = (uint32_t)v116;
                                        v109 = (void *)a1 + 4;
                                        for (;;) {
                                            if ((uint8_t)v117 == 60 || (uint8_t)v117 == 0) break;
                                            for (;;) {
                                            continue_b142:
                                                if ((uint8_t)v116 > 60) {
                                                    v118 = 0;
                                                    break;
                                                }
                                                v119 = (uint8_t)v116;
                                                if ((uint8_t)v116 == 45) {
                                                    v118 = 1;
                                                    break;
                                                }
                                                if (!(((uint64_t)0x100002600 >> (v119 & 0x3f)) & 1)) {
                                                    if ((uint8_t)v116 != 60) {
                                                        v118 = 0;
                                                        break;
                                                    }
                                                    if (*(uint8_t *)(v115 + 1) == 33) {
                                                        if (*(uint8_t *)(v115 + 2) == 45) {
                                                            if (*(uint8_t *)(v115 + 3) == 45) {
                                                                v115 = v115 + 4;
                                                                for (;;) {
                                                                    *(ptr_u *)local_340 = v115;
                                                                    v120 = *(uint8_t *)v115;
                                                                    if (v120 == 45) {
                                                                        if (*(uint8_t *)(v115 + 1) == 45 && *(uint8_t *)(v115 + 2) == 62) break;
                                                                    } else if (v120 == 0) {
                                                                        v121 = v120;
                                                                        v116 = (v121 & 0xffffffffffffff00) | *(uint8_t *)v115;
                                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                                        goto continue_b142;
                                                                    }
                                                                    v115 = v115 + 1;
                                                                }
                                                                v115 = v115 + 3;
                                                                v122 = v120;
                                                                *(ptr_u *)local_340 = v115;
                                                                v116 = (v122 & 0xffffffffffffff00) | *(uint8_t *)v115;
                                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                                continue;
                                                            }
                                                        }
                                                    }
                                                    v118 = 0;
                                                    v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                    v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                    break;
                                                }
                                                v115 = v115 + 1;
                                                *(ptr_u *)local_340 = v115;
                                                v116 = (v119 & 0xffffffffffffff00) | *(uint8_t *)v115;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                            v115 = v115 + (uint8_t)v118;
                                            *(ptr_u *)local_340 = v115;
                                            v123 = strtoul(v115, 0, (*(uint8_t *)(v115 + 1) & 0xdf) == 88 ? (uint32_t)16 : 10);
                                            for (;;) {
                                                v124 = *(uint8_t *)v115;
                                                if (v124 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v124 & 0x3f)) & 1) {
                                                    v125 = v124;
                                                    break;
                                                }
                                                v115 = v115 + 1;
                                                *(ptr_u *)local_340 = v115;
                                            }
                                            for (;;) {
                                                if ((uint8_t)v125 != 32) {
                                                    v126 = (uint8_t)v125;
                                                    if ((uint32_t)(v126 - 9) >= 2 && (uint8_t)v125 != 13) {
                                                        if ((uint8_t)v125 != 60 || *(uint8_t *)(v115 + 1) != 33) break;
                                                        if (*(uint8_t *)(v115 + 2) != 45) break;
                                                        if (*(uint8_t *)(v115 + 3) != 45) break;
                                                        v115 = v115 + 4;
                                                        for (;;) {
                                                            *(ptr_u *)local_340 = v115;
                                                            v127 = *(uint8_t *)v115;
                                                            if (v127 == 45) {
                                                                if (*(uint8_t *)(v115 + 1) == 45 && *(uint8_t *)(v115 + 2) == 62) {
                                                                    v115 = v115 + 3;
                                                                    *(ptr_u *)local_340 = v115;
                                                                    break;
                                                                }
                                                            } else if (v127 == 0) break;
                                                            v115 = v115 + 1;
                                                        }
                                                        v125 = v127;
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        goto continue_b154;
                                                    }
                                                    v125 = v126;
                                                }
                                                v115 = v115 + 1;
                                                *(ptr_u *)local_340 = v115;
                                            continue_b154:
                                                v125 = (v125 & 0xffffffffffffff00) | *(uint8_t *)v115;
                                            }
                                            v128 = (uint8_t)v118 == 0 ? (uint32_t)v123 : -(uint32_t)v123;
                                            v109->f0x0_16 = v128;
                                            v117 = v128;
                                            for (;;) {
                                                v129 = *(uint8_t *)v115;
                                                v130 = v129 == 60;
                                                if (v129 <= 60) {
                                                    if (v130) {
                                                        v117 = (v117 & 0xffffffffffffff00) | 60;
                                                        if (*(uint8_t *)(v115 + 1) != 33) break;
                                                        if (*(uint8_t *)(v115 + 2) != 45) {
                                                            v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                            v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                            break;
                                                        }
                                                        if (*(uint8_t *)(v115 + 3) != 45) {
                                                            v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                            v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                            break;
                                                        }
                                                        v115 = v115 + 4;
                                                        for (;;) {
                                                            *(ptr_u *)local_340 = v115;
                                                            v131 = *(uint8_t *)v115;
                                                            if (v131 == 45) {
                                                                if (*(uint8_t *)(v115 + 1) == 45 && *(uint8_t *)(v115 + 2) == 62) {
                                                                    v115 = v115 + 3;
                                                                    *(ptr_u *)local_340 = v115;
                                                                    break;
                                                                }
                                                            } else if (v131 == 0) break;
                                                            v115 = v115 + 1;
                                                        }
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        continue;
                                                    }
                                                    if (((uint64_t)0x100002600 >> ((uint64_t)v129 & 0x3f)) & 1) {
                                                        v115 = v115 + 1;
                                                        *(ptr_u *)local_340 = v115;
                                                        continue;
                                                    }
                                                }
                                                v117 = v129;
                                                break;
                                            }
                                            v116 = v129;
                                            v109 = (void *)v109 + 2;
                                            r10 = __clobbered_r10;
                                            xmm0 = __clobbered_xmm0;
                                            r11 = __clobbered_r11;
                                        }
                                        break;
                                    case 6:
                                        v132 = *(ptr_u *)local_340;
                                        v109 = (void *)a1 + 4;
                                        for (;;) {
                                            v133 = *(uint8_t *)v132;
                                            if (v133 == 60 || v133 == 0) break;
                                            v134 = v133;
                                            for (;;) {
                                            continue_b251:
                                                if ((uint8_t)v134 > 60) break;
                                                v135 = (uint8_t)v134;
                                                if (((uint64_t)0x100002600 >> (v135 & 0x3f)) & 1) {
                                                    v132 = v132 + 1;
                                                    *(ptr_u *)local_340 = v132;
                                                    v134 = (v135 & 0xffffffffffffff00) | *(uint8_t *)v132;
                                                    v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                    v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                } else {
                                                    if ((uint8_t)v134 != 60 || *(uint8_t *)(v132 + 1) != 33) break;
                                                    if (*(uint8_t *)(v132 + 2) != 45) break;
                                                    if (*(uint8_t *)(v132 + 3) != 45) break;
                                                    v132 = v132 + 4;
                                                    for (;;) {
                                                        *(ptr_u *)local_340 = v132;
                                                        v136 = *(uint8_t *)v132;
                                                        if (v136 == 45) {
                                                            if (*(uint8_t *)(v132 + 1) == 45 && *(uint8_t *)(v132 + 2) == 62) break;
                                                        } else if (v136 == 0) {
                                                            v137 = v136;
                                                            v134 = (v137 & 0xffffffffffffff00) | *(uint8_t *)v132;
                                                            v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                            v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                            goto continue_b251;
                                                        }
                                                        v132 = v132 + 1;
                                                    }
                                                    v132 = v132 + 3;
                                                    v138 = v136;
                                                    *(ptr_u *)local_340 = v132;
                                                    v134 = (v138 & 0xffffffffffffff00) | *(uint8_t *)v132;
                                                    v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                    v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                }
                                            }
                                            ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v132, 0,   &v139);
                                            for (;;) {
                                                v140 = *(uint8_t *)v132;
                                                if (v140 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v140 & 0x3f)) & 1) {
                                                    v141 = v140;
                                                    break;
                                                }
                                                v132 = v132 + 1;
                                                *(ptr_u *)local_340 = v132;
                                            }
                                            for (;;) {
                                                if ((uint8_t)v141 >= 61) break;
                                                v142 = (uint8_t)v141;
                                                if (((uint64_t)0x100002600 >> (v142 & 0x3f)) & 1) {
                                                    v132 = v132 + 1;
                                                    *(ptr_u *)local_340 = v132;
                                                } else {
                                                    if ((uint8_t)v141 != 60 || *(uint8_t *)(v132 + 1) != 33) break;
                                                    if (*(uint8_t *)(v132 + 2) != 45) break;
                                                    if (*(uint8_t *)(v132 + 3) != 45) break;
                                                    v132 = v132 + 4;
                                                    for (;;) {
                                                        *(ptr_u *)local_340 = v132;
                                                        v143 = *(uint8_t *)v132;
                                                        if (v143 == 45) {
                                                            if (*(uint8_t *)(v132 + 1) == 45 && *(uint8_t *)(v132 + 2) == 62) {
                                                                v132 = v132 + 3;
                                                                *(ptr_u *)local_340 = v132;
                                                                break;
                                                            }
                                                        } else if (v143 == 0) break;
                                                        v132 = v132 + 1;
                                                    }
                                                    v142 = v143;
                                                    v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                    v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                }
                                                v141 = (v142 & 0xffffffffffffff00) | *(uint8_t *)v132;
                                            }
                                            v144 = (float)as_f64((uint64_t)v139);
                                            v109->f0x0_f32 = v144;
                                            v109 = (void *)v109 + 4;
                                            r10 = __clobbered_r10;
                                            xmm0 = insert128(v139, as_u32(v144), 0, 32);
                                            r11 = __clobbered_r11;
                                        }
                                        break;
                                    case 7:
                                        v145 = *(ptr_u *)local_340;
                                        v109 = (void *)a1 + 4;
                                        for (;;) {
                                            v146 = *(uint8_t *)v145;
                                            if (v146 == 60 || v146 == 0) break;
                                            v147 = v146;
                                            for (;;) {
                                            continue_b303:
                                                if ((uint8_t)v147 > 60) break;
                                                v148 = (uint8_t)v147;
                                                if (((uint64_t)0x100002600 >> (v148 & 0x3f)) & 1) {
                                                    v145 = v145 + 1;
                                                    *(ptr_u *)local_340 = v145;
                                                    v147 = (v148 & 0xffffffffffffff00) | *(uint8_t *)v145;
                                                    v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                    v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                } else {
                                                    if ((uint8_t)v147 != 60 || *(uint8_t *)(v145 + 1) != 33) break;
                                                    if (*(uint8_t *)(v145 + 2) != 45) break;
                                                    if (*(uint8_t *)(v145 + 3) != 45) break;
                                                    v145 = v145 + 4;
                                                    for (;;) {
                                                        *(ptr_u *)local_340 = v145;
                                                        v149 = *(uint8_t *)v145;
                                                        if (v149 == 45) {
                                                            if (*(uint8_t *)(v145 + 1) == 45 && *(uint8_t *)(v145 + 2) == 62) break;
                                                        } else if (v149 == 0) {
                                                            v150 = v149;
                                                            v147 = (v150 & 0xffffffffffffff00) | *(uint8_t *)v145;
                                                            v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                            v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                            goto continue_b303;
                                                        }
                                                        v145 = v145 + 1;
                                                    }
                                                    v145 = v145 + 3;
                                                    v151 = v149;
                                                    *(ptr_u *)local_340 = v145;
                                                    v147 = (v151 & 0xffffffffffffff00) | *(uint8_t *)v145;
                                                    v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                    v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                }
                                            }
                                            ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v145, 0,   &v152);
                                            for (;;) {
                                                v153 = *(uint8_t *)v145;
                                                if (v153 > 60) goto continue_1454eafbd;
                                                if (((uint64_t)0x1000000100002601 >> ((uint64_t)v153 & 0x3f)) & 1) {
                                                    v154 = v153;
                                                    break;
                                                }
                                            continue_1454eafbd:
                                                v145 = v145 + 1;
                                                *(ptr_u *)local_340 = v145;
                                            }
                                            for (;;) {
                                                if ((uint8_t)v154 >= 61) break;
                                                v155 = (uint8_t)v154;
                                                if (((uint64_t)0x100002600 >> (v155 & 0x3f)) & 1) {
                                                    v145 = v145 + 1;
                                                    *(ptr_u *)local_340 = v145;
                                                } else {
                                                    if ((uint8_t)v154 != 60 || *(uint8_t *)(v145 + 1) != 33) break;
                                                    if (*(uint8_t *)(v145 + 2) != 45) break;
                                                    if (*(uint8_t *)(v145 + 3) != 45) break;
                                                    v145 = v145 + 4;
                                                    for (;;) {
                                                        *(ptr_u *)local_340 = v145;
                                                        v156 = *(uint8_t *)v145;
                                                        if (v156 == 45) {
                                                            if (*(uint8_t *)(v145 + 1) == 45 && *(uint8_t *)(v145 + 2) == 62) {
                                                                v145 = v145 + 3;
                                                                *(ptr_u *)local_340 = v145;
                                                                break;
                                                            }
                                                        } else if (v156 == 0) break;
                                                        v145 = v145 + 1;
                                                    }
                                                    v155 = v156;
                                                    v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                    v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                }
                                                v154 = (v155 & 0xffffffffffffff00) | *(uint8_t *)v145;
                                            }
                                            v109->f0x0_f32 = (float)as_f64((uint64_t)v152);
                                            for (;;) {
                                                v157 = *(uint8_t *)v145;
                                                if (v157 > 60) break;
                                                if (((uint64_t)0x100002600 >> ((uint64_t)v157 & 0x3f)) & 1) {
                                                    v145 = v145 + 1;
                                                    *(ptr_u *)local_340 = v145;
                                                } else {
                                                    if (v157 != 60 || *(uint8_t *)(v145 + 1) != 33) break;
                                                    if (*(uint8_t *)(v145 + 2) != 45) break;
                                                    if (*(uint8_t *)(v145 + 3) != 45) break;
                                                    v145 = v145 + 4;
                                                    for (;;) {
                                                        *(ptr_u *)local_340 = v145;
                                                        v158 = *(uint8_t *)v145;
                                                        if (v158 == 45) {
                                                            if (*(uint8_t *)(v145 + 1) == 45 && *(uint8_t *)(v145 + 2) == 62) {
                                                                v145 = v145 + 3;
                                                                *(ptr_u *)local_340 = v145;
                                                                break;
                                                            }
                                                        } else if (v158 == 0) break;
                                                        v145 = v145 + 1;
                                                    }
                                                    v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                    v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                }
                                            }
                                            ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v145, 0,   &v159);
                                            for (;;) {
                                                v160 = *(uint8_t *)v145;
                                                if (v160 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v160 & 0x3f)) & 1) {
                                                    v161 = v160;
                                                    break;
                                                }
                                                v145 = v145 + 1;
                                                *(ptr_u *)local_340 = v145;
                                            }
                                            for (;;) {
                                                if ((uint8_t)v161 >= 61) break;
                                                v162 = (uint8_t)v161;
                                                if (((uint64_t)0x100002600 >> (v162 & 0x3f)) & 1) {
                                                    v145 = v145 + 1;
                                                    *(ptr_u *)local_340 = v145;
                                                } else {
                                                    if ((uint8_t)v161 != 60 || *(uint8_t *)(v145 + 1) != 33) break;
                                                    if (*(uint8_t *)(v145 + 2) != 45) break;
                                                    if (*(uint8_t *)(v145 + 3) != 45) break;
                                                    v145 = v145 + 4;
                                                    for (;;) {
                                                        *(ptr_u *)local_340 = v145;
                                                        v163 = *(uint8_t *)v145;
                                                        if (v163 == 45) {
                                                            if (*(uint8_t *)(v145 + 1) == 45 && *(uint8_t *)(v145 + 2) == 62) {
                                                                v145 = v145 + 3;
                                                                *(ptr_u *)local_340 = v145;
                                                                break;
                                                            }
                                                        } else if (v163 == 0) break;
                                                        v145 = v145 + 1;
                                                    }
                                                    v162 = v163;
                                                    v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                    v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                }
                                                v161 = (v162 & 0xffffffffffffff00) | *(uint8_t *)v145;
                                            }
                                            v164 = (float)as_f64((uint64_t)v159);
                                            v109->f0x4_f32 = v164;
                                            v109 = (void *)v109 + 8;
                                            r10 = __clobbered_r10;
                                            xmm0 = insert128(v159, as_u32(v164), 0, 32);
                                            r11 = __clobbered_r11;
                                        }
                                        break;
                                    case 8:
                                        v165 = *(ptr_u *)local_340;
                                        v109 = (void *)a1 + 4;
                                        for (;;) {
                                            v166 = *(uint8_t *)v165;
                                            if (v166 == 60 || v166 == 0) break;
                                            v167 = v166;
                                            for (;;) {
                                            continue_b189:
                                                if ((uint8_t)v167 > 60) break;
                                                v168 = (uint8_t)v167;
                                                if (((uint64_t)0x100002600 >> (v168 & 0x3f)) & 1) {
                                                    v165 = v165 + 1;
                                                    *(ptr_u *)local_340 = v165;
                                                    v167 = (v168 & 0xffffffffffffff00) | *(uint8_t *)v165;
                                                    v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                    v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                } else {
                                                    if ((uint8_t)v167 != 60 || *(uint8_t *)(v165 + 1) != 33) break;
                                                    if (*(uint8_t *)(v165 + 2) != 45) break;
                                                    if (*(uint8_t *)(v165 + 3) != 45) break;
                                                    v165 = v165 + 4;
                                                    for (;;) {
                                                        *(ptr_u *)local_340 = v165;
                                                        v169 = *(uint8_t *)v165;
                                                        if (v169 == 45) {
                                                            if (*(uint8_t *)(v165 + 1) == 45 && *(uint8_t *)(v165 + 2) == 62) break;
                                                        } else if (v169 == 0) {
                                                            v170 = v169;
                                                            v167 = (v170 & 0xffffffffffffff00) | *(uint8_t *)v165;
                                                            v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                            v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                            goto continue_b189;
                                                        }
                                                        v165 = v165 + 1;
                                                    }
                                                    v165 = v165 + 3;
                                                    v171 = v169;
                                                    *(ptr_u *)local_340 = v165;
                                                    v167 = (v171 & 0xffffffffffffff00) | *(uint8_t *)v165;
                                                    v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                    v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                }
                                            }
                                            ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v165, 0,   &v172);
                                            for (;;) {
                                                v173 = *(uint8_t *)v165;
                                                if (v173 > 60) goto continue_1454eab10;
                                                if (((uint64_t)0x1000000100002601 >> ((uint64_t)v173 & 0x3f)) & 1) {
                                                    v174 = v173;
                                                    break;
                                                }
                                            continue_1454eab10:
                                                v165 = v165 + 1;
                                                *(ptr_u *)local_340 = v165;
                                            }
                                            for (;;) {
                                                if ((uint8_t)v174 >= 61) break;
                                                v175 = (uint8_t)v174;
                                                if (((uint64_t)0x100002600 >> (v175 & 0x3f)) & 1) {
                                                    v165 = v165 + 1;
                                                    *(ptr_u *)local_340 = v165;
                                                } else {
                                                    if ((uint8_t)v174 != 60 || *(uint8_t *)(v165 + 1) != 33) break;
                                                    if (*(uint8_t *)(v165 + 2) != 45) break;
                                                    if (*(uint8_t *)(v165 + 3) != 45) break;
                                                    v165 = v165 + 4;
                                                    for (;;) {
                                                        *(ptr_u *)local_340 = v165;
                                                        v176 = *(uint8_t *)v165;
                                                        if (v176 == 45) {
                                                            if (*(uint8_t *)(v165 + 1) == 45 && *(uint8_t *)(v165 + 2) == 62) {
                                                                v165 = v165 + 3;
                                                                *(ptr_u *)local_340 = v165;
                                                                break;
                                                            }
                                                        } else if (v176 == 0) break;
                                                        v165 = v165 + 1;
                                                    }
                                                    v175 = v176;
                                                    v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                    v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                }
                                                v174 = (v175 & 0xffffffffffffff00) | *(uint8_t *)v165;
                                            }
                                            v109->f0x0_f32 = (float)as_f64((uint64_t)v172);
                                            for (;;) {
                                                v177 = *(uint8_t *)v165;
                                                if (v177 > 60) break;
                                                if (((uint64_t)0x100002600 >> ((uint64_t)v177 & 0x3f)) & 1) {
                                                    v165 = v165 + 1;
                                                    *(ptr_u *)local_340 = v165;
                                                } else {
                                                    if (v177 != 60 || *(uint8_t *)(v165 + 1) != 33) break;
                                                    if (*(uint8_t *)(v165 + 2) != 45) break;
                                                    if (*(uint8_t *)(v165 + 3) != 45) break;
                                                    v165 = v165 + 4;
                                                    for (;;) {
                                                        *(ptr_u *)local_340 = v165;
                                                        v178 = *(uint8_t *)v165;
                                                        if (v178 == 45) {
                                                            if (*(uint8_t *)(v165 + 1) == 45 && *(uint8_t *)(v165 + 2) == 62) {
                                                                v165 = v165 + 3;
                                                                *(ptr_u *)local_340 = v165;
                                                                break;
                                                            }
                                                        } else if (v178 == 0) break;
                                                        v165 = v165 + 1;
                                                    }
                                                    v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                    v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                }
                                            }
                                            ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v165, 0,   &v179);
                                            for (;;) {
                                                v180 = *(uint8_t *)v165;
                                                if (v180 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v180 & 0x3f)) & 1) {
                                                    v181 = v180;
                                                    break;
                                                }
                                                v165 = v165 + 1;
                                                *(ptr_u *)local_340 = v165;
                                            }
                                            for (;;) {
                                                if ((uint8_t)v181 >= 61) break;
                                                v182 = (uint8_t)v181;
                                                if (((uint64_t)0x100002600 >> (v182 & 0x3f)) & 1) {
                                                    v165 = v165 + 1;
                                                    *(ptr_u *)local_340 = v165;
                                                } else {
                                                    if ((uint8_t)v181 != 60 || *(uint8_t *)(v165 + 1) != 33) break;
                                                    if (*(uint8_t *)(v165 + 2) != 45) break;
                                                    if (*(uint8_t *)(v165 + 3) != 45) break;
                                                    v165 = v165 + 4;
                                                    for (;;) {
                                                        *(ptr_u *)local_340 = v165;
                                                        v183 = *(uint8_t *)v165;
                                                        if (v183 == 45) {
                                                            if (*(uint8_t *)(v165 + 1) == 45 && *(uint8_t *)(v165 + 2) == 62) {
                                                                v165 = v165 + 3;
                                                                *(ptr_u *)local_340 = v165;
                                                                break;
                                                            }
                                                        } else if (v183 == 0) break;
                                                        v165 = v165 + 1;
                                                    }
                                                    v182 = v183;
                                                    v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                    v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                }
                                                v181 = (v182 & 0xffffffffffffff00) | *(uint8_t *)v165;
                                            }
                                            v184 = (float)as_f64((uint64_t)v179);
                                            v109->f0x4_f32 = v184;
                                            v109->f0x8_64 = 0x3f80000000000000;
                                            v109 = (void *)v109 + 16;
                                            r10 = __clobbered_r10;
                                            xmm0 = insert128(v179, as_u32(v184), 0, 32);
                                            r11 = __clobbered_r11;
                                        }
                                        break;
                                    case 9:
                                        v109 = (void *)a1 + 4;
                                        for (;;) {
                                            v185 = *(uint8_t *)*(uint64_u *)local_340;
                                            if (v185 == 0 || v185 == 60) goto L_b500;
                                            ((void (*)(FD_ANYARGS))sub_141063cf0)(local_340,   &v186);
                                            v109->f0x0_32 = v186;
                                            ((void (*)(FD_ANYARGS))sub_141063cf0)(local_340,   &v187);
                                            v109->f0x4_32 = v187;
                                            ((void (*)(FD_ANYARGS))sub_141063cf0)(local_340,   &xmm0);
                                            v109->f0x8_32 = xmm0;
                                            v109 = (void *)v109 + 12;
                                            r10 = __clobbered_r10;
                                            r11 = __clobbered_r11;
                                        }
                                        break;
                                    case 10:
                                        v109 = (void *)a1 + 4;
                                        for (;;) {
                                            v188 = *(uint8_t *)*(uint64_u *)local_340;
                                            if (v188 == 60 || v188 == 0) break;
                                            ((void (*)(FD_ANYARGS))sub_141063cf0)(local_340,   &v189);
                                            v109->f0x0_32 = v189;
                                            ((void (*)(FD_ANYARGS))sub_141063cf0)(local_340,   &v190);
                                            v109->f0x4_32 = v190;
                                            ((void (*)(FD_ANYARGS))sub_141063cf0)(local_340,   &xmm0);
                                            v109->f0x8_32 = xmm0;
                                            v109->f0xc_32 = 0x3f800000;
                                            v109 = (void *)v109 + 16;
                                            r10 = __clobbered_r10;
                                            r11 = __clobbered_r11;
                                        }
                                        break;
                                    case 11: case 12: case 19: case 20:
                                        v109 = (void *)a1 + 4;
                                        for (;;) {
                                            v191 = *(uint8_t *)*(uint64_u *)local_340;
                                            if (v191 == 0 || v191 == 60) goto L_b500;
                                            ((void (*)(FD_ANYARGS))sub_141063cf0)(local_340,   &xmm0);
                                            v109->f0x0_32 = xmm0;
                                            v109 = (void *)v109 + 4;
                                            r10 = __clobbered_r10;
                                            r11 = __clobbered_r11;
                                        }
                                        break;
                                    case 13:
                                        v192 = *(ptr_u *)local_340;
                                        for (;;) {
                                            v193 = *(uint8_t *)v192;
                                            if (v193 > 60) break;
                                            if (((uint64_t)0x100002600 >> ((uint64_t)v193 & 0x3f)) & 1) {
                                                v192 = v192 + 1;
                                                *(ptr_u *)local_340 = v192;
                                            } else {
                                                if (v193 != 60 || *(uint8_t *)(v192 + 1) != 33) break;
                                                if (*(uint8_t *)(v192 + 2) != 45) break;
                                                if (*(uint8_t *)(v192 + 3) != 45) break;
                                                v192 = v192 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v192;
                                                    v194 = *(uint8_t *)v192;
                                                    if (v194 == 45) {
                                                        if (*(uint8_t *)(v192 + 1) == 45 && *(uint8_t *)(v192 + 2) == 62) {
                                                            v192 = v192 + 3;
                                                            *(ptr_u *)local_340 = v192;
                                                            break;
                                                        }
                                                    } else if (v194 == 0) break;
                                                    v192 = v192 + 1;
                                                }
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                        }
                                        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v192, 0,   &v195);
                                        for (;;) {
                                            v196 = *(uint8_t *)v192;
                                            if (v196 > 60) goto continue_1454eb210;
                                            if (((uint64_t)0x1000000100002601 >> ((uint64_t)v196 & 0x3f)) & 1) {
                                                v197 = v196;
                                                break;
                                            }
                                        continue_1454eb210:
                                            v192 = v192 + 1;
                                            *(ptr_u *)local_340 = v192;
                                        }
                                        for (;;) {
                                            if ((uint8_t)v197 >= 61) break;
                                            if (((uint64_t)0x100002600 >> ((uint64_t)(uint8_t)v197 & 0x3f)) & 1) {
                                                v192 = v192 + 1;
                                                *(ptr_u *)local_340 = v192;
                                            } else {
                                                if ((uint8_t)v197 != 60 || *(uint8_t *)(v192 + 1) != 33) break;
                                                if (*(uint8_t *)(v192 + 2) != 45) break;
                                                if (*(uint8_t *)(v192 + 3) != 45) break;
                                                v192 = v192 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v192;
                                                    v198 = *(uint8_t *)v192;
                                                    if (v198 == 45) {
                                                        if (*(uint8_t *)(v192 + 1) == 45 && *(uint8_t *)(v192 + 2) == 62) {
                                                            v192 = v192 + 3;
                                                            *(ptr_u *)local_340 = v192;
                                                            break;
                                                        }
                                                    } else if (v198 == 0) break;
                                                    v192 = v192 + 1;
                                                }
                                                v197 = v198;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                            v197 = (v197 & 0xffffffffffffff00) | *(uint8_t *)v192;
                                        }
                                        v199 = (float)as_f64((uint64_t)v195);
                                        for (;;) {
                                        continue_b704:
                                            if ((uint8_t)v197 > 60) break;
                                            v200 = (uint8_t)v197;
                                            if (((uint64_t)0x100002600 >> (v200 & 0x3f)) & 1) {
                                                v192 = v192 + 1;
                                                *(ptr_u *)local_340 = v192;
                                                v197 = (v200 & 0xffffffffffffff00) | *(uint8_t *)v192;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            } else {
                                                if ((uint8_t)v197 != 60 || *(uint8_t *)(v192 + 1) != 33) break;
                                                if (*(uint8_t *)(v192 + 2) != 45) break;
                                                if (*(uint8_t *)(v192 + 3) != 45) break;
                                                v192 = v192 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v192;
                                                    v201 = *(uint8_t *)v192;
                                                    if (v201 == 45) {
                                                        if (*(uint8_t *)(v192 + 1) == 45 && *(uint8_t *)(v192 + 2) == 62) break;
                                                    } else if (v201 == 0) {
                                                        v202 = v201;
                                                        v197 = (v202 & 0xffffffffffffff00) | *(uint8_t *)v192;
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        goto continue_b704;
                                                    }
                                                    v192 = v192 + 1;
                                                }
                                                v192 = v192 + 3;
                                                v203 = v201;
                                                *(ptr_u *)local_340 = v192;
                                                v197 = (v203 & 0xffffffffffffff00) | *(uint8_t *)v192;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                        }
                                        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v192, 0,   &v204);
                                        for (;;) {
                                            v205 = *(uint8_t *)v192;
                                            if (v205 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v205 & 0x3f)) & 1) {
                                                v206 = v205;
                                                break;
                                            }
                                            v192 = v192 + 1;
                                            *(ptr_u *)local_340 = v192;
                                        }
                                        for (;;) {
                                            if ((uint8_t)v206 >= 61) break;
                                            if (((uint64_t)0x100002600 >> ((uint64_t)(uint8_t)v206 & 0x3f)) & 1) {
                                                v192 = v192 + 1;
                                                *(ptr_u *)local_340 = v192;
                                            } else {
                                                if ((uint8_t)v206 != 60 || *(uint8_t *)(v192 + 1) != 33) break;
                                                if (*(uint8_t *)(v192 + 2) != 45) break;
                                                if (*(uint8_t *)(v192 + 3) != 45) break;
                                                v192 = v192 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v192;
                                                    v207 = *(uint8_t *)v192;
                                                    if (v207 == 45) {
                                                        if (*(uint8_t *)(v192 + 1) == 45 && *(uint8_t *)(v192 + 2) == 62) {
                                                            v192 = v192 + 3;
                                                            *(ptr_u *)local_340 = v192;
                                                            break;
                                                        }
                                                    } else if (v207 == 0) break;
                                                    v192 = v192 + 1;
                                                }
                                                v206 = v207;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                            v206 = (v206 & 0xffffffffffffff00) | *(uint8_t *)v192;
                                        }
                                        v208 = (float)as_f64((uint64_t)v204);
                                        for (;;) {
                                        continue_b741:
                                            if ((uint8_t)v206 > 60) break;
                                            v209 = (uint8_t)v206;
                                            if (((uint64_t)0x100002600 >> (v209 & 0x3f)) & 1) {
                                                v192 = v192 + 1;
                                                *(ptr_u *)local_340 = v192;
                                                v206 = (v209 & 0xffffffffffffff00) | *(uint8_t *)v192;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            } else {
                                                if ((uint8_t)v206 != 60 || *(uint8_t *)(v192 + 1) != 33) break;
                                                if (*(uint8_t *)(v192 + 2) != 45) break;
                                                if (*(uint8_t *)(v192 + 3) != 45) break;
                                                v192 = v192 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v192;
                                                    v210 = *(uint8_t *)v192;
                                                    if (v210 == 45) {
                                                        if (*(uint8_t *)(v192 + 1) == 45 && *(uint8_t *)(v192 + 2) == 62) break;
                                                    } else if (v210 == 0) {
                                                        v211 = v210;
                                                        v206 = (v211 & 0xffffffffffffff00) | *(uint8_t *)v192;
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        goto continue_b741;
                                                    }
                                                    v192 = v192 + 1;
                                                }
                                                v192 = v192 + 3;
                                                v212 = v210;
                                                *(ptr_u *)local_340 = v192;
                                                v206 = (v212 & 0xffffffffffffff00) | *(uint8_t *)v192;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                        }
                                        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v192, 0,   &v213);
                                        for (;;) {
                                            v214 = *(uint8_t *)v192;
                                            if (v214 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v214 & 0x3f)) & 1) {
                                                v215 = v214;
                                                break;
                                            }
                                            v192 = v192 + 1;
                                            *(ptr_u *)local_340 = v192;
                                        }
                                        for (;;) {
                                            if ((uint8_t)v215 >= 61) break;
                                            if (((uint64_t)0x100002600 >> ((uint64_t)(uint8_t)v215 & 0x3f)) & 1) {
                                                v192 = v192 + 1;
                                                *(ptr_u *)local_340 = v192;
                                            } else {
                                                if ((uint8_t)v215 != 60 || *(uint8_t *)(v192 + 1) != 33) break;
                                                if (*(uint8_t *)(v192 + 2) != 45) break;
                                                if (*(uint8_t *)(v192 + 3) != 45) break;
                                                v192 = v192 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v192;
                                                    v216 = *(uint8_t *)v192;
                                                    if (v216 == 45) {
                                                        if (*(uint8_t *)(v192 + 1) == 45 && *(uint8_t *)(v192 + 2) == 62) {
                                                            v192 = v192 + 3;
                                                            *(ptr_u *)local_340 = v192;
                                                            break;
                                                        }
                                                    } else if (v216 == 0) break;
                                                    v192 = v192 + 1;
                                                }
                                                v215 = v216;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                            v215 = (v215 & 0xffffffffffffff00) | *(uint8_t *)v192;
                                        }
                                        v217 = (float)as_f64((uint64_t)v213);
                                        for (;;) {
                                        continue_b778:
                                            if ((uint8_t)v215 > 60) break;
                                            v218 = (uint8_t)v215;
                                            if (((uint64_t)0x100002600 >> (v218 & 0x3f)) & 1) {
                                                v192 = v192 + 1;
                                                *(ptr_u *)local_340 = v192;
                                                v215 = (v218 & 0xffffffffffffff00) | *(uint8_t *)v192;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            } else {
                                                if ((uint8_t)v215 != 60 || *(uint8_t *)(v192 + 1) != 33) break;
                                                if (*(uint8_t *)(v192 + 2) != 45) break;
                                                if (*(uint8_t *)(v192 + 3) != 45) break;
                                                v192 = v192 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v192;
                                                    v219 = *(uint8_t *)v192;
                                                    if (v219 == 45) {
                                                        if (*(uint8_t *)(v192 + 1) == 45 && *(uint8_t *)(v192 + 2) == 62) break;
                                                    } else if (v219 == 0) {
                                                        v220 = v219;
                                                        v215 = (v220 & 0xffffffffffffff00) | *(uint8_t *)v192;
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        goto continue_b778;
                                                    }
                                                    v192 = v192 + 1;
                                                }
                                                v192 = v192 + 3;
                                                v221 = v219;
                                                *(ptr_u *)local_340 = v192;
                                                v215 = (v221 & 0xffffffffffffff00) | *(uint8_t *)v192;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                        }
                                        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v192, 0,   &v222);
                                        for (;;) {
                                            v223 = *(uint8_t *)v192;
                                            if (v223 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v223 & 0x3f)) & 1) {
                                                v224 = v223;
                                                break;
                                            }
                                            v192 = v192 + 1;
                                            *(ptr_u *)local_340 = v192;
                                        }
                                        for (;;) {
                                            if ((uint8_t)v224 >= 61) break;
                                            if (((uint64_t)0x100002600 >> ((uint64_t)(uint8_t)v224 & 0x3f)) & 1) {
                                                v192 = v192 + 1;
                                                *(ptr_u *)local_340 = v192;
                                            } else {
                                                if ((uint8_t)v224 != 60 || *(uint8_t *)(v192 + 1) != 33) break;
                                                if (*(uint8_t *)(v192 + 2) != 45) break;
                                                if (*(uint8_t *)(v192 + 3) != 45) break;
                                                v192 = v192 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v192;
                                                    v225 = *(uint8_t *)v192;
                                                    if (v225 == 45) {
                                                        if (*(uint8_t *)(v192 + 1) == 45 && *(uint8_t *)(v192 + 2) == 62) {
                                                            v192 = v192 + 3;
                                                            *(ptr_u *)local_340 = v192;
                                                            break;
                                                        }
                                                    } else if (v225 == 0) break;
                                                    v192 = v192 + 1;
                                                }
                                                v224 = v225;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                            v224 = (v224 & 0xffffffffffffff00) | *(uint8_t *)v192;
                                        }
                                        v226 = (float)as_f64((uint64_t)v222);
                                        for (;;) {
                                        continue_b815:
                                            if ((uint8_t)v224 > 60) break;
                                            v227 = (uint8_t)v224;
                                            if (((uint64_t)0x100002600 >> (v227 & 0x3f)) & 1) {
                                                v192 = v192 + 1;
                                                *(ptr_u *)local_340 = v192;
                                                v224 = (v227 & 0xffffffffffffff00) | *(uint8_t *)v192;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            } else {
                                                if ((uint8_t)v224 != 60 || *(uint8_t *)(v192 + 1) != 33) break;
                                                if (*(uint8_t *)(v192 + 2) != 45) break;
                                                if (*(uint8_t *)(v192 + 3) != 45) break;
                                                v192 = v192 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v192;
                                                    v228 = *(uint8_t *)v192;
                                                    if (v228 == 45) {
                                                        if (*(uint8_t *)(v192 + 1) == 45 && *(uint8_t *)(v192 + 2) == 62) break;
                                                    } else if (v228 == 0) {
                                                        v229 = v228;
                                                        v224 = (v229 & 0xffffffffffffff00) | *(uint8_t *)v192;
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        goto continue_b815;
                                                    }
                                                    v192 = v192 + 1;
                                                }
                                                v192 = v192 + 3;
                                                v230 = v228;
                                                *(ptr_u *)local_340 = v192;
                                                v224 = (v230 & 0xffffffffffffff00) | *(uint8_t *)v192;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                        }
                                        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v192, 0,   &v231);
                                        for (;;) {
                                            v232 = *(uint8_t *)v192;
                                            if (v232 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v232 & 0x3f)) & 1) {
                                                v233 = v232;
                                                break;
                                            }
                                            v192 = v192 + 1;
                                            *(ptr_u *)local_340 = v192;
                                        }
                                        for (;;) {
                                            if ((uint8_t)v233 >= 61) break;
                                            if (((uint64_t)0x100002600 >> ((uint64_t)(uint8_t)v233 & 0x3f)) & 1) {
                                                v192 = v192 + 1;
                                                *(ptr_u *)local_340 = v192;
                                            } else {
                                                if ((uint8_t)v233 != 60 || *(uint8_t *)(v192 + 1) != 33) break;
                                                if (*(uint8_t *)(v192 + 2) != 45) break;
                                                if (*(uint8_t *)(v192 + 3) != 45) break;
                                                v192 = v192 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v192;
                                                    v234 = *(uint8_t *)v192;
                                                    if (v234 == 45) {
                                                        if (*(uint8_t *)(v192 + 1) == 45 && *(uint8_t *)(v192 + 2) == 62) {
                                                            v192 = v192 + 3;
                                                            *(ptr_u *)local_340 = v192;
                                                            break;
                                                        }
                                                    } else if (v234 == 0) break;
                                                    v192 = v192 + 1;
                                                }
                                                v233 = v234;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                            v233 = (v233 & 0xffffffffffffff00) | *(uint8_t *)v192;
                                        }
                                        v235 = (float)as_f64((uint64_t)v231);
                                        for (;;) {
                                        continue_b852:
                                            if ((uint8_t)v233 > 60) break;
                                            v236 = (uint8_t)v233;
                                            if (((uint64_t)0x100002600 >> (v236 & 0x3f)) & 1) {
                                                v192 = v192 + 1;
                                                *(ptr_u *)local_340 = v192;
                                                v233 = (v236 & 0xffffffffffffff00) | *(uint8_t *)v192;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            } else {
                                                if ((uint8_t)v233 != 60 || *(uint8_t *)(v192 + 1) != 33) break;
                                                if (*(uint8_t *)(v192 + 2) != 45) break;
                                                if (*(uint8_t *)(v192 + 3) != 45) break;
                                                v192 = v192 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v192;
                                                    v237 = *(uint8_t *)v192;
                                                    if (v237 == 45) {
                                                        if (*(uint8_t *)(v192 + 1) == 45 && *(uint8_t *)(v192 + 2) == 62) break;
                                                    } else if (v237 == 0) {
                                                        v238 = v237;
                                                        v233 = (v238 & 0xffffffffffffff00) | *(uint8_t *)v192;
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        goto continue_b852;
                                                    }
                                                    v192 = v192 + 1;
                                                }
                                                v192 = v192 + 3;
                                                v239 = v237;
                                                *(ptr_u *)local_340 = v192;
                                                v233 = (v239 & 0xffffffffffffff00) | *(uint8_t *)v192;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                        }
                                        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v192, 0,   &v240);
                                        for (;;) {
                                            v241 = *(uint8_t *)v192;
                                            if (v241 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v241 & 0x3f)) & 1) {
                                                v242 = v241;
                                                break;
                                            }
                                            v192 = v192 + 1;
                                            *(ptr_u *)local_340 = v192;
                                        }
                                        for (;;) {
                                            if ((uint8_t)v242 >= 61) break;
                                            if (((uint64_t)0x100002600 >> ((uint64_t)(uint8_t)v242 & 0x3f)) & 1) {
                                                v192 = v192 + 1;
                                                *(ptr_u *)local_340 = v192;
                                            } else {
                                                if ((uint8_t)v242 != 60 || *(uint8_t *)(v192 + 1) != 33) break;
                                                if (*(uint8_t *)(v192 + 2) != 45) break;
                                                if (*(uint8_t *)(v192 + 3) != 45) break;
                                                v192 = v192 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v192;
                                                    v243 = *(uint8_t *)v192;
                                                    if (v243 == 45) {
                                                        if (*(uint8_t *)(v192 + 1) == 45 && *(uint8_t *)(v192 + 2) == 62) {
                                                            v192 = v192 + 3;
                                                            *(ptr_u *)local_340 = v192;
                                                            break;
                                                        }
                                                    } else if (v243 == 0) break;
                                                    v192 = v192 + 1;
                                                }
                                                v242 = v243;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                            v242 = (v242 & 0xffffffffffffff00) | *(uint8_t *)v192;
                                        }
                                        v244 = (float)as_f64((uint64_t)v240);
                                        for (;;) {
                                        continue_b889:
                                            if ((uint8_t)v242 > 60) break;
                                            v245 = (uint8_t)v242;
                                            if (((uint64_t)0x100002600 >> (v245 & 0x3f)) & 1) {
                                                v192 = v192 + 1;
                                                *(ptr_u *)local_340 = v192;
                                                v242 = (v245 & 0xffffffffffffff00) | *(uint8_t *)v192;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            } else {
                                                if ((uint8_t)v242 != 60 || *(uint8_t *)(v192 + 1) != 33) break;
                                                if (*(uint8_t *)(v192 + 2) != 45) break;
                                                if (*(uint8_t *)(v192 + 3) != 45) break;
                                                v192 = v192 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v192;
                                                    v246 = *(uint8_t *)v192;
                                                    if (v246 == 45) {
                                                        if (*(uint8_t *)(v192 + 1) == 45 && *(uint8_t *)(v192 + 2) == 62) break;
                                                    } else if (v246 == 0) {
                                                        v247 = v246;
                                                        v242 = (v247 & 0xffffffffffffff00) | *(uint8_t *)v192;
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        goto continue_b889;
                                                    }
                                                    v192 = v192 + 1;
                                                }
                                                v192 = v192 + 3;
                                                v248 = v246;
                                                *(ptr_u *)local_340 = v192;
                                                v242 = (v248 & 0xffffffffffffff00) | *(uint8_t *)v192;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                        }
                                        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v192, 0,   &v249);
                                        for (;;) {
                                            v250 = *(uint8_t *)v192;
                                            if (v250 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v250 & 0x3f)) & 1) {
                                                v251 = v250;
                                                break;
                                            }
                                            v192 = v192 + 1;
                                            *(ptr_u *)local_340 = v192;
                                        }
                                        for (;;) {
                                            if ((uint8_t)v251 >= 61) break;
                                            if (((uint64_t)0x100002600 >> ((uint64_t)(uint8_t)v251 & 0x3f)) & 1) {
                                                v192 = v192 + 1;
                                                *(ptr_u *)local_340 = v192;
                                            } else {
                                                if ((uint8_t)v251 != 60 || *(uint8_t *)(v192 + 1) != 33) break;
                                                if (*(uint8_t *)(v192 + 2) != 45) break;
                                                if (*(uint8_t *)(v192 + 3) != 45) break;
                                                v192 = v192 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v192;
                                                    v252 = *(uint8_t *)v192;
                                                    if (v252 == 45) {
                                                        if (*(uint8_t *)(v192 + 1) == 45 && *(uint8_t *)(v192 + 2) == 62) {
                                                            v192 = v192 + 3;
                                                            *(ptr_u *)local_340 = v192;
                                                            break;
                                                        }
                                                    } else if (v252 == 0) break;
                                                    v192 = v192 + 1;
                                                }
                                                v251 = v252;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                            v251 = (v251 & 0xffffffffffffff00) | *(uint8_t *)v192;
                                        }
                                        v253 = (float)as_f64((uint64_t)v249);
                                        for (;;) {
                                        continue_b926:
                                            if ((uint8_t)v251 > 60) break;
                                            v254 = (uint8_t)v251;
                                            if (((uint64_t)0x100002600 >> (v254 & 0x3f)) & 1) {
                                                v192 = v192 + 1;
                                                *(ptr_u *)local_340 = v192;
                                                v251 = (v254 & 0xffffffffffffff00) | *(uint8_t *)v192;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            } else {
                                                if ((uint8_t)v251 != 60 || *(uint8_t *)(v192 + 1) != 33) break;
                                                if (*(uint8_t *)(v192 + 2) != 45) break;
                                                if (*(uint8_t *)(v192 + 3) != 45) break;
                                                v192 = v192 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v192;
                                                    v255 = *(uint8_t *)v192;
                                                    if (v255 == 45) {
                                                        if (*(uint8_t *)(v192 + 1) == 45 && *(uint8_t *)(v192 + 2) == 62) break;
                                                    } else if (v255 == 0) {
                                                        v256 = v255;
                                                        v251 = (v256 & 0xffffffffffffff00) | *(uint8_t *)v192;
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        goto continue_b926;
                                                    }
                                                    v192 = v192 + 1;
                                                }
                                                v192 = v192 + 3;
                                                v257 = v255;
                                                *(ptr_u *)local_340 = v192;
                                                v251 = (v257 & 0xffffffffffffff00) | *(uint8_t *)v192;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                        }
                                        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v192, 0,   &v258);
                                        for (;;) {
                                            v259 = *(uint8_t *)v192;
                                            if (v259 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v259 & 0x3f)) & 1) {
                                                v260 = v259;
                                                break;
                                            }
                                            v192 = v192 + 1;
                                            *(ptr_u *)local_340 = v192;
                                        }
                                        for (;;) {
                                            if ((uint8_t)v260 >= 61) break;
                                            if (((uint64_t)0x100002600 >> ((uint64_t)(uint8_t)v260 & 0x3f)) & 1) {
                                                v192 = v192 + 1;
                                                *(ptr_u *)local_340 = v192;
                                            } else {
                                                if ((uint8_t)v260 != 60 || *(uint8_t *)(v192 + 1) != 33) break;
                                                if (*(uint8_t *)(v192 + 2) != 45) break;
                                                if (*(uint8_t *)(v192 + 3) != 45) break;
                                                v192 = v192 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v192;
                                                    v261 = *(uint8_t *)v192;
                                                    if (v261 == 45) {
                                                        if (*(uint8_t *)(v192 + 1) == 45 && *(uint8_t *)(v192 + 2) == 62) {
                                                            v192 = v192 + 3;
                                                            *(ptr_u *)local_340 = v192;
                                                            break;
                                                        }
                                                    } else if (v261 == 0) break;
                                                    v192 = v192 + 1;
                                                }
                                                v260 = v261;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                            v260 = (v260 & 0xffffffffffffff00) | *(uint8_t *)v192;
                                        }
                                        v262 = (float)as_f64((uint64_t)v258);
                                        for (;;) {
                                        continue_b963:
                                            if ((uint8_t)v260 > 60) break;
                                            v263 = (uint8_t)v260;
                                            if (((uint64_t)0x100002600 >> (v263 & 0x3f)) & 1) {
                                                v192 = v192 + 1;
                                                *(ptr_u *)local_340 = v192;
                                                v260 = (v263 & 0xffffffffffffff00) | *(uint8_t *)v192;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            } else {
                                                if ((uint8_t)v260 != 60 || *(uint8_t *)(v192 + 1) != 33) break;
                                                if (*(uint8_t *)(v192 + 2) != 45) break;
                                                if (*(uint8_t *)(v192 + 3) != 45) break;
                                                v192 = v192 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v192;
                                                    v264 = *(uint8_t *)v192;
                                                    if (v264 == 45) {
                                                        if (*(uint8_t *)(v192 + 1) == 45 && *(uint8_t *)(v192 + 2) == 62) break;
                                                    } else if (v264 == 0) {
                                                        v265 = v264;
                                                        v260 = (v265 & 0xffffffffffffff00) | *(uint8_t *)v192;
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        goto continue_b963;
                                                    }
                                                    v192 = v192 + 1;
                                                }
                                                v192 = v192 + 3;
                                                v266 = v264;
                                                *(ptr_u *)local_340 = v192;
                                                v260 = (v266 & 0xffffffffffffff00) | *(uint8_t *)v192;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                        }
                                        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v192, 0,   &v267);
                                        for (;;) {
                                            v268 = *(uint8_t *)v192;
                                            if (v268 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v268 & 0x3f)) & 1) {
                                                v269 = v268;
                                                break;
                                            }
                                            v192 = v192 + 1;
                                            *(ptr_u *)local_340 = v192;
                                        }
                                        for (;;) {
                                            if ((uint8_t)v269 >= 61) break;
                                            v270 = (uint8_t)v269;
                                            if (((uint64_t)0x100002600 >> (v270 & 0x3f)) & 1) {
                                                v192 = v192 + 1;
                                                *(ptr_u *)local_340 = v192;
                                            } else {
                                                if ((uint8_t)v269 != 60 || *(uint8_t *)(v192 + 1) != 33) break;
                                                if (*(uint8_t *)(v192 + 2) != 45) break;
                                                if (*(uint8_t *)(v192 + 3) != 45) break;
                                                v192 = v192 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v192;
                                                    v271 = *(uint8_t *)v192;
                                                    if (v271 == 45) {
                                                        if (*(uint8_t *)(v192 + 1) == 45 && *(uint8_t *)(v192 + 2) == 62) {
                                                            v192 = v192 + 3;
                                                            *(ptr_u *)local_340 = v192;
                                                            break;
                                                        }
                                                    } else if (v271 == 0) break;
                                                    v192 = v192 + 1;
                                                }
                                                v270 = v271;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                            v269 = (v270 & 0xffffffffffffff00) | *(uint8_t *)v192;
                                        }
                                        v272 = (float)as_f64((uint64_t)v267);
                                        a1->f0x4_f32 = v199;
                                        a1->f0x14_f32 = v208;
                                        a1->f0x24_f32 = v217;
                                        a1->f0x8_f32 = v226;
                                        a1->f0x18_f32 = v235;
                                        a1->f0x28_f32 = v244;
                                        a1->f0xc_f32 = v253;
                                        a1->f0x1c_f32 = v262;
                                        a1->f0x2c_f32 = v272;
                                        a1->f0x10_32 = 0;
                                        a1->f0x20_32 = 0;
                                        a1->f0x30_32 = 0;
                                        v109 = (void *)a1 + 52;
                                        r10 = __clobbered_r10;
                                        xmm0 = insert128(v267, as_u32(v272), 0, 32);
                                        r11 = __clobbered_r11;
                                        break;
                                    case 14:
                                        v273 = *(ptr_u *)local_340;
                                        for (;;) {
                                            v274 = *(uint8_t *)v273;
                                            if (v274 > 60) break;
                                            if (((uint64_t)0x100002600 >> ((uint64_t)v274 & 0x3f)) & 1) {
                                                v273 = v273 + 1;
                                                *(ptr_u *)local_340 = v273;
                                            } else {
                                                if (v274 != 60 || *(uint8_t *)(v273 + 1) != 33) break;
                                                if (*(uint8_t *)(v273 + 2) != 45) break;
                                                if (*(uint8_t *)(v273 + 3) != 45) break;
                                                v273 = v273 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v273;
                                                    v275 = *(uint8_t *)v273;
                                                    if (v275 == 45) {
                                                        if (*(uint8_t *)(v273 + 1) == 45 && *(uint8_t *)(v273 + 2) == 62) {
                                                            v273 = v273 + 3;
                                                            *(ptr_u *)local_340 = v273;
                                                            break;
                                                        }
                                                    } else if (v275 == 0) break;
                                                    v273 = v273 + 1;
                                                }
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                        }
                                        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v273, 0,   &v276);
                                        for (;;) {
                                            v277 = *(uint8_t *)v273;
                                            if (v277 > 60) goto continue_1454eada7;
                                            if (((uint64_t)0x1000000100002601 >> ((uint64_t)v277 & 0x3f)) & 1) {
                                                v278 = v277;
                                                break;
                                            }
                                        continue_1454eada7:
                                            v273 = v273 + 1;
                                            *(ptr_u *)local_340 = v273;
                                        }
                                        for (;;) {
                                            if ((uint8_t)v278 >= 61) break;
                                            if (((uint64_t)0x100002600 >> ((uint64_t)(uint8_t)v278 & 0x3f)) & 1) {
                                                v273 = v273 + 1;
                                                *(ptr_u *)local_340 = v273;
                                            } else {
                                                if ((uint8_t)v278 != 60 || *(uint8_t *)(v273 + 1) != 33) break;
                                                if (*(uint8_t *)(v273 + 2) != 45) break;
                                                if (*(uint8_t *)(v273 + 3) != 45) break;
                                                v273 = v273 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v273;
                                                    v279 = *(uint8_t *)v273;
                                                    if (v279 == 45) {
                                                        if (*(uint8_t *)(v273 + 1) == 45 && *(uint8_t *)(v273 + 2) == 62) {
                                                            v273 = v273 + 3;
                                                            *(ptr_u *)local_340 = v273;
                                                            break;
                                                        }
                                                    } else if (v279 == 0) break;
                                                    v273 = v273 + 1;
                                                }
                                                v278 = v279;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                            v278 = (v278 & 0xffffffffffffff00) | *(uint8_t *)v273;
                                        }
                                        *(float_u *)&local_340[24] = (float)as_f64((uint64_t)v276);
                                        for (;;) {
                                        continue_b1017:
                                            if ((uint8_t)v278 > 60) break;
                                            v280 = (uint8_t)v278;
                                            if (((uint64_t)0x100002600 >> (v280 & 0x3f)) & 1) {
                                                v273 = v273 + 1;
                                                *(ptr_u *)local_340 = v273;
                                                v278 = (v280 & 0xffffffffffffff00) | *(uint8_t *)v273;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            } else {
                                                if ((uint8_t)v278 != 60 || *(uint8_t *)(v273 + 1) != 33) break;
                                                if (*(uint8_t *)(v273 + 2) != 45) break;
                                                if (*(uint8_t *)(v273 + 3) != 45) break;
                                                v273 = v273 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v273;
                                                    v281 = *(uint8_t *)v273;
                                                    if (v281 == 45) {
                                                        if (*(uint8_t *)(v273 + 1) == 45 && *(uint8_t *)(v273 + 2) == 62) break;
                                                    } else if (v281 == 0) {
                                                        v282 = v281;
                                                        v278 = (v282 & 0xffffffffffffff00) | *(uint8_t *)v273;
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        goto continue_b1017;
                                                    }
                                                    v273 = v273 + 1;
                                                }
                                                v273 = v273 + 3;
                                                v283 = v281;
                                                *(ptr_u *)local_340 = v273;
                                                v278 = (v283 & 0xffffffffffffff00) | *(uint8_t *)v273;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                        }
                                        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v273, 0,   &v284);
                                        for (;;) {
                                            v285 = *(uint8_t *)v273;
                                            if (v285 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v285 & 0x3f)) & 1) {
                                                v286 = v285;
                                                break;
                                            }
                                            v273 = v273 + 1;
                                            *(ptr_u *)local_340 = v273;
                                        }
                                        for (;;) {
                                            if ((uint8_t)v286 >= 61) break;
                                            if (((uint64_t)0x100002600 >> ((uint64_t)(uint8_t)v286 & 0x3f)) & 1) {
                                                v273 = v273 + 1;
                                                *(ptr_u *)local_340 = v273;
                                            } else {
                                                if ((uint8_t)v286 != 60 || *(uint8_t *)(v273 + 1) != 33) break;
                                                if (*(uint8_t *)(v273 + 2) != 45) break;
                                                if (*(uint8_t *)(v273 + 3) != 45) break;
                                                v273 = v273 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v273;
                                                    v287 = *(uint8_t *)v273;
                                                    if (v287 == 45) {
                                                        if (*(uint8_t *)(v273 + 1) == 45 && *(uint8_t *)(v273 + 2) == 62) {
                                                            v273 = v273 + 3;
                                                            *(ptr_u *)local_340 = v273;
                                                            break;
                                                        }
                                                    } else if (v287 == 0) break;
                                                    v273 = v273 + 1;
                                                }
                                                v286 = v287;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                            v286 = (v286 & 0xffffffffffffff00) | *(uint8_t *)v273;
                                        }
                                        *(float_u *)&local_340[20] = (float)as_f64((uint64_t)v284);
                                        for (;;) {
                                        continue_b1051:
                                            if ((uint8_t)v286 > 60) break;
                                            v288 = (uint8_t)v286;
                                            if (((uint64_t)0x100002600 >> (v288 & 0x3f)) & 1) {
                                                v273 = v273 + 1;
                                                *(ptr_u *)local_340 = v273;
                                                v286 = (v288 & 0xffffffffffffff00) | *(uint8_t *)v273;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            } else {
                                                if ((uint8_t)v286 != 60 || *(uint8_t *)(v273 + 1) != 33) break;
                                                if (*(uint8_t *)(v273 + 2) != 45) break;
                                                if (*(uint8_t *)(v273 + 3) != 45) break;
                                                v273 = v273 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v273;
                                                    v289 = *(uint8_t *)v273;
                                                    if (v289 == 45) {
                                                        if (*(uint8_t *)(v273 + 1) == 45 && *(uint8_t *)(v273 + 2) == 62) break;
                                                    } else if (v289 == 0) {
                                                        v290 = v289;
                                                        v286 = (v290 & 0xffffffffffffff00) | *(uint8_t *)v273;
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        goto continue_b1051;
                                                    }
                                                    v273 = v273 + 1;
                                                }
                                                v273 = v273 + 3;
                                                v291 = v289;
                                                *(ptr_u *)local_340 = v273;
                                                v286 = (v291 & 0xffffffffffffff00) | *(uint8_t *)v273;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                        }
                                        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v273, 0,   &v292);
                                        for (;;) {
                                            v293 = *(uint8_t *)v273;
                                            if (v293 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v293 & 0x3f)) & 1) {
                                                v294 = v293;
                                                break;
                                            }
                                            v273 = v273 + 1;
                                            *(ptr_u *)local_340 = v273;
                                        }
                                        for (;;) {
                                            if ((uint8_t)v294 >= 61) break;
                                            if (((uint64_t)0x100002600 >> ((uint64_t)(uint8_t)v294 & 0x3f)) & 1) {
                                                v273 = v273 + 1;
                                                *(ptr_u *)local_340 = v273;
                                            } else {
                                                if ((uint8_t)v294 != 60 || *(uint8_t *)(v273 + 1) != 33) break;
                                                if (*(uint8_t *)(v273 + 2) != 45) break;
                                                if (*(uint8_t *)(v273 + 3) != 45) break;
                                                v273 = v273 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v273;
                                                    v295 = *(uint8_t *)v273;
                                                    if (v295 == 45) {
                                                        if (*(uint8_t *)(v273 + 1) == 45 && *(uint8_t *)(v273 + 2) == 62) {
                                                            v273 = v273 + 3;
                                                            *(ptr_u *)local_340 = v273;
                                                            break;
                                                        }
                                                    } else if (v295 == 0) break;
                                                    v273 = v273 + 1;
                                                }
                                                v294 = v295;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                            v294 = (v294 & 0xffffffffffffff00) | *(uint8_t *)v273;
                                        }
                                        v296 = (float)as_f64((uint64_t)v292);
                                        for (;;) {
                                        continue_b1085:
                                            if ((uint8_t)v294 > 60) break;
                                            v297 = (uint8_t)v294;
                                            if (((uint64_t)0x100002600 >> (v297 & 0x3f)) & 1) {
                                                v273 = v273 + 1;
                                                *(ptr_u *)local_340 = v273;
                                                v294 = (v297 & 0xffffffffffffff00) | *(uint8_t *)v273;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            } else {
                                                if ((uint8_t)v294 != 60 || *(uint8_t *)(v273 + 1) != 33) break;
                                                if (*(uint8_t *)(v273 + 2) != 45) break;
                                                if (*(uint8_t *)(v273 + 3) != 45) break;
                                                v273 = v273 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v273;
                                                    v298 = *(uint8_t *)v273;
                                                    if (v298 == 45) {
                                                        if (*(uint8_t *)(v273 + 1) == 45 && *(uint8_t *)(v273 + 2) == 62) break;
                                                    } else if (v298 == 0) {
                                                        v299 = v298;
                                                        v294 = (v299 & 0xffffffffffffff00) | *(uint8_t *)v273;
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        goto continue_b1085;
                                                    }
                                                    v273 = v273 + 1;
                                                }
                                                v273 = v273 + 3;
                                                v300 = v298;
                                                *(ptr_u *)local_340 = v273;
                                                v294 = (v300 & 0xffffffffffffff00) | *(uint8_t *)v273;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                        }
                                        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v273, 0,   &v301);
                                        for (;;) {
                                            v302 = *(uint8_t *)v273;
                                            if (v302 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v302 & 0x3f)) & 1) {
                                                v303 = v302;
                                                break;
                                            }
                                            v273 = v273 + 1;
                                            *(ptr_u *)local_340 = v273;
                                        }
                                        for (;;) {
                                            if ((uint8_t)v303 >= 61) break;
                                            if (((uint64_t)0x100002600 >> ((uint64_t)(uint8_t)v303 & 0x3f)) & 1) {
                                                v273 = v273 + 1;
                                                *(ptr_u *)local_340 = v273;
                                            } else {
                                                if ((uint8_t)v303 != 60 || *(uint8_t *)(v273 + 1) != 33) break;
                                                if (*(uint8_t *)(v273 + 2) != 45) break;
                                                if (*(uint8_t *)(v273 + 3) != 45) break;
                                                v273 = v273 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v273;
                                                    v304 = *(uint8_t *)v273;
                                                    if (v304 == 45) {
                                                        if (*(uint8_t *)(v273 + 1) == 45 && *(uint8_t *)(v273 + 2) == 62) {
                                                            v273 = v273 + 3;
                                                            *(ptr_u *)local_340 = v273;
                                                            break;
                                                        }
                                                    } else if (v304 == 0) break;
                                                    v273 = v273 + 1;
                                                }
                                                v303 = v304;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                            v303 = (v303 & 0xffffffffffffff00) | *(uint8_t *)v273;
                                        }
                                        v305 = (float)as_f64((uint64_t)v301);
                                        for (;;) {
                                        continue_b1119:
                                            if ((uint8_t)v303 > 60) break;
                                            v306 = (uint8_t)v303;
                                            if (((uint64_t)0x100002600 >> (v306 & 0x3f)) & 1) {
                                                v273 = v273 + 1;
                                                *(ptr_u *)local_340 = v273;
                                                v303 = (v306 & 0xffffffffffffff00) | *(uint8_t *)v273;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            } else {
                                                if ((uint8_t)v303 != 60 || *(uint8_t *)(v273 + 1) != 33) break;
                                                if (*(uint8_t *)(v273 + 2) != 45) break;
                                                if (*(uint8_t *)(v273 + 3) != 45) break;
                                                v273 = v273 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v273;
                                                    v307 = *(uint8_t *)v273;
                                                    if (v307 == 45) {
                                                        if (*(uint8_t *)(v273 + 1) == 45 && *(uint8_t *)(v273 + 2) == 62) break;
                                                    } else if (v307 == 0) {
                                                        v308 = v307;
                                                        v303 = (v308 & 0xffffffffffffff00) | *(uint8_t *)v273;
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        goto continue_b1119;
                                                    }
                                                    v273 = v273 + 1;
                                                }
                                                v273 = v273 + 3;
                                                v309 = v307;
                                                *(ptr_u *)local_340 = v273;
                                                v303 = (v309 & 0xffffffffffffff00) | *(uint8_t *)v273;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                        }
                                        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v273, 0,   &v310);
                                        for (;;) {
                                            v311 = *(uint8_t *)v273;
                                            if (v311 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v311 & 0x3f)) & 1) {
                                                v312 = v311;
                                                break;
                                            }
                                            v273 = v273 + 1;
                                            *(ptr_u *)local_340 = v273;
                                        }
                                        for (;;) {
                                            if ((uint8_t)v312 >= 61) break;
                                            if (((uint64_t)0x100002600 >> ((uint64_t)(uint8_t)v312 & 0x3f)) & 1) {
                                                v273 = v273 + 1;
                                                *(ptr_u *)local_340 = v273;
                                            } else {
                                                if ((uint8_t)v312 != 60 || *(uint8_t *)(v273 + 1) != 33) break;
                                                if (*(uint8_t *)(v273 + 2) != 45) break;
                                                if (*(uint8_t *)(v273 + 3) != 45) break;
                                                v273 = v273 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v273;
                                                    v313 = *(uint8_t *)v273;
                                                    if (v313 == 45) {
                                                        if (*(uint8_t *)(v273 + 1) == 45 && *(uint8_t *)(v273 + 2) == 62) {
                                                            v273 = v273 + 3;
                                                            *(ptr_u *)local_340 = v273;
                                                            break;
                                                        }
                                                    } else if (v313 == 0) break;
                                                    v273 = v273 + 1;
                                                }
                                                v312 = v313;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                            v312 = (v312 & 0xffffffffffffff00) | *(uint8_t *)v273;
                                        }
                                        v314 = (float)as_f64((uint64_t)v310);
                                        for (;;) {
                                        continue_b1153:
                                            if ((uint8_t)v312 > 60) break;
                                            v315 = (uint8_t)v312;
                                            if (((uint64_t)0x100002600 >> (v315 & 0x3f)) & 1) {
                                                v273 = v273 + 1;
                                                *(ptr_u *)local_340 = v273;
                                                v312 = (v315 & 0xffffffffffffff00) | *(uint8_t *)v273;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            } else {
                                                if ((uint8_t)v312 != 60 || *(uint8_t *)(v273 + 1) != 33) break;
                                                if (*(uint8_t *)(v273 + 2) != 45) break;
                                                if (*(uint8_t *)(v273 + 3) != 45) break;
                                                v273 = v273 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v273;
                                                    v316 = *(uint8_t *)v273;
                                                    if (v316 == 45) {
                                                        if (*(uint8_t *)(v273 + 1) == 45 && *(uint8_t *)(v273 + 2) == 62) break;
                                                    } else if (v316 == 0) {
                                                        v317 = v316;
                                                        v312 = (v317 & 0xffffffffffffff00) | *(uint8_t *)v273;
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        goto continue_b1153;
                                                    }
                                                    v273 = v273 + 1;
                                                }
                                                v273 = v273 + 3;
                                                v318 = v316;
                                                *(ptr_u *)local_340 = v273;
                                                v312 = (v318 & 0xffffffffffffff00) | *(uint8_t *)v273;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                        }
                                        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v273, 0,   &v319);
                                        for (;;) {
                                            v320 = *(uint8_t *)v273;
                                            if (v320 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v320 & 0x3f)) & 1) {
                                                v321 = v320;
                                                break;
                                            }
                                            v273 = v273 + 1;
                                            *(ptr_u *)local_340 = v273;
                                        }
                                        for (;;) {
                                            if ((uint8_t)v321 >= 61) break;
                                            if (((uint64_t)0x100002600 >> ((uint64_t)(uint8_t)v321 & 0x3f)) & 1) {
                                                v273 = v273 + 1;
                                                *(ptr_u *)local_340 = v273;
                                            } else {
                                                if ((uint8_t)v321 != 60 || *(uint8_t *)(v273 + 1) != 33) break;
                                                if (*(uint8_t *)(v273 + 2) != 45) break;
                                                if (*(uint8_t *)(v273 + 3) != 45) break;
                                                v273 = v273 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v273;
                                                    v322 = *(uint8_t *)v273;
                                                    if (v322 == 45) {
                                                        if (*(uint8_t *)(v273 + 1) == 45 && *(uint8_t *)(v273 + 2) == 62) {
                                                            v273 = v273 + 3;
                                                            *(ptr_u *)local_340 = v273;
                                                            break;
                                                        }
                                                    } else if (v322 == 0) break;
                                                    v273 = v273 + 1;
                                                }
                                                v321 = v322;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                            v321 = (v321 & 0xffffffffffffff00) | *(uint8_t *)v273;
                                        }
                                        v323 = (float)as_f64((uint64_t)v319);
                                        for (;;) {
                                        continue_b1187:
                                            if ((uint8_t)v321 > 60) break;
                                            v324 = (uint8_t)v321;
                                            if (((uint64_t)0x100002600 >> (v324 & 0x3f)) & 1) {
                                                v273 = v273 + 1;
                                                *(ptr_u *)local_340 = v273;
                                                v321 = (v324 & 0xffffffffffffff00) | *(uint8_t *)v273;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            } else {
                                                if ((uint8_t)v321 != 60 || *(uint8_t *)(v273 + 1) != 33) break;
                                                if (*(uint8_t *)(v273 + 2) != 45) break;
                                                if (*(uint8_t *)(v273 + 3) != 45) break;
                                                v273 = v273 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v273;
                                                    v325 = *(uint8_t *)v273;
                                                    if (v325 == 45) {
                                                        if (*(uint8_t *)(v273 + 1) == 45 && *(uint8_t *)(v273 + 2) == 62) break;
                                                    } else if (v325 == 0) {
                                                        v326 = v325;
                                                        v321 = (v326 & 0xffffffffffffff00) | *(uint8_t *)v273;
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        goto continue_b1187;
                                                    }
                                                    v273 = v273 + 1;
                                                }
                                                v273 = v273 + 3;
                                                v327 = v325;
                                                *(ptr_u *)local_340 = v273;
                                                v321 = (v327 & 0xffffffffffffff00) | *(uint8_t *)v273;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                        }
                                        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v273, 0,   &v328);
                                        for (;;) {
                                            v329 = *(uint8_t *)v273;
                                            if (v329 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v329 & 0x3f)) & 1) {
                                                v330 = v329;
                                                break;
                                            }
                                            v273 = v273 + 1;
                                            *(ptr_u *)local_340 = v273;
                                        }
                                        for (;;) {
                                            if ((uint8_t)v330 >= 61) break;
                                            if (((uint64_t)0x100002600 >> ((uint64_t)(uint8_t)v330 & 0x3f)) & 1) {
                                                v273 = v273 + 1;
                                                *(ptr_u *)local_340 = v273;
                                            } else {
                                                if ((uint8_t)v330 != 60 || *(uint8_t *)(v273 + 1) != 33) break;
                                                if (*(uint8_t *)(v273 + 2) != 45) break;
                                                if (*(uint8_t *)(v273 + 3) != 45) break;
                                                v273 = v273 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v273;
                                                    v331 = *(uint8_t *)v273;
                                                    if (v331 == 45) {
                                                        if (*(uint8_t *)(v273 + 1) == 45 && *(uint8_t *)(v273 + 2) == 62) {
                                                            v273 = v273 + 3;
                                                            *(ptr_u *)local_340 = v273;
                                                            break;
                                                        }
                                                    } else if (v331 == 0) break;
                                                    v273 = v273 + 1;
                                                }
                                                v330 = v331;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                            v330 = (v330 & 0xffffffffffffff00) | *(uint8_t *)v273;
                                        }
                                        v332 = (float)as_f64((uint64_t)v328);
                                        for (;;) {
                                        continue_b1221:
                                            if ((uint8_t)v330 > 60) break;
                                            v333 = (uint8_t)v330;
                                            if (((uint64_t)0x100002600 >> (v333 & 0x3f)) & 1) {
                                                v273 = v273 + 1;
                                                *(ptr_u *)local_340 = v273;
                                                v330 = (v333 & 0xffffffffffffff00) | *(uint8_t *)v273;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            } else {
                                                if ((uint8_t)v330 != 60 || *(uint8_t *)(v273 + 1) != 33) break;
                                                if (*(uint8_t *)(v273 + 2) != 45) break;
                                                if (*(uint8_t *)(v273 + 3) != 45) break;
                                                v273 = v273 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v273;
                                                    v334 = *(uint8_t *)v273;
                                                    if (v334 == 45) {
                                                        if (*(uint8_t *)(v273 + 1) == 45 && *(uint8_t *)(v273 + 2) == 62) break;
                                                    } else if (v334 == 0) {
                                                        v335 = v334;
                                                        v330 = (v335 & 0xffffffffffffff00) | *(uint8_t *)v273;
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        goto continue_b1221;
                                                    }
                                                    v273 = v273 + 1;
                                                }
                                                v273 = v273 + 3;
                                                v336 = v334;
                                                *(ptr_u *)local_340 = v273;
                                                v330 = (v336 & 0xffffffffffffff00) | *(uint8_t *)v273;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                        }
                                        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v273, 0,   &v337);
                                        for (;;) {
                                            v338 = *(uint8_t *)v273;
                                            if (v338 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v338 & 0x3f)) & 1) {
                                                v339 = v338;
                                                break;
                                            }
                                            v273 = v273 + 1;
                                            *(ptr_u *)local_340 = v273;
                                        }
                                        for (;;) {
                                            if ((uint8_t)v339 >= 61) break;
                                            if (((uint64_t)0x100002600 >> ((uint64_t)(uint8_t)v339 & 0x3f)) & 1) {
                                                v273 = v273 + 1;
                                                *(ptr_u *)local_340 = v273;
                                            } else {
                                                if ((uint8_t)v339 != 60 || *(uint8_t *)(v273 + 1) != 33) break;
                                                if (*(uint8_t *)(v273 + 2) != 45) break;
                                                if (*(uint8_t *)(v273 + 3) != 45) break;
                                                v273 = v273 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v273;
                                                    v340 = *(uint8_t *)v273;
                                                    if (v340 == 45) {
                                                        if (*(uint8_t *)(v273 + 1) == 45 && *(uint8_t *)(v273 + 2) == 62) {
                                                            v273 = v273 + 3;
                                                            *(ptr_u *)local_340 = v273;
                                                            break;
                                                        }
                                                    } else if (v340 == 0) break;
                                                    v273 = v273 + 1;
                                                }
                                                v339 = v340;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                            v339 = (v339 & 0xffffffffffffff00) | *(uint8_t *)v273;
                                        }
                                        v341 = (float)as_f64((uint64_t)v337);
                                        for (;;) {
                                        continue_b1255:
                                            if ((uint8_t)v339 > 60) break;
                                            v342 = (uint8_t)v339;
                                            if (((uint64_t)0x100002600 >> (v342 & 0x3f)) & 1) {
                                                v273 = v273 + 1;
                                                *(ptr_u *)local_340 = v273;
                                                v339 = (v342 & 0xffffffffffffff00) | *(uint8_t *)v273;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            } else {
                                                if ((uint8_t)v339 != 60 || *(uint8_t *)(v273 + 1) != 33) break;
                                                if (*(uint8_t *)(v273 + 2) != 45) break;
                                                if (*(uint8_t *)(v273 + 3) != 45) break;
                                                v273 = v273 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v273;
                                                    v343 = *(uint8_t *)v273;
                                                    if (v343 == 45) {
                                                        if (*(uint8_t *)(v273 + 1) == 45 && *(uint8_t *)(v273 + 2) == 62) break;
                                                    } else if (v343 == 0) {
                                                        v344 = v343;
                                                        v339 = (v344 & 0xffffffffffffff00) | *(uint8_t *)v273;
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        goto continue_b1255;
                                                    }
                                                    v273 = v273 + 1;
                                                }
                                                v273 = v273 + 3;
                                                v345 = v343;
                                                *(ptr_u *)local_340 = v273;
                                                v339 = (v345 & 0xffffffffffffff00) | *(uint8_t *)v273;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                        }
                                        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v273, 0,   &v346);
                                        for (;;) {
                                            v347 = *(uint8_t *)v273;
                                            if (v347 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v347 & 0x3f)) & 1) {
                                                v348 = v347;
                                                break;
                                            }
                                            v273 = v273 + 1;
                                            *(ptr_u *)local_340 = v273;
                                        }
                                        for (;;) {
                                            if ((uint8_t)v348 >= 61) break;
                                            if (((uint64_t)0x100002600 >> ((uint64_t)(uint8_t)v348 & 0x3f)) & 1) {
                                                v273 = v273 + 1;
                                                *(ptr_u *)local_340 = v273;
                                            } else {
                                                if ((uint8_t)v348 != 60 || *(uint8_t *)(v273 + 1) != 33) break;
                                                if (*(uint8_t *)(v273 + 2) != 45) break;
                                                if (*(uint8_t *)(v273 + 3) != 45) break;
                                                v273 = v273 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v273;
                                                    v349 = *(uint8_t *)v273;
                                                    if (v349 == 45) {
                                                        if (*(uint8_t *)(v273 + 1) == 45 && *(uint8_t *)(v273 + 2) == 62) {
                                                            v273 = v273 + 3;
                                                            *(ptr_u *)local_340 = v273;
                                                            break;
                                                        }
                                                    } else if (v349 == 0) break;
                                                    v273 = v273 + 1;
                                                }
                                                v348 = v349;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                            v348 = (v348 & 0xffffffffffffff00) | *(uint8_t *)v273;
                                        }
                                        v350 = (float)as_f64((uint64_t)v346);
                                        for (;;) {
                                        continue_b1289:
                                            if ((uint8_t)v348 > 60) break;
                                            v351 = (uint8_t)v348;
                                            if (((uint64_t)0x100002600 >> (v351 & 0x3f)) & 1) {
                                                v273 = v273 + 1;
                                                *(ptr_u *)local_340 = v273;
                                                v348 = (v351 & 0xffffffffffffff00) | *(uint8_t *)v273;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            } else {
                                                if ((uint8_t)v348 != 60 || *(uint8_t *)(v273 + 1) != 33) break;
                                                if (*(uint8_t *)(v273 + 2) != 45) break;
                                                if (*(uint8_t *)(v273 + 3) != 45) break;
                                                v273 = v273 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v273;
                                                    v352 = *(uint8_t *)v273;
                                                    if (v352 == 45) {
                                                        if (*(uint8_t *)(v273 + 1) == 45 && *(uint8_t *)(v273 + 2) == 62) break;
                                                    } else if (v352 == 0) {
                                                        v353 = v352;
                                                        v348 = (v353 & 0xffffffffffffff00) | *(uint8_t *)v273;
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        goto continue_b1289;
                                                    }
                                                    v273 = v273 + 1;
                                                }
                                                v273 = v273 + 3;
                                                v354 = v352;
                                                *(ptr_u *)local_340 = v273;
                                                v348 = (v354 & 0xffffffffffffff00) | *(uint8_t *)v273;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                        }
                                        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v273, 0,   &v355);
                                        v356 = *(ptr_u *)local_340;
                                        for (;;) {
                                            v357 = *(uint8_t *)v356;
                                            if (v357 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v357 & 0x3f)) & 1) {
                                                v358 = v357;
                                                break;
                                            }
                                            v356 = v356 + 1;
                                            *(ptr_u *)local_340 = v356;
                                        }
                                        for (;;) {
                                            if ((uint8_t)v358 >= 61) break;
                                            if (((uint64_t)0x100002600 >> ((uint64_t)(uint8_t)v358 & 0x3f)) & 1) {
                                                v356 = v356 + 1;
                                                *(ptr_u *)local_340 = v356;
                                            } else {
                                                if ((uint8_t)v358 != 60 || *(uint8_t *)(v356 + 1) != 33) break;
                                                if (*(uint8_t *)(v356 + 2) != 45) break;
                                                if (*(uint8_t *)(v356 + 3) != 45) break;
                                                v356 = v356 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v356;
                                                    v359 = *(uint8_t *)v356;
                                                    if (v359 == 45) {
                                                        if (*(uint8_t *)(v356 + 1) == 45 && *(uint8_t *)(v356 + 2) == 62) {
                                                            v356 = v356 + 3;
                                                            *(ptr_u *)local_340 = v356;
                                                            break;
                                                        }
                                                    } else if (v359 == 0) break;
                                                    v356 = v356 + 1;
                                                }
                                                v358 = v359;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                            v358 = (v358 & 0xffffffffffffff00) | *(uint8_t *)v356;
                                        }
                                        v360 = (float)as_f64((uint64_t)v355);
                                        for (;;) {
                                        continue_b1323:
                                            if ((uint8_t)v358 > 60) break;
                                            v361 = (uint8_t)v358;
                                            if (((uint64_t)0x100002600 >> (v361 & 0x3f)) & 1) {
                                                v356 = v356 + 1;
                                                *(ptr_u *)local_340 = v356;
                                                v358 = (v361 & 0xffffffffffffff00) | *(uint8_t *)v356;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            } else {
                                                if ((uint8_t)v358 != 60 || *(uint8_t *)(v356 + 1) != 33) break;
                                                if (*(uint8_t *)(v356 + 2) != 45) break;
                                                if (*(uint8_t *)(v356 + 3) != 45) break;
                                                v356 = v356 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v356;
                                                    v362 = *(uint8_t *)v356;
                                                    if (v362 == 45) {
                                                        if (*(uint8_t *)(v356 + 1) == 45 && *(uint8_t *)(v356 + 2) == 62) break;
                                                    } else if (v362 == 0) {
                                                        v363 = v362;
                                                        v358 = (v363 & 0xffffffffffffff00) | *(uint8_t *)v356;
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        goto continue_b1323;
                                                    }
                                                    v356 = v356 + 1;
                                                }
                                                v356 = v356 + 3;
                                                v364 = v362;
                                                *(ptr_u *)local_340 = v356;
                                                v358 = (v364 & 0xffffffffffffff00) | *(uint8_t *)v356;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                        }
                                        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v356, 0,   &v365);
                                        for (;;) {
                                            v366 = *(uint8_t *)v356;
                                            if (v366 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v366 & 0x3f)) & 1) {
                                                v367 = v366;
                                                break;
                                            }
                                            v356 = v356 + 1;
                                            *(ptr_u *)local_340 = v356;
                                        }
                                        for (;;) {
                                            if ((uint8_t)v367 >= 61) break;
                                            if (((uint64_t)0x100002600 >> ((uint64_t)(uint8_t)v367 & 0x3f)) & 1) {
                                                v356 = v356 + 1;
                                                *(ptr_u *)local_340 = v356;
                                            } else {
                                                if ((uint8_t)v367 != 60 || *(uint8_t *)(v356 + 1) != 33) break;
                                                if (*(uint8_t *)(v356 + 2) != 45) break;
                                                if (*(uint8_t *)(v356 + 3) != 45) break;
                                                v356 = v356 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v356;
                                                    v368 = *(uint8_t *)v356;
                                                    if (v368 == 45) {
                                                        if (*(uint8_t *)(v356 + 1) == 45 && *(uint8_t *)(v356 + 2) == 62) {
                                                            v356 = v356 + 3;
                                                            *(ptr_u *)local_340 = v356;
                                                            break;
                                                        }
                                                    } else if (v368 == 0) break;
                                                    v356 = v356 + 1;
                                                }
                                                v367 = v368;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                            v367 = (v367 & 0xffffffffffffff00) | *(uint8_t *)v356;
                                        }
                                        v369 = (float)as_f64((uint64_t)v365);
                                        for (;;) {
                                        continue_b1357:
                                            if ((uint8_t)v367 > 60) break;
                                            v370 = (uint8_t)v367;
                                            if (((uint64_t)0x100002600 >> (v370 & 0x3f)) & 1) {
                                                v356 = v356 + 1;
                                                *(ptr_u *)local_340 = v356;
                                                v367 = (v370 & 0xffffffffffffff00) | *(uint8_t *)v356;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            } else {
                                                if ((uint8_t)v367 != 60 || *(uint8_t *)(v356 + 1) != 33) break;
                                                if (*(uint8_t *)(v356 + 2) != 45) break;
                                                if (*(uint8_t *)(v356 + 3) != 45) break;
                                                v356 = v356 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v356;
                                                    v371 = *(uint8_t *)v356;
                                                    if (v371 == 45) {
                                                        if (*(uint8_t *)(v356 + 1) == 45 && *(uint8_t *)(v356 + 2) == 62) break;
                                                    } else if (v371 == 0) {
                                                        v372 = v371;
                                                        v367 = (v372 & 0xffffffffffffff00) | *(uint8_t *)v356;
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        goto continue_b1357;
                                                    }
                                                    v356 = v356 + 1;
                                                }
                                                v356 = v356 + 3;
                                                v373 = v371;
                                                *(ptr_u *)local_340 = v356;
                                                v367 = (v373 & 0xffffffffffffff00) | *(uint8_t *)v356;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                        }
                                        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v356, 0,   &v374);
                                        for (;;) {
                                            v375 = *(uint8_t *)v356;
                                            if (v375 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v375 & 0x3f)) & 1) {
                                                v376 = v375;
                                                break;
                                            }
                                            v356 = v356 + 1;
                                            *(ptr_u *)local_340 = v356;
                                        }
                                        for (;;) {
                                            if ((uint8_t)v376 >= 61) break;
                                            v377 = (uint8_t)v376;
                                            if (((uint64_t)0x100002600 >> (v377 & 0x3f)) & 1) {
                                                v356 = v356 + 1;
                                                *(ptr_u *)local_340 = v356;
                                            } else {
                                                if ((uint8_t)v376 != 60 || *(uint8_t *)(v356 + 1) != 33) break;
                                                if (*(uint8_t *)(v356 + 2) != 45) break;
                                                if (*(uint8_t *)(v356 + 3) != 45) break;
                                                v356 = v356 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v356;
                                                    v378 = *(uint8_t *)v356;
                                                    if (v378 == 45) {
                                                        if (*(uint8_t *)(v356 + 1) == 45 && *(uint8_t *)(v356 + 2) == 62) {
                                                            v356 = v356 + 3;
                                                            *(ptr_u *)local_340 = v356;
                                                            break;
                                                        }
                                                    } else if (v378 == 0) break;
                                                    v356 = v356 + 1;
                                                }
                                                v377 = v378;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                            v376 = (v377 & 0xffffffffffffff00) | *(uint8_t *)v356;
                                        }
                                        v379 = *(uint32_u *)&local_340[20];
                                        v380 = (float)as_f64((uint64_t)v374);
                                        a1->f0x4_32 = *(uint32_u *)&local_340[24];
                                        a1->f0x14_32 = v379;
                                        a1->f0x24_f32 = v296;
                                        a1->f0x34_f32 = v305;
                                        a1->f0x8_f32 = v314;
                                        a1->f0x18_f32 = v323;
                                        a1->f0x28_f32 = v332;
                                        a1->f0x38_f32 = v341;
                                        a1->f0xc_f32 = v350;
                                        a1->f0x1c_f32 = v360;
                                        a1->f0x2c_f32 = v369;
                                        a1->f0x3c_f32 = v380;
                                        a1->f0x10_32 = 0;
                                        a1->f0x20_32 = 0;
                                        a1->f0x30_32 = 0;
                                        a1->f0x40_32 = 0;
                                        v109 = (void *)a1 + 68;
                                        r10 = __clobbered_r10;
                                        xmm0 = insert128(v374, as_u32(v380), 0, 32);
                                        r11 = __clobbered_r11;
                                        break;
                                    case 17:
                                        v109 = (void *)a1 + 4;
                                        for (;;) {
                                            v381 = *(uint8_t *)*(uint64_u *)local_340;
                                            if (v381 == 0 || v381 == 60) goto L_b500;
                                            v109->f0x0_64 = sub_144079e00(local_340);
                                            v109 = (void *)v109 + 8;
                                            r10 = __clobbered_r10;
                                            xmm0 = __clobbered_xmm0;
                                            r11 = __clobbered_r11;
                                        }
                                        break;
                                    case 18:
                                        v382 = *(ptr_u *)local_340;
                                        v109 = (void *)a1 + 4;
                                        for (;;) {
                                            v383 = *(uint8_t *)v382;
                                            if (v383 == 60 || v383 == 0) break;
                                            v384 = v383;
                                            for (;;) {
                                            continue_b224:
                                                if ((uint8_t)v384 > 60) break;
                                                v385 = (uint8_t)v384;
                                                if (((uint64_t)0x100002600 >> (v385 & 0x3f)) & 1) {
                                                    v382 = v382 + 1;
                                                    *(ptr_u *)local_340 = v382;
                                                    v384 = (v385 & 0xffffffffffffff00) | *(uint8_t *)v382;
                                                    v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                    v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                } else {
                                                    if ((uint8_t)v384 != 60 || *(uint8_t *)(v382 + 1) != 33) break;
                                                    if (*(uint8_t *)(v382 + 2) != 45) break;
                                                    if (*(uint8_t *)(v382 + 3) != 45) break;
                                                    v382 = v382 + 4;
                                                    for (;;) {
                                                        *(ptr_u *)local_340 = v382;
                                                        v386 = *(uint8_t *)v382;
                                                        if (v386 == 45) {
                                                            if (*(uint8_t *)(v382 + 1) == 45 && *(uint8_t *)(v382 + 2) == 62) break;
                                                        } else if (v386 == 0) {
                                                            v387 = v386;
                                                            v384 = (v387 & 0xffffffffffffff00) | *(uint8_t *)v382;
                                                            v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                            v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                            goto continue_b224;
                                                        }
                                                        v382 = v382 + 1;
                                                    }
                                                    v382 = v382 + 3;
                                                    v388 = v386;
                                                    *(ptr_u *)local_340 = v382;
                                                    v384 = (v388 & 0xffffffffffffff00) | *(uint8_t *)v382;
                                                    v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                    v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                }
                                            }
                                            ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v382, 0,   &xmm0);
                                            for (;;) {
                                                v389 = *(uint8_t *)v382;
                                                if (v389 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v389 & 0x3f)) & 1) {
                                                    v390 = v389;
                                                    break;
                                                }
                                                v382 = v382 + 1;
                                                *(ptr_u *)local_340 = v382;
                                            }
                                            for (;;) {
                                                if ((uint8_t)v390 > 60) break;
                                                v391 = (uint8_t)v390;
                                                if (((uint64_t)0x100002600 >> (v391 & 0x3f)) & 1) {
                                                    v382 = v382 + 1;
                                                    *(ptr_u *)local_340 = v382;
                                                } else {
                                                    if ((uint8_t)v390 != 60 || *(uint8_t *)(v382 + 1) != 33) break;
                                                    if (*(uint8_t *)(v382 + 2) != 45) break;
                                                    if (*(uint8_t *)(v382 + 3) != 45) break;
                                                    v382 = v382 + 4;
                                                    for (;;) {
                                                        *(ptr_u *)local_340 = v382;
                                                        v392 = *(uint8_t *)v382;
                                                        if (v392 == 45) {
                                                            if (*(uint8_t *)(v382 + 1) == 45 && *(uint8_t *)(v382 + 2) == 62) {
                                                                v382 = v382 + 3;
                                                                *(ptr_u *)local_340 = v382;
                                                                break;
                                                            }
                                                        } else if (v392 == 0) break;
                                                        v382 = v382 + 1;
                                                    }
                                                    v391 = v392;
                                                    v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                    v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                }
                                                v390 = (v391 & 0xffffffffffffff00) | *(uint8_t *)v382;
                                            }
                                            v109->f0x0_64 = xmm0;
                                            v109 = (void *)v109 + 8;
                                            r10 = __clobbered_r10;
                                            r11 = __clobbered_r11;
                                        }
                                        break;
                                    case 21:
                                        v393 = *(ptr_u *)local_340;
                                        v109 = (void *)a1 + 4;
                                        for (;;) {
                                            v394 = *(uint8_t *)v393;
                                            if (v394 == 60 || v394 == 0) break;
                                            v395 = v394;
                                            for (;;) {
                                            continue_b171:
                                                if ((uint8_t)v395 > 60) break;
                                                v396 = (uint8_t)v395;
                                                if (((uint64_t)0x100002600 >> (v396 & 0x3f)) & 1) {
                                                    v393 = v393 + 1;
                                                    *(ptr_u *)local_340 = v393;
                                                    v395 = (v396 & 0xffffffffffffff00) | *(uint8_t *)v393;
                                                    v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                    v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                } else {
                                                    if ((uint8_t)v395 != 60 || *(uint8_t *)(v393 + 1) != 33) break;
                                                    if (*(uint8_t *)(v393 + 2) != 45) break;
                                                    if (*(uint8_t *)(v393 + 3) != 45) break;
                                                    v393 = v393 + 4;
                                                    for (;;) {
                                                        *(ptr_u *)local_340 = v393;
                                                        v397 = *(uint8_t *)v393;
                                                        if (v397 == 45) {
                                                            if (*(uint8_t *)(v393 + 1) == 45 && *(uint8_t *)(v393 + 2) == 62) break;
                                                        } else if (v397 == 0) {
                                                            v398 = v397;
                                                            v395 = (v398 & 0xffffffffffffff00) | *(uint8_t *)v393;
                                                            v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                            v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                            goto continue_b171;
                                                        }
                                                        v393 = v393 + 1;
                                                    }
                                                    v393 = v393 + 3;
                                                    v399 = v397;
                                                    *(ptr_u *)local_340 = v393;
                                                    v395 = (v399 & 0xffffffffffffff00) | *(uint8_t *)v393;
                                                    v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                    v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                }
                                            }
                                            ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v393, 0,   &v400);
                                            for (;;) {
                                                v401 = *(uint8_t *)v393;
                                                if (v401 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v401 & 0x3f)) & 1) {
                                                    v402 = v401;
                                                    break;
                                                }
                                                v393 = v393 + 1;
                                                *(ptr_u *)local_340 = v393;
                                            }
                                            for (;;) {
                                                if ((uint8_t)v402 >= 61) break;
                                                v403 = (uint8_t)v402;
                                                if (((uint64_t)0x100002600 >> (v403 & 0x3f)) & 1) {
                                                    v393 = v393 + 1;
                                                    *(ptr_u *)local_340 = v393;
                                                } else {
                                                    if ((uint8_t)v402 != 60 || *(uint8_t *)(v393 + 1) != 33) break;
                                                    if (*(uint8_t *)(v393 + 2) != 45) break;
                                                    if (*(uint8_t *)(v393 + 3) != 45) break;
                                                    v393 = v393 + 4;
                                                    for (;;) {
                                                        *(ptr_u *)local_340 = v393;
                                                        v404 = *(uint8_t *)v393;
                                                        if (v404 == 45) {
                                                            if (*(uint8_t *)(v393 + 1) == 45 && *(uint8_t *)(v393 + 2) == 62) {
                                                                v393 = v393 + 3;
                                                                *(ptr_u *)local_340 = v393;
                                                                break;
                                                            }
                                                        } else if (v404 == 0) break;
                                                        v393 = v393 + 1;
                                                    }
                                                    v403 = v404;
                                                    v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                    v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                }
                                                v402 = (v403 & 0xffffffffffffff00) | *(uint8_t *)v393;
                                            }
                                            __unknown("unlifted vcvtps2ph",   insert128(v400, as_u32((float)as_f64((uint64_t)v400)), 0, 32),   &xmm0);
                                            v109->f0x0_16 = xmm0;
                                            v109 = (void *)v109 + 2;
                                            r10 = __clobbered_r10;
                                            r11 = __clobbered_r11;
                                        }
                                        break;
                                    default:
                                        __indirect_jump(__undef64(),   v108,   g_1467631d0,   a1,   v8,   v62,   0x100002600,   r10,   r11,   (void *)a1 + 4,   v7,   v6,   v63);
                                    }
                                } else {
                                    v405 = *(ptr_u *)local_340;
                                    for (;;) {
                                        v406 = v405 - 1;
                                        v407 = *(uint8_t *)v406;
                                        if (v407 > 32 || !(((uint64_t)0x100002600 >> ((uint64_t)v407 & 0x3f)) & 1)) break;
                                        *(ptr_u *)local_340 = v406;
                                        v405 = v406;
                                    }
                                    v408 = (void *)a1 + 4;
                                    for (;;) {
                                        v409 = *(uint8_t *)v405;
                                        if (v409 == 60) break;
                                        if (v409 == 38) {
                                            v410 = *(uint8_t *)(v405 + 1);
                                            if (v410 != 97) {
                                                if (v410 > 107) {
                                                    if (v410 != 108) {
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        if (v410 == 113 && *(uint8_t *)(v405 + 5) == 59) {
                                                            v411 = v405 + 6;
                                                            *(ptr_u *)local_340 = v411;
                                                            v412 = ((uint64_t)v411 & 0xffffffffffffff00) | 34;
                                                            goto continue_b121;
                                                        }
                                                    } else {
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        if (*(uint8_t *)(v405 + 3) == 59) {
                                                            v413 = v405 + 4;
                                                            *(ptr_u *)local_340 = v413;
                                                            v412 = ((uint64_t)v413 & 0xffffffffffffff00) | 60;
                                                            goto continue_b121;
                                                        }
                                                    }
                                                } else if (v410 != 103) {
                                                    if (v410 == 35) {
                                                        v414 = (*(uint8_t *)(v405 + 2) & 0xdf) == 88;
                                                        v415 = v405 + v414 + 2;
                                                        *(ptr_u *)local_340 = v415;
                                                        if (*(uint8_t *)v415 != 59) {
                                                            v416 = (uint64_t)v405 + ((uint64_t)v414 | 2) + 1;
                                                            v417 = 0;
                                                            for (;;) {
                                                                v418 = (void *)(v416 + v417);
                                                                *(ptr_u *)local_340 = v418;
                                                                v419 = v417 + 1;
                                                                *(uint8_t *)(local_368 + v417 + 80) = *(uint8_t *)(v418 - 1);
                                                                if (*(uint8_t *)v418 == 59 || v417 >= 14) {
                                                                    break;
                                                                } else {
                                                                    v417 = v419;
                                                                }
                                                            }
                                                            v415 = v415 + v419;
                                                        } else {
                                                            v419 = 0;
                                                        }
                                                        *(uint8_t *)(local_368 + v419 + 80) = 0;
                                                        *(ptr_u *)local_340 = v415 + 1;
                                                        v412 = strtol(local_318, 0, v414 ? (uint32_t)16 : 10);
                                                        r10 = __clobbered_r10;
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        xmm0 = __clobbered_xmm0;
                                                        r11 = __clobbered_r11;
                                                        goto continue_b121;
                                                    }
                                                } else if (*(uint8_t *)(v405 + 3) == 59) {
                                                    v420 = v405 + 4;
                                                    *(ptr_u *)local_340 = v420;
                                                    v412 = ((uint64_t)v420 & 0xffffffffffffff00) | 62;
                                                    goto continue_b121;
                                                }
                                            } else {
                                                v421 = v405 + 5;
                                                if (*(uint8_t *)(v405 + 4) == 59) {
                                                    *(ptr_u *)local_340 = v421;
                                                    v412 = ((uint64_t)v405 & 0xffffffffffffff00) | 38;
                                                    goto continue_b121;
                                                }
                                                if (*(uint8_t *)v421 == 59) {
                                                    v422 = v405 + 6;
                                                    *(ptr_u *)local_340 = v422;
                                                    v412 = ((uint64_t)v422 & 0xffffffffffffff00) | 39;
                                                    goto continue_b121;
                                                }
                                            }
                                        } else if (v409 == 0) {
                                            v408->f0x0_8 = 0;
                                            v109 = (void *)v408 + 1;
                                            goto L_b123;
                                        }
                                        *(ptr_u *)local_340 = v405 + 1;
                                        v412 = *(uint8_t *)v405;
                                    continue_b121:
                                        v408->f0x0_8 = v412;
                                        v405 = *(ptr_u *)local_340;
                                        v408 = (void *)v408 + 1;
                                    }
                                    v408->f0x0_8 = 0;
                                    v109 = (void *)v408 + 1;
                                }
                            L_b123:
                                a1->f0x0_32 = (uint32_t)(uint64_t)v109 - (uint32_t)(uint64_t)&a1->f0x4_32;
                                v423 = *(ptr_u *)local_340;
                                if (*(uint8_t *)v423 == 0 || *(uint8_t *)(v423 + 1) != 47) {
                                    return __regs(  0,   xmm0);
                                }
                                v104 = *(uint64_u *)&local_340[8];
                                a1 = (struct s_1454ea1a0_0 *)(((uint64_t)v109 + 3) & 0xfffffffffffffffc);
                                goto break_b126;
                            L_b500:
                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                goto L_b123;
                            }
                        break_1454eace3:
                            v101 = v101 + 3;
                        }
                    }
                break_b126:
                    v6 = (uint32_t)v104 + 1;
                    if ((uint32_t)v104 == 63) {
                        return __regs(  0,   xmm0);
                    }
                    a2 = *(ptr_u *)local_340;
                    *(uint64_u *)(local_368 + (v6 << 3) + 128) = 0;
                    goto break_b21;
                }
                a2 = a2 + 1;
                *(ptr_u *)local_340 = a2;
            }
            if ((uint32_t)v6 != 0) {
                v424 = *(ptr_u *)(local_368 + ((uint64_t)(uint32_t)(v6 - 1) << 3) + 128);
                v425 = v424->f0x4_32;
                if (((v425 >> 12) & 1 ? (uint64_t)v424 + ((uint64_t)(v425 & 0x1f) << 2) + ((uint64_t)((v425 >> 5) & 0x3f) << 2) + 8 : 0) == (uint64_t)a1) {
                    v424->f0x4_32 = v425 & 0xffffefff;
                    a2 = *(ptr_u *)local_340;
                }
            }
            v426 = a2 + 2;
            for (;;) {
                *(ptr_u *)local_340 = v426;
                v427 = *(uint8_t *)v426;
                if (v427 == 62) goto continue_1454ea3bc;
                if (v427 == 0) break;
                v426 = v426 + 1;
            }
            return __regs(  0,   xmm0);
        continue_1454ea3bc:
            a2 = v426 + 1;
            *(ptr_u *)local_340 = a2;
            if ((uint32_t)v6 == 1) {
                v91 = a5;
                *(uint32_u *)v91 = (uint32_t)(uint64_t)a1 - *(uint32_u *)&local_318[40];
                return __regs(  (v91 & 0xffffffffffffff00) | 1,   xmm0);
            }
            v6 = (uint32_t)v6 - 1;
        }
    }
}
