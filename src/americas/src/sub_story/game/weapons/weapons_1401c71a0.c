#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c71a0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c2850.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c3760.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e0920.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83dd0.h"
#include "americas/src/sub_story/game/weapons/weapons_143e0a770.h"
#include "americas/src/sub_story/game/network/network_145086050.h"
#include "americas/src/sub_story/game/frontend/frontend_145086330.h"

uint64_t sub_1401c71a0(struct s_1401c71a0_0 *a1, uint64_t a2, struct s_1401c71a0_2 *a3, struct s_1401c71a0_3 *a4)
{
    struct s_1401c71a0_35 *v1, *v85, *v165, *v437;
    uint64_t v2, v3, v7, v8, v10, v11, v13, v14, v15, v16, v23, v24, v28, v29, v30, v35, v37, v40, v41,
        v42, v44, v45, v51, v57, v62, v63, v64, v65, v67, v72, v73, v74, v75, v78, v79, v81, v82, v83,
        v86, v87, v88, v89, v93, v94, v100, v101, v102, v108, v110, v113, v114, v115, v117, v118, v124,
        v125, v131, v136, v138, v139, v140, v142, v146, v147, v148, v150, v151, v153, v154, v156, v158,
        v159, v161, v162, v163, v166, v167, v168, v169, v173, v174, v180, v181, v182, v188, v190, v193,
        v194, v195, v197, v198, v204, v205, v211, v216, v218, v219, v220, v222, v226, v228, v229, v233,
        v234, v235, v237, v238, v240, v241, v242, v243, v247, v248, v253, v254, v255, v260, v262, v265,
        v266, v267, v269, v270, v276, v282, v286, v287, v288, v289, v291, v296, v297, v300, v302, v303,
        v305, v306, v307, v308, v312, v313, v318, v319, v320, v325, v330, v331, v332, v334, v335, v341,
        v347, v351, v352, v353, v354, v356, v361, v364, v367, v368, v370, v371, v372, v373, v377, v378,
        v383, v384, v385, v390, v392, v395, v396, v397, v399, v400, v406, v412, v416, v417, v418, v419,
        v421, v426, v429, v430, v431, v433, v434, v435, v438, v439, v440, v441, v448, v449, v454, v455,
        v456, v462, v467, v468, v469, v471, v472, v478, v479, v485, v490, v492, v493, v494, v496, v500;
    void *v4, *v5, *v6, *v19, *v21, *v22, *v26, *v32, *v34, *v38, *v43, *v52, *v61, *v70, *v76, *v77,
        *v92, *v97, *v99, *v105, *v107, *v111, *v116, *v126, *v135, *v144, *v155, *v157, *v172, *v177,
        *v179, *v185, *v187, *v191, *v196, *v206, *v215, *v224, *v230, *v231, *v232, *v246, *v250, *v252,
        *v257, *v259, *v263, *v268, *v277, *v285, *v294, *v298, *v299, *v311, *v315, *v317, *v322, *v324,
        *v328, *v333, *v342, *v350, *v359, *v362, *v363, *v376, *v380, *v382, *v387, *v389, *v393, *v398,
        *v407, *v415, *v424, *v428, *v444, *v446, *v447, *v452, *v459, *v461, *v465, *v470, *v480, *v489,
        *v498;
    struct s_1401c71a0_34 *v9, *v12, *v80, *v84, *v160, *v164, *v236, *v239, *v301, *v304, *v366, *v369,
        *v432, *v436;
    uint32_t v17, v18, v25, v31, v39, v46, v47, v48, v49, v50, v53, v54, v55, v56, v58, v59, v60, v66,
        v68, v69, v90, v91, v95, v96, v103, v104, v112, v119, v120, v121, v122, v123, v127, v128, v129,
        v130, v132, v133, v134, v137, v141, v143, v149, v152, v170, v171, v175, v176, v183, v184, v192,
        v199, v200, v201, v202, v203, v207, v208, v209, v210, v212, v213, v214, v217, v221, v223, v227,
        v244, v245, v249, v256, v264, v271, v272, v273, v274, v275, v278, v279, v280, v281, v283, v284,
        v290, v292, v293, v309, v310, v314, v321, v329, v336, v337, v338, v339, v340, v343, v344, v345,
        v346, v348, v349, v355, v357, v358, v365, v374, v375, v379, v386, v394, v401, v402, v403, v404,
        v405, v408, v409, v410, v411, v413, v414, v420, v422, v423, v427, v442, v443, v450, v451, v457,
        v458, v466, v473, v474, v475, v476, v477, v481, v482, v483, v484, v486, v487, v488, v491, v495,
        v497;
    bool v20, v27, v33, v71, v98, v106, v145, v178, v186, v225, v251, v258, v295, v316, v323, v360, v381,
        v388, v425, v445, v453, v460, v499;
    struct s_1401c71a0_36 *v36;
    struct s_1401c71a0_39 *v109;
    struct s_1401c71a0_42 *v189;
    struct s_1401c71a0_41 *v261;
    struct s_1401c71a0_40 *v326;
    struct s_1401c71a0_2 *v327, *v464;
    struct s_1401c71a0_37 *v391;
    struct s_1401c71a0_38 *v463;

    v1 = (struct s_1401c71a0_35 *)((uint64_t)((uint32_t)a2 & 7) - 2);
    if ((uint64_t)v1 > 3) {
        return (uint64_t)v1;
    }
    v2 = *(int32_u *)(g_14675b60c + ((uint64_t)v1 << 2)) + (uint64_t)g_14675b60c;
    switch ((uint64_t)v1) {
    case 0:
        v3 = (a2 >> 3) & 0xfffffffffffffff;
        if (v3 == 0) {
            return v2;
        }
        v4 = (void *)a1 + 8;
        v5 = (void *)a4 + 256;
        v6 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084);
        v7 = 0;
        v1 = (struct s_1401c71a0_35 *)v6;
        do {
            v8 = (uint64_t)v4 + (v7 << 3);
            v9 = *(ptr_u *)v8;
            if (v9 == NULL) goto continue_b34;
            v1 = *(ptr_u *)&g_14abce178;
            if ((((uint64_t)v1 + 0x1fffff >= (uint64_t)v9) & ((uint64_t)v1 <= (uint64_t)v9)) == 1) {
                if (a4->f0x50_64 <= (uint64_t)v9 || a4->f0x48_64 > (uint64_t)v9) goto continue_b34;
                v10 = v9->f0x0_64;
                if (((uint8_t)v10 & 2) == 0) {
                    if (((uint8_t)v10 & 1) != 0) {
                        v11 = v10 & 0xfffffffffffffff8;
                        *(uint64_u *)v8 = v11;
                        v1 = *(ptr_u *)&g_14abce178;
                        if ((((uint64_t)v1 + 0x1fffff >= v11) & ((uint64_t)v1 <= v11)) != 1) goto continue_b34;
                    } else {
                        v12 = (struct s_1401c71a0_34 *)sub_145086050(a4, v9, a3);
                        if (v12 != v9) goto L_b19;
                        v1 = *(ptr_u *)&g_14abce178;
                    }
                }
                if ((((uint64_t)v1 <= v8) & ((uint64_t)v1 + 0x1fffff >= v8)) != 0 || (uint64_t)v1 > v8) goto continue_b34;
                v1 = (void *)v1 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                if ((uint64_t)v1 <= v8) goto continue_b34;
                v1 = *(ptr_u *)&g_14abce1f8;
                *(uint8_t *)((void *)v1 + (((v8 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                goto continue_b34;
            }
            if ((uint64_t)v1 <= (uint64_t)v9) {
                v1 = (void *)v1 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                if ((uint64_t)v1 > (uint64_t)v9) {
                    v1 = (struct s_1401c71a0_35 *)v9->f0x0_64;
                    if (((uint8_t)(uint64_t)v1 & 1) != 0) {
                        v1 = (struct s_1401c71a0_35 *)((uint64_t)v1 & 0xfffffffffffffff8);
                        *(ptr_u *)v8 = v1;
                        goto continue_b34;
                    }
                    v13 = (uint64_t)v9 - *(uint64_u *)&g_1498c41b0;
                    if (v13 <= 0xffffff) {
                        if ((*(uint32_u *)(g_1498c41b8 + (v13 >> 21 << 2)) >> (((uint32_t)v13 >> 16) & 0x1f)) & 1) {
                            v14 = (uint64_t)v9 - *(uint64_u *)((void *)v9 - 8) + 8;
                            v15 = *(uint64_u *)v14;
                            if (((uint8_t)v15 & 1) != 0) goto continue_b34;
                            *(uint64_u *)v14 = v15 | 1;
                            v16 = v1->f0x8_64;
                            v17 = (uint32_t)v16 & 7;
                            if (v17 != 5) {
                                v18 = v17;
                            } else {
                                if (((uint32_t)v16 & 0xff8) != 0 || (v9->f0x14_8 & 1) != 0) goto L_1401c77f0;
                                v18 = (uint32_t)v9->f0x18_64 & 7;
                            }
                            if (v17 == 6 || v18 == 1) {
                                v1 = (struct s_1401c71a0_35 *)(uint64_t)v17;
                                goto continue_b34;
                            }
                        L_1401c77f0:
                            v19 = (void *)a3->f0x8_64;
                            v20 = v19 == NULL;
                            if (!v20) {
                                v21 = (void *)a3->f0x0_64;
                                if ((uint64_t)v21 != (uint64_t)v19 + 2048) goto L_b29;
                            }
                            if (!v20) {
                                *(uint64_u *)v19 = 127;
                            }
                            sub_145086330(a3);
                            v21 = (void *)a3->f0x0_64;
                            goto L_b29;
                        }
                    }
                    v22 = (void *)((uint64_t)v9 & 0xffffffffffffc000);
                    if (*(uint8_t *)(v22 + 10) == 0) {
                        v1 = (struct s_1401c71a0_35 *)(uint64_t)(((uint32_t)(uint64_t)v9 >> 9) & 0x1f);
                        v23 = (uint64_t)v22 + ((uint64_t)v1 << 3) + 48;
                        v24 = *(uint64_u *)v23;
                        if ((v24 >> ((uint64_t)((uint32_t)(uint64_t)v9 >> 3) & 0x3f)) & 1) goto continue_b34;
                        *(uint64_u *)v23 = v24 | ((uint64_t)1 << ((uint8_t)((uint64_t)v9 >> 3) & 0x3f));
                        v16 = *(uint64_u *)(v9->f0x0_64 + 8);
                        v25 = (uint32_t)v16 & 7;
                        if (v25 != 5) {
                            v1 = (struct s_1401c71a0_35 *)(uint64_t)v25;
                        } else if (((uint32_t)v16 & 0xff8) != 0) {
                            v1 = NULL;
                        } else if ((v9->f0x14_8 & 1) != 0) {
                            v1 = NULL;
                        } else {
                            v1 = (struct s_1401c71a0_35 *)(uint64_t)((uint32_t)v9->f0x18_64 & 7);
                        }
                        if ((uint32_t)(uint64_t)v1 == 1) goto continue_b34;
                        v26 = (void *)a3->f0x8_64;
                        v27 = v26 == NULL;
                        if (!v27) {
                            v21 = (void *)a3->f0x0_64;
                            if ((uint64_t)v21 != (uint64_t)v26 + 2048) goto L_b29;
                        }
                        if (!v27) {
                            *(uint64_u *)v26 = 127;
                        }
                        sub_145086330(a3);
                        v21 = (void *)a3->f0x0_64;
                        goto L_b29;
                    }
                    v12 = (struct s_1401c71a0_34 *)sub_145086050(a4, v9, a3);
                    if (v12 != v9) goto L_b19;
                    sub_143e11a40(v5, v22);
                    v1 = (struct s_1401c71a0_35 *)(uint64_t)(((uint32_t)(uint64_t)v9 >> 9) & 0x1f);
                    v28 = (uint64_t)v22 + ((uint64_t)v1 << 3) + 48;
                    v29 = *(uint64_u *)v28;
                    if ((v29 >> ((uint64_t)((uint32_t)(uint64_t)v9 >> 3) & 0x3f)) & 1) goto continue_b34;
                    *(uint64_u *)v28 = v29 | ((uint64_t)1 << ((uint8_t)((uint64_t)v9 >> 3) & 0x3f));
                    v30 = *(uint64_u *)(v12->f0x0_64 + 8);
                    v31 = (uint32_t)v30 & 7;
                    if (v31 != 5) {
                        v1 = (struct s_1401c71a0_35 *)(uint64_t)v31;
                    } else if (((uint32_t)v30 & 0xff8) != 0) {
                        v1 = NULL;
                    } else if ((v12->f0x14_8 & 1) != 0) {
                        v1 = NULL;
                    } else {
                        v1 = (struct s_1401c71a0_35 *)(uint64_t)((uint32_t)v12->f0x18_64 & 7);
                    }
                    if ((uint32_t)(uint64_t)v1 == 1) goto continue_b34;
                    v32 = (void *)a3->f0x8_64;
                    v33 = v32 == NULL;
                    if (!v33) {
                        v34 = (void *)a3->f0x0_64;
                        if ((uint64_t)v34 != (uint64_t)v32 + 2048) goto L_b76;
                    }
                    if (v33) {
                        sub_145086330(a3);
                        v34 = (void *)a3->f0x0_64;
                    } else {
                        *(uint64_u *)v32 = 127;
                        sub_145086330(a3);
                        v34 = (void *)a3->f0x0_64;
                    }
                L_b76:
                    v1 = v34 + 16;
                    a3->f0x0_64 = (uint64_t)v1;
                    *(ptr_u *)v34 = v12;
                    *(uint64_u *)(v34 + 8) = v30;
                    goto continue_b34;
                }
            }
            if (a4->f0x18d0_64 > (uint64_t)v9 || a4->f0x18d8_64 <= (uint64_t)v9) goto continue_b34;
            v35 = (uint64_t)a4 + ((int64_t)*(int32_u *)v6 << 3) + 6112;
            v36 = *(ptr_u *)v35;
            if (v36 != NULL) {
                v37 = v36->f0x0_64;
                if (v37 <= (uint64_t)v9 && v36->f0x8_64 > (uint64_t)v9) goto L_b61;
            }
            v38 = (void *)a4->f0x1838_64;
            v39 = a4->f0x1834_32;
            if (v39 == 0) {
                v40 = (uint64_t)v38;
            } else {
                v41 = v39;
                v40 = (uint64_t)v38;
                do {
                    v42 = v41 >> 1;
                    v43 = (void *)(v40 + (v42 << 4));
                    v44 = *(uint64_u *)v43;
                    v41 = v44 > (uint64_t)v9 ? v42 : ~v42 + v41;
                    v40 = v44 <= (uint64_t)v9 ? (uint64_t)v43 + 16 : v40;
                } while ((int64_t)v41 > 0);
            }
            v45 = v40 == ((uint64_t)v39 << 4) + (uint64_t)v38 ? ((uint64_t)(v39 - 1) << 4) + (uint64_t)v38 : v40 - 16;
            for (;;) {
            continue_b45:
                v46 = a4->f0x1820_32;
                if (v46 != 0) {
                    v47 = *(uint32_u *)(v45 + 8);
                    v48 = v46 - 1;
                    v49 = ((v47 >> 16) ^ v47) * 0x85ebca6b;
                    v50 = ((v49 >> 13) ^ v49) * 0xc2b2ae35;
                    v1 = (struct s_1401c71a0_35 *)a4->f0x1828_64;
                    v51 = ((v50 >> 16) ^ v50) & v48;
                    v52 = (void *)v1 + v51 * 104;
                    v53 = *(uint32_u *)v52;
                    if (v53 != v47) {
                        v54 = v53;
                        for (;;) {
                            if (v54 == 0) {
                                if (a4->f0x1824_32 == v46 * 75 / 100) {
                                    sub_141d83dd0((void *)a4 + 6176, v46 << 1);
                                    goto continue_b45;
                                }
                                *(uint32_u *)v52 = v47;
                                a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                v1 = (struct s_1401c71a0_35 *)a4->f0x1828_64;
                                v55 = a4->f0x1820_32;
                                v56 = (uint32_t)(((uint64_t)v52 - (uint64_t)v1) >> 3) * 0xc4ec4ec5;
                                if (v55 == v56) {
                                    v57 = v56;
                                } else {
                                    v57 = v56;
                                    for (;;) {
                                        if (*(uint32_u *)((void *)v1 + (uint64_t)(uint32_t)v57 * 104) != 0) break;
                                        v58 = (uint32_t)v57 + 1;
                                        if (v55 == v58) {
                                            v57 = v55;
                                            break;
                                        }
                                        v57 = v58;
                                    }
                                }
                                *(v256_u *)((void *)v1 + (uint64_t)(uint32_t)v57 * 104 + 72) = v256(0, 0, 0, 0);
                                goto break_b59;
                            }
                            v51 = ((uint32_t)(((uint64_t)v52 - (uint64_t)v1 + 104) >> 3) * 0xc4ec4ec5) & v48;
                            v52 = (void *)v1 + v51 * 104;
                            v59 = *(uint32_u *)v52;
                            if (v59 == v47) break;
                            v54 = v59;
                        }
                    }
                    if (v46 == (uint32_t)v51) {
                        v57 = v46;
                        break;
                    }
                    for (;;) {
                        v57 = (uint32_t)v51;
                        if (*(uint32_u *)((void *)v1 + v57 * 104) != 0) break;
                        v60 = (uint32_t)v51 + 1;
                        if (v46 == v60) {
                            v57 = v46;
                            goto break_b59;
                        }
                        v51 = v60;
                    }
                    break;
                }
                sub_141d83dd0((void *)a4 + 6176, v46 << 1);
            }
        break_b59:
            v61 = (void *)v1 + (uint64_t)(uint32_t)v57 * 104;
            v36 = v61 + 8;
            *(ptr_u *)v35 = v36;
            v37 = v36->f0x0_64;
            if (v37 > (uint64_t)v9 || *(uint64_u *)(v61 + 16) <= (uint64_t)v9) goto continue_b34;
        L_b61:
            v62 = v36->f0x18_64;
            v1 = (struct s_1401c71a0_35 *)(((uint64_t)v9 - v37) / v62);
            v63 = (uint64_t)((uint32_t)(uint64_t)v1 >> 5) << 2;
            if (!((*(uint32_u *)(v36->f0x40_64 + v63) >> ((uint32_t)(uint64_t)v1 & 0x1f)) & 1)) goto continue_b34;
            v64 = v36->f0x26_8;
            v65 = v36->f0x24_16;
            if ((uint64_t)v9 != (-v64 & (v64 + (v37 + v65 + (uint32_t)(uint64_t)v1 * v62) - 1)) - v65) goto continue_b34;
            v66 = (uint32_t)1 << ((uint8_t)(uint64_t)v1 & 0x1f);
            v67 = v36->f0x50_64 + v63;
            if ((*(uint32_u *)v67 & v66) != 0) {
                v1 = (struct s_1401c71a0_35 *)(uint64_t)v66;
                goto continue_b34;
            }
            v68 = atomic_or32(v67, v66);
            v16 = v36->f0x28_64;
            v69 = (uint32_t)v16 & 7;
            if (v69 == 1) {
                v1 = (struct s_1401c71a0_35 *)(uint64_t)v69;
                goto continue_b34;
            }
            v70 = (void *)a3->f0x8_64;
            v71 = v70 == NULL;
            if (!v71) {
                v21 = (void *)a3->f0x0_64;
                if ((uint64_t)v21 != (uint64_t)v70 + 2048) goto L_b29;
            }
            if (v71) {
                sub_145086330(a3);
                v21 = (void *)a3->f0x0_64;
            } else {
                *(uint64_u *)v70 = 127;
                sub_145086330(a3);
                v21 = (void *)a3->f0x0_64;
            }
        L_b29:
            v1 = v21 + 16;
            a3->f0x0_64 = (uint64_t)v1;
            *(ptr_u *)v21 = v9;
            *(uint64_u *)(v21 + 8) = v16;
            goto continue_b34;
        L_b19:
            *(ptr_u *)v8 = v12;
            v1 = (struct s_1401c71a0_35 *)((uint64_t)1 << ((uint8_t)((uint64_t)v12 >> 3) & 0x3f));
            v72 = ((uint64_t)v12 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v12 >> 9) & 0x1f) << 3) + 48;
            *(uint64_u *)v72 = *(uint64_u *)v72 | (uint64_t)v1;
        continue_b34:
            v7 = v7 + 1;
        } while (v7 != v3);
        break;
    case 1:
        v73 = 1;
        goto L_b206;
    case 2:
        v74 = ((uint32_t)a2 >> 16) & 0x3ff;
        v75 = (a2 >> 26) & 0x3ff;
        v1 = (struct s_1401c71a0_35 *)sub_1406e0920(a2);
        if (v74 > v75) {
            return (uint64_t)v1;
        }
        v76 = (void *)a1 + 8;
        v77 = (void *)a4 + 256;
        v78 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084;
        for (;;) {
            if (!((*(uint64_u *)((void *)v1 + (v74 >> 6 << 3)) >> (v74 & 0x3f)) & 1)) goto continue_b341;
            v79 = (uint64_t)v76 + (v74 << 3);
            v80 = *(ptr_u *)v79;
            if (v80 == NULL) goto continue_b341;
            v81 = *(uint64_u *)&g_14abce178;
            if (((v81 + 0x1fffff >= (uint64_t)v80) & (v81 <= (uint64_t)v80)) == 1) {
                if (a4->f0x50_64 <= (uint64_t)v80 || a4->f0x48_64 > (uint64_t)v80) goto continue_b341;
                v82 = v80->f0x0_64;
                if (((uint8_t)v82 & 2) == 0) {
                    if (((uint8_t)v82 & 1) != 0) {
                        v83 = v82 & 0xfffffffffffffff8;
                        *(uint64_u *)v79 = v83;
                        v81 = *(uint64_u *)&g_14abce178;
                        if (((v81 + 0x1fffff >= v83) & (v81 <= v83)) != 1) goto continue_b341;
                    } else {
                        v84 = (struct s_1401c71a0_34 *)sub_145086050(a4, v80, a3);
                        if (v84 != v80) goto L_b326;
                        v81 = *(uint64_u *)&g_14abce178;
                    }
                }
                if (((v81 <= v79) & (v81 + 0x1fffff >= v79)) != 0 || v81 > v79 || v81 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= v79) goto continue_b341;
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v79 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                goto continue_b341;
            }
            if (v81 <= (uint64_t)v80 && v81 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > (uint64_t)v80) {
                v85 = (struct s_1401c71a0_35 *)v80->f0x0_64;
                if (((uint8_t)(uint64_t)v85 & 1) != 0) {
                    *(uint64_u *)v79 = (uint64_t)v85 & 0xfffffffffffffff8;
                    goto continue_b341;
                }
                v86 = (uint64_t)v80 - *(uint64_u *)&g_1498c41b0;
                if (v86 <= 0xffffff) {
                    if ((*(uint32_u *)(g_1498c41b8 + (v86 >> 21 << 2)) >> (((uint32_t)v86 >> 16) & 0x1f)) & 1) {
                        v87 = (uint64_t)v80 - *(uint64_u *)((void *)v80 - 8) + 8;
                        v88 = *(uint64_u *)v87;
                        if (((uint8_t)v88 & 1) != 0) goto continue_b341;
                        *(uint64_u *)v87 = v88 | 1;
                        v89 = v85->f0x8_64;
                        v90 = (uint32_t)v89 & 7;
                        if (v90 != 5) {
                            v91 = v90;
                        } else {
                            if (((uint32_t)v89 & 0xff8) != 0 || (v80->f0x14_8 & 1) != 0) goto L_b389;
                            v91 = (uint32_t)v80->f0x18_64 & 7;
                        }
                        if (v90 == 6 || v91 == 1) goto continue_b341;
                        goto L_b389;
                    }
                }
                v92 = (void *)((uint64_t)v80 & 0xffffffffffffc000);
                if (*(uint8_t *)(v92 + 10) == 0) {
                    v93 = (uint64_t)v92 + ((uint64_t)(((uint32_t)(uint64_t)v80 >> 9) & 0x1f) << 3) + 48;
                    v94 = *(uint64_u *)v93;
                    if ((v94 >> ((uint64_t)((uint32_t)(uint64_t)v80 >> 3) & 0x3f)) & 1) goto continue_b341;
                    *(uint64_u *)v93 = v94 | ((uint64_t)1 << ((uint8_t)((uint64_t)v80 >> 3) & 0x3f));
                    v89 = *(uint64_u *)(v80->f0x0_64 + 8);
                    v95 = (uint32_t)v89 & 7;
                    if (v95 != 5) {
                        v96 = v95;
                    } else if (((uint32_t)v89 & 0xff8) != 0) {
                        v96 = 0;
                    } else if ((v80->f0x14_8 & 1) != 0) {
                        v96 = 0;
                    } else {
                        v96 = (uint32_t)v80->f0x18_64 & 7;
                    }
                    if (v96 == 1) goto continue_b341;
                    v97 = (void *)a3->f0x8_64;
                    v98 = v97 == NULL;
                    if (!v98) {
                        v99 = (void *)a3->f0x0_64;
                        if ((uint64_t)v99 != (uint64_t)v97 + 2048) goto L_b336;
                    }
                    if (!v98) {
                        *(uint64_u *)v97 = 127;
                    }
                    sub_145086330(a3);
                    v99 = (void *)a3->f0x0_64;
                    goto L_b336;
                }
                v84 = (struct s_1401c71a0_34 *)sub_145086050(a4, v80, a3);
                if (v84 != v80) goto L_b326;
                sub_143e11a40(v77, v92);
                v100 = (uint64_t)v92 + ((uint64_t)(((uint32_t)(uint64_t)v80 >> 9) & 0x1f) << 3) + 48;
                v101 = *(uint64_u *)v100;
                if ((v101 >> ((uint64_t)((uint32_t)(uint64_t)v80 >> 3) & 0x3f)) & 1) goto continue_b341;
                *(uint64_u *)v100 = v101 | ((uint64_t)1 << ((uint8_t)((uint64_t)v80 >> 3) & 0x3f));
                v102 = *(uint64_u *)(v84->f0x0_64 + 8);
                v103 = (uint32_t)v102 & 7;
                if (v103 != 5) {
                    v104 = v103;
                } else if (((uint32_t)v102 & 0xff8) != 0) {
                    v104 = 0;
                } else if ((v84->f0x14_8 & 1) != 0) {
                    v104 = 0;
                } else {
                    v104 = (uint32_t)v84->f0x18_64 & 7;
                }
                if (v104 == 1) goto continue_b341;
                v105 = (void *)a3->f0x8_64;
                v106 = v105 == NULL;
                if (!v106) {
                    v107 = (void *)a3->f0x0_64;
                    if ((uint64_t)v107 != (uint64_t)v105 + 2048) goto L_b381;
                }
                if (v106) {
                    sub_145086330(a3);
                    v107 = (void *)a3->f0x0_64;
                } else {
                    *(uint64_u *)v105 = 127;
                    sub_145086330(a3);
                    v107 = (void *)a3->f0x0_64;
                }
            L_b381:
                a3->f0x0_64 = (uint64_t)v107 + 16;
                *(ptr_u *)v107 = v84;
                *(uint64_u *)(v107 + 8) = v102;
                goto continue_b341;
            }
            if (a4->f0x18d0_64 > (uint64_t)v80 || a4->f0x18d8_64 <= (uint64_t)v80) goto continue_b341;
            v108 = (uint64_t)a4 + ((int64_t)*(int32_u *)v78 << 3) + 6112;
            v109 = *(ptr_u *)v108;
            if (v109 != NULL) {
                v110 = v109->f0x0_64;
                if (v110 <= (uint64_t)v80 && v109->f0x8_64 > (uint64_t)v80) goto L_b368;
            }
            v111 = (void *)a4->f0x1838_64;
            v112 = a4->f0x1834_32;
            if (v112 == 0) {
                v113 = (uint64_t)v111;
            } else {
                v114 = v112;
                v113 = (uint64_t)v111;
                do {
                    v115 = v114 >> 1;
                    v116 = (void *)(v113 + (v115 << 4));
                    v117 = *(uint64_u *)v116;
                    v114 = v117 > (uint64_t)v80 ? v115 : ~v115 + v114;
                    v113 = v117 <= (uint64_t)v80 ? (uint64_t)v116 + 16 : v113;
                } while ((int64_t)v114 > 0);
            }
            v118 = v113 == ((uint64_t)v112 << 4) + (uint64_t)v111 ? ((uint64_t)(v112 - 1) << 4) + (uint64_t)v111 : v113 - 16;
            for (;;) {
            continue_b352:
                v119 = a4->f0x1820_32;
                if (v119 != 0) {
                    v120 = *(uint32_u *)(v118 + 8);
                    v121 = v119 - 1;
                    v122 = ((v120 >> 16) ^ v120) * 0x85ebca6b;
                    v123 = ((v122 >> 13) ^ v122) * 0xc2b2ae35;
                    v124 = a4->f0x1828_64;
                    v125 = ((v123 >> 16) ^ v123) & v121;
                    v126 = (void *)(v124 + v125 * 104);
                    v127 = *(uint32_u *)v126;
                    if (v127 != v120) {
                        v128 = v127;
                        for (;;) {
                            if (v128 == 0) {
                                if (a4->f0x1824_32 == v119 * 75 / 100) {
                                    sub_141d83dd0((void *)a4 + 6176, v119 << 1);
                                    goto continue_b352;
                                }
                                *(uint32_u *)v126 = v120;
                                a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                v124 = a4->f0x1828_64;
                                v129 = a4->f0x1820_32;
                                v130 = (uint32_t)(((uint64_t)v126 - v124) >> 3) * 0xc4ec4ec5;
                                if (v129 == v130) {
                                    v131 = v130;
                                } else {
                                    v131 = v130;
                                    for (;;) {
                                        if (*(uint32_u *)(v124 + (uint64_t)(uint32_t)v131 * 104) != 0) break;
                                        v132 = (uint32_t)v131 + 1;
                                        if (v129 == v132) {
                                            v131 = v129;
                                            break;
                                        }
                                        v131 = v132;
                                    }
                                }
                                *(v256_u *)(v124 + (uint64_t)(uint32_t)v131 * 104 + 72) = v256(0, 0, 0, 0);
                                goto break_b366;
                            }
                            v125 = ((uint32_t)(((uint64_t)v126 - v124 + 104) >> 3) * 0xc4ec4ec5) & v121;
                            v126 = (void *)(v124 + v125 * 104);
                            v133 = *(uint32_u *)v126;
                            if (v133 == v120) break;
                            v128 = v133;
                        }
                    }
                    if (v119 == (uint32_t)v125) {
                        v131 = v119;
                        break;
                    }
                    for (;;) {
                        v131 = (uint32_t)v125;
                        if (*(uint32_u *)(v124 + v131 * 104) != 0) break;
                        v134 = (uint32_t)v125 + 1;
                        if (v119 == v134) {
                            v131 = v119;
                            goto break_b366;
                        }
                        v125 = v134;
                    }
                    break;
                }
                sub_141d83dd0((void *)a4 + 6176, v119 << 1);
            }
        break_b366:
            v135 = (void *)(v124 + (uint64_t)(uint32_t)v131 * 104);
            v109 = v135 + 8;
            *(ptr_u *)v108 = v109;
            v110 = v109->f0x0_64;
            if (v110 > (uint64_t)v80 || *(uint64_u *)(v135 + 16) <= (uint64_t)v80) goto continue_b341;
        L_b368:
            v136 = v109->f0x18_64;
            v137 = ((uint64_t)v80 - v110) / v136;
            v138 = (uint64_t)(v137 >> 5) << 2;
            if (!((*(uint32_u *)(v109->f0x40_64 + v138) >> (v137 & 0x1f)) & 1)) goto continue_b341;
            v139 = v109->f0x26_8;
            v140 = v109->f0x24_16;
            if ((uint64_t)v80 != (-v139 & (v139 + (v110 + v140 + v137 * v136) - 1)) - v140) goto continue_b341;
            v141 = (uint32_t)1 << ((uint8_t)v137 & 0x1f);
            v142 = v109->f0x50_64 + v138;
            if ((*(uint32_u *)v142 & v141) != 0) goto continue_b341;
            v143 = atomic_or32(v142, v141);
            v89 = v109->f0x28_64;
            if (((uint32_t)v89 & 7) == 1) goto continue_b341;
        L_b389:
            v144 = (void *)a3->f0x8_64;
            v145 = v144 == NULL;
            if (!v145) {
                v99 = (void *)a3->f0x0_64;
                if ((uint64_t)v99 != (uint64_t)v144 + 2048) goto L_b336;
            }
            if (v145) {
                sub_145086330(a3);
                v99 = (void *)a3->f0x0_64;
            } else {
                *(uint64_u *)v144 = 127;
                sub_145086330(a3);
                v99 = (void *)a3->f0x0_64;
            }
        L_b336:
            a3->f0x0_64 = (uint64_t)v99 + 16;
            *(ptr_u *)v99 = v80;
            *(uint64_u *)(v99 + 8) = v89;
            goto continue_b341;
        L_b326:
            *(ptr_u *)v79 = v84;
            v146 = ((uint64_t)v84 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v84 >> 9) & 0x1f) << 3) + 48;
            *(uint64_u *)v146 = *(uint64_u *)v146 | ((uint64_t)1 << ((uint8_t)((uint64_t)v84 >> 3) & 0x3f));
        continue_b341:
            v147 = v74 + 1;
            if (v74 != v75) {
                v74 = v147;
            } else {
                break;
            }
        }
        v1 = (struct s_1401c71a0_35 *)v147;
        break;
    case 3:
        if (((uint32_t)a2 & 0xff8) != 0) {
            v73 = 3;
            goto L_b206;
        }
        if ((a1->f0x14_8 & 1) == 0) {
            v148 = a1->f0x18_64;
            v149 = (uint32_t)v148 & 7;
            if (v149 == 4) {
                v150 = ((uint32_t)v148 >> 3) & 0x1fff;
                v151 = sub_1406e0920(v148);
                v1 = (struct s_1401c71a0_35 *)(a1->f0x8_32 * v150);
                if (v1 == NULL) {
                    return (uint64_t)v1;
                }
                v152 = ((uint32_t)v148 >> 16) & 0x3ff;
                v153 = (v148 >> 26) & 0x3ff;
                if (v152 > (uint32_t)v153) {
                    return (uint64_t)v1;
                }
                v154 = (uint64_t)a1 + ((uint64_t)v1 << 3) + 40;
                v155 = (void *)a4 + 256;
                v156 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084;
                v157 = (void *)a1 + 40;
                do {
                    v158 = v152;
                    for (;;) {
                        if (!((*(uint64_u *)(v151 + (v158 >> 6 << 3)) >> (v158 & 0x3f)) & 1)) goto continue_b642;
                        v159 = (uint64_t)v157 + (v158 << 3);
                        v160 = *(ptr_u *)v159;
                        if (v160 == NULL) goto continue_b642;
                        v161 = *(uint64_u *)&g_14abce178;
                        if (((v161 + 0x1fffff >= (uint64_t)v160) & (v161 <= (uint64_t)v160)) == 1) {
                            if (a4->f0x50_64 <= (uint64_t)v160 || a4->f0x48_64 > (uint64_t)v160) goto continue_b642;
                            v162 = v160->f0x0_64;
                            if (((uint8_t)v162 & 2) == 0) {
                                if (((uint8_t)v162 & 1) != 0) {
                                    v163 = v162 & 0xfffffffffffffff8;
                                    *(uint64_u *)v159 = v163;
                                    v161 = *(uint64_u *)&g_14abce178;
                                    if (((v161 + 0x1fffff >= v163) & (v161 <= v163)) != 1) goto continue_b642;
                                } else {
                                    v164 = (struct s_1401c71a0_34 *)sub_145086050(a4, v160, a3);
                                    if (v164 != v160) goto L_b627;
                                    v161 = *(uint64_u *)&g_14abce178;
                                }
                            }
                            if (((v161 <= v159) & (v161 + 0x1fffff >= v159)) != 0 || v161 > v159 || v161 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= v159) goto continue_b642;
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v159 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                            goto continue_b642;
                        }
                        if (v161 <= (uint64_t)v160 && v161 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > (uint64_t)v160) {
                            v165 = (struct s_1401c71a0_35 *)v160->f0x0_64;
                            if (((uint8_t)(uint64_t)v165 & 1) != 0) {
                                *(uint64_u *)v159 = (uint64_t)v165 & 0xfffffffffffffff8;
                                goto continue_b642;
                            }
                            v166 = (uint64_t)v160 - *(uint64_u *)&g_1498c41b0;
                            if (v166 <= 0xffffff) {
                                if ((*(uint32_u *)(g_1498c41b8 + (v166 >> 21 << 2)) >> (((uint32_t)v166 >> 16) & 0x1f)) & 1) {
                                    v167 = (uint64_t)v160 - *(uint64_u *)((void *)v160 - 8) + 8;
                                    v168 = *(uint64_u *)v167;
                                    if (((uint8_t)v168 & 1) != 0) goto continue_b642;
                                    *(uint64_u *)v167 = v168 | 1;
                                    v169 = v165->f0x8_64;
                                    v170 = (uint32_t)v169 & 7;
                                    if (v170 != 5) {
                                        v171 = v170;
                                    } else {
                                        if (((uint32_t)v169 & 0xff8) != 0 || (v160->f0x14_8 & 1) != 0) goto L_b690;
                                        v171 = (uint32_t)v160->f0x18_64 & 7;
                                    }
                                    if (v170 == 6 || v171 == 1) goto continue_b642;
                                    goto L_b690;
                                }
                            }
                            v172 = (void *)((uint64_t)v160 & 0xffffffffffffc000);
                            if (*(uint8_t *)(v172 + 10) == 0) {
                                v173 = (uint64_t)v172 + ((uint64_t)(((uint32_t)(uint64_t)v160 >> 9) & 0x1f) << 3) + 48;
                                v174 = *(uint64_u *)v173;
                                if ((v174 >> ((uint64_t)((uint32_t)(uint64_t)v160 >> 3) & 0x3f)) & 1) goto continue_b642;
                                *(uint64_u *)v173 = v174 | ((uint64_t)1 << ((uint8_t)((uint64_t)v160 >> 3) & 0x3f));
                                v169 = *(uint64_u *)(v160->f0x0_64 + 8);
                                v175 = (uint32_t)v169 & 7;
                                if (v175 != 5) {
                                    v176 = v175;
                                } else if (((uint32_t)v169 & 0xff8) != 0) {
                                    v176 = 0;
                                } else if ((v160->f0x14_8 & 1) != 0) {
                                    v176 = 0;
                                } else {
                                    v176 = (uint32_t)v160->f0x18_64 & 7;
                                }
                                if (v176 == 1) goto continue_b642;
                                v177 = (void *)a3->f0x8_64;
                                v178 = v177 == NULL;
                                if (!v178) {
                                    v179 = (void *)a3->f0x0_64;
                                    if ((uint64_t)v179 != (uint64_t)v177 + 2048) goto L_b637;
                                }
                                if (!v178) {
                                    *(uint64_u *)v177 = 127;
                                }
                                sub_145086330(a3);
                                v179 = (void *)a3->f0x0_64;
                                goto L_b637;
                            }
                            v164 = (struct s_1401c71a0_34 *)sub_145086050(a4, v160, a3);
                            if (v164 != v160) goto L_b627;
                            sub_143e11a40(v155, v172);
                            v180 = (uint64_t)v172 + ((uint64_t)(((uint32_t)(uint64_t)v160 >> 9) & 0x1f) << 3) + 48;
                            v181 = *(uint64_u *)v180;
                            if ((v181 >> ((uint64_t)((uint32_t)(uint64_t)v160 >> 3) & 0x3f)) & 1) goto continue_b642;
                            *(uint64_u *)v180 = v181 | ((uint64_t)1 << ((uint8_t)((uint64_t)v160 >> 3) & 0x3f));
                            v182 = *(uint64_u *)(v164->f0x0_64 + 8);
                            v183 = (uint32_t)v182 & 7;
                            if (v183 != 5) {
                                v184 = v183;
                            } else if (((uint32_t)v182 & 0xff8) != 0) {
                                v184 = 0;
                            } else if ((v164->f0x14_8 & 1) != 0) {
                                v184 = 0;
                            } else {
                                v184 = (uint32_t)v164->f0x18_64 & 7;
                            }
                            if (v184 == 1) goto continue_b642;
                            v185 = (void *)a3->f0x8_64;
                            v186 = v185 == NULL;
                            if (!v186) {
                                v187 = (void *)a3->f0x0_64;
                                if ((uint64_t)v187 != (uint64_t)v185 + 2048) goto L_b682;
                            }
                            if (v186) {
                                sub_145086330(a3);
                                v187 = (void *)a3->f0x0_64;
                            } else {
                                *(uint64_u *)v185 = 127;
                                sub_145086330(a3);
                                v187 = (void *)a3->f0x0_64;
                            }
                        L_b682:
                            a3->f0x0_64 = (uint64_t)v187 + 16;
                            *(ptr_u *)v187 = v164;
                            *(uint64_u *)(v187 + 8) = v182;
                            goto continue_b642;
                        }
                        if (a4->f0x18d0_64 > (uint64_t)v160 || a4->f0x18d8_64 <= (uint64_t)v160) goto continue_b642;
                        v188 = (uint64_t)a4 + ((int64_t)*(int32_u *)v156 << 3) + 6112;
                        v189 = *(ptr_u *)v188;
                        if (v189 != NULL) {
                            v190 = v189->f0x0_64;
                            if (v190 <= (uint64_t)v160 && v189->f0x8_64 > (uint64_t)v160) goto L_b669;
                        }
                        v191 = (void *)a4->f0x1838_64;
                        v192 = a4->f0x1834_32;
                        if (v192 == 0) {
                            v193 = (uint64_t)v191;
                        } else {
                            v194 = v192;
                            v193 = (uint64_t)v191;
                            do {
                                v195 = v194 >> 1;
                                v196 = (void *)(v193 + (v195 << 4));
                                v197 = *(uint64_u *)v196;
                                v194 = v197 > (uint64_t)v160 ? v195 : ~v195 + v194;
                                v193 = v197 <= (uint64_t)v160 ? (uint64_t)v196 + 16 : v193;
                            } while ((int64_t)v194 > 0);
                        }
                        v198 = v193 == ((uint64_t)v192 << 4) + (uint64_t)v191 ? ((uint64_t)(v192 - 1) << 4) + (uint64_t)v191 : v193 - 16;
                        for (;;) {
                        continue_b653:
                            v199 = a4->f0x1820_32;
                            if (v199 != 0) {
                                v200 = *(uint32_u *)(v198 + 8);
                                v201 = v199 - 1;
                                v202 = ((v200 >> 16) ^ v200) * 0x85ebca6b;
                                v203 = ((v202 >> 13) ^ v202) * 0xc2b2ae35;
                                v204 = a4->f0x1828_64;
                                v205 = ((v203 >> 16) ^ v203) & v201;
                                v206 = (void *)(v204 + v205 * 104);
                                v207 = *(uint32_u *)v206;
                                if (v207 != v200) {
                                    v208 = v207;
                                    for (;;) {
                                        if (v208 == 0) {
                                            if (a4->f0x1824_32 == v199 * 75 / 100) {
                                                sub_141d83dd0((void *)a4 + 6176, v199 << 1);
                                                goto continue_b653;
                                            }
                                            *(uint32_u *)v206 = v200;
                                            a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                            v204 = a4->f0x1828_64;
                                            v209 = a4->f0x1820_32;
                                            v210 = (uint32_t)(((uint64_t)v206 - v204) >> 3) * 0xc4ec4ec5;
                                            if (v209 == v210) {
                                                v211 = v210;
                                            } else {
                                                v211 = v210;
                                                for (;;) {
                                                    if (*(uint32_u *)(v204 + (uint64_t)(uint32_t)v211 * 104) != 0) break;
                                                    v212 = (uint32_t)v211 + 1;
                                                    if (v209 == v212) {
                                                        v211 = v209;
                                                        break;
                                                    }
                                                    v211 = v212;
                                                }
                                            }
                                            *(v256_u *)(v204 + (uint64_t)(uint32_t)v211 * 104 + 72) = v256(0, 0, 0, 0);
                                            goto break_b667;
                                        }
                                        v205 = ((uint32_t)(((uint64_t)v206 - v204 + 104) >> 3) * 0xc4ec4ec5) & v201;
                                        v206 = (void *)(v204 + v205 * 104);
                                        v213 = *(uint32_u *)v206;
                                        if (v213 == v200) break;
                                        v208 = v213;
                                    }
                                }
                                if (v199 == (uint32_t)v205) {
                                    v211 = v199;
                                    break;
                                }
                                for (;;) {
                                    v211 = (uint32_t)v205;
                                    if (*(uint32_u *)(v204 + v211 * 104) != 0) break;
                                    v214 = (uint32_t)v205 + 1;
                                    if (v199 == v214) {
                                        v211 = v199;
                                        goto break_b667;
                                    }
                                    v205 = v214;
                                }
                                break;
                            }
                            sub_141d83dd0((void *)a4 + 6176, v199 << 1);
                        }
                    break_b667:
                        v215 = (void *)(v204 + (uint64_t)(uint32_t)v211 * 104);
                        v189 = v215 + 8;
                        *(ptr_u *)v188 = v189;
                        v190 = v189->f0x0_64;
                        if (v190 > (uint64_t)v160 || *(uint64_u *)(v215 + 16) <= (uint64_t)v160) goto continue_b642;
                    L_b669:
                        v216 = v189->f0x18_64;
                        v217 = ((uint64_t)v160 - v190) / v216;
                        v218 = (uint64_t)(v217 >> 5) << 2;
                        if (!((*(uint32_u *)(v189->f0x40_64 + v218) >> (v217 & 0x1f)) & 1)) goto continue_b642;
                        v219 = v189->f0x26_8;
                        v220 = v189->f0x24_16;
                        if ((uint64_t)v160 != (-v219 & (v219 + (v190 + v220 + v217 * v216) - 1)) - v220) goto continue_b642;
                        v221 = (uint32_t)1 << ((uint8_t)v217 & 0x1f);
                        v222 = v189->f0x50_64 + v218;
                        if ((*(uint32_u *)v222 & v221) != 0) goto continue_b642;
                        v223 = atomic_or32(v222, v221);
                        v169 = v189->f0x28_64;
                        if (((uint32_t)v169 & 7) == 1) goto continue_b642;
                    L_b690:
                        v224 = (void *)a3->f0x8_64;
                        v225 = v224 == NULL;
                        if (!v225) {
                            v179 = (void *)a3->f0x0_64;
                            if ((uint64_t)v179 != (uint64_t)v224 + 2048) goto L_b637;
                        }
                        if (v225) {
                            sub_145086330(a3);
                            v179 = (void *)a3->f0x0_64;
                        } else {
                            *(uint64_u *)v224 = 127;
                            sub_145086330(a3);
                            v179 = (void *)a3->f0x0_64;
                        }
                    L_b637:
                        a3->f0x0_64 = (uint64_t)v179 + 16;
                        *(ptr_u *)v179 = v160;
                        *(uint64_u *)(v179 + 8) = v169;
                        goto continue_b642;
                    L_b627:
                        *(ptr_u *)v159 = v164;
                        v226 = ((uint64_t)v164 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v164 >> 9) & 0x1f) << 3) + 48;
                        *(uint64_u *)v226 = *(uint64_u *)v226 | ((uint64_t)1 << ((uint8_t)((uint64_t)v164 >> 3) & 0x3f));
                    continue_b642:
                        if (v158 != v153) {
                            v158 = v158 + 1;
                        } else {
                            break;
                        }
                    }
                    v157 = v157 + (v150 << 3);
                } while ((uint64_t)v157 != v154);
                v1 = (struct s_1401c71a0_35 *)v150;
            } else if (v149 == 3) {
                v227 = ((uint32_t)v148 >> 3) & 0x1ff;
                v1 = (struct s_1401c71a0_35 *)(a1->f0x8_32 * (uint64_t)v227);
                if (v1 == NULL) {
                    return (uint64_t)v1;
                }
                v228 = (v148 >> 12) & 0x7ffffffffffff;
                if (((v227 == 0) | (v228 == 0)) != 0) {
                    return (uint64_t)v1;
                }
                v229 = (uint64_t)a1 + ((uint64_t)v1 << 3) + 40;
                v230 = (void *)a4 + 256;
                v231 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084);
                v232 = (void *)a1 + 40;
                v1 = (struct s_1401c71a0_35 *)v231;
                do {
                    v233 = v228;
                    v234 = 0;
                    do {
                        if (((uint8_t)v233 & 1) != 0) {
                            v235 = (uint64_t)v232 + (v234 << 3);
                            v236 = *(ptr_u *)v235;
                            if (v236 != NULL) {
                                v1 = *(ptr_u *)&g_14abce178;
                                if ((((uint64_t)v1 <= (uint64_t)v236) & ((uint64_t)v1 + 0x1fffff >= (uint64_t)v236)) != 0) {
                                    if (a4->f0x50_64 <= (uint64_t)v236 || a4->f0x48_64 > (uint64_t)v236) goto L_b542;
                                    v237 = v236->f0x0_64;
                                    if (((uint8_t)v237 & 2) == 0) {
                                        if (((uint8_t)v237 & 1) != 0) {
                                            v238 = v237 & 0xfffffffffffffff8;
                                            *(uint64_u *)v235 = v238;
                                            v1 = *(ptr_u *)&g_14abce178;
                                            if ((((uint64_t)v1 <= v238) & ((uint64_t)v1 + 0x1fffff >= v238)) == 0) goto L_b542;
                                        } else {
                                            v239 = (struct s_1401c71a0_34 *)sub_145086050(a4, v236, a3);
                                            if (v239 != v236) goto L_b527;
                                            v1 = *(ptr_u *)&g_14abce178;
                                        }
                                    }
                                    if ((((uint64_t)v1 <= v235) & ((uint64_t)v1 + 0x1fffff >= v235)) != 0 || (uint64_t)v1 > v235) goto L_b542;
                                    v1 = (void *)v1 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                                    if ((uint64_t)v1 <= v235) goto L_b542;
                                    v1 = *(ptr_u *)&g_14abce1f8;
                                    *(uint8_t *)((void *)v1 + (((v235 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                                    goto L_b542;
                                }
                                if ((uint64_t)v1 <= (uint64_t)v236) {
                                    v1 = (void *)v1 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                                    if ((uint64_t)v1 > (uint64_t)v236) {
                                        v1 = (struct s_1401c71a0_35 *)v236->f0x0_64;
                                        if (((uint8_t)(uint64_t)v1 & 1) != 0) {
                                            v1 = (struct s_1401c71a0_35 *)((uint64_t)v1 & 0xfffffffffffffff8);
                                            *(ptr_u *)v235 = v1;
                                            goto L_b542;
                                        }
                                        v240 = (uint64_t)v236 - *(uint64_u *)&g_1498c41b0;
                                        if (v240 <= 0xffffff) {
                                            if ((*(uint32_u *)(g_1498c41b8 + (v240 >> 21 << 2)) >> (((uint32_t)v240 >> 16) & 0x1f)) & 1) {
                                                v241 = (uint64_t)v236 - *(uint64_u *)((void *)v236 - 8) + 8;
                                                v242 = *(uint64_u *)v241;
                                                if (((uint8_t)v242 & 1) != 0) goto L_b542;
                                                *(uint64_u *)v241 = v242 | 1;
                                                v243 = v1->f0x8_64;
                                                v244 = (uint32_t)v243 & 7;
                                                if (v244 != 5) {
                                                    v245 = v244;
                                                } else {
                                                    if (((uint32_t)v243 & 0xff8) != 0 || (v236->f0x14_8 & 1) != 0) goto L_b576;
                                                    v245 = (uint32_t)v236->f0x18_64 & 7;
                                                }
                                                if (v244 != 6 && v245 != 1) goto L_b576;
                                                v1 = (struct s_1401c71a0_35 *)(uint64_t)v244;
                                                goto L_b542;
                                            }
                                        }
                                        v246 = (void *)((uint64_t)v236 & 0xffffffffffffc000);
                                        if (*(uint8_t *)(v246 + 10) == 0) {
                                            v1 = (struct s_1401c71a0_35 *)(uint64_t)(((uint32_t)(uint64_t)v236 >> 9) & 0x1f);
                                            v247 = (uint64_t)v246 + ((uint64_t)v1 << 3) + 48;
                                            v248 = *(uint64_u *)v247;
                                            if ((v248 >> ((uint64_t)((uint32_t)(uint64_t)v236 >> 3) & 0x3f)) & 1) goto L_b542;
                                            *(uint64_u *)v247 = v248 | ((uint64_t)1 << ((uint8_t)((uint64_t)v236 >> 3) & 0x3f));
                                            v243 = *(uint64_u *)(v236->f0x0_64 + 8);
                                            v249 = (uint32_t)v243 & 7;
                                            if (v249 != 5) {
                                                v1 = (struct s_1401c71a0_35 *)(uint64_t)v249;
                                            } else if (((uint32_t)v243 & 0xff8) != 0) {
                                                v1 = NULL;
                                            } else if ((v236->f0x14_8 & 1) != 0) {
                                                v1 = NULL;
                                            } else {
                                                v1 = (struct s_1401c71a0_35 *)(uint64_t)((uint32_t)v236->f0x18_64 & 7);
                                            }
                                            if ((uint32_t)(uint64_t)v1 == 1) goto L_b542;
                                            v250 = (void *)a3->f0x8_64;
                                            v251 = v250 == NULL;
                                            if (!v251) {
                                                v252 = (void *)a3->f0x0_64;
                                                if ((uint64_t)v252 != (uint64_t)v250 + 2048) goto L_b537;
                                            }
                                            if (!v251) {
                                                *(uint64_u *)v250 = 127;
                                            }
                                            sub_145086330(a3);
                                            v252 = (void *)a3->f0x0_64;
                                            goto L_b537;
                                        }
                                        v239 = (struct s_1401c71a0_34 *)sub_145086050(a4, v236, a3);
                                        if (v239 != v236) goto L_b527;
                                        sub_143e11a40(v230, v246);
                                        v1 = (struct s_1401c71a0_35 *)(uint64_t)(((uint32_t)(uint64_t)v236 >> 9) & 0x1f);
                                        v253 = (uint64_t)v246 + ((uint64_t)v1 << 3) + 48;
                                        v254 = *(uint64_u *)v253;
                                        if ((v254 >> ((uint64_t)((uint32_t)(uint64_t)v236 >> 3) & 0x3f)) & 1) goto L_b542;
                                        *(uint64_u *)v253 = v254 | ((uint64_t)1 << ((uint8_t)((uint64_t)v236 >> 3) & 0x3f));
                                        v255 = *(uint64_u *)(v239->f0x0_64 + 8);
                                        v256 = (uint32_t)v255 & 7;
                                        if (v256 != 5) {
                                            v1 = (struct s_1401c71a0_35 *)(uint64_t)v256;
                                        } else if (((uint32_t)v255 & 0xff8) != 0) {
                                            v1 = NULL;
                                        } else if ((v239->f0x14_8 & 1) != 0) {
                                            v1 = NULL;
                                        } else {
                                            v1 = (struct s_1401c71a0_35 *)(uint64_t)((uint32_t)v239->f0x18_64 & 7);
                                        }
                                        if ((uint32_t)(uint64_t)v1 == 1) goto L_b542;
                                        v257 = (void *)a3->f0x8_64;
                                        v258 = v257 == NULL;
                                        if (!v258) {
                                            v259 = (void *)a3->f0x0_64;
                                            if ((uint64_t)v259 != (uint64_t)v257 + 2048) goto L_b568;
                                        }
                                        if (v258) {
                                            sub_145086330(a3);
                                            v259 = (void *)a3->f0x0_64;
                                        } else {
                                            *(uint64_u *)v257 = 127;
                                            sub_145086330(a3);
                                            v259 = (void *)a3->f0x0_64;
                                        }
                                    L_b568:
                                        v1 = v259 + 16;
                                        a3->f0x0_64 = (uint64_t)v1;
                                        *(ptr_u *)v259 = v239;
                                        *(uint64_u *)(v259 + 8) = v255;
                                        goto L_b542;
                                    }
                                }
                                if (a4->f0x18d0_64 > (uint64_t)v236 || a4->f0x18d8_64 <= (uint64_t)v236) goto L_b542;
                                v260 = (uint64_t)a4 + ((int64_t)*(int32_u *)v231 << 3) + 6112;
                                v261 = *(ptr_u *)v260;
                                if (v261 != NULL) {
                                    v262 = v261->f0x0_64;
                                    if (v262 <= (uint64_t)v236 && v261->f0x8_64 > (uint64_t)v236) goto L_b600;
                                }
                                v263 = (void *)a4->f0x1838_64;
                                v264 = a4->f0x1834_32;
                                if (v264 == 0) {
                                    v265 = (uint64_t)v263;
                                } else {
                                    v266 = v264;
                                    v265 = (uint64_t)v263;
                                    do {
                                        v267 = v266 >> 1;
                                        v268 = (void *)(v265 + (v267 << 4));
                                        v269 = *(uint64_u *)v268;
                                        v266 = v269 > (uint64_t)v236 ? v267 : ~v267 + v266;
                                        v265 = v269 <= (uint64_t)v236 ? (uint64_t)v268 + 16 : v265;
                                    } while ((int64_t)v266 > 0);
                                }
                                v270 = v265 == ((uint64_t)v264 << 4) + (uint64_t)v263 ? ((uint64_t)(v264 - 1) << 4) + (uint64_t)v263 : v265 - 16;
                                for (;;) {
                                continue_b552:
                                    v271 = a4->f0x1820_32;
                                    if (v271 == 0) {
                                        sub_141d83dd0((void *)a4 + 6176, v271 << 1);
                                    } else {
                                        v272 = *(uint32_u *)(v270 + 8);
                                        v273 = v271 - 1;
                                        v274 = ((v272 >> 16) ^ v272) * 0x85ebca6b;
                                        v275 = ((v274 >> 13) ^ v274) * 0xc2b2ae35;
                                        v1 = (struct s_1401c71a0_35 *)a4->f0x1828_64;
                                        v276 = ((v275 >> 16) ^ v275) & v273;
                                        v277 = (void *)v1 + v276 * 104;
                                        v278 = *(uint32_u *)v277;
                                        if (v278 != v272) {
                                            v279 = v278;
                                            for (;;) {
                                                if (v279 == 0) {
                                                    if (a4->f0x1824_32 == v271 * 75 / 100) {
                                                        sub_141d83dd0((void *)a4 + 6176, v271 << 1);
                                                        goto continue_b552;
                                                    }
                                                    *(uint32_u *)v277 = v272;
                                                    a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                                    v1 = (struct s_1401c71a0_35 *)a4->f0x1828_64;
                                                    v280 = a4->f0x1820_32;
                                                    v281 = (uint32_t)(((uint64_t)v277 - (uint64_t)v1) >> 3) * 0xc4ec4ec5;
                                                    if (v280 == v281) {
                                                        v282 = v281;
                                                    } else {
                                                        v282 = v281;
                                                        for (;;) {
                                                            if (*(uint32_u *)((void *)v1 + (uint64_t)(uint32_t)v282 * 104) != 0) break;
                                                            v283 = (uint32_t)v282 + 1;
                                                            if (v280 == v283) {
                                                                v282 = v280;
                                                                break;
                                                            }
                                                            v282 = v283;
                                                        }
                                                    }
                                                    *(v256_u *)((void *)v1 + (uint64_t)(uint32_t)v282 * 104 + 72) = v256(0, 0, 0, 0);
                                                    goto break_b598;
                                                }
                                                v276 = ((uint32_t)(((uint64_t)v277 - (uint64_t)v1 + 104) >> 3) * 0xc4ec4ec5) & v273;
                                                v277 = (void *)v1 + v276 * 104;
                                                v284 = *(uint32_u *)v277;
                                                if (v284 == v272) break;
                                                v279 = v284;
                                            }
                                        }
                                        for (;;) {
                                            if (v271 == (uint32_t)v276) {
                                                v282 = v271;
                                                goto break_b598;
                                            }
                                            v282 = (uint32_t)v276;
                                            if (*(uint32_u *)((void *)v1 + v282 * 104) != 0) goto break_b598;
                                            v276 = (uint32_t)v276 + 1;
                                        }
                                    }
                                }
                            break_b598:
                                v285 = (void *)v1 + (uint64_t)(uint32_t)v282 * 104;
                                v261 = v285 + 8;
                                *(ptr_u *)v260 = v261;
                                v262 = v261->f0x0_64;
                                if (v262 > (uint64_t)v236 || *(uint64_u *)(v285 + 16) <= (uint64_t)v236) goto L_b542;
                            L_b600:
                                v286 = v261->f0x18_64;
                                v1 = (struct s_1401c71a0_35 *)(((uint64_t)v236 - v262) / v286);
                                v287 = (uint64_t)((uint32_t)(uint64_t)v1 >> 5) << 2;
                                if (!((*(uint32_u *)(v261->f0x40_64 + v287) >> ((uint32_t)(uint64_t)v1 & 0x1f)) & 1)) goto L_b542;
                                v288 = v261->f0x26_8;
                                v289 = v261->f0x24_16;
                                if ((uint64_t)v236 != (-v288 & (v288 + (v262 + v289 + (uint32_t)(uint64_t)v1 * v286) - 1)) - v289) goto L_b542;
                                v290 = (uint32_t)1 << ((uint8_t)(uint64_t)v1 & 0x1f);
                                v291 = v261->f0x50_64 + v287;
                                if ((*(uint32_u *)v291 & v290) != 0) {
                                    v1 = (struct s_1401c71a0_35 *)(uint64_t)v290;
                                    goto L_b542;
                                }
                                v292 = atomic_or32(v291, v290);
                                v243 = v261->f0x28_64;
                                v293 = (uint32_t)v243 & 7;
                                if (v293 == 1) {
                                    v1 = (struct s_1401c71a0_35 *)(uint64_t)v293;
                                    goto L_b542;
                                }
                            L_b576:
                                v294 = (void *)a3->f0x8_64;
                                v295 = v294 == NULL;
                                if (!v295) {
                                    v252 = (void *)a3->f0x0_64;
                                    if ((uint64_t)v252 != (uint64_t)v294 + 2048) goto L_b537;
                                }
                                if (v295) {
                                    sub_145086330(a3);
                                    v252 = (void *)a3->f0x0_64;
                                } else {
                                    *(uint64_u *)v294 = 127;
                                    sub_145086330(a3);
                                    v252 = (void *)a3->f0x0_64;
                                }
                            L_b537:
                                v1 = v252 + 16;
                                a3->f0x0_64 = (uint64_t)v1;
                                *(ptr_u *)v252 = v236;
                                *(uint64_u *)(v252 + 8) = v243;
                                goto L_b542;
                            L_b527:
                                *(ptr_u *)v235 = v239;
                                v1 = (struct s_1401c71a0_35 *)((uint64_t)1 << ((uint8_t)((uint64_t)v239 >> 3) & 0x3f));
                                v296 = ((uint64_t)v239 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v239 >> 9) & 0x1f) << 3) + 48;
                                *(uint64_u *)v296 = *(uint64_u *)v296 | (uint64_t)v1;
                            }
                        }
                    L_b542:
                        if (v233 < 2) break;
                        v234 = v234 + 1;
                        v233 = v233 >> 1;
                    } while (v234 < v227);
                    v232 = v232 + ((uint64_t)v227 << 3);
                } while ((uint64_t)v232 != v229);
            } else {
                if (v149 != 2) {
                    return v149;
                }
                v1 = (struct s_1401c71a0_35 *)(((v148 >> 3) & 0xfffffffffffffff) * a1->f0x8_32);
                if (v1 == NULL) {
                    return (uint64_t)v1;
                }
                v297 = (uint64_t)a1 + ((uint64_t)v1 << 3) + 40;
                v298 = (void *)a4 + 256;
                v299 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084);
                v300 = (uint64_t)a1 + 40;
                v1 = (struct s_1401c71a0_35 *)v299;
                do {
                    v301 = *(ptr_u *)v300;
                    if (v301 == NULL) goto continue_b443;
                    v1 = *(ptr_u *)&g_14abce178;
                    if ((((uint64_t)v1 + 0x1fffff >= (uint64_t)v301) & ((uint64_t)v1 <= (uint64_t)v301)) == 1) {
                        if (a4->f0x50_64 <= (uint64_t)v301 || a4->f0x48_64 > (uint64_t)v301) goto continue_b443;
                        v302 = v301->f0x0_64;
                        if (((uint8_t)v302 & 2) == 0) {
                            if (((uint8_t)v302 & 1) != 0) {
                                v303 = v302 & 0xfffffffffffffff8;
                                *(uint64_u *)v300 = v303;
                                v1 = *(ptr_u *)&g_14abce178;
                                if ((((uint64_t)v1 + 0x1fffff >= v303) & ((uint64_t)v1 <= v303)) != 1) goto continue_b443;
                            } else {
                                v304 = (struct s_1401c71a0_34 *)sub_145086050(a4, v301, a3);
                                if (v304 != v301) goto L_b428;
                                v1 = *(ptr_u *)&g_14abce178;
                            }
                        }
                        if ((((uint64_t)v1 <= v300) & ((uint64_t)v1 + 0x1fffff >= v300)) != 0 || (uint64_t)v1 > v300) goto continue_b443;
                        v1 = (void *)v1 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                        if ((uint64_t)v1 <= v300) goto continue_b443;
                        v1 = (struct s_1401c71a0_35 *)(((v300 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff);
                        *(uint8_t *)((void *)v1 + *(uint64_u *)&g_14abce1f8) = 1;
                        goto continue_b443;
                    }
                    if ((uint64_t)v1 <= (uint64_t)v301) {
                        v1 = (void *)v1 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                        if ((uint64_t)v1 > (uint64_t)v301) {
                            v1 = (struct s_1401c71a0_35 *)v301->f0x0_64;
                            if (((uint8_t)(uint64_t)v1 & 1) != 0) {
                                v1 = (struct s_1401c71a0_35 *)((uint64_t)v1 & 0xfffffffffffffff8);
                                *(ptr_u *)v300 = v1;
                                goto continue_b443;
                            }
                            v305 = (uint64_t)v301 - *(uint64_u *)&g_1498c41b0;
                            if (v305 <= 0xffffff) {
                                if ((*(uint32_u *)(g_1498c41b8 + (v305 >> 21 << 2)) >> (((uint32_t)v305 >> 16) & 0x1f)) & 1) {
                                    v306 = (uint64_t)v301 - *(uint64_u *)((void *)v301 - 8) + 8;
                                    v307 = *(uint64_u *)v306;
                                    if (((uint8_t)v307 & 1) != 0) goto continue_b443;
                                    *(uint64_u *)v306 = v307 | 1;
                                    v308 = v1->f0x8_64;
                                    v309 = (uint32_t)v308 & 7;
                                    if (v309 != 5) {
                                        v310 = v309;
                                    } else {
                                        if (((uint32_t)v308 & 0xff8) != 0 || (v301->f0x14_8 & 1) != 0) goto L_b478;
                                        v310 = (uint32_t)v301->f0x18_64 & 7;
                                    }
                                    if (v309 != 6 && v310 != 1) goto L_b478;
                                    v1 = (struct s_1401c71a0_35 *)(uint64_t)v309;
                                    goto continue_b443;
                                }
                            }
                            v311 = (void *)((uint64_t)v301 & 0xffffffffffffc000);
                            if (*(uint8_t *)(v311 + 10) == 0) {
                                v1 = (struct s_1401c71a0_35 *)(uint64_t)(((uint32_t)(uint64_t)v301 >> 9) & 0x1f);
                                v312 = (uint64_t)v311 + ((uint64_t)v1 << 3) + 48;
                                v313 = *(uint64_u *)v312;
                                if ((v313 >> ((uint64_t)((uint32_t)(uint64_t)v301 >> 3) & 0x3f)) & 1) goto continue_b443;
                                *(uint64_u *)v312 = v313 | ((uint64_t)1 << ((uint8_t)((uint64_t)v301 >> 3) & 0x3f));
                                v308 = *(uint64_u *)(v301->f0x0_64 + 8);
                                v314 = (uint32_t)v308 & 7;
                                if (v314 != 5) {
                                    v1 = (struct s_1401c71a0_35 *)(uint64_t)v314;
                                } else if (((uint32_t)v308 & 0xff8) != 0) {
                                    v1 = NULL;
                                } else if ((v301->f0x14_8 & 1) != 0) {
                                    v1 = NULL;
                                } else {
                                    v1 = (struct s_1401c71a0_35 *)(uint64_t)((uint32_t)v301->f0x18_64 & 7);
                                }
                                if ((uint32_t)(uint64_t)v1 == 1) goto continue_b443;
                                v315 = (void *)a3->f0x8_64;
                                v316 = v315 == NULL;
                                if (!v316) {
                                    v317 = (void *)a3->f0x0_64;
                                    if ((uint64_t)v317 != (uint64_t)v315 + 2048) goto L_b438;
                                }
                                if (!v316) {
                                    *(uint64_u *)v315 = 127;
                                }
                                sub_145086330(a3);
                                v317 = (void *)a3->f0x0_64;
                                goto L_b438;
                            }
                            v304 = (struct s_1401c71a0_34 *)sub_145086050(a4, v301, a3);
                            if (v304 != v301) goto L_b428;
                            sub_143e11a40(v298, v311);
                            v1 = (struct s_1401c71a0_35 *)(uint64_t)(((uint32_t)(uint64_t)v301 >> 9) & 0x1f);
                            v318 = (uint64_t)v311 + ((uint64_t)v1 << 3) + 48;
                            v319 = *(uint64_u *)v318;
                            if ((v319 >> ((uint64_t)((uint32_t)(uint64_t)v301 >> 3) & 0x3f)) & 1) goto continue_b443;
                            *(uint64_u *)v318 = v319 | ((uint64_t)1 << ((uint8_t)((uint64_t)v301 >> 3) & 0x3f));
                            v320 = *(uint64_u *)(v304->f0x0_64 + 8);
                            v321 = (uint32_t)v320 & 7;
                            if (v321 != 5) {
                                v1 = (struct s_1401c71a0_35 *)(uint64_t)v321;
                            } else if (((uint32_t)v320 & 0xff8) != 0) {
                                v1 = NULL;
                            } else if ((v304->f0x14_8 & 1) != 0) {
                                v1 = NULL;
                            } else {
                                v1 = (struct s_1401c71a0_35 *)(uint64_t)((uint32_t)v304->f0x18_64 & 7);
                            }
                            if ((uint32_t)(uint64_t)v1 == 1) goto continue_b443;
                            v322 = (void *)a3->f0x8_64;
                            v323 = v322 == NULL;
                            if (!v323) {
                                v324 = (void *)a3->f0x0_64;
                                if ((uint64_t)v324 != (uint64_t)v322 + 2048) goto L_b470;
                            }
                            if (v323) {
                                sub_145086330(a3);
                                v324 = (void *)a3->f0x0_64;
                            } else {
                                *(uint64_u *)v322 = 127;
                                sub_145086330(a3);
                                v324 = (void *)a3->f0x0_64;
                            }
                        L_b470:
                            v1 = v324 + 16;
                            a3->f0x0_64 = (uint64_t)v1;
                            *(ptr_u *)v324 = v304;
                            *(uint64_u *)(v324 + 8) = v320;
                            goto continue_b443;
                        }
                    }
                    if (a4->f0x18d0_64 > (uint64_t)v301 || a4->f0x18d8_64 <= (uint64_t)v301) goto continue_b443;
                    v325 = (uint64_t)a4 + ((int64_t)*(int32_u *)v299 << 3) + 6112;
                    v326 = *(ptr_u *)v325;
                    if (v326 != NULL) {
                        v327 = (struct s_1401c71a0_2 *)v326->f0x0_64;
                        if ((uint64_t)v327 <= (uint64_t)v301 && v326->f0x8_64 > (uint64_t)v301) goto L_b502;
                    }
                    v328 = (void *)a4->f0x1838_64;
                    v329 = a4->f0x1834_32;
                    if (v329 == 0) {
                        v330 = (uint64_t)v328;
                    } else {
                        v331 = v329;
                        v330 = (uint64_t)v328;
                        do {
                            v332 = v331 >> 1;
                            v333 = (void *)(v330 + (v332 << 4));
                            v334 = *(uint64_u *)v333;
                            v331 = v334 > (uint64_t)v301 ? v332 : ~v332 + v331;
                            v330 = v334 <= (uint64_t)v301 ? (uint64_t)v333 + 16 : v330;
                        } while ((int64_t)v331 > 0);
                    }
                    v335 = v330 == ((uint64_t)v329 << 4) + (uint64_t)v328 ? ((uint64_t)(v329 - 1) << 4) + (uint64_t)v328 : v330 - 16;
                    for (;;) {
                    continue_b454:
                        v336 = a4->f0x1820_32;
                        if (v336 == 0) {
                            sub_141d83dd0((void *)a4 + 6176, v336 << 1);
                        } else {
                            v337 = *(uint32_u *)(v335 + 8);
                            v338 = v336 - 1;
                            v339 = ((v337 >> 16) ^ v337) * 0x85ebca6b;
                            v340 = ((v339 >> 13) ^ v339) * 0xc2b2ae35;
                            v1 = (struct s_1401c71a0_35 *)a4->f0x1828_64;
                            v341 = ((v340 >> 16) ^ v340) & v338;
                            v342 = (void *)v1 + v341 * 104;
                            v343 = *(uint32_u *)v342;
                            if (v343 != v337) {
                                v344 = v343;
                                for (;;) {
                                    if (v344 == 0) {
                                        if (a4->f0x1824_32 == v336 * 75 / 100) {
                                            sub_141d83dd0((void *)a4 + 6176, v336 << 1);
                                            goto continue_b454;
                                        }
                                        *(uint32_u *)v342 = v337;
                                        a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                        v1 = (struct s_1401c71a0_35 *)a4->f0x1828_64;
                                        v345 = a4->f0x1820_32;
                                        v346 = (uint32_t)(((uint64_t)v342 - (uint64_t)v1) >> 3) * 0xc4ec4ec5;
                                        if (v345 == v346) {
                                            v347 = v346;
                                        } else {
                                            v347 = v346;
                                            for (;;) {
                                                if (*(uint32_u *)((void *)v1 + (uint64_t)(uint32_t)v347 * 104) != 0) break;
                                                v348 = (uint32_t)v347 + 1;
                                                if (v345 == v348) {
                                                    v347 = v345;
                                                    break;
                                                }
                                                v347 = v348;
                                            }
                                        }
                                        *(v256_u *)((void *)v1 + (uint64_t)(uint32_t)v347 * 104 + 72) = v256(0, 0, 0, 0);
                                        goto break_b500;
                                    }
                                    v341 = ((uint32_t)(((uint64_t)v342 - (uint64_t)v1 + 104) >> 3) * 0xc4ec4ec5) & v338;
                                    v342 = (void *)v1 + v341 * 104;
                                    v349 = *(uint32_u *)v342;
                                    if (v349 == v337) break;
                                    v344 = v349;
                                }
                            }
                            for (;;) {
                                if (v336 == (uint32_t)v341) {
                                    v347 = v336;
                                    goto break_b500;
                                }
                                v347 = (uint32_t)v341;
                                if (*(uint32_u *)((void *)v1 + v347 * 104) != 0) goto break_b500;
                                v341 = (uint32_t)v341 + 1;
                            }
                        }
                    }
                break_b500:
                    v350 = (void *)v1 + (uint64_t)(uint32_t)v347 * 104;
                    v326 = v350 + 8;
                    *(ptr_u *)v325 = v326;
                    v327 = (struct s_1401c71a0_2 *)v326->f0x0_64;
                    if ((uint64_t)v327 > (uint64_t)v301 || *(uint64_u *)(v350 + 16) <= (uint64_t)v301) goto continue_b443;
                L_b502:
                    v351 = v326->f0x18_64;
                    v1 = (struct s_1401c71a0_35 *)(((uint64_t)v301 - (uint64_t)v327) / v351);
                    v352 = (uint64_t)((uint32_t)(uint64_t)v1 >> 5) << 2;
                    if (!((*(uint32_u *)(v326->f0x40_64 + v352) >> ((uint32_t)(uint64_t)v1 & 0x1f)) & 1)) goto continue_b443;
                    v353 = v326->f0x26_8;
                    v354 = v326->f0x24_16;
                    if ((uint64_t)v301 != (-v353 & (v353 + ((uint64_t)v327 + v354 + (uint32_t)(uint64_t)v1 * v351) - 1)) - v354) goto continue_b443;
                    v355 = (uint32_t)1 << ((uint8_t)(uint64_t)v1 & 0x1f);
                    v356 = v326->f0x50_64 + v352;
                    if ((*(uint32_u *)v356 & v355) != 0) {
                        v1 = (struct s_1401c71a0_35 *)(uint64_t)v355;
                        goto continue_b443;
                    }
                    v357 = atomic_or32(v356, v355);
                    v308 = v326->f0x28_64;
                    v358 = (uint32_t)v308 & 7;
                    if (v358 == 1) {
                        v1 = (struct s_1401c71a0_35 *)(uint64_t)v358;
                        goto continue_b443;
                    }
                L_b478:
                    v359 = (void *)a3->f0x8_64;
                    v360 = v359 == NULL;
                    if (!v360) {
                        v317 = (void *)a3->f0x0_64;
                        if ((uint64_t)v317 != (uint64_t)v359 + 2048) goto L_b438;
                    }
                    if (v360) {
                        sub_145086330(a3);
                        v317 = (void *)a3->f0x0_64;
                    } else {
                        *(uint64_u *)v359 = 127;
                        sub_145086330(a3);
                        v317 = (void *)a3->f0x0_64;
                    }
                L_b438:
                    v1 = v317 + 16;
                    a3->f0x0_64 = (uint64_t)v1;
                    *(ptr_u *)v317 = v301;
                    *(uint64_u *)(v317 + 8) = v308;
                    goto continue_b443;
                L_b428:
                    *(ptr_u *)v300 = v304;
                    v1 = (struct s_1401c71a0_35 *)((uint64_t)1 << ((uint8_t)((uint64_t)v304 >> 3) & 0x3f));
                    v361 = ((uint64_t)v304 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v304 >> 9) & 0x1f) << 3) + 48;
                    *(uint64_u *)v361 = *(uint64_u *)v361 | (uint64_t)v1;
                continue_b443:
                    v300 = v300 + 8;
                } while (v300 != v297);
            }
        } else {
            if (a1->f0x8_32 == 0) {
                return 3;
            }
            v362 = (void *)a4 + 256;
            v363 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084);
            v364 = (uint64_t)a1 + 40;
            v365 = 0;
            v1 = (struct s_1401c71a0_35 *)v363;
            do {
                v366 = *(ptr_u *)v364;
                if (v366 == NULL) goto continue_b141;
                v1 = *(ptr_u *)&g_14abce178;
                if ((((uint64_t)v1 + 0x1fffff >= (uint64_t)v366) & ((uint64_t)v1 <= (uint64_t)v366)) == 1) {
                    if (a4->f0x50_64 <= (uint64_t)v366 || a4->f0x48_64 > (uint64_t)v366) goto continue_b141;
                    v367 = v366->f0x0_64;
                    if (((uint8_t)v367 & 2) == 0) {
                        if (((uint8_t)v367 & 1) != 0) {
                            v368 = v367 & 0xfffffffffffffff8;
                            *(uint64_u *)v364 = v368;
                            v1 = *(ptr_u *)&g_14abce178;
                            if ((((uint64_t)v1 + 0x1fffff >= v368) & ((uint64_t)v1 <= v368)) != 1) goto continue_b141;
                        } else {
                            v369 = (struct s_1401c71a0_34 *)sub_145086050(a4, v366, a3);
                            if (v369 != v366) goto L_b126;
                            v1 = *(ptr_u *)&g_14abce178;
                        }
                    }
                    if ((((uint64_t)v1 <= v364) & ((uint64_t)v1 + 0x1fffff >= v364)) != 0 || (uint64_t)v1 > v364) goto continue_b141;
                    v1 = (void *)v1 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                    if ((uint64_t)v1 <= v364) goto continue_b141;
                    v1 = (struct s_1401c71a0_35 *)(((v364 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff);
                    *(uint8_t *)((void *)v1 + *(uint64_u *)&g_14abce1f8) = 1;
                    goto continue_b141;
                }
                if ((uint64_t)v1 <= (uint64_t)v366) {
                    v1 = (void *)v1 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                    if ((uint64_t)v1 > (uint64_t)v366) {
                        v1 = (struct s_1401c71a0_35 *)v366->f0x0_64;
                        if (((uint8_t)(uint64_t)v1 & 1) != 0) {
                            v1 = (struct s_1401c71a0_35 *)((uint64_t)v1 & 0xfffffffffffffff8);
                            *(ptr_u *)v364 = v1;
                            goto continue_b141;
                        }
                        v370 = (uint64_t)v366 - *(uint64_u *)&g_1498c41b0;
                        if (v370 <= 0xffffff) {
                            if ((*(uint32_u *)(g_1498c41b8 + (v370 >> 21 << 2)) >> (((uint32_t)v370 >> 16) & 0x1f)) & 1) {
                                v371 = (uint64_t)v366 - *(uint64_u *)((void *)v366 - 8) + 8;
                                v372 = *(uint64_u *)v371;
                                if (((uint8_t)v372 & 1) != 0) goto continue_b141;
                                *(uint64_u *)v371 = v372 | 1;
                                v373 = v1->f0x8_64;
                                v374 = (uint32_t)v373 & 7;
                                if (v374 != 5) {
                                    v375 = v374;
                                } else {
                                    if (((uint32_t)v373 & 0xff8) != 0 || (v366->f0x14_8 & 1) != 0) goto L_b176;
                                    v375 = (uint32_t)v366->f0x18_64 & 7;
                                }
                                if (v374 != 6 && v375 != 1) goto L_b176;
                                v1 = (struct s_1401c71a0_35 *)(uint64_t)v374;
                                goto continue_b141;
                            }
                        }
                        v376 = (void *)((uint64_t)v366 & 0xffffffffffffc000);
                        if (*(uint8_t *)(v376 + 10) == 0) {
                            v1 = (struct s_1401c71a0_35 *)(uint64_t)(((uint32_t)(uint64_t)v366 >> 9) & 0x1f);
                            v377 = (uint64_t)v376 + ((uint64_t)v1 << 3) + 48;
                            v378 = *(uint64_u *)v377;
                            if ((v378 >> ((uint64_t)((uint32_t)(uint64_t)v366 >> 3) & 0x3f)) & 1) goto continue_b141;
                            *(uint64_u *)v377 = v378 | ((uint64_t)1 << ((uint8_t)((uint64_t)v366 >> 3) & 0x3f));
                            v373 = *(uint64_u *)(v366->f0x0_64 + 8);
                            v379 = (uint32_t)v373 & 7;
                            if (v379 != 5) {
                                v1 = (struct s_1401c71a0_35 *)(uint64_t)v379;
                            } else if (((uint32_t)v373 & 0xff8) != 0) {
                                v1 = NULL;
                            } else if ((v366->f0x14_8 & 1) != 0) {
                                v1 = NULL;
                            } else {
                                v1 = (struct s_1401c71a0_35 *)(uint64_t)((uint32_t)v366->f0x18_64 & 7);
                            }
                            if ((uint32_t)(uint64_t)v1 == 1) goto continue_b141;
                            v380 = (void *)a3->f0x8_64;
                            v381 = v380 == NULL;
                            if (!v381) {
                                v382 = (void *)a3->f0x0_64;
                                if ((uint64_t)v382 != (uint64_t)v380 + 2048) goto L_b136;
                            }
                            if (!v381) {
                                *(uint64_u *)v380 = 127;
                            }
                            sub_145086330(a3);
                            v382 = (void *)a3->f0x0_64;
                            goto L_b136;
                        }
                        v369 = (struct s_1401c71a0_34 *)sub_145086050(a4, v366, a3);
                        if (v369 != v366) goto L_b126;
                        sub_143e11a40(v362, v376);
                        v1 = (struct s_1401c71a0_35 *)(uint64_t)(((uint32_t)(uint64_t)v366 >> 9) & 0x1f);
                        v383 = (uint64_t)v376 + ((uint64_t)v1 << 3) + 48;
                        v384 = *(uint64_u *)v383;
                        if ((v384 >> ((uint64_t)((uint32_t)(uint64_t)v366 >> 3) & 0x3f)) & 1) goto continue_b141;
                        *(uint64_u *)v383 = v384 | ((uint64_t)1 << ((uint8_t)((uint64_t)v366 >> 3) & 0x3f));
                        v385 = *(uint64_u *)(v369->f0x0_64 + 8);
                        v386 = (uint32_t)v385 & 7;
                        if (v386 != 5) {
                            v1 = (struct s_1401c71a0_35 *)(uint64_t)v386;
                        } else if (((uint32_t)v385 & 0xff8) != 0) {
                            v1 = NULL;
                        } else if ((v369->f0x14_8 & 1) != 0) {
                            v1 = NULL;
                        } else {
                            v1 = (struct s_1401c71a0_35 *)(uint64_t)((uint32_t)v369->f0x18_64 & 7);
                        }
                        if ((uint32_t)(uint64_t)v1 == 1) goto continue_b141;
                        v387 = (void *)a3->f0x8_64;
                        v388 = v387 == NULL;
                        if (!v388) {
                            v389 = (void *)a3->f0x0_64;
                            if ((uint64_t)v389 != (uint64_t)v387 + 2048) goto L_b168;
                        }
                        if (v388) {
                            sub_145086330(a3);
                            v389 = (void *)a3->f0x0_64;
                        } else {
                            *(uint64_u *)v387 = 127;
                            sub_145086330(a3);
                            v389 = (void *)a3->f0x0_64;
                        }
                    L_b168:
                        v1 = v389 + 16;
                        a3->f0x0_64 = (uint64_t)v1;
                        *(ptr_u *)v389 = v369;
                        *(uint64_u *)(v389 + 8) = v385;
                        goto continue_b141;
                    }
                }
                if (a4->f0x18d0_64 > (uint64_t)v366 || a4->f0x18d8_64 <= (uint64_t)v366) goto continue_b141;
                v390 = (uint64_t)a4 + ((int64_t)*(int32_u *)v363 << 3) + 6112;
                v391 = *(ptr_u *)v390;
                if (v391 != NULL) {
                    v392 = v391->f0x0_64;
                    if (v392 <= (uint64_t)v366 && v391->f0x8_64 > (uint64_t)v366) goto L_b200;
                }
                v393 = (void *)a4->f0x1838_64;
                v394 = a4->f0x1834_32;
                if (v394 == 0) {
                    v395 = (uint64_t)v393;
                } else {
                    v396 = v394;
                    v395 = (uint64_t)v393;
                    do {
                        v397 = v396 >> 1;
                        v398 = (void *)(v395 + (v397 << 4));
                        v399 = *(uint64_u *)v398;
                        v396 = v399 > (uint64_t)v366 ? v397 : ~v397 + v396;
                        v395 = v399 <= (uint64_t)v366 ? (uint64_t)v398 + 16 : v395;
                    } while ((int64_t)v396 > 0);
                }
                v400 = v395 == ((uint64_t)v394 << 4) + (uint64_t)v393 ? ((uint64_t)(v394 - 1) << 4) + (uint64_t)v393 : v395 - 16;
                for (;;) {
                continue_b152:
                    v401 = a4->f0x1820_32;
                    if (v401 == 0) {
                        sub_141d83dd0((void *)a4 + 6176, v401 << 1);
                    } else {
                        v402 = *(uint32_u *)(v400 + 8);
                        v403 = v401 - 1;
                        v404 = ((v402 >> 16) ^ v402) * 0x85ebca6b;
                        v405 = ((v404 >> 13) ^ v404) * 0xc2b2ae35;
                        v1 = (struct s_1401c71a0_35 *)a4->f0x1828_64;
                        v406 = ((v405 >> 16) ^ v405) & v403;
                        v407 = (void *)v1 + v406 * 104;
                        v408 = *(uint32_u *)v407;
                        if (v408 != v402) {
                            v409 = v408;
                            for (;;) {
                                if (v409 == 0) {
                                    if (a4->f0x1824_32 == v401 * 75 / 100) {
                                        sub_141d83dd0((void *)a4 + 6176, v401 << 1);
                                        goto continue_b152;
                                    }
                                    *(uint32_u *)v407 = v402;
                                    a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                    v1 = (struct s_1401c71a0_35 *)a4->f0x1828_64;
                                    v410 = a4->f0x1820_32;
                                    v411 = (uint32_t)(((uint64_t)v407 - (uint64_t)v1) >> 3) * 0xc4ec4ec5;
                                    if (v410 == v411) {
                                        v412 = v411;
                                    } else {
                                        v412 = v411;
                                        for (;;) {
                                            if (*(uint32_u *)((void *)v1 + (uint64_t)(uint32_t)v412 * 104) != 0) break;
                                            v413 = (uint32_t)v412 + 1;
                                            if (v410 == v413) {
                                                v412 = v410;
                                                break;
                                            }
                                            v412 = v413;
                                        }
                                    }
                                    *(v256_u *)((void *)v1 + (uint64_t)(uint32_t)v412 * 104 + 72) = v256(0, 0, 0, 0);
                                    goto break_b198;
                                }
                                v406 = ((uint32_t)(((uint64_t)v407 - (uint64_t)v1 + 104) >> 3) * 0xc4ec4ec5) & v403;
                                v407 = (void *)v1 + v406 * 104;
                                v414 = *(uint32_u *)v407;
                                if (v414 == v402) break;
                                v409 = v414;
                            }
                        }
                        for (;;) {
                            if (v401 == (uint32_t)v406) {
                                v412 = v401;
                                goto break_b198;
                            }
                            v412 = (uint32_t)v406;
                            if (*(uint32_u *)((void *)v1 + v412 * 104) != 0) goto break_b198;
                            v406 = (uint32_t)v406 + 1;
                        }
                    }
                }
            break_b198:
                v415 = (void *)v1 + (uint64_t)(uint32_t)v412 * 104;
                v391 = v415 + 8;
                *(ptr_u *)v390 = v391;
                v392 = v391->f0x0_64;
                if (v392 > (uint64_t)v366 || *(uint64_u *)(v415 + 16) <= (uint64_t)v366) goto continue_b141;
            L_b200:
                v416 = v391->f0x18_64;
                v1 = (struct s_1401c71a0_35 *)(((uint64_t)v366 - v392) / v416);
                v417 = (uint64_t)((uint32_t)(uint64_t)v1 >> 5) << 2;
                if (!((*(uint32_u *)(v391->f0x40_64 + v417) >> ((uint32_t)(uint64_t)v1 & 0x1f)) & 1)) goto continue_b141;
                v418 = v391->f0x26_8;
                v419 = v391->f0x24_16;
                if ((uint64_t)v366 != (-v418 & (v418 + (v392 + v419 + (uint32_t)(uint64_t)v1 * v416) - 1)) - v419) goto continue_b141;
                v420 = (uint32_t)1 << ((uint8_t)(uint64_t)v1 & 0x1f);
                v421 = v391->f0x50_64 + v417;
                if ((*(uint32_u *)v421 & v420) != 0) {
                    v1 = (struct s_1401c71a0_35 *)(uint64_t)v420;
                    goto continue_b141;
                }
                v422 = atomic_or32(v421, v420);
                v373 = v391->f0x28_64;
                v423 = (uint32_t)v373 & 7;
                if (v423 == 1) {
                    v1 = (struct s_1401c71a0_35 *)(uint64_t)v423;
                    goto continue_b141;
                }
            L_b176:
                v424 = (void *)a3->f0x8_64;
                v425 = v424 == NULL;
                if (!v425) {
                    v382 = (void *)a3->f0x0_64;
                    if ((uint64_t)v382 != (uint64_t)v424 + 2048) goto L_b136;
                }
                if (v425) {
                    sub_145086330(a3);
                    v382 = (void *)a3->f0x0_64;
                } else {
                    *(uint64_u *)v424 = 127;
                    sub_145086330(a3);
                    v382 = (void *)a3->f0x0_64;
                }
            L_b136:
                v1 = v382 + 16;
                a3->f0x0_64 = (uint64_t)v1;
                *(ptr_u *)v382 = v366;
                *(uint64_u *)(v382 + 8) = v373;
                goto continue_b141;
            L_b126:
                *(ptr_u *)v364 = v369;
                v1 = (struct s_1401c71a0_35 *)((uint64_t)1 << ((uint8_t)((uint64_t)v369 >> 3) & 0x3f));
                v426 = ((uint64_t)v369 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v369 >> 9) & 0x1f) << 3) + 48;
                *(uint64_u *)v426 = *(uint64_u *)v426 | (uint64_t)v1;
            continue_b141:
                v427 = v365 + 1;
                v364 = v364 + 8;
                v365 = v427;
            } while (v365 < a1->f0x8_32);
        }
        break;
    default:
        __unreachable();
    }
    return (uint64_t)v1;
L_b206:
    v428 = (void *)a4 + 256;
    v429 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084;
    v430 = (a2 >> 12) & 0x7ffffffffffff;
    v431 = (uint64_t)a1 + (v73 << 3);
    for (;;) {
        if (((uint8_t)v430 & 1) == 0) goto continue_b238;
        v432 = *(ptr_u *)v431;
        if (v432 == NULL) goto continue_b238;
        v433 = *(uint64_u *)&g_14abce178;
        if (((v433 + 0x1fffff >= (uint64_t)v432) & (v433 <= (uint64_t)v432)) == 1) {
            if (a4->f0x50_64 <= (uint64_t)v432 || a4->f0x48_64 > (uint64_t)v432) goto continue_b238;
            v434 = v432->f0x0_64;
            if (((uint8_t)v434 & 2) == 0) {
                if (((uint8_t)v434 & 1) != 0) {
                    v435 = v434 & 0xfffffffffffffff8;
                    *(uint64_u *)v431 = v435;
                    v433 = *(uint64_u *)&g_14abce178;
                    if (((v433 + 0x1fffff >= v435) & (v433 <= v435)) != 1) goto continue_b238;
                } else {
                    v436 = (struct s_1401c71a0_34 *)sub_145086050(a4, v432, a3);
                    if (v436 != v432) goto L_b223;
                    v433 = *(uint64_u *)&g_14abce178;
                }
            }
            if (((v433 <= v431) & (v433 + 0x1fffff >= v431)) != 0 || v433 > v431 || v433 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= v431) goto continue_b238;
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v431 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
            goto continue_b238;
        }
        if (v433 <= (uint64_t)v432) {
            if (v433 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > (uint64_t)v432) {
                v437 = (struct s_1401c71a0_35 *)v432->f0x0_64;
                if (((uint8_t)(uint64_t)v437 & 1) != 0) {
                    *(uint64_u *)v431 = (uint64_t)v437 & 0xfffffffffffffff8;
                    goto continue_b238;
                }
                v438 = (uint64_t)v432 - *(uint64_u *)&g_1498c41b0;
                if (v438 <= 0xffffff) {
                    if ((*(uint32_u *)(g_1498c41b8 + (v438 >> 21 << 2)) >> (((uint32_t)v438 >> 16) & 0x1f)) & 1) {
                        v439 = (uint64_t)v432 - *(uint64_u *)((void *)v432 - 8) + 8;
                        v440 = *(uint64_u *)v439;
                        if (((uint8_t)v440 & 1) != 0) goto continue_b238;
                        *(uint64_u *)v439 = v440 | 1;
                        v441 = v437->f0x8_64;
                        v442 = (uint32_t)v441 & 7;
                        if (v442 != 5) {
                            v443 = v442;
                        } else {
                            if (((uint32_t)v441 & 0xff8) != 0 || (v432->f0x14_8 & 1) != 0) goto L_1401c867e;
                            v443 = (uint32_t)v432->f0x18_64 & 7;
                        }
                        if (v442 == 6 || v443 == 1) goto continue_b238;
                    L_1401c867e:
                        v444 = (void *)a3->f0x8_64;
                        v445 = v444 == NULL;
                        if (!v445) {
                            v446 = (void *)a3->f0x0_64;
                            if ((uint64_t)v446 != (uint64_t)v444 + 2048) goto L_b233;
                        }
                        if (!v445) {
                            *(uint64_u *)v444 = 127;
                        }
                        sub_145086330(a3);
                        v446 = (void *)a3->f0x0_64;
                        goto L_b233;
                    }
                }
                v447 = (void *)((uint64_t)v432 & 0xffffffffffffc000);
                if (*(uint8_t *)(v447 + 10) == 0) {
                    v448 = (uint64_t)v447 + ((uint64_t)(((uint32_t)(uint64_t)v432 >> 9) & 0x1f) << 3) + 48;
                    v449 = *(uint64_u *)v448;
                    if ((v449 >> ((uint64_t)((uint32_t)(uint64_t)v432 >> 3) & 0x3f)) & 1) goto continue_b238;
                    *(uint64_u *)v448 = v449 | ((uint64_t)1 << ((uint8_t)((uint64_t)v432 >> 3) & 0x3f));
                    v441 = *(uint64_u *)(v432->f0x0_64 + 8);
                    v450 = (uint32_t)v441 & 7;
                    if (v450 != 5) {
                        v451 = v450;
                    } else if (((uint32_t)v441 & 0xff8) != 0) {
                        v451 = 0;
                    } else if ((v432->f0x14_8 & 1) != 0) {
                        v451 = 0;
                    } else {
                        v451 = (uint32_t)v432->f0x18_64 & 7;
                    }
                    if (v451 == 1) goto continue_b238;
                    v452 = (void *)a3->f0x8_64;
                    v453 = v452 == NULL;
                    if (!v453) {
                        v446 = (void *)a3->f0x0_64;
                        if ((uint64_t)v446 != (uint64_t)v452 + 2048) goto L_b233;
                    }
                    if (!v453) {
                        *(uint64_u *)v452 = 127;
                    }
                    sub_145086330(a3);
                    v446 = (void *)a3->f0x0_64;
                    goto L_b233;
                }
                v436 = (struct s_1401c71a0_34 *)sub_145086050(a4, v432, a3);
                if (v436 != v432) goto L_b223;
                sub_143e11a40(v428, v447);
                v454 = (uint64_t)v447 + ((uint64_t)(((uint32_t)(uint64_t)v432 >> 9) & 0x1f) << 3) + 48;
                v455 = *(uint64_u *)v454;
                if ((v455 >> ((uint64_t)((uint32_t)(uint64_t)v432 >> 3) & 0x3f)) & 1) goto continue_b238;
                *(uint64_u *)v454 = v455 | ((uint64_t)1 << ((uint8_t)((uint64_t)v432 >> 3) & 0x3f));
                v456 = *(uint64_u *)(v436->f0x0_64 + 8);
                v457 = (uint32_t)v456 & 7;
                if (v457 != 5) {
                    v458 = v457;
                } else if (((uint32_t)v456 & 0xff8) != 0) {
                    v458 = 0;
                } else if ((v436->f0x14_8 & 1) != 0) {
                    v458 = 0;
                } else {
                    v458 = (uint32_t)v436->f0x18_64 & 7;
                }
                if (v458 == 1) goto continue_b238;
                v459 = (void *)a3->f0x8_64;
                v460 = v459 == NULL;
                if (!v460) {
                    v461 = (void *)a3->f0x0_64;
                    if ((uint64_t)v461 != (uint64_t)v459 + 2048) goto L_b280;
                }
                if (v460) {
                    sub_145086330(a3);
                    v461 = (void *)a3->f0x0_64;
                } else {
                    *(uint64_u *)v459 = 127;
                    sub_145086330(a3);
                    v461 = (void *)a3->f0x0_64;
                }
            L_b280:
                a3->f0x0_64 = (uint64_t)v461 + 16;
                *(ptr_u *)v461 = v436;
                *(uint64_u *)(v461 + 8) = v456;
                goto continue_b238;
            }
        }
        if (a4->f0x18d0_64 > (uint64_t)v432 || a4->f0x18d8_64 <= (uint64_t)v432) goto continue_b238;
        v462 = (uint64_t)a4 + ((int64_t)*(int32_u *)v429 << 3) + 6112;
        v463 = *(ptr_u *)v462;
        if (v463 != NULL) {
            v464 = (struct s_1401c71a0_2 *)v463->f0x0_64;
            if ((uint64_t)v464 <= (uint64_t)v432 && v463->f0x8_64 > (uint64_t)v432) goto L_b265;
        }
        v465 = (void *)a4->f0x1838_64;
        v466 = a4->f0x1834_32;
        if (v466 == 0) {
            v467 = (uint64_t)v465;
        } else {
            v468 = v466;
            v467 = (uint64_t)v465;
            do {
                v469 = v468 >> 1;
                v470 = (void *)(v467 + (v469 << 4));
                v471 = *(uint64_u *)v470;
                v468 = v471 > (uint64_t)v432 ? v469 : ~v469 + v468;
                v467 = v471 <= (uint64_t)v432 ? (uint64_t)v470 + 16 : v467;
            } while ((int64_t)v468 > 0);
        }
        v472 = v467 == ((uint64_t)v466 << 4) + (uint64_t)v465 ? ((uint64_t)(v466 - 1) << 4) + (uint64_t)v465 : v467 - 16;
        for (;;) {
        continue_b249:
            v473 = a4->f0x1820_32;
            if (v473 != 0) {
                v474 = *(uint32_u *)(v472 + 8);
                v475 = v473 - 1;
                v476 = ((v474 >> 16) ^ v474) * 0x85ebca6b;
                v477 = ((v476 >> 13) ^ v476) * 0xc2b2ae35;
                v478 = a4->f0x1828_64;
                v479 = ((v477 >> 16) ^ v477) & v475;
                v480 = (void *)(v478 + v479 * 104);
                v481 = *(uint32_u *)v480;
                if (v481 != v474) {
                    v482 = v481;
                    for (;;) {
                        if (v482 == 0) {
                            if (a4->f0x1824_32 == v473 * 75 / 100) {
                                sub_141d83dd0((void *)a4 + 6176, v473 << 1);
                                goto continue_b249;
                            }
                            *(uint32_u *)v480 = v474;
                            a4->f0x1824_32 = a4->f0x1824_32 + 1;
                            v478 = a4->f0x1828_64;
                            v483 = a4->f0x1820_32;
                            v484 = (uint32_t)(((uint64_t)v480 - v478) >> 3) * 0xc4ec4ec5;
                            if (v483 == v484) {
                                v485 = v484;
                            } else {
                                v485 = v484;
                                for (;;) {
                                    if (*(uint32_u *)(v478 + (uint64_t)(uint32_t)v485 * 104) != 0) break;
                                    v486 = (uint32_t)v485 + 1;
                                    if (v483 == v486) {
                                        v485 = v483;
                                        break;
                                    }
                                    v485 = v486;
                                }
                            }
                            *(v256_u *)(v478 + (uint64_t)(uint32_t)v485 * 104 + 72) = v256(0, 0, 0, 0);
                            goto break_b263;
                        }
                        v479 = ((uint32_t)(((uint64_t)v480 - v478 + 104) >> 3) * 0xc4ec4ec5) & v475;
                        v480 = (void *)(v478 + v479 * 104);
                        v487 = *(uint32_u *)v480;
                        if (v487 == v474) break;
                        v482 = v487;
                    }
                }
                if (v473 == (uint32_t)v479) {
                    v485 = v473;
                    break;
                }
                for (;;) {
                    v485 = (uint32_t)v479;
                    if (*(uint32_u *)(v478 + v485 * 104) != 0) break;
                    v488 = (uint32_t)v479 + 1;
                    if (v473 == v488) {
                        v485 = v473;
                        goto break_b263;
                    }
                    v479 = v488;
                }
                break;
            }
            sub_141d83dd0((void *)a4 + 6176, v473 << 1);
        }
    break_b263:
        v489 = (void *)(v478 + (uint64_t)(uint32_t)v485 * 104);
        v463 = v489 + 8;
        *(ptr_u *)v462 = v463;
        v464 = (struct s_1401c71a0_2 *)v463->f0x0_64;
        if ((uint64_t)v464 > (uint64_t)v432 || *(uint64_u *)(v489 + 16) <= (uint64_t)v432) goto continue_b238;
    L_b265:
        v490 = v463->f0x18_64;
        v491 = ((uint64_t)v432 - (uint64_t)v464) / v490;
        v492 = (uint64_t)(v491 >> 5) << 2;
        if (!((*(uint32_u *)(v463->f0x40_64 + v492) >> (v491 & 0x1f)) & 1)) goto continue_b238;
        v493 = v463->f0x26_8;
        v494 = v463->f0x24_16;
        if ((uint64_t)v432 != (-v493 & (v493 + ((uint64_t)v464 + v494 + v491 * v490) - 1)) - v494) goto continue_b238;
        v495 = (uint32_t)1 << ((uint8_t)v491 & 0x1f);
        v496 = v463->f0x50_64 + v492;
        if ((*(uint32_u *)v496 & v495) != 0) goto continue_b238;
        v497 = atomic_or32(v496, v495);
        v441 = v463->f0x28_64;
        if (((uint32_t)v441 & 7) == 1) goto continue_b238;
        v498 = (void *)a3->f0x8_64;
        v499 = v498 == NULL;
        if (!v499) {
            v446 = (void *)a3->f0x0_64;
            if ((uint64_t)v446 != (uint64_t)v498 + 2048) goto L_b233;
        }
        if (v499) {
            sub_145086330(a3);
            v446 = (void *)a3->f0x0_64;
        } else {
            *(uint64_u *)v498 = 127;
            sub_145086330(a3);
            v446 = (void *)a3->f0x0_64;
        }
    L_b233:
        a3->f0x0_64 = (uint64_t)v446 + 16;
        *(ptr_u *)v446 = v432;
        *(uint64_u *)(v446 + 8) = v441;
        goto continue_b238;
    L_b223:
        *(ptr_u *)v431 = v436;
        v500 = ((uint64_t)v436 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v436 >> 9) & 0x1f) << 3) + 48;
        *(uint64_u *)v500 = *(uint64_u *)v500 | ((uint64_t)1 << ((uint8_t)((uint64_t)v436 >> 3) & 0x3f));
    continue_b238:
        v1 = (struct s_1401c71a0_35 *)(v430 >> 1);
        if (v430 > 1) {
            v430 = (uint64_t)v1;
            v431 = v431 + 8;
        } else {
            break;
        }
    }
    return (uint64_t)v1;
}
