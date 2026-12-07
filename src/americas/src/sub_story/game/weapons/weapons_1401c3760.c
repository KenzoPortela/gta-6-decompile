#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c3760.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c2850.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e0920.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83dd0.h"
#include "americas/src/sub_story/game/network/network_145086050.h"
#include "americas/src/sub_story/game/frontend/frontend_145086330.h"

void sub_1401c3760(struct s_1401c3760_0 *a1, uint64_t a2, struct s_1401c3760_2 *a3, struct s_1401c3760_3 *a4)
{
    uint64_t v1, v2, v4, v5, v6, v8, v10, v11, v12, v13, v16, v17, v24, v25, v27, v30, v31, v32, v34,
        v35, v41, v42, v48, v53, v55, v56, v57, v59, v63, v64, v65, v66, v67, v68, v69, v70, v72, v73,
        v75, v77, v78, v79, v80, v83, v84, v91, v92, v94, v97, v98, v99, v101, v102, v108, v109, v115,
        v120, v122, v123, v124, v126, v130, v131, v132, v133, v134, v136, v137, v138, v140, v141, v142,
        v144, v145, v147, v149, v150, v151, v152, v155, v156, v163, v165, v168, v169, v170, v172, v173,
        v179, v180, v186, v191, v193, v194, v195, v197, v201, v202, v203, v204, v206, v207, v208, v209,
        v211, v212, v213, v215, v217, v218, v219, v220, v223, v224, v231, v233, v236, v237, v238, v240,
        v241, v247, v248, v254, v258, v260, v261, v262, v264, v268, v269, v270, v271, v272, v273, v274,
        v275, v277, v279, v280, v281, v282, v285, v286, v293, v294, v296, v299, v300, v301, v303, v304,
        v310, v311, v317, v321, v323, v324, v325, v327, v331, v332, v334, v335, v336, v339, v341, v342,
        v343, v344, v347, v348, v355, v356, v358, v361, v362, v363, v365, v366, v372, v373, v379, v383,
        v385, v386, v387, v389, v393, v394, v396, v398, v399, v400, v402, v404, v405, v406, v407, v410,
        v411, v417, v418, v420, v423, v424, v425, v427, v428, v434, v435, v441, v446, v448, v449, v450,
        v452, v454, v458, v459, v461;
    void *v3, *v20, *v22, *v23, *v28, *v33, *v43, *v52, *v61, *v71, *v87, *v89, *v90, *v95, *v100, *v110,
        *v119, *v128, *v143, *v159, *v161, *v162, *v166, *v171, *v181, *v190, *v199, *v210, *v227, *v229,
        *v230, *v234, *v239, *v249, *v257, *v266, *v289, *v291, *v292, *v297, *v302, *v312, *v320, *v329,
        *v351, *v353, *v354, *v359, *v364, *v374, *v382, *v391, *v414, *v416, *v421, *v426, *v436, *v445,
        *v455, *v457;
    struct s_1401c3760_34 *v7, *v74, *v146, *v214, *v276, *v333, *v338, *v395, *v401, *v460;
    struct s_1401c3760_35 *v9, *v76, *v148, *v216, *v278, *v340, *v403;
    uint32_t v14, v15, v18, v19, v29, v36, v37, v38, v39, v40, v44, v45, v46, v47, v49, v50, v51, v54,
        v58, v60, v81, v82, v85, v86, v96, v103, v104, v105, v106, v107, v111, v112, v113, v114, v116,
        v117, v118, v121, v125, v127, v135, v139, v153, v154, v157, v158, v167, v174, v175, v176, v177,
        v178, v182, v183, v184, v185, v187, v188, v189, v192, v196, v198, v205, v221, v222, v225, v226,
        v235, v242, v243, v244, v245, v246, v250, v251, v252, v253, v255, v256, v259, v263, v265, v283,
        v284, v287, v288, v298, v305, v306, v307, v308, v309, v313, v314, v315, v316, v318, v319, v322,
        v326, v328, v337, v345, v346, v349, v350, v360, v367, v368, v369, v370, v371, v375, v376, v377,
        v378, v380, v381, v384, v388, v390, v397, v408, v409, v412, v413, v422, v429, v430, v431, v432,
        v433, v437, v438, v439, v440, v442, v443, v444, v447, v451, v453;
    bool v21, v62, v88, v129, v160, v200, v228, v267, v290, v330, v352, v392, v415, v456;
    struct s_1401c3760_36 *v26;
    struct s_1401c3760_39 *v93;
    struct s_1401c3760_42 *v164;
    struct s_1401c3760_41 *v232;
    struct s_1401c3760_40 *v295;
    struct s_1401c3760_37 *v357;
    struct s_1401c3760_38 *v419;
    uint64_t local_70;

    v1 = (uint64_t)((uint32_t)a2 & 7) - 2;
    if (v1 > 3) {
        return;
    }
    switch (v1) {
    case 0:
        v2 = (a2 >> 3) & 0xfffffffffffffff;
        if (v2 == 0) {
            return;
        }
        v3 = (void *)a1 + 8;
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084;
        v5 = 0;
        do {
            v6 = (uint64_t)v3 + (v5 << 3);
            v7 = *(ptr_u *)v6;
            if (v7 == NULL) goto continue_b32;
            v8 = *(uint64_u *)&g_14abce178;
            if (((v8 + 0x1fffff >= (uint64_t)v7) & (v8 <= (uint64_t)v7)) != 1) {
                if (v8 <= (uint64_t)v7) {
                    if (v8 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > (uint64_t)v7) {
                        v9 = (struct s_1401c3760_35 *)v7->f0x0_64;
                        if (((uint8_t)(uint64_t)v9 & 1) != 0) {
                            *(uint64_u *)v6 = (uint64_t)v9 & 0xfffffffffffffff8;
                            goto continue_b32;
                        }
                        v10 = (uint64_t)v7 - *(uint64_u *)&g_1498c41b0;
                        if (v10 <= 0xffffff && (*(uint32_u *)(g_1498c41b8 + (v10 >> 21 << 2)) >> (((uint32_t)v10 >> 16) & 0x1f)) & 1) {
                            v11 = (uint64_t)v7 - *(uint64_u *)((void *)v7 - 8) + 8;
                            v12 = *(uint64_u *)v11;
                            if (((uint8_t)v12 & 1) != 0) goto continue_b32;
                            *(uint64_u *)v11 = v12 | 1;
                            v13 = v9->f0x8_64;
                            v14 = (uint32_t)v13 & 7;
                            if (v14 != 5) {
                                v15 = v14;
                            } else {
                                if (((uint32_t)v13 & 0xff8) != 0 || (v7->f0x14_8 & 1) != 0) goto L_b74;
                                v15 = (uint32_t)v7->f0x18_64 & 7;
                            }
                            if (v14 == 6 || v15 == 1) goto continue_b32;
                            goto L_b74;
                        }
                        v16 = ((uint64_t)v7 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v7 >> 9) & 0x1f) << 3) + 48;
                        v17 = *(uint64_u *)v16;
                        if ((v17 >> ((uint64_t)((uint32_t)(uint64_t)v7 >> 3) & 0x3f)) & 1) goto continue_b32;
                        *(uint64_u *)v16 = v17 | ((uint64_t)1 << ((uint8_t)((uint64_t)v7 >> 3) & 0x3f));
                        v13 = v9->f0x8_64;
                        v18 = (uint32_t)v13 & 7;
                        if (v18 != 5) {
                            v19 = v18;
                        } else if (((uint32_t)v13 & 0xff8) != 0) {
                            v19 = 0;
                        } else if ((v7->f0x14_8 & 1) != 0) {
                            v19 = 0;
                        } else {
                            v19 = (uint32_t)v7->f0x18_64 & 7;
                        }
                        if (v19 == 1) goto continue_b32;
                        v20 = (void *)a3->f0x8_64;
                        v21 = v20 == NULL;
                        if (!v21) {
                            v22 = (void *)a3->f0x0_64;
                            if ((uint64_t)v22 != (uint64_t)v20 + 2048) {
                                v23 = v22 + 16;
                                goto L_b26;
                            }
                        }
                        if (v21) {
                            sub_145086330(a3);
                            v22 = (void *)a3->f0x0_64;
                        } else {
                            *(uint64_u *)v20 = 127;
                            sub_145086330(a3);
                            v22 = (void *)a3->f0x0_64;
                        }
                        v23 = v22 + 16;
                        goto L_b26;
                    }
                }
                if (a4->f0x18d0_64 > (uint64_t)v7 || a4->f0x18d8_64 <= (uint64_t)v7) goto continue_b32;
                v24 = *(int32_u *)v4;
                v25 = (uint64_t)a4 + (v24 << 3) + 6112;
                v26 = *(ptr_u *)v25;
                if (v26 != NULL) {
                    v27 = v26->f0x0_64;
                    if (v27 <= (uint64_t)v7 && v26->f0x8_64 > (uint64_t)v7) goto L_b59;
                }
                local_70 = v24;
                v28 = (void *)a4->f0x1838_64;
                v29 = a4->f0x1834_32;
                if (v29 == 0) {
                    v30 = (uint64_t)v28;
                } else {
                    v31 = v29;
                    v30 = (uint64_t)v28;
                    do {
                        v32 = v31 >> 1;
                        v33 = (void *)(v30 + (v32 << 4));
                        v34 = *(uint64_u *)v33;
                        v31 = v34 > (uint64_t)v7 ? v32 : ~v32 + v31;
                        v30 = v34 <= (uint64_t)v7 ? (uint64_t)v33 + 16 : v30;
                    } while ((int64_t)v31 > 0);
                }
                v35 = v30 == ((uint64_t)v29 << 4) + (uint64_t)v28 ? ((uint64_t)(v29 - 1) << 4) + (uint64_t)v28 : v30 - 16;
                for (;;) {
                continue_b43:
                    v36 = a4->f0x1820_32;
                    if (v36 != 0) {
                        v37 = *(uint32_u *)(v35 + 8);
                        v38 = v36 - 1;
                        v39 = ((v37 >> 16) ^ v37) * 0x85ebca6b;
                        v40 = ((v39 >> 13) ^ v39) * 0xc2b2ae35;
                        v41 = a4->f0x1828_64;
                        v42 = ((v40 >> 16) ^ v40) & v38;
                        v43 = (void *)(v41 + v42 * 104);
                        v44 = *(uint32_u *)v43;
                        if (v44 != v37) {
                            v45 = v44;
                            for (;;) {
                                if (v45 == 0) {
                                    if (a4->f0x1824_32 == v36 * 75 / 100) {
                                        sub_141d83dd0((void *)a4 + 6176, v36 << 1);
                                        goto continue_b43;
                                    }
                                    *(uint32_u *)v43 = v37;
                                    a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                    v41 = a4->f0x1828_64;
                                    v46 = a4->f0x1820_32;
                                    v47 = (uint32_t)(((uint64_t)v43 - v41) >> 3) * 0xc4ec4ec5;
                                    if (v46 == v47) {
                                        v48 = v47;
                                    } else {
                                        v48 = v47;
                                        for (;;) {
                                            if (*(uint32_u *)(v41 + (uint64_t)(uint32_t)v48 * 104) != 0) break;
                                            v49 = (uint32_t)v48 + 1;
                                            if (v46 == v49) {
                                                v48 = v46;
                                                break;
                                            }
                                            v48 = v49;
                                        }
                                    }
                                    *(v256_u *)(v41 + (uint64_t)(uint32_t)v48 * 104 + 72) = v256(0, 0, 0, 0);
                                    goto break_b57;
                                }
                                v42 = ((uint32_t)(((uint64_t)v43 - v41 + 104) >> 3) * 0xc4ec4ec5) & v38;
                                v43 = (void *)(v41 + v42 * 104);
                                v50 = *(uint32_u *)v43;
                                if (v50 == v37) break;
                                v45 = v50;
                            }
                        }
                        if (v36 == (uint32_t)v42) {
                            v48 = v36;
                            break;
                        }
                        for (;;) {
                            v48 = (uint32_t)v42;
                            if (*(uint32_u *)(v41 + v48 * 104) != 0) break;
                            v51 = (uint32_t)v42 + 1;
                            if (v36 == v51) {
                                v48 = v36;
                                goto break_b57;
                            }
                            v42 = v51;
                        }
                        break;
                    }
                    sub_141d83dd0((void *)a4 + 6176, v36 << 1);
                }
            break_b57:
                v52 = (void *)(v41 + (uint64_t)(uint32_t)v48 * 104);
                v26 = v52 + 8;
                *(ptr_u *)v25 = v26;
                v27 = v26->f0x0_64;
                if (v27 > (uint64_t)v7 || *(uint64_u *)(v52 + 16) <= (uint64_t)v7) goto continue_b32;
            L_b59:
                v53 = v26->f0x18_64;
                v54 = ((uint64_t)v7 - v27) / v53;
                v55 = (uint64_t)(v54 >> 5) << 2;
                if (!((*(uint32_u *)(v26->f0x40_64 + v55) >> (v54 & 0x1f)) & 1)) goto continue_b32;
                v56 = v26->f0x26_8;
                v57 = v26->f0x24_16;
                if ((uint64_t)v7 != (-v56 & (v56 + (v27 + v57 + v54 * v53) - 1)) - v57) goto continue_b32;
                v58 = (uint32_t)1 << ((uint8_t)v54 & 0x1f);
                v59 = v26->f0x50_64 + v55;
                if ((*(uint32_u *)v59 & v58) != 0) goto continue_b32;
                v60 = atomic_or32(v59, v58);
                v13 = v26->f0x28_64;
                if (((uint32_t)v13 & 7) == 1) goto continue_b32;
            L_b74:
                v61 = (void *)a3->f0x8_64;
                v62 = v61 == NULL;
                if (!v62) {
                    v22 = (void *)a3->f0x0_64;
                    if ((uint64_t)v22 != (uint64_t)v61 + 2048) {
                        v23 = v22 + 16;
                        goto L_b26;
                    }
                }
                if (v62) {
                    sub_145086330(a3);
                    v22 = (void *)a3->f0x0_64;
                } else {
                    *(uint64_u *)v61 = 127;
                    sub_145086330(a3);
                    v22 = (void *)a3->f0x0_64;
                }
                v23 = v22 + 16;
            L_b26:
                a3->f0x0_64 = (uint64_t)v23;
                *(ptr_u *)v22 = v7;
                *(uint64_u *)(v22 + 8) = v13;
            } else {
                if (a4->f0x50_64 <= (uint64_t)v7 || a4->f0x48_64 > (uint64_t)v7) goto continue_b32;
                v63 = v7->f0x0_64;
                if (((uint8_t)v63 & 2) == 0) {
                    if (((uint8_t)v63 & 1) != 0) {
                        v64 = v63 & 0xfffffffffffffff8;
                        *(uint64_u *)v6 = v64;
                        v8 = *(uint64_u *)&g_14abce178;
                        if (((v8 + 0x1fffff >= v64) & (v8 <= v64)) != 1) goto continue_b32;
                    } else {
                        v65 = sub_145086050(a4, v7, a3);
                        if (v65 != (uint64_t)v7) {
                            *(uint64_u *)v6 = v65;
                            v66 = (v65 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)v65 >> 9) & 0x1f) << 3) + 48;
                            *(uint64_u *)v66 = *(uint64_u *)v66 | ((uint64_t)1 << ((uint8_t)(v65 >> 3) & 0x3f));
                            goto continue_b32;
                        }
                        v8 = *(uint64_u *)&g_14abce178;
                    }
                }
                if (((v8 <= v6) & (v8 + 0x1fffff >= v6)) != 0 || v8 > v6) goto continue_b32;
                if (v8 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v6) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v6 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                }
            }
        continue_b32:
            v5 = v5 + 1;
        } while (v5 != v2);
        break;
    case 1:
        v67 = 1;
        goto L_b176;
    case 2:
        v68 = ((uint32_t)a2 >> 16) & 0x3ff;
        v69 = (a2 >> 26) & 0x3ff;
        v70 = sub_1406e0920(a2);
        if (v68 > v69) {
            return;
        }
        v71 = (void *)a1 + 8;
        v72 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084;
        for (;;) {
            if (!((*(uint64_u *)(v70 + (v68 >> 6 << 3)) >> (v68 & 0x3f)) & 1)) goto continue_b291;
            v73 = (uint64_t)v71 + (v68 << 3);
            v74 = *(ptr_u *)v73;
            if (v74 == NULL) goto continue_b291;
            v75 = *(uint64_u *)&g_14abce178;
            if (((v75 + 0x1fffff >= (uint64_t)v74) & (v75 <= (uint64_t)v74)) != 1) {
                if (v75 <= (uint64_t)v74 && v75 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > (uint64_t)v74) {
                    v76 = (struct s_1401c3760_35 *)v74->f0x0_64;
                    if (((uint8_t)(uint64_t)v76 & 1) != 0) {
                        *(uint64_u *)v73 = (uint64_t)v76 & 0xfffffffffffffff8;
                        goto continue_b291;
                    }
                    v77 = (uint64_t)v74 - *(uint64_u *)&g_1498c41b0;
                    if (v77 <= 0xffffff) {
                        if ((*(uint32_u *)(g_1498c41b8 + (v77 >> 21 << 2)) >> (((uint32_t)v77 >> 16) & 0x1f)) & 1) {
                            v78 = (uint64_t)v74 - *(uint64_u *)((void *)v74 - 8) + 8;
                            v79 = *(uint64_u *)v78;
                            if (((uint8_t)v79 & 1) != 0) goto continue_b291;
                            *(uint64_u *)v78 = v79 | 1;
                            v80 = v76->f0x8_64;
                            v81 = (uint32_t)v80 & 7;
                            if (v81 != 5) {
                                v82 = v81;
                            } else {
                                if (((uint32_t)v80 & 0xff8) != 0 || (v74->f0x14_8 & 1) != 0) goto L_b333;
                                v82 = (uint32_t)v74->f0x18_64 & 7;
                            }
                            if (v81 == 6 || v82 == 1) goto continue_b291;
                            goto L_b333;
                        }
                    }
                    v83 = ((uint64_t)v74 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v74 >> 9) & 0x1f) << 3) + 48;
                    v84 = *(uint64_u *)v83;
                    if ((v84 >> ((uint64_t)((uint32_t)(uint64_t)v74 >> 3) & 0x3f)) & 1) goto continue_b291;
                    *(uint64_u *)v83 = v84 | ((uint64_t)1 << ((uint8_t)((uint64_t)v74 >> 3) & 0x3f));
                    v80 = v76->f0x8_64;
                    v85 = (uint32_t)v80 & 7;
                    if (v85 != 5) {
                        v86 = v85;
                    } else if (((uint32_t)v80 & 0xff8) != 0) {
                        v86 = 0;
                    } else if ((v74->f0x14_8 & 1) != 0) {
                        v86 = 0;
                    } else {
                        v86 = (uint32_t)v74->f0x18_64 & 7;
                    }
                    if (v86 == 1) goto continue_b291;
                    v87 = (void *)a3->f0x8_64;
                    v88 = v87 == NULL;
                    if (!v88) {
                        v89 = (void *)a3->f0x0_64;
                        if ((uint64_t)v89 != (uint64_t)v87 + 2048) {
                            v90 = v89 + 16;
                            goto L_b285;
                        }
                    }
                    if (v88) {
                        sub_145086330(a3);
                        v89 = (void *)a3->f0x0_64;
                    } else {
                        *(uint64_u *)v87 = 127;
                        sub_145086330(a3);
                        v89 = (void *)a3->f0x0_64;
                    }
                    v90 = v89 + 16;
                    goto L_b285;
                }
                if (a4->f0x18d0_64 > (uint64_t)v74 || a4->f0x18d8_64 <= (uint64_t)v74) goto continue_b291;
                v91 = *(int32_u *)v72;
                v92 = (uint64_t)a4 + (v91 << 3) + 6112;
                v93 = *(ptr_u *)v92;
                if (v93 != NULL) {
                    v94 = v93->f0x0_64;
                    if (v94 <= (uint64_t)v74 && v93->f0x8_64 > (uint64_t)v74) goto L_b318;
                }
                local_70 = v91;
                v95 = (void *)a4->f0x1838_64;
                v96 = a4->f0x1834_32;
                if (v96 == 0) {
                    v97 = (uint64_t)v95;
                } else {
                    v98 = v96;
                    v97 = (uint64_t)v95;
                    do {
                        v99 = v98 >> 1;
                        v100 = (void *)(v97 + (v99 << 4));
                        v101 = *(uint64_u *)v100;
                        v98 = v101 > (uint64_t)v74 ? v99 : ~v99 + v98;
                        v97 = v101 <= (uint64_t)v74 ? (uint64_t)v100 + 16 : v97;
                    } while ((int64_t)v98 > 0);
                }
                v102 = v97 == ((uint64_t)v96 << 4) + (uint64_t)v95 ? ((uint64_t)(v96 - 1) << 4) + (uint64_t)v95 : v97 - 16;
                for (;;) {
                continue_b302:
                    v103 = a4->f0x1820_32;
                    if (v103 != 0) {
                        v104 = *(uint32_u *)(v102 + 8);
                        v105 = v103 - 1;
                        v106 = ((v104 >> 16) ^ v104) * 0x85ebca6b;
                        v107 = ((v106 >> 13) ^ v106) * 0xc2b2ae35;
                        v108 = a4->f0x1828_64;
                        v109 = ((v107 >> 16) ^ v107) & v105;
                        v110 = (void *)(v108 + v109 * 104);
                        v111 = *(uint32_u *)v110;
                        if (v111 != v104) {
                            v112 = v111;
                            for (;;) {
                                if (v112 == 0) {
                                    if (a4->f0x1824_32 == v103 * 75 / 100) {
                                        sub_141d83dd0((void *)a4 + 6176, v103 << 1);
                                        goto continue_b302;
                                    }
                                    *(uint32_u *)v110 = v104;
                                    a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                    v108 = a4->f0x1828_64;
                                    v113 = a4->f0x1820_32;
                                    v114 = (uint32_t)(((uint64_t)v110 - v108) >> 3) * 0xc4ec4ec5;
                                    if (v113 == v114) {
                                        v115 = v114;
                                    } else {
                                        v115 = v114;
                                        for (;;) {
                                            if (*(uint32_u *)(v108 + (uint64_t)(uint32_t)v115 * 104) != 0) break;
                                            v116 = (uint32_t)v115 + 1;
                                            if (v113 == v116) {
                                                v115 = v113;
                                                break;
                                            }
                                            v115 = v116;
                                        }
                                    }
                                    *(v256_u *)(v108 + (uint64_t)(uint32_t)v115 * 104 + 72) = v256(0, 0, 0, 0);
                                    goto break_b316;
                                }
                                v109 = ((uint32_t)(((uint64_t)v110 - v108 + 104) >> 3) * 0xc4ec4ec5) & v105;
                                v110 = (void *)(v108 + v109 * 104);
                                v117 = *(uint32_u *)v110;
                                if (v117 == v104) break;
                                v112 = v117;
                            }
                        }
                        if (v103 == (uint32_t)v109) {
                            v115 = v103;
                            break;
                        }
                        for (;;) {
                            v115 = (uint32_t)v109;
                            if (*(uint32_u *)(v108 + v115 * 104) != 0) break;
                            v118 = (uint32_t)v109 + 1;
                            if (v103 == v118) {
                                v115 = v103;
                                goto break_b316;
                            }
                            v109 = v118;
                        }
                        break;
                    }
                    sub_141d83dd0((void *)a4 + 6176, v103 << 1);
                }
            break_b316:
                v119 = (void *)(v108 + (uint64_t)(uint32_t)v115 * 104);
                v93 = v119 + 8;
                *(ptr_u *)v92 = v93;
                v94 = v93->f0x0_64;
                if (v94 > (uint64_t)v74 || *(uint64_u *)(v119 + 16) <= (uint64_t)v74) goto continue_b291;
            L_b318:
                v120 = v93->f0x18_64;
                v121 = ((uint64_t)v74 - v94) / v120;
                v122 = (uint64_t)(v121 >> 5) << 2;
                if (!((*(uint32_u *)(v93->f0x40_64 + v122) >> (v121 & 0x1f)) & 1)) goto continue_b291;
                v123 = v93->f0x26_8;
                v124 = v93->f0x24_16;
                if ((uint64_t)v74 != (-v123 & (v123 + (v94 + v124 + v121 * v120) - 1)) - v124) goto continue_b291;
                v125 = (uint32_t)1 << ((uint8_t)v121 & 0x1f);
                v126 = v93->f0x50_64 + v122;
                if ((*(uint32_u *)v126 & v125) != 0) goto continue_b291;
                v127 = atomic_or32(v126, v125);
                v80 = v93->f0x28_64;
                if (((uint32_t)v80 & 7) == 1) goto continue_b291;
            L_b333:
                v128 = (void *)a3->f0x8_64;
                v129 = v128 == NULL;
                if (!v129) {
                    v89 = (void *)a3->f0x0_64;
                    if ((uint64_t)v89 != (uint64_t)v128 + 2048) {
                        v90 = v89 + 16;
                        goto L_b285;
                    }
                }
                if (v129) {
                    sub_145086330(a3);
                    v89 = (void *)a3->f0x0_64;
                } else {
                    *(uint64_u *)v128 = 127;
                    sub_145086330(a3);
                    v89 = (void *)a3->f0x0_64;
                }
                v90 = v89 + 16;
            L_b285:
                a3->f0x0_64 = (uint64_t)v90;
                *(ptr_u *)v89 = v74;
                *(uint64_u *)(v89 + 8) = v80;
            } else {
                if (a4->f0x50_64 <= (uint64_t)v74 || a4->f0x48_64 > (uint64_t)v74) goto continue_b291;
                v130 = v74->f0x0_64;
                if (((uint8_t)v130 & 2) == 0) {
                    if (((uint8_t)v130 & 1) != 0) {
                        v131 = v130 & 0xfffffffffffffff8;
                        *(uint64_u *)v73 = v131;
                        v75 = *(uint64_u *)&g_14abce178;
                        if (((v75 + 0x1fffff >= v131) & (v75 <= v131)) != 1) goto continue_b291;
                    } else {
                        v132 = sub_145086050(a4, v74, a3);
                        if (v132 != (uint64_t)v74) {
                            *(uint64_u *)v73 = v132;
                            v133 = (v132 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)v132 >> 9) & 0x1f) << 3) + 48;
                            *(uint64_u *)v133 = *(uint64_u *)v133 | ((uint64_t)1 << ((uint8_t)(v132 >> 3) & 0x3f));
                            goto continue_b291;
                        }
                        v75 = *(uint64_u *)&g_14abce178;
                    }
                }
                if (((v75 <= v73) & (v75 + 0x1fffff >= v73)) == 0 && v75 <= v73 && v75 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v73) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v73 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                }
            }
        continue_b291:
            if (v68 != v69) {
                v68 = v68 + 1;
            } else {
                break;
            }
        }
        break;
    case 3:
        if (((uint32_t)a2 & 0xff8) != 0) {
            v67 = 3;
            goto L_b176;
        }
        if ((a1->f0x14_8 & 1) == 0) {
            v134 = a1->f0x18_64;
            v135 = (uint32_t)v134 & 7;
            if (v135 == 4) {
                v136 = ((uint32_t)v134 >> 3) & 0x1fff;
                v137 = sub_1406e0920(v134);
                v138 = a1->f0x8_32 * v136;
                if (v138 == 0) {
                    return;
                }
                v139 = ((uint32_t)v134 >> 16) & 0x3ff;
                v140 = (v134 >> 26) & 0x3ff;
                if (v139 > (uint32_t)v140) {
                    return;
                }
                v141 = (uint64_t)a1 + (v138 << 3) + 40;
                v142 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084;
                v143 = (void *)a1 + 40;
                do {
                    v144 = v139;
                    for (;;) {
                        if (!((*(uint64_u *)(v137 + (v144 >> 6 << 3)) >> (v144 & 0x3f)) & 1)) goto continue_b553;
                        v145 = (uint64_t)v143 + (v144 << 3);
                        v146 = *(ptr_u *)v145;
                        if (v146 == NULL) goto continue_b553;
                        v147 = *(uint64_u *)&g_14abce178;
                        if (((v147 + 0x1fffff >= (uint64_t)v146) & (v147 <= (uint64_t)v146)) != 1) {
                            if (v147 <= (uint64_t)v146 && v147 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > (uint64_t)v146) {
                                v148 = (struct s_1401c3760_35 *)v146->f0x0_64;
                                if (((uint8_t)(uint64_t)v148 & 1) != 0) {
                                    *(uint64_u *)v145 = (uint64_t)v148 & 0xfffffffffffffff8;
                                    goto continue_b553;
                                }
                                v149 = (uint64_t)v146 - *(uint64_u *)&g_1498c41b0;
                                if (v149 <= 0xffffff) {
                                    if ((*(uint32_u *)(g_1498c41b8 + (v149 >> 21 << 2)) >> (((uint32_t)v149 >> 16) & 0x1f)) & 1) {
                                        v150 = (uint64_t)v146 - *(uint64_u *)((void *)v146 - 8) + 8;
                                        v151 = *(uint64_u *)v150;
                                        if (((uint8_t)v151 & 1) != 0) goto continue_b553;
                                        *(uint64_u *)v150 = v151 | 1;
                                        v152 = v148->f0x8_64;
                                        v153 = (uint32_t)v152 & 7;
                                        if (v153 != 5) {
                                            v154 = v153;
                                        } else {
                                            if (((uint32_t)v152 & 0xff8) != 0 || (v146->f0x14_8 & 1) != 0) goto L_b595;
                                            v154 = (uint32_t)v146->f0x18_64 & 7;
                                        }
                                        if (v153 == 6 || v154 == 1) goto continue_b553;
                                        goto L_b595;
                                    }
                                }
                                v155 = ((uint64_t)v146 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v146 >> 9) & 0x1f) << 3) + 48;
                                v156 = *(uint64_u *)v155;
                                if ((v156 >> ((uint64_t)((uint32_t)(uint64_t)v146 >> 3) & 0x3f)) & 1) goto continue_b553;
                                *(uint64_u *)v155 = v156 | ((uint64_t)1 << ((uint8_t)((uint64_t)v146 >> 3) & 0x3f));
                                v152 = v148->f0x8_64;
                                v157 = (uint32_t)v152 & 7;
                                if (v157 != 5) {
                                    v158 = v157;
                                } else if (((uint32_t)v152 & 0xff8) != 0) {
                                    v158 = 0;
                                } else if ((v146->f0x14_8 & 1) != 0) {
                                    v158 = 0;
                                } else {
                                    v158 = (uint32_t)v146->f0x18_64 & 7;
                                }
                                if (v158 == 1) goto continue_b553;
                                v159 = (void *)a3->f0x8_64;
                                v160 = v159 == NULL;
                                if (!v160) {
                                    v161 = (void *)a3->f0x0_64;
                                    if ((uint64_t)v161 != (uint64_t)v159 + 2048) {
                                        v162 = v161 + 16;
                                        goto L_b547;
                                    }
                                }
                                if (v160) {
                                    sub_145086330(a3);
                                    v161 = (void *)a3->f0x0_64;
                                } else {
                                    *(uint64_u *)v159 = 127;
                                    sub_145086330(a3);
                                    v161 = (void *)a3->f0x0_64;
                                }
                                v162 = v161 + 16;
                                goto L_b547;
                            }
                            if (a4->f0x18d0_64 > (uint64_t)v146 || a4->f0x18d8_64 <= (uint64_t)v146) goto continue_b553;
                            v163 = (uint64_t)a4 + ((int64_t)*(int32_u *)v142 << 3) + 6112;
                            v164 = *(ptr_u *)v163;
                            if (v164 != NULL) {
                                v165 = v164->f0x0_64;
                                if (v165 <= (uint64_t)v146 && v164->f0x8_64 > (uint64_t)v146) goto L_b580;
                            }
                            v166 = (void *)a4->f0x1838_64;
                            v167 = a4->f0x1834_32;
                            if (v167 == 0) {
                                v168 = (uint64_t)v166;
                            } else {
                                v169 = v167;
                                v168 = (uint64_t)v166;
                                do {
                                    v170 = v169 >> 1;
                                    v171 = (void *)(v168 + (v170 << 4));
                                    v172 = *(uint64_u *)v171;
                                    v169 = v172 > (uint64_t)v146 ? v170 : ~v170 + v169;
                                    v168 = v172 <= (uint64_t)v146 ? (uint64_t)v171 + 16 : v168;
                                } while ((int64_t)v169 > 0);
                            }
                            v173 = v168 == ((uint64_t)v167 << 4) + (uint64_t)v166 ? ((uint64_t)(v167 - 1) << 4) + (uint64_t)v166 : v168 - 16;
                            for (;;) {
                            continue_b564:
                                v174 = a4->f0x1820_32;
                                if (v174 != 0) {
                                    v175 = *(uint32_u *)(v173 + 8);
                                    v176 = v174 - 1;
                                    v177 = ((v175 >> 16) ^ v175) * 0x85ebca6b;
                                    v178 = ((v177 >> 13) ^ v177) * 0xc2b2ae35;
                                    v179 = a4->f0x1828_64;
                                    v180 = ((v178 >> 16) ^ v178) & v176;
                                    v181 = (void *)(v179 + v180 * 104);
                                    v182 = *(uint32_u *)v181;
                                    if (v182 != v175) {
                                        v183 = v182;
                                        for (;;) {
                                            if (v183 == 0) {
                                                if (a4->f0x1824_32 == v174 * 75 / 100) {
                                                    sub_141d83dd0((void *)a4 + 6176, v174 << 1);
                                                    goto continue_b564;
                                                }
                                                *(uint32_u *)v181 = v175;
                                                a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                                v179 = a4->f0x1828_64;
                                                v184 = a4->f0x1820_32;
                                                v185 = (uint32_t)(((uint64_t)v181 - v179) >> 3) * 0xc4ec4ec5;
                                                if (v184 == v185) {
                                                    v186 = v185;
                                                } else {
                                                    v186 = v185;
                                                    for (;;) {
                                                        if (*(uint32_u *)(v179 + (uint64_t)(uint32_t)v186 * 104) != 0) break;
                                                        v187 = (uint32_t)v186 + 1;
                                                        if (v184 == v187) {
                                                            v186 = v184;
                                                            break;
                                                        }
                                                        v186 = v187;
                                                    }
                                                }
                                                *(v256_u *)(v179 + (uint64_t)(uint32_t)v186 * 104 + 72) = v256(0, 0, 0, 0);
                                                goto break_b578;
                                            }
                                            v180 = ((uint32_t)(((uint64_t)v181 - v179 + 104) >> 3) * 0xc4ec4ec5) & v176;
                                            v181 = (void *)(v179 + v180 * 104);
                                            v188 = *(uint32_u *)v181;
                                            if (v188 == v175) break;
                                            v183 = v188;
                                        }
                                    }
                                    if (v174 == (uint32_t)v180) {
                                        v186 = v174;
                                        break;
                                    }
                                    for (;;) {
                                        v186 = (uint32_t)v180;
                                        if (*(uint32_u *)(v179 + v186 * 104) != 0) break;
                                        v189 = (uint32_t)v180 + 1;
                                        if (v174 == v189) {
                                            v186 = v174;
                                            goto break_b578;
                                        }
                                        v180 = v189;
                                    }
                                    break;
                                }
                                sub_141d83dd0((void *)a4 + 6176, v174 << 1);
                            }
                        break_b578:
                            v190 = (void *)(v179 + (uint64_t)(uint32_t)v186 * 104);
                            v164 = v190 + 8;
                            *(ptr_u *)v163 = v164;
                            v165 = v164->f0x0_64;
                            if (v165 > (uint64_t)v146 || *(uint64_u *)(v190 + 16) <= (uint64_t)v146) goto continue_b553;
                        L_b580:
                            v191 = v164->f0x18_64;
                            v192 = ((uint64_t)v146 - v165) / v191;
                            v193 = (uint64_t)(v192 >> 5) << 2;
                            if (!((*(uint32_u *)(v164->f0x40_64 + v193) >> (v192 & 0x1f)) & 1)) goto continue_b553;
                            v194 = v164->f0x26_8;
                            v195 = v164->f0x24_16;
                            if ((uint64_t)v146 != (-v194 & (v194 + (v165 + v195 + v192 * v191) - 1)) - v195) goto continue_b553;
                            v196 = (uint32_t)1 << ((uint8_t)v192 & 0x1f);
                            v197 = v164->f0x50_64 + v193;
                            if ((*(uint32_u *)v197 & v196) != 0) goto continue_b553;
                            v198 = atomic_or32(v197, v196);
                            v152 = v164->f0x28_64;
                            if (((uint32_t)v152 & 7) == 1) goto continue_b553;
                        L_b595:
                            v199 = (void *)a3->f0x8_64;
                            v200 = v199 == NULL;
                            if (!v200) {
                                v161 = (void *)a3->f0x0_64;
                                if ((uint64_t)v161 != (uint64_t)v199 + 2048) {
                                    v162 = v161 + 16;
                                    goto L_b547;
                                }
                            }
                            if (v200) {
                                sub_145086330(a3);
                                v161 = (void *)a3->f0x0_64;
                            } else {
                                *(uint64_u *)v199 = 127;
                                sub_145086330(a3);
                                v161 = (void *)a3->f0x0_64;
                            }
                            v162 = v161 + 16;
                        L_b547:
                            a3->f0x0_64 = (uint64_t)v162;
                            *(ptr_u *)v161 = v146;
                            *(uint64_u *)(v161 + 8) = v152;
                        } else {
                            if (a4->f0x50_64 <= (uint64_t)v146 || a4->f0x48_64 > (uint64_t)v146) goto continue_b553;
                            v201 = v146->f0x0_64;
                            if (((uint8_t)v201 & 2) == 0) {
                                if (((uint8_t)v201 & 1) != 0) {
                                    v202 = v201 & 0xfffffffffffffff8;
                                    *(uint64_u *)v145 = v202;
                                    v147 = *(uint64_u *)&g_14abce178;
                                    if (((v147 + 0x1fffff >= v202) & (v147 <= v202)) != 1) goto continue_b553;
                                } else {
                                    v203 = sub_145086050(a4, v146, a3);
                                    if (v203 != (uint64_t)v146) {
                                        *(uint64_u *)v145 = v203;
                                        v204 = (v203 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)v203 >> 9) & 0x1f) << 3) + 48;
                                        *(uint64_u *)v204 = *(uint64_u *)v204 | ((uint64_t)1 << ((uint8_t)(v203 >> 3) & 0x3f));
                                        goto continue_b553;
                                    }
                                    v147 = *(uint64_u *)&g_14abce178;
                                }
                            }
                            if (((v147 <= v145) & (v147 + 0x1fffff >= v145)) == 0 && v147 <= v145 && v147 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v145) {
                                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v145 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                            }
                        }
                    continue_b553:
                        if (v144 != v140) {
                            v144 = v144 + 1;
                        } else {
                            break;
                        }
                    }
                    v143 = v143 + (v136 << 3);
                } while ((uint64_t)v143 != v141);
            } else if (v135 == 3) {
                v205 = ((uint32_t)v134 >> 3) & 0x1ff;
                v206 = a1->f0x8_32 * (uint64_t)v205;
                if (v206 == 0) {
                    return;
                }
                v207 = (v134 >> 12) & 0x7ffffffffffff;
                if (((v205 == 0) | (v207 == 0)) != 0) {
                    return;
                }
                v208 = (uint64_t)a1 + (v206 << 3) + 40;
                v209 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084;
                v210 = (void *)a1 + 40;
                do {
                    v211 = v207;
                    v212 = 0;
                    do {
                        if (((uint8_t)v211 & 1) != 0) {
                            v213 = (uint64_t)v210 + (v212 << 3);
                            v214 = *(ptr_u *)v213;
                            if (v214 != NULL) {
                                v215 = *(uint64_u *)&g_14abce178;
                                if (((v215 <= (uint64_t)v214) & (v215 + 0x1fffff >= (uint64_t)v214)) == 0) {
                                    if (v215 <= (uint64_t)v214) {
                                        if (v215 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > (uint64_t)v214) {
                                            v216 = (struct s_1401c3760_35 *)v214->f0x0_64;
                                            if (((uint8_t)(uint64_t)v216 & 1) != 0) {
                                                *(uint64_u *)v213 = (uint64_t)v216 & 0xfffffffffffffff8;
                                                goto L_b466;
                                            }
                                            v217 = (uint64_t)v214 - *(uint64_u *)&g_1498c41b0;
                                            if (v217 <= 0xffffff) {
                                                if ((*(uint32_u *)(g_1498c41b8 + (v217 >> 21 << 2)) >> (((uint32_t)v217 >> 16) & 0x1f)) & 1) {
                                                    v218 = (uint64_t)v214 - *(uint64_u *)((void *)v214 - 8) + 8;
                                                    v219 = *(uint64_u *)v218;
                                                    if (((uint8_t)v219 & 1) != 0) goto L_b466;
                                                    *(uint64_u *)v218 = v219 | 1;
                                                    v220 = v216->f0x8_64;
                                                    v221 = (uint32_t)v220 & 7;
                                                    if (v221 != 5) {
                                                        v222 = v221;
                                                    } else {
                                                        if (((uint32_t)v220 & 0xff8) != 0 || (v214->f0x14_8 & 1) != 0) goto L_b494;
                                                        v222 = (uint32_t)v214->f0x18_64 & 7;
                                                    }
                                                    if (v221 == 6 || v222 == 1) goto L_b466;
                                                    goto L_b494;
                                                }
                                            }
                                            v223 = ((uint64_t)v214 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v214 >> 9) & 0x1f) << 3) + 48;
                                            v224 = *(uint64_u *)v223;
                                            if ((v224 >> ((uint64_t)((uint32_t)(uint64_t)v214 >> 3) & 0x3f)) & 1) goto L_b466;
                                            *(uint64_u *)v223 = v224 | ((uint64_t)1 << ((uint8_t)((uint64_t)v214 >> 3) & 0x3f));
                                            v220 = v216->f0x8_64;
                                            v225 = (uint32_t)v220 & 7;
                                            if (v225 != 5) {
                                                v226 = v225;
                                            } else if (((uint32_t)v220 & 0xff8) != 0) {
                                                v226 = 0;
                                            } else if ((v214->f0x14_8 & 1) != 0) {
                                                v226 = 0;
                                            } else {
                                                v226 = (uint32_t)v214->f0x18_64 & 7;
                                            }
                                            if (v226 == 1) goto L_b466;
                                            v227 = (void *)a3->f0x8_64;
                                            v228 = v227 == NULL;
                                            if (!v228) {
                                                v229 = (void *)a3->f0x0_64;
                                                if ((uint64_t)v229 != (uint64_t)v227 + 2048) {
                                                    v230 = v229 + 16;
                                                    goto L_b460;
                                                }
                                            }
                                            if (v228) {
                                                sub_145086330(a3);
                                                v229 = (void *)a3->f0x0_64;
                                            } else {
                                                *(uint64_u *)v227 = 127;
                                                sub_145086330(a3);
                                                v229 = (void *)a3->f0x0_64;
                                            }
                                            v230 = v229 + 16;
                                            goto L_b460;
                                        }
                                    }
                                    if (a4->f0x18d0_64 > (uint64_t)v214 || a4->f0x18d8_64 <= (uint64_t)v214) goto L_b466;
                                    v231 = (uint64_t)a4 + ((int64_t)*(int32_u *)v209 << 3) + 6112;
                                    v232 = *(ptr_u *)v231;
                                    if (v232 != NULL) {
                                        v233 = v232->f0x0_64;
                                        if (v233 <= (uint64_t)v214 && v232->f0x8_64 > (uint64_t)v214) goto L_b513;
                                    }
                                    v234 = (void *)a4->f0x1838_64;
                                    v235 = a4->f0x1834_32;
                                    if (v235 == 0) {
                                        v236 = (uint64_t)v234;
                                    } else {
                                        v237 = v235;
                                        v236 = (uint64_t)v234;
                                        do {
                                            v238 = v237 >> 1;
                                            v239 = (void *)(v236 + (v238 << 4));
                                            v240 = *(uint64_u *)v239;
                                            v237 = v240 > (uint64_t)v214 ? v238 : ~v238 + v237;
                                            v236 = v240 <= (uint64_t)v214 ? (uint64_t)v239 + 16 : v236;
                                        } while ((int64_t)v237 > 0);
                                    }
                                    v241 = v236 == ((uint64_t)v235 << 4) + (uint64_t)v234 ? ((uint64_t)(v235 - 1) << 4) + (uint64_t)v234 : v236 - 16;
                                    for (;;) {
                                    continue_b476:
                                        v242 = a4->f0x1820_32;
                                        if (v242 == 0) {
                                            sub_141d83dd0((void *)a4 + 6176, v242 << 1);
                                        } else {
                                            v243 = *(uint32_u *)(v241 + 8);
                                            v244 = v242 - 1;
                                            v245 = ((v243 >> 16) ^ v243) * 0x85ebca6b;
                                            v246 = ((v245 >> 13) ^ v245) * 0xc2b2ae35;
                                            v247 = a4->f0x1828_64;
                                            v248 = ((v246 >> 16) ^ v246) & v244;
                                            v249 = (void *)(v247 + v248 * 104);
                                            v250 = *(uint32_u *)v249;
                                            if (v250 != v243) {
                                                v251 = v250;
                                                for (;;) {
                                                    if (v251 == 0) {
                                                        if (a4->f0x1824_32 == v242 * 75 / 100) {
                                                            sub_141d83dd0((void *)a4 + 6176, v242 << 1);
                                                            goto continue_b476;
                                                        }
                                                        *(uint32_u *)v249 = v243;
                                                        a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                                        v247 = a4->f0x1828_64;
                                                        v252 = a4->f0x1820_32;
                                                        v253 = (uint32_t)(((uint64_t)v249 - v247) >> 3) * 0xc4ec4ec5;
                                                        if (v252 == v253) {
                                                            v254 = v253;
                                                        } else {
                                                            v254 = v253;
                                                            for (;;) {
                                                                if (*(uint32_u *)(v247 + (uint64_t)(uint32_t)v254 * 104) != 0) break;
                                                                v255 = (uint32_t)v254 + 1;
                                                                if (v252 == v255) {
                                                                    v254 = v252;
                                                                    break;
                                                                }
                                                                v254 = v255;
                                                            }
                                                        }
                                                        *(v256_u *)(v247 + (uint64_t)(uint32_t)v254 * 104 + 72) = v256(0, 0, 0, 0);
                                                        goto break_b511;
                                                    }
                                                    v248 = ((uint32_t)(((uint64_t)v249 - v247 + 104) >> 3) * 0xc4ec4ec5) & v244;
                                                    v249 = (void *)(v247 + v248 * 104);
                                                    v256 = *(uint32_u *)v249;
                                                    if (v256 == v243) break;
                                                    v251 = v256;
                                                }
                                            }
                                            for (;;) {
                                                if (v242 == (uint32_t)v248) {
                                                    v254 = v242;
                                                    goto break_b511;
                                                }
                                                v254 = (uint32_t)v248;
                                                if (*(uint32_u *)(v247 + v254 * 104) != 0) goto break_b511;
                                                v248 = (uint32_t)v248 + 1;
                                            }
                                        }
                                    }
                                break_b511:
                                    v257 = (void *)(v247 + (uint64_t)(uint32_t)v254 * 104);
                                    v232 = v257 + 8;
                                    *(ptr_u *)v231 = v232;
                                    v233 = v232->f0x0_64;
                                    if (v233 > (uint64_t)v214 || *(uint64_u *)(v257 + 16) <= (uint64_t)v214) goto L_b466;
                                L_b513:
                                    v258 = v232->f0x18_64;
                                    v259 = ((uint64_t)v214 - v233) / v258;
                                    v260 = (uint64_t)(v259 >> 5) << 2;
                                    if (!((*(uint32_u *)(v232->f0x40_64 + v260) >> (v259 & 0x1f)) & 1)) goto L_b466;
                                    v261 = v232->f0x26_8;
                                    v262 = v232->f0x24_16;
                                    if ((uint64_t)v214 != (-v261 & (v261 + (v233 + v262 + v259 * v258) - 1)) - v262) goto L_b466;
                                    v263 = (uint32_t)1 << ((uint8_t)v259 & 0x1f);
                                    v264 = v232->f0x50_64 + v260;
                                    if ((*(uint32_u *)v264 & v263) != 0) goto L_b466;
                                    v265 = atomic_or32(v264, v263);
                                    v220 = v232->f0x28_64;
                                    if (((uint32_t)v220 & 7) == 1) goto L_b466;
                                L_b494:
                                    v266 = (void *)a3->f0x8_64;
                                    v267 = v266 == NULL;
                                    if (!v267) {
                                        v229 = (void *)a3->f0x0_64;
                                        if ((uint64_t)v229 != (uint64_t)v266 + 2048) {
                                            v230 = v229 + 16;
                                            goto L_b460;
                                        }
                                    }
                                    if (v267) {
                                        sub_145086330(a3);
                                        v229 = (void *)a3->f0x0_64;
                                    } else {
                                        *(uint64_u *)v266 = 127;
                                        sub_145086330(a3);
                                        v229 = (void *)a3->f0x0_64;
                                    }
                                    v230 = v229 + 16;
                                L_b460:
                                    a3->f0x0_64 = (uint64_t)v230;
                                    *(ptr_u *)v229 = v214;
                                    *(uint64_u *)(v229 + 8) = v220;
                                } else if (a4->f0x50_64 > (uint64_t)v214 && a4->f0x48_64 <= (uint64_t)v214) {
                                    v268 = v214->f0x0_64;
                                    if (((uint8_t)v268 & 2) == 0) {
                                        if (((uint8_t)v268 & 1) != 0) {
                                            v269 = v268 & 0xfffffffffffffff8;
                                            *(uint64_u *)v213 = v269;
                                            v215 = *(uint64_u *)&g_14abce178;
                                            if (((v215 <= v269) & (v215 + 0x1fffff >= v269)) == 0) goto L_b466;
                                        } else {
                                            v270 = sub_145086050(a4, v214, a3);
                                            if (v270 != (uint64_t)v214) {
                                                *(uint64_u *)v213 = v270;
                                                v271 = (v270 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)v270 >> 9) & 0x1f) << 3) + 48;
                                                *(uint64_u *)v271 = *(uint64_u *)v271 | ((uint64_t)1 << ((uint8_t)(v270 >> 3) & 0x3f));
                                                goto L_b466;
                                            }
                                            v215 = *(uint64_u *)&g_14abce178;
                                        }
                                    }
                                    if (((v215 <= v213) & (v215 + 0x1fffff >= v213)) == 0 && v215 <= v213) {
                                        if (v215 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v213) {
                                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v213 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                                        }
                                    }
                                }
                            }
                        }
                    L_b466:
                        if (v211 < 2) break;
                        v212 = v212 + 1;
                        v211 = v211 >> 1;
                    } while (v212 < v205);
                    v210 = v210 + ((uint64_t)v205 << 3);
                } while ((uint64_t)v210 != v208);
            } else {
                if (v135 != 2) {
                    return;
                }
                v272 = ((v134 >> 3) & 0xfffffffffffffff) * a1->f0x8_32;
                if (v272 == 0) {
                    return;
                }
                v273 = (uint64_t)a1 + (v272 << 3) + 40;
                v274 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084;
                v275 = (uint64_t)a1 + 40;
                do {
                    v276 = *(ptr_u *)v275;
                    if (v276 == NULL) goto continue_b380;
                    v277 = *(uint64_u *)&g_14abce178;
                    if (((v277 + 0x1fffff >= (uint64_t)v276) & (v277 <= (uint64_t)v276)) != 1) {
                        if (v277 <= (uint64_t)v276) {
                            if (v277 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > (uint64_t)v276) {
                                v278 = (struct s_1401c3760_35 *)v276->f0x0_64;
                                if (((uint8_t)(uint64_t)v278 & 1) != 0) {
                                    *(uint64_u *)v275 = (uint64_t)v278 & 0xfffffffffffffff8;
                                    goto continue_b380;
                                }
                                v279 = (uint64_t)v276 - *(uint64_u *)&g_1498c41b0;
                                if (v279 <= 0xffffff && (*(uint32_u *)(g_1498c41b8 + (v279 >> 21 << 2)) >> (((uint32_t)v279 >> 16) & 0x1f)) & 1) {
                                    v280 = (uint64_t)v276 - *(uint64_u *)((void *)v276 - 8) + 8;
                                    v281 = *(uint64_u *)v280;
                                    if (((uint8_t)v281 & 1) != 0) goto continue_b380;
                                    *(uint64_u *)v280 = v281 | 1;
                                    v282 = v278->f0x8_64;
                                    v283 = (uint32_t)v282 & 7;
                                    if (v283 != 5) {
                                        v284 = v283;
                                    } else {
                                        if (((uint32_t)v282 & 0xff8) != 0 || (v276->f0x14_8 & 1) != 0) goto L_b409;
                                        v284 = (uint32_t)v276->f0x18_64 & 7;
                                    }
                                    if (v283 == 6 || v284 == 1) goto continue_b380;
                                    goto L_b409;
                                }
                                v285 = ((uint64_t)v276 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v276 >> 9) & 0x1f) << 3) + 48;
                                v286 = *(uint64_u *)v285;
                                if ((v286 >> ((uint64_t)((uint32_t)(uint64_t)v276 >> 3) & 0x3f)) & 1) goto continue_b380;
                                *(uint64_u *)v285 = v286 | ((uint64_t)1 << ((uint8_t)((uint64_t)v276 >> 3) & 0x3f));
                                v282 = v278->f0x8_64;
                                v287 = (uint32_t)v282 & 7;
                                if (v287 != 5) {
                                    v288 = v287;
                                } else if (((uint32_t)v282 & 0xff8) != 0) {
                                    v288 = 0;
                                } else if ((v276->f0x14_8 & 1) != 0) {
                                    v288 = 0;
                                } else {
                                    v288 = (uint32_t)v276->f0x18_64 & 7;
                                }
                                if (v288 == 1) goto continue_b380;
                                v289 = (void *)a3->f0x8_64;
                                v290 = v289 == NULL;
                                if (!v290) {
                                    v291 = (void *)a3->f0x0_64;
                                    if ((uint64_t)v291 != (uint64_t)v289 + 2048) {
                                        v292 = v291 + 16;
                                        goto L_b374;
                                    }
                                }
                                if (v290) {
                                    sub_145086330(a3);
                                    v291 = (void *)a3->f0x0_64;
                                } else {
                                    *(uint64_u *)v289 = 127;
                                    sub_145086330(a3);
                                    v291 = (void *)a3->f0x0_64;
                                }
                                v292 = v291 + 16;
                                goto L_b374;
                            }
                        }
                        if (a4->f0x18d0_64 > (uint64_t)v276 || a4->f0x18d8_64 <= (uint64_t)v276) goto continue_b380;
                        v293 = *(int32_u *)v274;
                        v294 = (uint64_t)a4 + (v293 << 3) + 6112;
                        v295 = *(ptr_u *)v294;
                        local_70 = v293;
                        if (v295 != NULL) {
                            v296 = v295->f0x0_64;
                            if (v296 <= (uint64_t)v276 && v295->f0x8_64 > (uint64_t)v276) goto L_b428;
                        }
                        v297 = (void *)a4->f0x1838_64;
                        v298 = a4->f0x1834_32;
                        if (v298 == 0) {
                            v299 = (uint64_t)v297;
                        } else {
                            v300 = v298;
                            v299 = (uint64_t)v297;
                            do {
                                v301 = v300 >> 1;
                                v302 = (void *)(v299 + (v301 << 4));
                                v303 = *(uint64_u *)v302;
                                v300 = v303 > (uint64_t)v276 ? v301 : ~v301 + v300;
                                v299 = v303 <= (uint64_t)v276 ? (uint64_t)v302 + 16 : v299;
                            } while ((int64_t)v300 > 0);
                        }
                        v304 = v299 == ((uint64_t)v298 << 4) + (uint64_t)v297 ? ((uint64_t)(v298 - 1) << 4) + (uint64_t)v297 : v299 - 16;
                        for (;;) {
                        continue_b391:
                            v305 = a4->f0x1820_32;
                            if (v305 == 0) {
                                sub_141d83dd0((void *)a4 + 6176, v305 << 1);
                            } else {
                                v306 = *(uint32_u *)(v304 + 8);
                                v307 = v305 - 1;
                                v308 = ((v306 >> 16) ^ v306) * 0x85ebca6b;
                                v309 = ((v308 >> 13) ^ v308) * 0xc2b2ae35;
                                v310 = a4->f0x1828_64;
                                v311 = ((v309 >> 16) ^ v309) & v307;
                                v312 = (void *)(v310 + v311 * 104);
                                v313 = *(uint32_u *)v312;
                                if (v313 != v306) {
                                    v314 = v313;
                                    for (;;) {
                                        if (v314 == 0) {
                                            if (a4->f0x1824_32 == v305 * 75 / 100) {
                                                sub_141d83dd0((void *)a4 + 6176, v305 << 1);
                                                goto continue_b391;
                                            }
                                            *(uint32_u *)v312 = v306;
                                            a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                            v310 = a4->f0x1828_64;
                                            v315 = a4->f0x1820_32;
                                            v316 = (uint32_t)(((uint64_t)v312 - v310) >> 3) * 0xc4ec4ec5;
                                            if (v315 == v316) {
                                                v317 = v316;
                                            } else {
                                                v317 = v316;
                                                for (;;) {
                                                    if (*(uint32_u *)(v310 + (uint64_t)(uint32_t)v317 * 104) != 0) break;
                                                    v318 = (uint32_t)v317 + 1;
                                                    if (v315 == v318) {
                                                        v317 = v315;
                                                        break;
                                                    }
                                                    v317 = v318;
                                                }
                                            }
                                            *(v256_u *)(v310 + (uint64_t)(uint32_t)v317 * 104 + 72) = v256(0, 0, 0, 0);
                                            goto break_b426;
                                        }
                                        v311 = ((uint32_t)(((uint64_t)v312 - v310 + 104) >> 3) * 0xc4ec4ec5) & v307;
                                        v312 = (void *)(v310 + v311 * 104);
                                        v319 = *(uint32_u *)v312;
                                        if (v319 == v306) break;
                                        v314 = v319;
                                    }
                                }
                                for (;;) {
                                    if (v305 == (uint32_t)v311) {
                                        v317 = v305;
                                        goto break_b426;
                                    }
                                    v317 = (uint32_t)v311;
                                    if (*(uint32_u *)(v310 + v317 * 104) != 0) goto break_b426;
                                    v311 = (uint32_t)v311 + 1;
                                }
                            }
                        }
                    break_b426:
                        v320 = (void *)(v310 + (uint64_t)(uint32_t)v317 * 104);
                        v295 = v320 + 8;
                        *(ptr_u *)v294 = v295;
                        v296 = v295->f0x0_64;
                        if (v296 > (uint64_t)v276 || *(uint64_u *)(v320 + 16) <= (uint64_t)v276) goto continue_b380;
                    L_b428:
                        v321 = v295->f0x18_64;
                        v322 = ((uint64_t)v276 - v296) / v321;
                        v323 = (uint64_t)(v322 >> 5) << 2;
                        if (!((*(uint32_u *)(v295->f0x40_64 + v323) >> (v322 & 0x1f)) & 1)) goto continue_b380;
                        v324 = v295->f0x26_8;
                        v325 = v295->f0x24_16;
                        if ((uint64_t)v276 != (-v324 & (v324 + (v296 + v325 + v322 * v321) - 1)) - v325) goto continue_b380;
                        v326 = (uint32_t)1 << ((uint8_t)v322 & 0x1f);
                        v327 = v295->f0x50_64 + v323;
                        if ((*(uint32_u *)v327 & v326) != 0) goto continue_b380;
                        v328 = atomic_or32(v327, v326);
                        v282 = v295->f0x28_64;
                        if (((uint32_t)v282 & 7) == 1) goto continue_b380;
                    L_b409:
                        v329 = (void *)a3->f0x8_64;
                        v330 = v329 == NULL;
                        if (!v330) {
                            v291 = (void *)a3->f0x0_64;
                            if ((uint64_t)v291 != (uint64_t)v329 + 2048) {
                                v292 = v291 + 16;
                                goto L_b374;
                            }
                        }
                        if (v330) {
                            sub_145086330(a3);
                            v291 = (void *)a3->f0x0_64;
                        } else {
                            *(uint64_u *)v329 = 127;
                            sub_145086330(a3);
                            v291 = (void *)a3->f0x0_64;
                        }
                        v292 = v291 + 16;
                    L_b374:
                        a3->f0x0_64 = (uint64_t)v292;
                        *(ptr_u *)v291 = v276;
                        *(uint64_u *)(v291 + 8) = v282;
                    } else {
                        if (a4->f0x50_64 <= (uint64_t)v276 || a4->f0x48_64 > (uint64_t)v276) goto continue_b380;
                        v331 = v276->f0x0_64;
                        if (((uint8_t)v331 & 2) == 0) {
                            if (((uint8_t)v331 & 1) != 0) {
                                v332 = v331 & 0xfffffffffffffff8;
                                *(uint64_u *)v275 = v332;
                                v277 = *(uint64_u *)&g_14abce178;
                                if (((v277 + 0x1fffff >= v332) & (v277 <= v332)) != 1) goto continue_b380;
                            } else {
                                v333 = (struct s_1401c3760_34 *)sub_145086050(a4, v276, a3);
                                if (v333 != v276) {
                                    *(ptr_u *)v275 = v333;
                                    v334 = ((uint64_t)v333 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v333 >> 9) & 0x1f) << 3) + 48;
                                    *(uint64_u *)v334 = *(uint64_u *)v334 | ((uint64_t)1 << ((uint8_t)((uint64_t)v333 >> 3) & 0x3f));
                                    goto continue_b380;
                                }
                                v277 = *(uint64_u *)&g_14abce178;
                            }
                        }
                        if (((v277 <= v275) & (v277 + 0x1fffff >= v275)) != 0 || v277 > v275) goto continue_b380;
                        if (v277 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v275) {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v275 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                        }
                    }
                continue_b380:
                    v275 = v275 + 8;
                } while (v275 != v273);
            }
        } else {
            if (a1->f0x8_32 == 0) {
                return;
            }
            v335 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084;
            v336 = (uint64_t)a1 + 40;
            v337 = 0;
            do {
                v338 = *(ptr_u *)v336;
                if (v338 == NULL) goto continue_b122;
                v339 = *(uint64_u *)&g_14abce178;
                if (((v339 + 0x1fffff >= (uint64_t)v338) & (v339 <= (uint64_t)v338)) != 1) {
                    if (v339 <= (uint64_t)v338) {
                        if (v339 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > (uint64_t)v338) {
                            v340 = (struct s_1401c3760_35 *)v338->f0x0_64;
                            if (((uint8_t)(uint64_t)v340 & 1) != 0) {
                                *(uint64_u *)v336 = (uint64_t)v340 & 0xfffffffffffffff8;
                                goto continue_b122;
                            }
                            v341 = (uint64_t)v338 - *(uint64_u *)&g_1498c41b0;
                            if (v341 <= 0xffffff && (*(uint32_u *)(g_1498c41b8 + (v341 >> 21 << 2)) >> (((uint32_t)v341 >> 16) & 0x1f)) & 1) {
                                v342 = (uint64_t)v338 - *(uint64_u *)((void *)v338 - 8) + 8;
                                v343 = *(uint64_u *)v342;
                                if (((uint8_t)v343 & 1) != 0) goto continue_b122;
                                *(uint64_u *)v342 = v343 | 1;
                                v344 = v340->f0x8_64;
                                v345 = (uint32_t)v344 & 7;
                                if (v345 != 5) {
                                    v346 = v345;
                                } else {
                                    if (((uint32_t)v344 & 0xff8) != 0 || (v338->f0x14_8 & 1) != 0) goto L_b151;
                                    v346 = (uint32_t)v338->f0x18_64 & 7;
                                }
                                if (v345 == 6 || v346 == 1) goto continue_b122;
                                goto L_b151;
                            }
                            v347 = ((uint64_t)v338 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v338 >> 9) & 0x1f) << 3) + 48;
                            v348 = *(uint64_u *)v347;
                            if ((v348 >> ((uint64_t)((uint32_t)(uint64_t)v338 >> 3) & 0x3f)) & 1) goto continue_b122;
                            *(uint64_u *)v347 = v348 | ((uint64_t)1 << ((uint8_t)((uint64_t)v338 >> 3) & 0x3f));
                            v344 = v340->f0x8_64;
                            v349 = (uint32_t)v344 & 7;
                            if (v349 != 5) {
                                v350 = v349;
                            } else if (((uint32_t)v344 & 0xff8) != 0) {
                                v350 = 0;
                            } else if ((v338->f0x14_8 & 1) != 0) {
                                v350 = 0;
                            } else {
                                v350 = (uint32_t)v338->f0x18_64 & 7;
                            }
                            if (v350 == 1) goto continue_b122;
                            v351 = (void *)a3->f0x8_64;
                            v352 = v351 == NULL;
                            if (!v352) {
                                v353 = (void *)a3->f0x0_64;
                                if ((uint64_t)v353 != (uint64_t)v351 + 2048) {
                                    v354 = v353 + 16;
                                    goto L_b116;
                                }
                            }
                            if (v352) {
                                sub_145086330(a3);
                                v353 = (void *)a3->f0x0_64;
                            } else {
                                *(uint64_u *)v351 = 127;
                                sub_145086330(a3);
                                v353 = (void *)a3->f0x0_64;
                            }
                            v354 = v353 + 16;
                            goto L_b116;
                        }
                    }
                    if (a4->f0x18d0_64 > (uint64_t)v338 || a4->f0x18d8_64 <= (uint64_t)v338) goto continue_b122;
                    v355 = *(int32_u *)v335;
                    v356 = (uint64_t)a4 + (v355 << 3) + 6112;
                    v357 = *(ptr_u *)v356;
                    local_70 = v355;
                    if (v357 != NULL) {
                        v358 = v357->f0x0_64;
                        if (v358 <= (uint64_t)v338 && v357->f0x8_64 > (uint64_t)v338) goto L_b170;
                    }
                    v359 = (void *)a4->f0x1838_64;
                    v360 = a4->f0x1834_32;
                    if (v360 == 0) {
                        v361 = (uint64_t)v359;
                    } else {
                        v362 = v360;
                        v361 = (uint64_t)v359;
                        do {
                            v363 = v362 >> 1;
                            v364 = (void *)(v361 + (v363 << 4));
                            v365 = *(uint64_u *)v364;
                            v362 = v365 > (uint64_t)v338 ? v363 : ~v363 + v362;
                            v361 = v365 <= (uint64_t)v338 ? (uint64_t)v364 + 16 : v361;
                        } while ((int64_t)v362 > 0);
                    }
                    v366 = v361 == ((uint64_t)v360 << 4) + (uint64_t)v359 ? ((uint64_t)(v360 - 1) << 4) + (uint64_t)v359 : v361 - 16;
                    for (;;) {
                    continue_b133:
                        v367 = a4->f0x1820_32;
                        if (v367 == 0) {
                            sub_141d83dd0((void *)a4 + 6176, v367 << 1);
                        } else {
                            v368 = *(uint32_u *)(v366 + 8);
                            v369 = v367 - 1;
                            v370 = ((v368 >> 16) ^ v368) * 0x85ebca6b;
                            v371 = ((v370 >> 13) ^ v370) * 0xc2b2ae35;
                            v372 = a4->f0x1828_64;
                            v373 = ((v371 >> 16) ^ v371) & v369;
                            v374 = (void *)(v372 + v373 * 104);
                            v375 = *(uint32_u *)v374;
                            if (v375 != v368) {
                                v376 = v375;
                                for (;;) {
                                    if (v376 == 0) {
                                        if (a4->f0x1824_32 == v367 * 75 / 100) {
                                            sub_141d83dd0((void *)a4 + 6176, v367 << 1);
                                            goto continue_b133;
                                        }
                                        *(uint32_u *)v374 = v368;
                                        a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                        v372 = a4->f0x1828_64;
                                        v377 = a4->f0x1820_32;
                                        v378 = (uint32_t)(((uint64_t)v374 - v372) >> 3) * 0xc4ec4ec5;
                                        if (v377 == v378) {
                                            v379 = v378;
                                        } else {
                                            v379 = v378;
                                            for (;;) {
                                                if (*(uint32_u *)(v372 + (uint64_t)(uint32_t)v379 * 104) != 0) break;
                                                v380 = (uint32_t)v379 + 1;
                                                if (v377 == v380) {
                                                    v379 = v377;
                                                    break;
                                                }
                                                v379 = v380;
                                            }
                                        }
                                        *(v256_u *)(v372 + (uint64_t)(uint32_t)v379 * 104 + 72) = v256(0, 0, 0, 0);
                                        goto break_b168;
                                    }
                                    v373 = ((uint32_t)(((uint64_t)v374 - v372 + 104) >> 3) * 0xc4ec4ec5) & v369;
                                    v374 = (void *)(v372 + v373 * 104);
                                    v381 = *(uint32_u *)v374;
                                    if (v381 == v368) break;
                                    v376 = v381;
                                }
                            }
                            for (;;) {
                                if (v367 == (uint32_t)v373) {
                                    v379 = v367;
                                    goto break_b168;
                                }
                                v379 = (uint32_t)v373;
                                if (*(uint32_u *)(v372 + v379 * 104) != 0) goto break_b168;
                                v373 = (uint32_t)v373 + 1;
                            }
                        }
                    }
                break_b168:
                    v382 = (void *)(v372 + (uint64_t)(uint32_t)v379 * 104);
                    v357 = v382 + 8;
                    *(ptr_u *)v356 = v357;
                    v358 = v357->f0x0_64;
                    if (v358 > (uint64_t)v338 || *(uint64_u *)(v382 + 16) <= (uint64_t)v338) goto continue_b122;
                L_b170:
                    v383 = v357->f0x18_64;
                    v384 = ((uint64_t)v338 - v358) / v383;
                    v385 = (uint64_t)(v384 >> 5) << 2;
                    if (!((*(uint32_u *)(v357->f0x40_64 + v385) >> (v384 & 0x1f)) & 1)) goto continue_b122;
                    v386 = v357->f0x26_8;
                    v387 = v357->f0x24_16;
                    if ((uint64_t)v338 != (-v386 & (v386 + (v358 + v387 + v384 * v383) - 1)) - v387) goto continue_b122;
                    v388 = (uint32_t)1 << ((uint8_t)v384 & 0x1f);
                    v389 = v357->f0x50_64 + v385;
                    if ((*(uint32_u *)v389 & v388) != 0) goto continue_b122;
                    v390 = atomic_or32(v389, v388);
                    v344 = v357->f0x28_64;
                    if (((uint32_t)v344 & 7) == 1) goto continue_b122;
                L_b151:
                    v391 = (void *)a3->f0x8_64;
                    v392 = v391 == NULL;
                    if (!v392) {
                        v353 = (void *)a3->f0x0_64;
                        if ((uint64_t)v353 != (uint64_t)v391 + 2048) {
                            v354 = v353 + 16;
                            goto L_b116;
                        }
                    }
                    if (v392) {
                        sub_145086330(a3);
                        v353 = (void *)a3->f0x0_64;
                    } else {
                        *(uint64_u *)v391 = 127;
                        sub_145086330(a3);
                        v353 = (void *)a3->f0x0_64;
                    }
                    v354 = v353 + 16;
                L_b116:
                    a3->f0x0_64 = (uint64_t)v354;
                    *(ptr_u *)v353 = v338;
                    *(uint64_u *)(v353 + 8) = v344;
                } else {
                    if (a4->f0x50_64 <= (uint64_t)v338 || a4->f0x48_64 > (uint64_t)v338) goto continue_b122;
                    v393 = v338->f0x0_64;
                    if (((uint8_t)v393 & 2) == 0) {
                        if (((uint8_t)v393 & 1) != 0) {
                            v394 = v393 & 0xfffffffffffffff8;
                            *(uint64_u *)v336 = v394;
                            v339 = *(uint64_u *)&g_14abce178;
                            if (((v339 + 0x1fffff >= v394) & (v339 <= v394)) != 1) goto continue_b122;
                        } else {
                            v395 = (struct s_1401c3760_34 *)sub_145086050(a4, v338, a3);
                            if (v395 != v338) {
                                *(ptr_u *)v336 = v395;
                                v396 = ((uint64_t)v395 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v395 >> 9) & 0x1f) << 3) + 48;
                                *(uint64_u *)v396 = *(uint64_u *)v396 | ((uint64_t)1 << ((uint8_t)((uint64_t)v395 >> 3) & 0x3f));
                                goto continue_b122;
                            }
                            v339 = *(uint64_u *)&g_14abce178;
                        }
                    }
                    if (((v339 <= v336) & (v339 + 0x1fffff >= v336)) != 0 || v339 > v336) goto continue_b122;
                    if (v339 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v336) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v336 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                    }
                }
            continue_b122:
                v397 = v337 + 1;
                v336 = v336 + 8;
                v337 = v397;
            } while (v337 < a1->f0x8_32);
        }
        break;
    default:
        __unreachable();
    }
    return;
L_b176:
    v398 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084;
    v399 = (a2 >> 12) & 0x7ffffffffffff;
    v400 = (uint64_t)a1 + (v67 << 3);
    for (;;) {
        if (((uint8_t)v399 & 1) == 0) goto continue_b205;
        v401 = *(ptr_u *)v400;
        if (v401 == NULL) goto continue_b205;
        v402 = *(uint64_u *)&g_14abce178;
        if (((v402 + 0x1fffff >= (uint64_t)v401) & (v402 <= (uint64_t)v401)) != 1) {
            if (v402 <= (uint64_t)v401) {
                if (v402 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > (uint64_t)v401) {
                    v403 = (struct s_1401c3760_35 *)v401->f0x0_64;
                    if (((uint8_t)(uint64_t)v403 & 1) != 0) {
                        *(uint64_u *)v400 = (uint64_t)v403 & 0xfffffffffffffff8;
                        goto continue_b205;
                    }
                    v404 = (uint64_t)v401 - *(uint64_u *)&g_1498c41b0;
                    if (v404 > 0xffffff || !((*(uint32_u *)(g_1498c41b8 + (v404 >> 21 << 2)) >> (((uint32_t)v404 >> 16) & 0x1f)) & 1)) {
                        v405 = ((uint64_t)v401 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v401 >> 9) & 0x1f) << 3) + 48;
                        v406 = *(uint64_u *)v405;
                        if ((v406 >> ((uint64_t)((uint32_t)(uint64_t)v401 >> 3) & 0x3f)) & 1) goto continue_b205;
                        *(uint64_u *)v405 = v406 | ((uint64_t)1 << ((uint8_t)((uint64_t)v401 >> 3) & 0x3f));
                        v407 = v403->f0x8_64;
                        v408 = (uint32_t)v407 & 7;
                        if (v408 != 5) {
                            v409 = v408;
                        } else {
                            if (((uint32_t)v407 & 0xff8) != 0 || (v401->f0x14_8 & 1) != 0) goto L_b197;
                            v409 = (uint32_t)v401->f0x18_64 & 7;
                        }
                        if (v409 == 1) goto continue_b205;
                    } else {
                        v410 = (uint64_t)v401 - *(uint64_u *)((void *)v401 - 8) + 8;
                        v411 = *(uint64_u *)v410;
                        if (((uint8_t)v411 & 1) != 0) goto continue_b205;
                        *(uint64_u *)v410 = v411 | 1;
                        v407 = v403->f0x8_64;
                        v412 = (uint32_t)v407 & 7;
                        if (v412 != 5) {
                            v413 = v412;
                        } else {
                            if (((uint32_t)v407 & 0xff8) != 0 || (v401->f0x14_8 & 1) != 0) goto L_b197;
                            v413 = (uint32_t)v401->f0x18_64 & 7;
                        }
                        if (v412 == 6) goto continue_b205;
                        if (v413 == 1) goto continue_b205;
                    }
                L_b197:
                    v414 = (void *)a3->f0x8_64;
                    v415 = v414 == NULL;
                    if (!v415) {
                        v416 = (void *)a3->f0x0_64;
                        if ((uint64_t)v416 != (uint64_t)v414 + 2048) goto L_b199;
                    }
                    if (v415) {
                        sub_145086330(a3);
                        v416 = (void *)a3->f0x0_64;
                    } else {
                        *(uint64_u *)v414 = 127;
                        sub_145086330(a3);
                        v416 = (void *)a3->f0x0_64;
                    }
                L_b199:
                    a3->f0x0_64 = (uint64_t)v416 + 16;
                    *(ptr_u *)v416 = v401;
                    *(uint64_u *)(v416 + 8) = v407;
                    goto continue_b205;
                }
            }
            if (a4->f0x18d0_64 > (uint64_t)v401 || a4->f0x18d8_64 <= (uint64_t)v401) goto continue_b205;
            v417 = *(int32_u *)v398;
            v418 = (uint64_t)a4 + (v417 << 3) + 6112;
            v419 = *(ptr_u *)v418;
            local_70 = v417;
            if (v419 != NULL) {
                v420 = v419->f0x0_64;
                if (v420 <= (uint64_t)v401 && v419->f0x8_64 > (uint64_t)v401) goto L_b232;
            }
            v421 = (void *)a4->f0x1838_64;
            v422 = a4->f0x1834_32;
            if (v422 == 0) {
                v423 = (uint64_t)v421;
            } else {
                v424 = v422;
                v423 = (uint64_t)v421;
                do {
                    v425 = v424 >> 1;
                    v426 = (void *)(v423 + (v425 << 4));
                    v427 = *(uint64_u *)v426;
                    v424 = v427 > (uint64_t)v401 ? v425 : ~v425 + v424;
                    v423 = v427 <= (uint64_t)v401 ? (uint64_t)v426 + 16 : v423;
                } while ((int64_t)v424 > 0);
            }
            v428 = v423 == ((uint64_t)v422 << 4) + (uint64_t)v421 ? ((uint64_t)(v422 - 1) << 4) + (uint64_t)v421 : v423 - 16;
            for (;;) {
            continue_b216:
                v429 = a4->f0x1820_32;
                if (v429 != 0) {
                    v430 = *(uint32_u *)(v428 + 8);
                    v431 = v429 - 1;
                    v432 = ((v430 >> 16) ^ v430) * 0x85ebca6b;
                    v433 = ((v432 >> 13) ^ v432) * 0xc2b2ae35;
                    v434 = a4->f0x1828_64;
                    v435 = ((v433 >> 16) ^ v433) & v431;
                    v436 = (void *)(v434 + v435 * 104);
                    v437 = *(uint32_u *)v436;
                    if (v437 != v430) {
                        v438 = v437;
                        for (;;) {
                            if (v438 == 0) {
                                if (a4->f0x1824_32 == v429 * 75 / 100) {
                                    sub_141d83dd0((void *)a4 + 6176, v429 << 1);
                                    goto continue_b216;
                                }
                                *(uint32_u *)v436 = v430;
                                a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                v434 = a4->f0x1828_64;
                                v439 = a4->f0x1820_32;
                                v440 = (uint32_t)(((uint64_t)v436 - v434) >> 3) * 0xc4ec4ec5;
                                if (v439 == v440) {
                                    v441 = v440;
                                } else {
                                    v441 = v440;
                                    for (;;) {
                                        if (*(uint32_u *)(v434 + (uint64_t)(uint32_t)v441 * 104) != 0) break;
                                        v442 = (uint32_t)v441 + 1;
                                        if (v439 == v442) {
                                            v441 = v439;
                                            break;
                                        }
                                        v441 = v442;
                                    }
                                }
                                *(v256_u *)(v434 + (uint64_t)(uint32_t)v441 * 104 + 72) = v256(0, 0, 0, 0);
                                goto break_b230;
                            }
                            v435 = ((uint32_t)(((uint64_t)v436 - v434 + 104) >> 3) * 0xc4ec4ec5) & v431;
                            v436 = (void *)(v434 + v435 * 104);
                            v443 = *(uint32_u *)v436;
                            if (v443 == v430) break;
                            v438 = v443;
                        }
                    }
                    if (v429 == (uint32_t)v435) {
                        v441 = v429;
                        break;
                    }
                    for (;;) {
                        v441 = (uint32_t)v435;
                        if (*(uint32_u *)(v434 + v441 * 104) != 0) break;
                        v444 = (uint32_t)v435 + 1;
                        if (v429 == v444) {
                            v441 = v429;
                            goto break_b230;
                        }
                        v435 = v444;
                    }
                    break;
                }
                sub_141d83dd0((void *)a4 + 6176, v429 << 1);
            }
        break_b230:
            v445 = (void *)(v434 + (uint64_t)(uint32_t)v441 * 104);
            v419 = v445 + 8;
            *(ptr_u *)v418 = v419;
            v420 = v419->f0x0_64;
            if (v420 > (uint64_t)v401 || *(uint64_u *)(v445 + 16) <= (uint64_t)v401) goto continue_b205;
        L_b232:
            v446 = v419->f0x18_64;
            v447 = ((uint64_t)v401 - v420) / v446;
            v448 = (uint64_t)(v447 >> 5) << 2;
            if (!((*(uint32_u *)(v419->f0x40_64 + v448) >> (v447 & 0x1f)) & 1)) goto continue_b205;
            v449 = v419->f0x26_8;
            v450 = v419->f0x24_16;
            if ((uint64_t)v401 != (-v449 & (v449 + (v420 + v450 + v447 * v446) - 1)) - v450) goto continue_b205;
            v451 = (uint32_t)1 << ((uint8_t)v447 & 0x1f);
            v452 = v419->f0x50_64 + v448;
            if ((*(uint32_u *)v452 & v451) != 0) goto continue_b205;
            v453 = atomic_or32(v452, v451);
            v454 = v419->f0x28_64;
            local_70 = v454;
            if (((uint32_t)v454 & 7) == 1) goto continue_b205;
            v455 = (void *)a3->f0x8_64;
            v456 = v455 == NULL;
            if (!v456) {
                v457 = (void *)a3->f0x0_64;
                if ((uint64_t)v457 != (uint64_t)v455 + 2048) goto L_b238;
            }
            if (v456) {
                sub_145086330(a3);
                v457 = (void *)a3->f0x0_64;
            } else {
                *(uint64_u *)v455 = 127;
                sub_145086330(a3);
                v457 = (void *)a3->f0x0_64;
            }
        L_b238:
            a3->f0x0_64 = (uint64_t)v457 + 16;
            *(ptr_u *)v457 = v401;
            *(uint64_u *)(v457 + 8) = v454;
        } else {
            if (a4->f0x50_64 <= (uint64_t)v401 || a4->f0x48_64 > (uint64_t)v401) goto continue_b205;
            v458 = v401->f0x0_64;
            if (((uint8_t)v458 & 2) == 0) {
                if (((uint8_t)v458 & 1) != 0) {
                    v459 = v458 & 0xfffffffffffffff8;
                    *(uint64_u *)v400 = v459;
                    v402 = *(uint64_u *)&g_14abce178;
                    if (((v402 + 0x1fffff >= v459) & (v402 <= v459)) != 1) goto continue_b205;
                } else {
                    v460 = (struct s_1401c3760_34 *)sub_145086050(a4, v401, a3);
                    if (v460 != v401) {
                        *(ptr_u *)v400 = v460;
                        v461 = ((uint64_t)v460 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v460 >> 9) & 0x1f) << 3) + 48;
                        *(uint64_u *)v461 = *(uint64_u *)v461 | ((uint64_t)1 << ((uint8_t)((uint64_t)v460 >> 3) & 0x3f));
                        goto continue_b205;
                    }
                    v402 = *(uint64_u *)&g_14abce178;
                }
            }
            if (((v402 <= v400) & (v402 + 0x1fffff >= v400)) == 0 && v402 <= v400 && v402 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v400) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v400 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
            }
        }
    continue_b205:
        if (v399 > 1) {
            v399 = v399 >> 1;
            v400 = v400 + 8;
        } else {
            break;
        }
    }
    return;
}
