#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142582a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/audio/audio_141f8a920.h"
#include "americas/src/sub_story/game/audio/audio_1425694a0.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/script/script_14257ff60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void sub_142582a90(uint64_t a1, void *a2)
{
    uint64_t v1, v5, v17, v21, v35, v38, v41, v55, v60, v61, v64, v71, v76, v87, v89, v92, v97, v98, v101,
        v102, v104, v109, v110, v113, v114, v138, v144, v147, v171, v172, v173, v180, v182, v183, v184,
        v190, v195, v200, v205, v208, v232, v233, v234, v241, v243, v244, v245, v246, v247, v249, v253,
        v254, v257, v263, v264, v265, v266, v267, v289, v290, v291, v298, v300, v301, v308, v312, v313,
        v340, v341, v342, v349, v351, v352, v359, v363, v364;
    uint32_t v2, v3, v6, v8, v9, v12, v14, v15, v16, v19, v22, v23, v25, v26, v29, v31, v32, v33, v36,
        v39, v40, v44, v45, v48, v50, v51, v52, v66, v67, v68, v69, v73, v75, v78, v79, v82, v84, v85,
        v86, v115, v116, v117, v119, v120, v121, v123, v125, v126, v129, v131, v132, v133, v134, v135,
        v136, v137, v140, v141, v142, v145, v146, v149, v152, v153, v156, v158, v159, v160, v163, v165,
        v166, v167, v168, v169, v170, v176, v177, v178, v181, v188, v189, v194, v196, v197, v198, v199,
        v203, v206, v207, v210, v213, v214, v217, v219, v220, v221, v224, v226, v227, v228, v229, v230,
        v231, v237, v238, v239, v242, v251, v252, v262, v268, v269, v270, v271, v272, v273, v275, v277,
        v278, v281, v283, v284, v285, v286, v287, v288, v294, v295, v296, v299, v304, v306, v307, v311,
        v319, v321, v322, v323, v324, v326, v328, v329, v332, v334, v335, v336, v337, v338, v339, v345,
        v346, v347, v350, v355, v357, v358, v362, v370, v372, v373, v374;
    void *v4, *v10, *v13, *v18, *v20, *v27, *v30, *v37, *v42, *v46, *v49, *v56, *v57, *v59, *v62, *v63,
        *v65, *v70, *v74, *v80, *v83, *v93, *v94, *v96, *v99, *v100, *v105, *v106, *v108, *v111, *v112,
        *v118, *v127, *v130, *v139, *v143, *v148, *v154, *v157, *v161, *v164, *v174, *v185, *v191, *v192,
        *v201, *v204, *v209, *v215, *v218, *v222, *v225, *v235, *v255, *v256, *v258, *v260, *v261, *v274,
        *v279, *v282, *v292, *v297, *v302, *v303, *v309, *v310, *v314, *v315, *v316, *v317, *v318, *v320,
        *v325, *v330, *v333, *v343, *v348, *v353, *v354, *v360, *v361, *v365, *v366, *v367, *v368, *v369,
        *v371;
    uint128_t v7, v11, v24, v28, v43, v47, v77, v81, v124, v128, v150, v151, v155, v162, v175, v187, v211,
        v212, v216, v223, v236, v250, v276, v280, v293, v305, v327, v331, v344, v356;
    bool v34, v88;
    uint16_t v53, v58, v90, v95, v103, v107;
    struct s_142582a90_33 *v54;
    struct s_142582a90_35 *v72;
    struct s_142582a90_36 *v91;
    struct s_142582a90_38 *v122;
    struct s_142582a90_41 *v179;
    struct s_142582a90_42 *v186;
    struct s_142582a90_43 *v193;
    struct s_142582a90_45 *v202;
    struct s_142582a90_47 *v240;
    struct s_142582a90_48 *v248;
    struct s_142582a90_49 *v259;
    uint64_t local_b0;
    uint64_t local_a8;
    uint32_t local_9c;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    local_a8 = a1;
    v1 = sub_144fc21d0(a2, 0);
    v2 = v1;
    v3 = *(uint32_u *)&g_14764a750;
    v4 = *(ptr_u *)&g_14764a758;
    if (v3 == 0) {
        v5 = 0xffffffff;
    } else {
        v6 = v3 - 1;
        v7 = (uint8_t)v1 & 0x7f;
        v8 = (uint32_t)v1 >> 7;
        for (;;) {
            v9 = v8 & v6;
            v10 = v4 + (uint64_t)v9 * 400;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = v10 + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v13 + (uint64_t)v15 * 24) == (uint32_t)v1) {
                        v5 = v15 | (v9 << 4);
                        goto L_b10;
                    }
                    v16 = (v14 - 1) & v14;
                    v14 = v16;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
        v5 = 0xffffffff;
    }
L_b10:
    v17 = (uint64_t)v4 + (uint64_t)((uint32_t)v5 >> 4) * 400 + (uint64_t)((uint32_t)v5 & 0xf) * 24;
    v18 = (void *)(v17 + 16);
    v19 = *(uint32_u *)&g_14764a760;
    v20 = *(ptr_u *)&g_14764a768;
    v21 = (uint32_t)v5 != -1 ? (uint64_t)v18 : 0;
    if (v19 == 0) {
        v22 = 0xffffffff;
    } else {
        v23 = v19 - 1;
        v24 = (uint8_t)v1 & 0x7f;
        v25 = (uint32_t)v1 >> 7;
        for (;;) {
            v26 = v25 & v23;
            v27 = v20 + (uint64_t)v26 * 400;
            v28 = *(uint128_t *)v27;
            v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v29 != 0) {
                v30 = v27 + 16;
                v31 = (uint16_t)v29;
                do {
                    v32 = ctz32(v31);
                    if (*(uint32_u *)(v30 + (uint64_t)v32 * 24) == (uint32_t)v1) {
                        v22 = v32 | (v26 << 4);
                        goto break_b19;
                    }
                    v33 = (v31 - 1) & v31;
                    v31 = v33;
                } while (v31 != 0);
            }
            if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) {
                v22 = 0xffffffff;
                break;
            }
            v25 = v26 + 1;
        }
    }
break_b19:
    *(uint64_u *)local_78 = v5;
    local_9c = v1;
    *(uint32_u *)local_90 = v22;
    local_80 = v21;
    v34 = v22 == -1;
    v35 = v34 ? 0 : (uint64_t)v20 + (uint64_t)(v22 >> 4) * 400 + (uint64_t)(v22 & 0xf) * 24 + 16;
    local_68 = v35;
    local_70 = v34 ? 0 : v35 + 8;
    if ((uint32_t)v5 != -1) {
        v36 = *(uint32_u *)(v21 + 8);
        v37 = *(ptr_u *)(v17 + 32);
        if (v36 == 0) {
            v38 = 0;
        } else {
            v38 = 0;
            while (*(uint64_u *)(v37 + (v38 << 3)) == 0) {
                v38 = v38 + 1;
                if (v36 == v38) goto L_b48;
            }
        }
        if ((uint32_t)v38 != v36) {
            for (;;) {
                v39 = *(uint32_u *)local_a8;
                if (v39 != 0) {
                    v40 = v39 - 1;
                    v41 = *(uint64_u *)(v37 + ((uint64_t)(uint32_t)v38 << 3));
                    v42 = *(ptr_u *)(local_a8 + 8);
                    v43 = (uint8_t)v41 & 0x7f;
                    v44 = (uint32_t)v41 >> 7;
                    for (;;) {
                        v45 = v44 & v40;
                        v46 = v42 + (uint64_t)v45 * 656;
                        v47 = *(uint128_t *)v46;
                        v48 = movemask8x16(v_eq8x16(v47, v_shuffle8x16(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v48 != 0) {
                            v49 = v46 + 16;
                            v50 = (uint16_t)v48;
                            do {
                                v51 = ctz32(v50);
                                if (*(uint64_u *)(v49 + (uint64_t)v51 * 40) != v41) goto continue_142582ce1;
                                v52 = (v45 << 4) | v51;
                                if (v52 == -1) goto break_b44;
                                v53 = *(uint16_u *)(v42 + (uint64_t)(v52 >> 4) * 656 + (uint64_t)(v51 & 0xf) * 40 + 52);
                                if (v53 == 0xffff) goto break_b44;
                                v54 = (struct s_142582a90_33 *)local_a8;
                                v55 = (uint32_t)v53 << 4;
                                local_b0 = v55;
                                v56 = (void *)v54->f0x58_64;
                                v57 = v56 + v55;
                                v58 = *(uint16_u *)(v57 + 10);
                                v59 = *(ptr_u *)v57;
                                if (v58 != 0) {
                                    v60 = (uint64_t)((uint32_t)v58 << 3) * 3;
                                    v61 = 0;
                                    do {
                                        v62 = v59 + v61;
                                        *(uint32_u *)(v62 + 12) = 0;
                                        v63 = v62 + 16;
                                        v64 = *(uint64_u *)v63;
                                        if (v64 != 0) {
                                            sub_144d9c130(v64);
                                        }
                                        *(uint32_u *)(v62 + 8) = 0;
                                        *(uint64_u *)v63 = 0;
                                        v61 = v61 + 24;
                                    } while (v60 != v61);
                                }
                                if (v59 != NULL) {
                                    sub_144d9c130(v59);
                                }
                                v65 = v56 + local_b0;
                                v2 = local_9c;
                                *(uint64_u *)v65 = 0;
                                *(uint32_u *)(v65 + 8) = 0;
                                v22 = *(uint32_u *)local_90;
                                goto break_b44;
                            continue_142582ce1:
                                v66 = (v50 - 1) & v50;
                                v50 = v66;
                            } while (v50 != 0);
                        }
                        if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) break;
                        v44 = v45 + 1;
                    }
                }
                for (;;) {
                break_b44:
                    v67 = (uint32_t)v38 + 1;
                    if (v67 >= v36) {
                        if (v67 == v36) goto L_b48;
                        v38 = v67;
                    } else {
                        if (*(uint64_u *)(v37 + ((uint64_t)v67 << 3)) != 0) break;
                        v38 = v67;
                    }
                }
                v38 = v67;
            }
        }
    }
L_b48:
    local_60 = (uint64_t)v18;
    if (v22 != -1) {
        v68 = 0;
        do {
            v69 = *(uint32_u *)local_70;
            v70 = *(ptr_u *)(local_68 + 16);
            if (v69 == 0) {
                v71 = 0;
            } else {
                v71 = 0;
                while (*(uint64_u *)(v70 + (v71 << 3)) == 0) {
                    v71 = v71 + 1;
                    if (v69 == v71) goto L_b88;
                }
            }
            if ((uint32_t)v71 == v69) goto L_b88;
            v72 = (struct s_142582a90_35 *)sub_142580080(local_a8, v68);
            for (;;) {
                v73 = v72->f0x0_32;
                if (v73 != 0) {
                    v74 = (void *)v72->f0x8_64;
                    v75 = v73 - 1;
                    v76 = *(uint64_u *)(v70 + ((uint64_t)(uint32_t)v71 << 3));
                    v77 = (uint8_t)v76 & 0x7f;
                    v78 = (uint32_t)v76 >> 7;
                    for (;;) {
                        v79 = v78 & v75;
                        v80 = v74 + (uint64_t)v79 * 912;
                        v81 = *(uint128_t *)v80;
                        v82 = movemask8x16(v_eq8x16(v81, v_shuffle8x16(v77, v77, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v82 != 0) {
                            v83 = v80 + 16;
                            v84 = (uint16_t)v82;
                            do {
                                v85 = ctz32(v84);
                                if (*(uint64_u *)(v83 + (uint64_t)v85 * 56) != v76) goto continue_142582e95;
                                v86 = (v79 << 4) | v85;
                                v87 = (uint64_t)(v85 & 0xf) * 56 + ((uint64_t)v74 + (uint64_t)(v86 >> 4) * 912);
                                v88 = v86 == -1;
                                v89 = v88 ? 0 : (v88 ? 0 : v87 + 16) + 8;
                                if (v88) goto break_b84;
                                v90 = *(uint16_u *)(v87 + 60);
                                local_b0 = (uint64_t)v72;
                                if (v90 != 0xffff) {
                                    v91 = (struct s_142582a90_36 *)local_a8;
                                    v92 = (uint32_t)v90 << 4;
                                    local_98 = v92;
                                    v93 = (void *)v91->f0x58_64;
                                    v94 = v93 + v92;
                                    v95 = *(uint16_u *)(v94 + 10);
                                    v96 = *(ptr_u *)v94;
                                    local_88 = (uint64_t)v93;
                                    if (v95 != 0) {
                                        v97 = (uint64_t)((uint32_t)v95 << 3) * 3;
                                        v98 = 0;
                                        do {
                                            v99 = v96 + v98;
                                            *(uint32_u *)(v99 + 12) = 0;
                                            v100 = v99 + 16;
                                            v101 = *(uint64_u *)v100;
                                            if (v101 != 0) {
                                                sub_144d9c130(v101);
                                            }
                                            *(uint32_u *)(v99 + 8) = 0;
                                            *(uint64_u *)v100 = 0;
                                            v98 = v98 + 24;
                                        } while (v97 != v98);
                                    }
                                    if (v96 != NULL) {
                                        sub_144d9c130(v96);
                                    }
                                    v102 = local_88 + local_98;
                                    v2 = local_9c;
                                    *(uint64_u *)v102 = 0;
                                    *(uint32_u *)(v102 + 8) = 0;
                                    v72 = (struct s_142582a90_35 *)local_b0;
                                }
                                v103 = *(uint16_u *)(v89 + 38);
                                if (v103 == 0xffff) goto break_b84;
                                v104 = (uint32_t)v103 << 4;
                                v105 = *(ptr_u *)(local_a8 + 104);
                                v106 = v105 + v104;
                                v107 = *(uint16_u *)(v106 + 10);
                                v108 = *(ptr_u *)v106;
                                local_98 = (uint64_t)v105;
                                if (v107 != 0) {
                                    v109 = (uint64_t)((uint32_t)v107 << 3) * 3;
                                    v110 = 0;
                                    do {
                                        v111 = v108 + v110;
                                        *(uint32_u *)(v111 + 12) = 0;
                                        v112 = v111 + 16;
                                        v113 = *(uint64_u *)v112;
                                        if (v113 != 0) {
                                            sub_144d9c130(v113);
                                        }
                                        *(uint32_u *)(v111 + 8) = 0;
                                        *(uint64_u *)v112 = 0;
                                        v110 = v110 + 24;
                                    } while (v109 != v110);
                                }
                                if (v108 != NULL) {
                                    sub_144d9c130(v108);
                                }
                                v2 = local_9c;
                                v114 = local_98 + v104;
                                *(uint64_u *)v114 = 0;
                                *(uint32_u *)(v114 + 8) = 0;
                                v72 = (struct s_142582a90_35 *)local_b0;
                                goto break_b84;
                            continue_142582e95:
                                v115 = (v84 - 1) & v84;
                                v84 = v115;
                            } while (v84 != 0);
                        }
                        if (movemask8x16(v_select8x16(v81, v_neg8x16(v81), v81) & v_ne8x16(v81, 0)) != 0) break;
                        v78 = v79 + 1;
                    }
                }
                for (;;) {
                break_b84:
                    v116 = (uint32_t)v71 + 1;
                    if (v116 >= v69) {
                        if (v116 == v69) goto L_b88;
                        v71 = v116;
                    } else {
                        if (*(uint64_u *)(v70 + ((uint64_t)v116 << 3)) != 0) break;
                        v71 = v116;
                    }
                }
                v71 = v116;
            }
        L_b88:
            v68 = v68 + 1;
        } while (v68 != 4);
    }
    v117 = *(uint32_u *)&g_14764a770;
    v118 = *(ptr_u *)&g_14764a778;
    v119 = *(uint32_u *)local_90;
    if (v117 == 0) {
        v120 = v117 << 4;
        v121 = v120;
        v122 = (struct s_142582a90_38 *)local_80;
    } else {
        v123 = v117 - 1;
        v124 = (uint8_t)v2 & 0x7f;
        v125 = v2 >> 7;
        for (;;) {
            v126 = v125 & v123;
            v127 = v118 + (uint64_t)v126 * 2192;
            v128 = *(uint128_t *)v127;
            v129 = movemask8x16(v_eq8x16(v128, v_shuffle8x16(v124, v124, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v129 != 0) {
                v130 = v127 + 16;
                v131 = (uint16_t)v129;
                do {
                    v132 = ctz32(v131);
                    if (*(uint32_u *)(v130 + ((v132 << 7) + ((uint64_t)v132 << 3))) != v2) goto continue_1425830cc;
                    v133 = v132 | (v126 << 4);
                    if (v133 == -1) {
                        v120 = v117 << 4;
                        v121 = v120;
                        v122 = (struct s_142582a90_38 *)local_80;
                        goto L_b102;
                    }
                    v134 = v117 << 4;
                    if (v133 == v134) {
                        v120 = v133;
                        v121 = v133;
                        v122 = (struct s_142582a90_38 *)local_80;
                        goto L_b102;
                    }
                    v122 = (struct s_142582a90_38 *)local_80;
                    v120 = v133;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v118 + (uint64_t)(v120 >> 4) * 2192 + (v120 & 0xf)))) {
                            v121 = v134;
                            goto L_b102;
                        }
                        v135 = v120 + 1;
                        if (v134 == v135) {
                            v120 = v134;
                            v121 = v134;
                            goto L_b102;
                        }
                        v120 = v135;
                    }
                continue_1425830cc:
                    v136 = (v131 - 1) & v131;
                    v131 = v136;
                } while (v131 != 0);
            }
            if (movemask8x16(v_select8x16(v128, v_neg8x16(v128), v128) & v_ne8x16(v128, 0)) != 0) break;
            v125 = v126 + 1;
        }
        v120 = v117 << 4;
        v121 = v120;
        v122 = (struct s_142582a90_38 *)local_80;
    }
L_b102:
    v137 = v120 & 0xf;
    v138 = (uint64_t)(v120 >> 4) * 2192 + ((v137 << 7) + ((uint64_t)v137 << 3));
    if (v138 != (uint64_t)(v117 & 0xfffffff) * 2192) {
        v139 = v118 + (v138 + 16) + 8;
        sub_141f8a920(local_58);
        sub_140107cf0(local_58, v139, 0);
        if (v120 == v121) {
            sub_142583db0(&g_14764a770, v121);
        } else {
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v118 + (uint64_t)(v120 >> 4) * 2192 + (v120 & 0xf)))) goto continue_142583184;
                v140 = v120;
                sub_142583db0(&g_14764a770, v140);
                goto L_b110;
            continue_142583184:
                v141 = v120 + 1;
                v120 = v141;
            } while (v121 != v120);
            sub_142583db0(&g_14764a770, v121);
        }
    }
L_b110:
    if (*(uint32_u *)local_78 != -1) {
        v142 = v122->f0x8_32;
        v143 = *(ptr_u *)(local_60 + 16);
        if (v142 == 0) {
            v144 = 0;
        } else {
            v144 = 0;
            while (*(uint64_u *)(v143 + (v144 << 3)) == 0) {
                v144 = v144 + 1;
                if (v142 == v144) goto L_b152;
            }
        }
        if ((uint32_t)v144 != v142) {
            for (;;) {
                v145 = *(uint32_u *)local_a8;
                if (v145 != 0) {
                    v146 = v145 - 1;
                    v147 = *(uint64_u *)(v143 + ((uint64_t)(uint32_t)v144 << 3));
                    v148 = *(ptr_u *)(local_a8 + 8);
                    v149 = (uint32_t)v147 >> 7;
                    v150 = (uint8_t)v147 & 0x7f;
                    v151 = v_shuffle8x16(v150, v150, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v152 = v149;
                    for (;;) {
                        v153 = v152 & v146;
                        v154 = v148 + (uint64_t)v153 * 656;
                        v155 = *(uint128_t *)v154;
                        v156 = movemask8x16(v_eq8x16(v155, v151));
                        if (v156 != 0) {
                            v157 = v154 + 16;
                            v158 = (uint16_t)v156;
                            do {
                                v159 = ctz32(v158);
                                if (*(uint64_u *)(v157 + (uint64_t)v159 * 40) != v147) goto continue_142583251;
                                if ((v159 | (v153 << 4)) == -1) goto break_b148;
                                for (;;) {
                                    v160 = v149 & v146;
                                    v161 = v148 + (uint64_t)v160 * 656;
                                    v162 = *(uint128_t *)v161;
                                    v163 = movemask8x16(v_eq8x16(v162, v151));
                                    if (v163 != 0) {
                                        v164 = v161 + 16;
                                        v165 = (uint16_t)v163;
                                        do {
                                            v166 = ctz32(v165);
                                            if (*(uint64_u *)(v164 + (uint64_t)v166 * 40) != v147) goto continue_1425832b2;
                                            v167 = (v160 << 4) | v166;
                                            if (v167 == -1) goto break_b148;
                                            v168 = v167 >> 4;
                                            v169 = v168;
                                            v170 = v166 & 0xf;
                                            v171 = v145;
                                            for (;;) {
                                                v172 = v168;
                                                v173 = v172 * 656;
                                                v174 = v148 + v173;
                                                v175 = *(uint128_t *)v174;
                                                v176 = movemask8x16(v_select8x16(v175, v_neg8x16(v175), v175) & v_ne8x16(v175, 0));
                                                v177 = v176 == 0 ? 16 : ctz32(v176);
                                                if (v168 != v169) {
                                                    if (v177 == 0) break;
                                                    local_88 = v173;
                                                    v178 = v171 - 1;
                                                    local_b0 = (uint64_t)v148;
                                                    local_98 = (uint64_t)v174;
                                                    v179 = v174 + 16;
                                                    v180 = 0;
                                                    while ((v181 = (v179->f0x0_32 >> 7) & v178, v169 - v181 + (v169 < v181 ? (uint32_t)v171 : 0) > (v168 < v181 ? (uint32_t)v171 : 0) + (v168 - v181))) {
                                                        v180 = v180 + 1;
                                                        if (v177 == v180) {
                                                            v182 = v177;
                                                            v148 = (void *)local_b0;
                                                            v119 = *(uint32_u *)local_90;
                                                            goto L_b145;
                                                        }
                                                        v179 = (void *)v179 + 40;
                                                    }
                                                    v183 = v170;
                                                    v119 = *(uint32_u *)local_90;
                                                    v184 = local_b0 + (uint64_t)v169 * 656;
                                                    *(uint8_t *)(v183 + v184) = *(uint8_t *)(local_98 + v180);
                                                    v185 = (void *)(v184 + v183 * 40);
                                                    *(uint64_u *)(v185 + 48) = v179->f0x20_64;
                                                    v186 = (struct s_142582a90_42 *)local_a8;
                                                    *(v256_u *)(v185 + 16) = *(v256_u *)v179;
                                                    v148 = (void *)v186->f0x8_64;
                                                    v174 = v148 + local_88;
                                                    v187 = *(uint128_t *)v174;
                                                    v188 = movemask8x16(v_select8x16(v187, v_neg8x16(v187), v187) & v_ne8x16(v187, 0));
                                                    v182 = v188 == 0 ? 16 : ctz32(v188);
                                                } else {
                                                    v182 = v177;
                                                    v180 = v170;
                                                }
                                                v189 = v182 - 1;
                                                if (v189 != (uint32_t)v180) {
                                                    v190 = (uint32_t)v180;
                                                    *(uint8_t *)(v174 + v190) = *(uint8_t *)(v174 + v189);
                                                    v191 = v174 + (uint64_t)v189 * 40;
                                                    v192 = v174 + v190 * 40;
                                                    *(uint64_u *)(v192 + 48) = *(uint64_u *)(v191 + 48);
                                                    v193 = (struct s_142582a90_43 *)local_a8;
                                                    *(v256_u *)(v192 + 16) = *(v256_u *)(v191 + 16);
                                                    v148 = (void *)v193->f0x8_64;
                                                    v169 = v172;
                                                    v170 = v189;
                                                } else {
                                                    v169 = v172;
                                                    v170 = v180;
                                                }
                                            L_b145:
                                                if ((uint32_t)v182 != 16) break;
                                                v194 = *(uint32_u *)local_a8;
                                                v168 = (v168 + 1) & (v194 - 1);
                                                v171 = v194;
                                            }
                                            *(uint8_t *)(v148 + (uint64_t)v169 * 656 + v170) = 128;
                                            v195 = local_a8 + 4;
                                            *(uint32_u *)v195 = *(uint32_u *)v195 - 1;
                                            goto break_b148;
                                        continue_1425832b2:
                                            v196 = (v165 - 1) & v165;
                                            v165 = v196;
                                        } while (v165 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v162, v_neg8x16(v162), v162) & v_ne8x16(v162, 0)) != 0) goto break_b148;
                                    v149 = v160 + 1;
                                }
                            continue_142583251:
                                v197 = (v158 - 1) & v158;
                                v158 = v197;
                            } while (v158 != 0);
                        }
                        if (movemask8x16(v_select8x16(v155, v_neg8x16(v155), v155) & v_ne8x16(v155, 0)) != 0) break;
                        v152 = v153 + 1;
                    }
                }
                for (;;) {
                break_b148:
                    v198 = (uint32_t)v144 + 1;
                    if (v198 >= v142) {
                        if (v198 == v142) goto L_b152;
                        v144 = v198;
                    } else {
                        if (*(uint64_u *)(v143 + ((uint64_t)v198 << 3)) != 0) break;
                        v144 = v198;
                    }
                }
                v144 = v198;
            }
        }
    }
L_b152:
    if (v119 != -1) {
        v199 = 0;
        do {
            v200 = sub_142580080(local_a8, v199);
            v201 = (void *)local_70;
            v202 = (struct s_142582a90_45 *)local_68;
            local_b0 = v200;
            v203 = *(uint32_u *)v201;
            v204 = (void *)v202->f0x10_64;
            if (v203 == 0) {
                v205 = 0;
            } else {
                v205 = 0;
                while (*(uint64_u *)(v204 + (v205 << 3)) == 0) {
                    v205 = v205 + 1;
                    if (v203 == v205) goto L_b205;
                }
            }
            if ((uint32_t)v205 == v203) goto L_b205;
            for (;;) {
                v206 = *(uint32_u *)local_b0;
                if (v206 != 0) {
                    v207 = v206 - 1;
                    v208 = *(uint64_u *)(v204 + ((uint64_t)(uint32_t)v205 << 3));
                    v209 = *(ptr_u *)(local_b0 + 8);
                    v210 = (uint32_t)v208 >> 7;
                    v211 = (uint8_t)v208 & 0x7f;
                    v212 = v_shuffle8x16(v211, v211, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v213 = v210;
                    for (;;) {
                        v214 = v213 & v207;
                        v215 = v209 + (uint64_t)v214 * 912;
                        v216 = *(uint128_t *)v215;
                        v217 = movemask8x16(v_eq8x16(v216, v212));
                        if (v217 != 0) {
                            v218 = v215 + 16;
                            v219 = (uint16_t)v217;
                            do {
                                v220 = ctz32(v219);
                                if (*(uint64_u *)(v218 + (uint64_t)v220 * 56) != v208) goto continue_142583571;
                                if ((v220 | (v214 << 4)) == -1) goto break_b201;
                                for (;;) {
                                    v221 = v210 & v207;
                                    v222 = v209 + (uint64_t)v221 * 912;
                                    v223 = *(uint128_t *)v222;
                                    v224 = movemask8x16(v_eq8x16(v223, v212));
                                    if (v224 != 0) {
                                        v225 = v222 + 16;
                                        v226 = (uint16_t)v224;
                                        do {
                                            v227 = ctz32(v226);
                                            if (*(uint64_u *)(v225 + (uint64_t)v227 * 56) != v208) goto continue_1425835d7;
                                            v228 = (v221 << 4) | v227;
                                            if (v228 == -1) goto break_b201;
                                            v229 = v228 >> 4;
                                            v230 = v229;
                                            v231 = v227 & 0xf;
                                            v232 = v206;
                                            for (;;) {
                                                v233 = v229;
                                                local_98 = (uint64_t)v209;
                                                v234 = v233 * 912;
                                                v235 = v209 + v234;
                                                v236 = *(uint128_t *)v235;
                                                v237 = movemask8x16(v_select8x16(v236, v_neg8x16(v236), v236) & v_ne8x16(v236, 0));
                                                v238 = v237 == 0 ? 16 : ctz32(v237);
                                                if (v229 != v230) {
                                                    if (v238 == 0) break;
                                                    *(uint64_u *)local_90 = v238;
                                                    v239 = v232 - 1;
                                                    *(uint64_u *)local_78 = v234;
                                                    local_88 = (uint64_t)v235;
                                                    v240 = v235 + 16;
                                                    v241 = 0;
                                                    while ((v242 = (v240->f0x0_32 >> 7) & v239, (v230 < v242 ? (uint32_t)v232 : 0) + (v230 - v242) > v229 - v242 + (v229 < v242 ? (uint32_t)v232 : 0))) {
                                                        v241 = v241 + 1;
                                                        if (v238 == v241) {
                                                            v243 = *(uint64_u *)local_90;
                                                            v209 = (void *)local_98;
                                                            goto L_b194;
                                                        }
                                                        v240 = (void *)v240 + 56;
                                                    }
                                                    v244 = v231;
                                                    v245 = local_98 + (uint64_t)v230 * 912;
                                                    v246 = v244 * 56 + v245;
                                                    *(uint8_t *)(v244 + v245) = *(uint8_t *)(local_88 + v241);
                                                    *(uint64_u *)(v246 + 16) = v240->f0x0_64;
                                                    *(uint64_u *)(v246 + 24) = v240->f0x8_64;
                                                    *(uint8_t *)(v246 + 32) = v240->f0x10_8;
                                                    if (*(uint16_u *)(v246 + 50) != 0) {
                                                        v247 = *(uint64_u *)(v246 + 40);
                                                        if (v247 != 0) {
                                                            sub_144d9c130(v247);
                                                        }
                                                    }
                                                    v248 = (struct s_142582a90_48 *)local_b0;
                                                    *(uint64_u *)(v246 + 40) = v240->f0x18_64;
                                                    *(uint32_u *)(v246 + 48) = v240->f0x20_32;
                                                    v240->f0x18_64 = 0;
                                                    v240->f0x20_32 = 0;
                                                    v240->f0x10_8 = 1;
                                                    *(uint8_t *)(v246 + 64) = v240->f0x30_8;
                                                    *(uint64_u *)(v246 + 56) = v240->f0x28_64;
                                                    v249 = v248->f0x8_64;
                                                    v235 = (void *)(v249 + *(uint64_u *)local_78);
                                                    v250 = *(uint128_t *)v235;
                                                    local_98 = v249;
                                                    v251 = movemask8x16(v_select8x16(v250, v_neg8x16(v250), v250) & v_ne8x16(v250, 0));
                                                    v243 = v251 == 0 ? 16 : ctz32(v251);
                                                } else {
                                                    v243 = v238;
                                                    v241 = v231;
                                                }
                                                v252 = v243 - 1;
                                                if (v252 != (uint32_t)v241) {
                                                    v253 = (uint32_t)v241;
                                                    v254 = (uint64_t)v252 * 56;
                                                    *(uint8_t *)(v235 + v253) = *(uint8_t *)(v235 + v252);
                                                    v255 = v235 + v253 * 56;
                                                    v256 = v235 + v254;
                                                    *(uint128_u *)(v255 + 16) = *(uint128_u *)(v256 + 16);
                                                    *(uint8_t *)(v255 + 32) = *(uint8_t *)(v256 + 32);
                                                    if (*(uint16_u *)(v255 + 50) != 0) {
                                                        v257 = *(uint64_u *)(v255 + 40);
                                                        if (v257 != 0) {
                                                            *(uint64_u *)local_90 = v243;
                                                            local_88 = (uint64_t)v235;
                                                            sub_144d9c130(v257);
                                                            v235 = (void *)local_88;
                                                            v243 = *(uint64_u *)local_90;
                                                        }
                                                    }
                                                    v258 = v235 + v254;
                                                    v259 = (struct s_142582a90_49 *)local_b0;
                                                    v260 = v258 + 40;
                                                    *(uint64_u *)(v255 + 40) = *(uint64_u *)v260;
                                                    v261 = v258 + 48;
                                                    *(uint32_u *)(v255 + 48) = *(uint32_u *)v261;
                                                    *(uint64_u *)v260 = 0;
                                                    *(uint32_u *)v261 = 0;
                                                    *(uint8_t *)(v258 + 32) = 1;
                                                    *(uint8_t *)(v255 + 64) = *(uint8_t *)(v258 + 64);
                                                    *(uint64_u *)(v255 + 56) = *(uint64_u *)(v258 + 56);
                                                    v209 = (void *)v259->f0x8_64;
                                                    v230 = v233;
                                                    v231 = v252;
                                                } else {
                                                    v209 = (void *)local_98;
                                                    v230 = v233;
                                                    v231 = v241;
                                                }
                                            L_b194:
                                                if ((uint32_t)v243 != 16) {
                                                    local_98 = (uint64_t)v209;
                                                    break;
                                                }
                                                v262 = *(uint32_u *)local_b0;
                                                v229 = (v229 + 1) & (v262 - 1);
                                                v232 = v262;
                                            }
                                            v263 = (uint64_t)v230 * 912 + local_98;
                                            v264 = v231;
                                            *(uint8_t *)(v264 + v263) = 128;
                                            v265 = v264 * 56 + v263;
                                            if (*(uint16_u *)(v265 + 50) != 0) {
                                                v266 = *(uint64_u *)(v265 + 40);
                                                if (v266 != 0) {
                                                    sub_144d9c130(v266);
                                                }
                                            }
                                            v267 = local_b0 + 4;
                                            *(uint32_u *)v267 = *(uint32_u *)v267 - 1;
                                            goto break_b201;
                                        continue_1425835d7:
                                            v268 = (v226 - 1) & v226;
                                            v226 = v268;
                                        } while (v226 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v223, v_neg8x16(v223), v223) & v_ne8x16(v223, 0)) != 0) goto break_b201;
                                    v210 = v221 + 1;
                                }
                            continue_142583571:
                                v269 = (v219 - 1) & v219;
                                v219 = v269;
                            } while (v219 != 0);
                        }
                        if (movemask8x16(v_select8x16(v216, v_neg8x16(v216), v216) & v_ne8x16(v216, 0)) != 0) break;
                        v213 = v214 + 1;
                    }
                }
                for (;;) {
                break_b201:
                    v270 = (uint32_t)v205 + 1;
                    if (v270 >= v203) {
                        if (v270 == v203) goto L_b205;
                        v205 = v270;
                    } else {
                        if (*(uint64_u *)(v204 + ((uint64_t)v270 << 3)) != 0) break;
                        v205 = v270;
                    }
                }
                v205 = v270;
            }
        L_b205:
            v199 = v199 + 1;
        } while (v199 != 4);
    }
    v271 = *(uint32_u *)&g_14764a750;
    v272 = local_9c;
    if (v271 == 0) {
        v273 = v272;
    } else {
        v274 = *(ptr_u *)&g_14764a758;
        v275 = v271 - 1;
        v276 = (uint8_t)v272 & 0x7f;
        v277 = v272 >> 7;
        for (;;) {
            v278 = v277 & v275;
            v279 = v274 + (uint64_t)v278 * 400;
            v280 = *(uint128_t *)v279;
            v281 = movemask8x16(v_eq8x16(v280, v_shuffle8x16(v276, v276, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v281 != 0) {
                v282 = v279 + 16;
                v283 = (uint16_t)v281;
                do {
                    v284 = ctz32(v283);
                    if (*(uint32_u *)(v282 + (uint64_t)v284 * 24) != v272) goto continue_142583918;
                    v285 = (v278 << 4) | v284;
                    if (v285 == -1) {
                        v273 = v272;
                        goto break_b237;
                    }
                    v286 = v285 >> 4;
                    v287 = v286;
                    v288 = v284 & 0xf;
                    v289 = v271;
                    v273 = v272;
                    for (;;) {
                        v290 = v286;
                        v291 = v290 * 400;
                        v292 = v274 + v291;
                        v293 = *(uint128_t *)v292;
                        v294 = movemask8x16(v_select8x16(v293, v_neg8x16(v293), v293) & v_ne8x16(v293, 0));
                        v295 = v294 == 0 ? 16 : ctz32(v294);
                        if (v286 != v287) {
                            if (v295 == 0) break;
                            v296 = v289 + 0x1ffffff;
                            v297 = v292 + 16;
                            v298 = 0;
                            while ((v299 = (*(uint32_u *)v297 >> 7) & v296, (v287 < v299 ? (uint32_t)v289 : 0) + (v287 - v299) > (v286 < v299 ? (uint32_t)v289 : 0) + (v286 - v299))) {
                                v298 = v298 + 1;
                                if (v295 == v298) {
                                    v300 = v295;
                                    v273 = local_9c;
                                    goto L_b227;
                                }
                                v297 = v297 + 24;
                            }
                            v301 = v288;
                            v302 = v274 + (uint64_t)v287 * 400;
                            *(uint8_t *)(v302 + v301) = *(uint8_t *)(v292 + v298);
                            v303 = v302 + v301 * 24;
                            v304 = *(uint32_u *)v297;
                            *(uint32_u *)(v303 + 16) = v304;
                            ((struct s_142583f60_0 * (*)(FD_ANYARGS))sub_142583f60)(v303 + 24, v297 + 8, v304, __noarg);
                            v274 = *(ptr_u *)&g_14764a758;
                            v292 = v274 + v291;
                            v305 = *(uint128_t *)v292;
                            v306 = movemask8x16(v_select8x16(v305, v_neg8x16(v305), v305) & v_ne8x16(v305, 0));
                            v300 = v306 == 0 ? 16 : ctz32(v306);
                            v273 = local_9c;
                        } else {
                            v300 = v295;
                            v298 = v288;
                        }
                        v307 = v300 - 1;
                        if (v307 != (uint32_t)v298) {
                            v308 = (uint32_t)v298;
                            *(uint8_t *)(v292 + v308) = *(uint8_t *)(v292 + v307);
                            v309 = v292 + (uint64_t)v307 * 24;
                            v310 = v292 + v308 * 24;
                            *(uint32_u *)(v310 + 16) = *(uint32_u *)(v309 + 16);
                            sub_142583f60(v310 + 24, v309 + 24);
                            v274 = *(ptr_u *)&g_14764a758;
                            v287 = v290;
                            v288 = v307;
                        } else {
                            v287 = v290;
                            v288 = v298;
                        }
                    L_b227:
                        if ((uint32_t)v300 != 16) break;
                        v311 = *(uint32_u *)&g_14764a750;
                        v286 = (v286 + 1) & (v311 - 1);
                        v289 = v311;
                    }
                    v312 = (uint64_t)v287 * 400 + (uint64_t)v274;
                    v313 = v288;
                    *(uint8_t *)(v313 + v312) = 128;
                    v314 = (void *)(v312 + v313 * 24);
                    v315 = v314 + 24;
                    v316 = v314 + 32;
                    v317 = *(ptr_u *)v316;
                    v318 = v314 + 28;
                    v319 = *(uint32_u *)v318;
                    v320 = v317;
                    v321 = v319;
                    while (v321 != 0) {
                        if (*(uint64_u *)v320 != 0) {
                            v322 = v321 - 1;
                            *(uint64_u *)v320 = 0;
                            *(uint32_u *)v318 = v322;
                            v321 = v322;
                        }
                        v320 = v320 + 8;
                    }
                    if (v317 != NULL) {
                        sub_144d9c130(v317);
                    }
                    *(uint32_u *)v315 = 0;
                    *(uint64_u *)v316 = 0;
                    *(uint32_u *)&g_14764a754 = *(uint32_u *)&g_14764a754 - 1;
                    goto break_b237;
                continue_142583918:
                    v323 = (v283 - 1) & v283;
                    v283 = v323;
                } while (v283 != 0);
            }
            if (movemask8x16(v_select8x16(v280, v_neg8x16(v280), v280) & v_ne8x16(v280, 0)) != 0) {
                v273 = v272;
                break;
            }
            v277 = v278 + 1;
        }
    }
break_b237:
    v324 = *(uint32_u *)&g_14764a760;
    if (v324 == 0) {
        return;
    }
    v325 = *(ptr_u *)&g_14764a768;
    v326 = v324 - 1;
    v327 = (uint8_t)v273 & 0x7f;
    v328 = v273 >> 7;
    for (;;) {
        v329 = v328 & v326;
        v330 = v325 + (uint64_t)v329 * 400;
        v331 = *(uint128_t *)v330;
        v332 = movemask8x16(v_eq8x16(v331, v_shuffle8x16(v327, v327, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v332 != 0) {
            v333 = v330 + 16;
            v334 = (uint16_t)v332;
            do {
                v335 = ctz32(v334);
                if (*(uint32_u *)(v333 + (uint64_t)v335 * 24) != v273) goto continue_142583b6e;
                v336 = (v329 << 4) | v335;
                if (v336 == -1) {
                    return;
                }
                v337 = v336 >> 4;
                v338 = v337;
                v339 = v335 & 0xf;
                v340 = v324;
                for (;;) {
                    v341 = v337;
                    v342 = v341 * 400;
                    v343 = v325 + v342;
                    v344 = *(uint128_t *)v343;
                    v345 = movemask8x16(v_select8x16(v344, v_neg8x16(v344), v344) & v_ne8x16(v344, 0));
                    v346 = v345 == 0 ? 16 : ctz32(v345);
                    if (v337 != v338) {
                        if (v346 == 0) break;
                        v347 = v340 + 0x1ffffff;
                        v348 = v343 + 16;
                        v349 = 0;
                        while ((v350 = (*(uint32_u *)v348 >> 7) & v347, (v338 < v350 ? (uint32_t)v340 : 0) + (v338 - v350) > (v337 < v350 ? (uint32_t)v340 : 0) + (v337 - v350))) {
                            v349 = v349 + 1;
                            if (v346 == v349) {
                                v351 = v346;
                                goto L_b258;
                            }
                            v348 = v348 + 24;
                        }
                        v352 = v339;
                        v353 = v325 + (uint64_t)v338 * 400;
                        *(uint8_t *)(v353 + v352) = *(uint8_t *)(v343 + v349);
                        v354 = v353 + v352 * 24;
                        v355 = *(uint32_u *)v348;
                        *(uint32_u *)(v354 + 16) = v355;
                        ((struct s_142583f60_0 * (*)(FD_ANYARGS))sub_142583f60)(v354 + 24, v348 + 8, v355, __noarg);
                        v325 = *(ptr_u *)&g_14764a768;
                        v343 = v325 + v342;
                        v356 = *(uint128_t *)v343;
                        v357 = movemask8x16(v_select8x16(v356, v_neg8x16(v356), v356) & v_ne8x16(v356, 0));
                        v351 = v357 == 0 ? 16 : ctz32(v357);
                    } else {
                        v351 = v346;
                        v349 = v339;
                    }
                    v358 = v351 - 1;
                    if (v358 != (uint32_t)v349) {
                        v359 = (uint32_t)v349;
                        *(uint8_t *)(v343 + v359) = *(uint8_t *)(v343 + v358);
                        v360 = v343 + (uint64_t)v358 * 24;
                        v361 = v343 + v359 * 24;
                        *(uint32_u *)(v361 + 16) = *(uint32_u *)(v360 + 16);
                        sub_142583f60(v361 + 24, v360 + 24);
                        v325 = *(ptr_u *)&g_14764a768;
                        v338 = v341;
                        v339 = v358;
                    } else {
                        v338 = v341;
                        v339 = v349;
                    }
                L_b258:
                    if ((uint32_t)v351 != 16) break;
                    v362 = *(uint32_u *)&g_14764a760;
                    v337 = (v337 + 1) & (v362 - 1);
                    v340 = v362;
                }
                v363 = (uint64_t)v338 * 400 + (uint64_t)v325;
                v364 = v339;
                *(uint8_t *)(v364 + v363) = 128;
                v365 = (void *)(v363 + v364 * 24);
                v366 = v365 + 24;
                v367 = v365 + 32;
                v368 = *(ptr_u *)v367;
                v369 = v365 + 28;
                v370 = *(uint32_u *)v369;
                v371 = v368;
                v372 = v370;
                while (v372 != 0) {
                    if (*(uint64_u *)v371 != 0) {
                        v373 = v372 - 1;
                        *(uint64_u *)v371 = 0;
                        *(uint32_u *)v369 = v373;
                        v372 = v373;
                    }
                    v371 = v371 + 8;
                }
                if (v368 != NULL) {
                    sub_144d9c130(v368);
                }
                *(uint32_u *)v366 = 0;
                *(uint64_u *)v367 = 0;
                *(uint32_u *)&g_14764a764 = *(uint32_u *)&g_14764a764 - 1;
                return;
            continue_142583b6e:
                v374 = (v334 - 1) & v334;
                v334 = v374;
            } while (v334 != 0);
        }
        if (movemask8x16(v_select8x16(v331, v_neg8x16(v331), v331) & v_ne8x16(v331, 0)) != 0) break;
        v328 = v329 + 1;
    }
    return;
}

void *sub_142583db0(struct s_142583db0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v20, v21;
    uint64_t v4, v6, v14, v16, v17, v22;
    void *v5, *v7, *v13, *v18, *v23;
    uint128_t v8, v19;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 2192;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 + 0x1ffffff;
            v13 = v7 + 16;
            v14 = 0;
            for (;;) {
                v15 = (*(uint32_u *)v13 >> 7) & v12;
                if ((v2 < v15 ? v11 : 0) + (v2 - v15) <= v1 - v15 + (v1 < v15 ? v11 : 0)) break;
                v14 = v14 + 1;
                if (v10 == v14) {
                    v16 = v10;
                    goto L_b12;
                }
                v13 = v13 + 136;
            }
            v17 = v3;
            v18 = v5 + (uint64_t)v2 * 2192;
            *(uint8_t *)(v18 + v17) = *(uint8_t *)(v7 + v14);
            memcpy(v18 + ((v17 << 7) + (v17 << 3)) + 16, v13, 136);
            v7 = (void *)(a1->f0x8_64 + v6);
            v19 = *(uint128_t *)v7;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            v16 = v20 == 0 ? 16 : ctz32(v20);
        } else {
            v16 = v10;
            v14 = v3;
        }
        v21 = v16 - 1;
        if (v21 != (uint32_t)v14) {
            v22 = (uint32_t)v14;
            *(uint8_t *)(v7 + v22) = *(uint8_t *)(v7 + v21);
            memcpy(v7 + ((v22 << 7) + (v22 << 3)) + 16, v7 + (((uint64_t)v21 << 7) + ((uint64_t)v21 << 3)) + 16, 136);
            v2 = v4;
            v3 = v21;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b12:
        if ((uint32_t)v16 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v23 = v5 + (uint64_t)v2 * 2192;
    *(uint8_t *)(v23 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return v23;
}

struct s_142583f60_0 *sub_142583f60(struct s_142583f60_0 *a1, struct s_142583f60_1 *a2)
{
    uint64_t v1, v3, v8, v9, v10, v11, v12, v13, v16, v18, v20, v25, v26, v28;
    uint32_t v2, v4, v5, v6, v7, v14, v15, v22, v27;
    v256_t v17, v19, v21;
    void *v23, *v24, *v29;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x8_64;
    v2 = a1->f0x4_32;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint64_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint64_u *)v3 = 0;
            a1->f0x4_32 = v5;
            v4 = v5;
        }
        v3 = v3 + 8;
    }
    if (a1->f0x0_32 != 0) {
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        v1 = 0;
    }
    v6 = a2->f0x4_32;
    v7 = a2->f0x0_32;
    if (((v7 == 0) & (v6 != 0)) != 1) {
        a1->f0x0_32 = v7;
        a2->f0x0_32 = 0;
        a1->f0x4_32 = v6;
        a2->f0x4_32 = 0;
        if (v1 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 0);
        }
        a1->f0x8_64 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
    } else {
        v8 = mulhi_u64((uint64_t)v6 * 100 + 74, 0x369d0369d0369d1) - 1;
        v9 = (v8 >> 1) | v8;
        v10 = (v9 >> 2) | v9;
        v11 = (v10 >> 4) | v10;
        v12 = (v11 >> 8) | v11;
        v13 = (v12 >> 16) | v12;
        v14 = (v13 >> 32) | v13;
        v15 = v14 + 1;
        if (v14 != -1) {
            if (v1 != 0) {
                sub_144d9c130(v1);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v16 = sub_144d9c140(8, (uint64_t)v15 << 3);
            a1->f0x8_64 = v16;
            if (v16 == 0) {
                __trap("bp");
            }
            v17 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
            a1->f0x0_32 = v15;
            v18 = v14 - (uint64_t)(v14 & 3) + 4;
            v19 = or256(v_shuffle64x4(zext256_32(v14), zext256_32(v14), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v20 = 0;
            do {
                v21 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19), v_eq32x8(v17, v17));
                __unknown("unlifted vpmaskmovq mem=rw",   v16,   v20,   0,   trunc128_256(v21),   0,   extract128_256(v21, 128));
                v20 = v20 + 4;
            } while (v18 != v20);
            v22 = a2->f0x0_32;
            if (v22 != 0) {
                v23 = (void *)a2->f0x8_64;
                v24 = v23 + ((uint64_t)v22 << 3);
                do {
                    v25 = *(uint64_u *)v23;
                    if (v25 == 0) goto continue_142584132;
                    v26 = a1->f0x8_64;
                    v27 = a1->f0x0_32 - 1;
                    v28 = (uint32_t)v25 & v27;
                    v29 = (void *)(v26 + 8);
                    while (*(uint64_u *)(v26 + (v28 << 3)) != 0) {
                        v28 = (uint32_t)(((uint64_t)v29 + (v28 << 3) - v26) >> 3) & v27;
                    }
                    *(uint64_u *)(v26 + (v28 << 3)) = v25;
                    *(uint64_u *)v23 = 0;
                continue_142584132:
                    v23 = v23 + 8;
                } while (v23 != v24);
            }
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2 = (void *)a2 + 4;
    }
    a2->f0x0_32 = 0;
    return a1;
}
