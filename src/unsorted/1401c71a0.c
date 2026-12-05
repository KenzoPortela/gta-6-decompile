#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401c71a0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1401c2850.h"
#include "unsorted/1401c3760.h"
#include "unsorted/1406e0920.h"
#include "unsorted/141d83dd0.h"
#include "unsorted/143e0a770.h"
#include "unsorted/145086050.h"
#include "unsorted/145086330.h"

uint64_t sub_1401c71a0(struct s_1401c71a0_0 *a1, uint64_t a2, struct s_1401c71a0_2 *a3, struct s_1401c71a0_3 *a4)
{
    struct s_1401c71a0_35 *v1, *v79, *v155, *v219, *v284, *v415;
    uint64_t v2, v3, v5, v6, v8, v9, v11, v12, v13, v14, v21, v22, v26, v27, v28, v33, v35, v38, v39,
        v40, v42, v48, v54, v59, v60, v61, v62, v64, v68, v69, v70, v71, v72, v73, v75, v76, v77, v80,
        v81, v82, v83, v87, v88, v94, v95, v96, v102, v104, v107, v108, v109, v111, v117, v118, v124,
        v129, v131, v132, v133, v135, v138, v139, v140, v142, v143, v145, v146, v148, v149, v151, v152,
        v153, v156, v157, v158, v159, v163, v164, v170, v171, v172, v178, v180, v183, v184, v185, v187,
        v193, v194, v200, v205, v207, v208, v209, v211, v214, v216, v220, v221, v222, v224, v225, v227,
        v228, v229, v230, v234, v235, v240, v241, v242, v247, v249, v252, v253, v254, v256, v262, v268,
        v272, v273, v274, v275, v277, v281, v283, v286, v287, v289, v290, v291, v292, v296, v297, v302,
        v303, v304, v309, v311, v314, v315, v316, v318, v324, v330, v334, v335, v336, v337, v339, v343,
        v345, v348, v349, v351, v352, v353, v354, v358, v359, v364, v365, v366, v371, v373, v376, v377,
        v378, v380, v386, v392, v396, v397, v398, v399, v401, v405, v407, v408, v409, v411, v412, v413,
        v416, v417, v418, v419, v426, v427, v432, v433, v434, v440, v442, v445, v446, v447, v449, v455,
        v456, v462, v467, v469, v470, v471, v473, v476;
    void *v4, *v17, *v19, *v20, *v24, *v30, *v32, *v36, *v41, *v49, *v58, *v66, *v86, *v91, *v93, *v99,
        *v101, *v105, *v110, *v119, *v128, *v136, *v147, *v162, *v167, *v169, *v175, *v177, *v181, *v186,
        *v195, *v204, *v212, *v217, *v218, *v233, *v237, *v239, *v244, *v246, *v250, *v255, *v263, *v271,
        *v279, *v282, *v295, *v299, *v301, *v306, *v308, *v312, *v317, *v325, *v333, *v341, *v344, *v357,
        *v361, *v363, *v368, *v370, *v374, *v379, *v387, *v395, *v403, *v422, *v424, *v425, *v430, *v437,
        *v439, *v443, *v448, *v457, *v466, *v474;
    struct s_1401c71a0_34 *v7, *v10, *v74, *v78, *v150, *v154, *v223, *v226, *v285, *v288, *v347, *v350,
        *v410, *v414;
    uint32_t v15, v16, v23, v29, v37, v43, v44, v45, v46, v47, v50, v51, v52, v53, v55, v56, v57, v63,
        v65, v84, v85, v89, v90, v97, v98, v106, v112, v113, v114, v115, v116, v120, v121, v122, v123,
        v125, v126, v127, v130, v134, v141, v144, v160, v161, v165, v166, v173, v174, v182, v188, v189,
        v190, v191, v192, v196, v197, v198, v199, v201, v202, v203, v206, v210, v215, v231, v232, v236,
        v243, v251, v257, v258, v259, v260, v261, v264, v265, v266, v267, v269, v270, v276, v278, v293,
        v294, v298, v305, v313, v319, v320, v321, v322, v323, v326, v327, v328, v329, v331, v332, v338,
        v340, v346, v355, v356, v360, v367, v375, v381, v382, v383, v384, v385, v388, v389, v390, v391,
        v393, v394, v400, v402, v406, v420, v421, v428, v429, v435, v436, v444, v450, v451, v452, v453,
        v454, v458, v459, v460, v461, v463, v464, v465, v468, v472;
    bool v18, v25, v31, v67, v92, v100, v137, v168, v176, v213, v238, v245, v280, v300, v307, v342, v362,
        v369, v404, v423, v431, v438, v475;
    struct s_1401c71a0_36 *v34;
    struct s_1401c71a0_39 *v103;
    struct s_1401c71a0_42 *v179;
    struct s_1401c71a0_41 *v248;
    struct s_1401c71a0_40 *v310;
    struct s_1401c71a0_37 *v372;
    struct s_1401c71a0_38 *v441;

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
        v4 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084);
        v5 = 0;
        v1 = (struct s_1401c71a0_35 *)v4;
        do {
            v6 = (uint64_t)&a1->f0x8_32 + (v5 << 3);
            v7 = *(ptr_u *)v6;
            if (v7 == NULL) goto continue_b34;
            v1 = *(ptr_u *)&g_14abce178;
            if ((((uint64_t)v1 + 0x1fffff >= (uint64_t)v7) & ((uint64_t)v1 <= (uint64_t)v7)) == 1) {
                if (a4->f0x50_64 <= (uint64_t)v7 || a4->f0x48_64 > (uint64_t)v7) goto continue_b34;
                v8 = v7->f0x0_64;
                if (((uint8_t)v8 & 2) == 0) {
                    if (((uint8_t)v8 & 1) != 0) {
                        v9 = v8 & 0xfffffffffffffff8;
                        *(uint64_u *)v6 = v9;
                        v1 = *(ptr_u *)&g_14abce178;
                        if ((((uint64_t)v1 + 0x1fffff >= v9) & ((uint64_t)v1 <= v9)) != 1) goto continue_b34;
                    } else {
                        v10 = (struct s_1401c71a0_34 *)sub_145086050(a4, v7, a3);
                        if (v10 != v7) goto L_b19;
                        v1 = *(ptr_u *)&g_14abce178;
                    }
                }
                if ((((uint64_t)v1 <= v6) & ((uint64_t)v1 + 0x1fffff >= v6)) != 0 || (uint64_t)v1 > v6) goto continue_b34;
                v1 = (void *)v1 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                if ((uint64_t)v1 <= v6) goto continue_b34;
                v1 = *(ptr_u *)&g_14abce1f8;
                *(uint8_t *)((void *)v1 + (((v6 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                goto continue_b34;
            }
            if ((uint64_t)v1 <= (uint64_t)v7) {
                v1 = (void *)v1 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                if ((uint64_t)v1 > (uint64_t)v7) {
                    v1 = (struct s_1401c71a0_35 *)v7->f0x0_64;
                    if (((uint8_t)(uint64_t)v1 & 1) != 0) {
                        v1 = (struct s_1401c71a0_35 *)((uint64_t)v1 & 0xfffffffffffffff8);
                        *(ptr_u *)v6 = v1;
                        goto continue_b34;
                    }
                    v11 = (uint64_t)v7 - *(uint64_u *)&g_1498c41b0;
                    if (v11 <= 0xffffff && (*(uint32_u *)(g_1498c41b8 + (v11 >> 21 << 2)) >> (((uint32_t)v11 >> 16) & 0x1f)) & 1) {
                        v12 = (uint64_t)v7 - *(uint64_u *)((void *)v7 - 8) + 8;
                        v13 = *(uint64_u *)v12;
                        if (((uint8_t)v13 & 1) != 0) goto continue_b34;
                        *(uint64_u *)v12 = v13 | 1;
                        v14 = v1->f0x8_64;
                        v15 = (uint32_t)v14 & 7;
                        if (v15 != 5) {
                            v16 = v15;
                        } else {
                            if (((uint32_t)v14 & 0xff8) != 0 || (v7->f0x14_8 & 1) != 0) goto L_1401c77f0;
                            v16 = (uint32_t)v7->f0x18_64 & 7;
                        }
                        if (v15 == 6 || v16 == 1) {
                            v1 = (struct s_1401c71a0_35 *)(uint64_t)v15;
                            goto continue_b34;
                        }
                    L_1401c77f0:
                        v17 = (void *)a3->f0x8_64;
                        v18 = v17 == NULL;
                        if (!v18) {
                            v19 = (void *)a3->f0x0_64;
                            if ((uint64_t)v19 != (uint64_t)v17 + 2048) goto L_b29;
                        }
                        if (!v18) {
                            *(uint64_u *)v17 = 127;
                        }
                        sub_145086330(a3);
                        v19 = (void *)a3->f0x0_64;
                        goto L_b29;
                    }
                    v20 = (void *)((uint64_t)v7 & 0xffffffffffffc000);
                    if (*(uint8_t *)(v20 + 10) == 0) {
                        v1 = (struct s_1401c71a0_35 *)(uint64_t)(((uint32_t)(uint64_t)v7 >> 9) & 0x1f);
                        v21 = (uint64_t)v20 + ((uint64_t)v1 << 3) + 48;
                        v22 = *(uint64_u *)v21;
                        if ((v22 >> ((uint64_t)((uint32_t)(uint64_t)v7 >> 3) & 0x3f)) & 1) goto continue_b34;
                        *(uint64_u *)v21 = v22 | ((uint64_t)1 << ((uint8_t)((uint64_t)v7 >> 3) & 0x3f));
                        v14 = *(uint64_u *)(v7->f0x0_64 + 8);
                        v23 = (uint32_t)v14 & 7;
                        if (v23 != 5) {
                            v1 = (struct s_1401c71a0_35 *)(uint64_t)v23;
                        } else if (((uint32_t)v14 & 0xff8) != 0) {
                            v1 = NULL;
                        } else if ((v7->f0x14_8 & 1) != 0) {
                            v1 = NULL;
                        } else {
                            v1 = (struct s_1401c71a0_35 *)(uint64_t)((uint32_t)v7->f0x18_64 & 7);
                        }
                        if ((uint32_t)(uint64_t)v1 == 1) goto continue_b34;
                        v24 = (void *)a3->f0x8_64;
                        v25 = v24 == NULL;
                        if (!v25) {
                            v19 = (void *)a3->f0x0_64;
                            if ((uint64_t)v19 != (uint64_t)v24 + 2048) goto L_b29;
                        }
                        if (!v25) {
                            *(uint64_u *)v24 = 127;
                        }
                        sub_145086330(a3);
                        v19 = (void *)a3->f0x0_64;
                        goto L_b29;
                    }
                    v10 = (struct s_1401c71a0_34 *)sub_145086050(a4, v7, a3);
                    if (v10 != v7) goto L_b19;
                    sub_143e11a40((void *)a4 + 256, v20);
                    v1 = (struct s_1401c71a0_35 *)(uint64_t)(((uint32_t)(uint64_t)v7 >> 9) & 0x1f);
                    v26 = (uint64_t)v20 + ((uint64_t)v1 << 3) + 48;
                    v27 = *(uint64_u *)v26;
                    if ((v27 >> ((uint64_t)((uint32_t)(uint64_t)v7 >> 3) & 0x3f)) & 1) goto continue_b34;
                    *(uint64_u *)v26 = v27 | ((uint64_t)1 << ((uint8_t)((uint64_t)v7 >> 3) & 0x3f));
                    v28 = *(uint64_u *)(v10->f0x0_64 + 8);
                    v29 = (uint32_t)v28 & 7;
                    if (v29 != 5) {
                        v1 = (struct s_1401c71a0_35 *)(uint64_t)v29;
                    } else if (((uint32_t)v28 & 0xff8) != 0) {
                        v1 = NULL;
                    } else if ((v10->f0x14_8 & 1) != 0) {
                        v1 = NULL;
                    } else {
                        v1 = (struct s_1401c71a0_35 *)(uint64_t)((uint32_t)v10->f0x18_64 & 7);
                    }
                    if ((uint32_t)(uint64_t)v1 == 1) goto continue_b34;
                    v30 = (void *)a3->f0x8_64;
                    v31 = v30 == NULL;
                    if (!v31) {
                        v32 = (void *)a3->f0x0_64;
                        if ((uint64_t)v32 != (uint64_t)v30 + 2048) goto L_b76;
                    }
                    if (v31) {
                        sub_145086330(a3);
                        v32 = (void *)a3->f0x0_64;
                    } else {
                        *(uint64_u *)v30 = 127;
                        sub_145086330(a3);
                        v32 = (void *)a3->f0x0_64;
                    }
                L_b76:
                    v1 = v32 + 16;
                    a3->f0x0_64 = (uint64_t)v1;
                    *(ptr_u *)v32 = v10;
                    *(uint64_u *)(v32 + 8) = v28;
                    goto continue_b34;
                }
            }
            if (a4->f0x18d0_64 > (uint64_t)v7 || a4->f0x18d8_64 <= (uint64_t)v7) goto continue_b34;
            v33 = (uint64_t)a4 + ((int64_t)*(int32_u *)v4 << 3) + 6112;
            v34 = *(ptr_u *)v33;
            if (v34 != NULL) {
                v35 = v34->f0x0_64;
                if (v35 <= (uint64_t)v7 && v34->f0x8_64 > (uint64_t)v7) goto L_b61;
            }
            v36 = (void *)a4->f0x1838_64;
            v37 = a4->f0x1834_32;
            if (v37 == 0) {
                v38 = (uint64_t)v36;
            } else {
                v39 = v37;
                v38 = (uint64_t)v36;
                do {
                    v40 = v39 >> 1;
                    v41 = (void *)(v38 + (v40 << 4));
                    v42 = *(uint64_u *)v41;
                    v39 = v42 > (uint64_t)v7 ? v40 : ~v40 + v39;
                    v38 = v42 <= (uint64_t)v7 ? (uint64_t)v41 + 16 : v38;
                } while ((int64_t)v39 > 0);
            }
            for (;;) {
            continue_b45:
                v43 = a4->f0x1820_32;
                if (v43 != 0) {
                    v44 = *(uint32_u *)((v38 == ((uint64_t)v37 << 4) + (uint64_t)v36 ? ((uint64_t)(v37 - 1) << 4) + (uint64_t)v36 : v38 - 16) + 8);
                    v45 = v43 - 1;
                    v46 = ((v44 >> 16) ^ v44) * 0x85ebca6b;
                    v47 = ((v46 >> 13) ^ v46) * 0xc2b2ae35;
                    v1 = (struct s_1401c71a0_35 *)a4->f0x1828_64;
                    v48 = ((v47 >> 16) ^ v47) & v45;
                    v49 = (void *)v1 + v48 * 104;
                    v50 = *(uint32_u *)v49;
                    if (v50 != v44) {
                        v51 = v50;
                        for (;;) {
                            if (v51 == 0) {
                                if (a4->f0x1824_32 == v43 * 75 / 100) {
                                    sub_141d83dd0((void *)a4 + 6176, v43 << 1);
                                    goto continue_b45;
                                }
                                *(uint32_u *)v49 = v44;
                                a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                v1 = (struct s_1401c71a0_35 *)a4->f0x1828_64;
                                v52 = a4->f0x1820_32;
                                v53 = (uint32_t)(((uint64_t)v49 - (uint64_t)v1) >> 3) * 0xc4ec4ec5;
                                if (v52 == v53) {
                                    v54 = v53;
                                } else {
                                    v54 = v53;
                                    for (;;) {
                                        if (*(uint32_u *)((void *)v1 + (uint64_t)(uint32_t)v54 * 104) != 0) break;
                                        v55 = (uint32_t)v54 + 1;
                                        if (v52 == v55) {
                                            v54 = v52;
                                            break;
                                        }
                                        v54 = v55;
                                    }
                                }
                                *(v256_u *)((void *)v1 + (uint64_t)(uint32_t)v54 * 104 + 72) = v256(0, 0, 0, 0);
                                goto break_b59;
                            }
                            v48 = ((uint32_t)(((uint64_t)v49 - (uint64_t)v1 + 104) >> 3) * 0xc4ec4ec5) & v45;
                            v49 = (void *)v1 + v48 * 104;
                            v56 = *(uint32_u *)v49;
                            if (v56 == v44) break;
                            v51 = v56;
                        }
                    }
                    if (v43 == (uint32_t)v48) {
                        v54 = v43;
                        break;
                    }
                    for (;;) {
                        v54 = (uint32_t)v48;
                        if (*(uint32_u *)((void *)v1 + v54 * 104) != 0) break;
                        v57 = (uint32_t)v48 + 1;
                        if (v43 == v57) {
                            v54 = v43;
                            goto break_b59;
                        }
                        v48 = v57;
                    }
                    break;
                }
                sub_141d83dd0((void *)a4 + 6176, v43 << 1);
            }
        break_b59:
            v58 = (void *)v1 + (uint64_t)(uint32_t)v54 * 104;
            v34 = v58 + 8;
            *(ptr_u *)v33 = v34;
            v35 = v34->f0x0_64;
            if (v35 > (uint64_t)v7 || *(uint64_u *)(v58 + 16) <= (uint64_t)v7) goto continue_b34;
        L_b61:
            v59 = v34->f0x18_64;
            v1 = (struct s_1401c71a0_35 *)(((uint64_t)v7 - v35) / v59);
            v60 = (uint64_t)((uint32_t)(uint64_t)v1 >> 5) << 2;
            if (!((*(uint32_u *)(v34->f0x40_64 + v60) >> ((uint32_t)(uint64_t)v1 & 0x1f)) & 1)) goto continue_b34;
            v61 = v34->f0x26_8;
            v62 = v34->f0x24_16;
            if ((uint64_t)v7 != (-v61 & (v61 + (v35 + v62 + (uint32_t)(uint64_t)v1 * v59) - 1)) - v62) goto continue_b34;
            v63 = (uint32_t)1 << ((uint8_t)(uint64_t)v1 & 0x1f);
            v64 = v34->f0x50_64 + v60;
            if ((*(uint32_u *)v64 & v63) != 0) {
                v1 = (struct s_1401c71a0_35 *)(uint64_t)v63;
                goto continue_b34;
            }
            *(uint32_u *)v64 = *(uint32_u *)v64 | v63;
            v14 = v34->f0x28_64;
            v65 = (uint32_t)v14 & 7;
            if (v65 == 1) {
                v1 = (struct s_1401c71a0_35 *)(uint64_t)v65;
                goto continue_b34;
            }
            v66 = (void *)a3->f0x8_64;
            v67 = v66 == NULL;
            if (!v67) {
                v19 = (void *)a3->f0x0_64;
                if ((uint64_t)v19 != (uint64_t)v66 + 2048) goto L_b29;
            }
            if (v67) {
                sub_145086330(a3);
                v19 = (void *)a3->f0x0_64;
            } else {
                *(uint64_u *)v66 = 127;
                sub_145086330(a3);
                v19 = (void *)a3->f0x0_64;
            }
        L_b29:
            v1 = v19 + 16;
            a3->f0x0_64 = (uint64_t)v1;
            *(ptr_u *)v19 = v7;
            *(uint64_u *)(v19 + 8) = v14;
            goto continue_b34;
        L_b19:
            *(ptr_u *)v6 = v10;
            v1 = (struct s_1401c71a0_35 *)((uint64_t)1 << ((uint8_t)((uint64_t)v10 >> 3) & 0x3f));
            v68 = ((uint64_t)v10 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v10 >> 9) & 0x1f) << 3) + 48;
            *(uint64_u *)v68 = *(uint64_u *)v68 | (uint64_t)v1;
        continue_b34:
            v5 = v5 + 1;
        } while (v5 != v3);
        break;
    case 1:
        v69 = 1;
        goto L_b206;
    case 2:
        v70 = ((uint32_t)a2 >> 16) & 0x3ff;
        v71 = (a2 >> 26) & 0x3ff;
        v1 = (struct s_1401c71a0_35 *)sub_1406e0920(a2);
        if (v70 > v71) {
            return (uint64_t)v1;
        }
        v72 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084;
        for (;;) {
            if (!((*(uint64_u *)((void *)v1 + (v70 >> 6 << 3)) >> (v70 & 0x3f)) & 1)) goto continue_b341;
            v73 = (uint64_t)&a1->f0x8_32 + (v70 << 3);
            v74 = *(ptr_u *)v73;
            if (v74 == NULL) goto continue_b341;
            v75 = *(uint64_u *)&g_14abce178;
            if (((v75 + 0x1fffff >= (uint64_t)v74) & (v75 <= (uint64_t)v74)) == 1) {
                if (a4->f0x50_64 <= (uint64_t)v74 || a4->f0x48_64 > (uint64_t)v74) goto continue_b341;
                v76 = v74->f0x0_64;
                if (((uint8_t)v76 & 2) == 0) {
                    if (((uint8_t)v76 & 1) != 0) {
                        v77 = v76 & 0xfffffffffffffff8;
                        *(uint64_u *)v73 = v77;
                        v75 = *(uint64_u *)&g_14abce178;
                        if (((v75 + 0x1fffff >= v77) & (v75 <= v77)) != 1) goto continue_b341;
                    } else {
                        v78 = (struct s_1401c71a0_34 *)sub_145086050(a4, v74, a3);
                        if (v78 != v74) goto L_b326;
                        v75 = *(uint64_u *)&g_14abce178;
                    }
                }
                if (((v75 <= v73) & (v75 + 0x1fffff >= v73)) != 0 || v75 > v73 || v75 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= v73) goto continue_b341;
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v73 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                goto continue_b341;
            }
            if (v75 <= (uint64_t)v74 && v75 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > (uint64_t)v74) {
                v79 = (struct s_1401c71a0_35 *)v74->f0x0_64;
                if (((uint8_t)(uint64_t)v79 & 1) != 0) {
                    *(uint64_u *)v73 = (uint64_t)v79 & 0xfffffffffffffff8;
                    goto continue_b341;
                }
                v80 = (uint64_t)v74 - *(uint64_u *)&g_1498c41b0;
                if (v80 <= 0xffffff) {
                    if ((*(uint32_u *)(g_1498c41b8 + (v80 >> 21 << 2)) >> (((uint32_t)v80 >> 16) & 0x1f)) & 1) {
                        v81 = (uint64_t)v74 - *(uint64_u *)((void *)v74 - 8) + 8;
                        v82 = *(uint64_u *)v81;
                        if (((uint8_t)v82 & 1) != 0) goto continue_b341;
                        *(uint64_u *)v81 = v82 | 1;
                        v83 = v79->f0x8_64;
                        v84 = (uint32_t)v83 & 7;
                        if (v84 != 5) {
                            v85 = v84;
                        } else {
                            if (((uint32_t)v83 & 0xff8) != 0 || (v74->f0x14_8 & 1) != 0) goto L_b389;
                            v85 = (uint32_t)v74->f0x18_64 & 7;
                        }
                        if (v84 == 6 || v85 == 1) goto continue_b341;
                        goto L_b389;
                    }
                }
                v86 = (void *)((uint64_t)v74 & 0xffffffffffffc000);
                if (*(uint8_t *)(v86 + 10) == 0) {
                    v87 = (uint64_t)v86 + ((uint64_t)(((uint32_t)(uint64_t)v74 >> 9) & 0x1f) << 3) + 48;
                    v88 = *(uint64_u *)v87;
                    if ((v88 >> ((uint64_t)((uint32_t)(uint64_t)v74 >> 3) & 0x3f)) & 1) goto continue_b341;
                    *(uint64_u *)v87 = v88 | ((uint64_t)1 << ((uint8_t)((uint64_t)v74 >> 3) & 0x3f));
                    v83 = *(uint64_u *)(v74->f0x0_64 + 8);
                    v89 = (uint32_t)v83 & 7;
                    if (v89 != 5) {
                        v90 = v89;
                    } else if (((uint32_t)v83 & 0xff8) != 0) {
                        v90 = 0;
                    } else if ((v74->f0x14_8 & 1) != 0) {
                        v90 = 0;
                    } else {
                        v90 = (uint32_t)v74->f0x18_64 & 7;
                    }
                    if (v90 == 1) goto continue_b341;
                    v91 = (void *)a3->f0x8_64;
                    v92 = v91 == NULL;
                    if (!v92) {
                        v93 = (void *)a3->f0x0_64;
                        if ((uint64_t)v93 != (uint64_t)v91 + 2048) goto L_b336;
                    }
                    if (!v92) {
                        *(uint64_u *)v91 = 127;
                    }
                    sub_145086330(a3);
                    v93 = (void *)a3->f0x0_64;
                    goto L_b336;
                }
                v78 = (struct s_1401c71a0_34 *)sub_145086050(a4, v74, a3);
                if (v78 != v74) goto L_b326;
                sub_143e11a40((void *)a4 + 256, v86);
                v94 = (uint64_t)v86 + ((uint64_t)(((uint32_t)(uint64_t)v74 >> 9) & 0x1f) << 3) + 48;
                v95 = *(uint64_u *)v94;
                if ((v95 >> ((uint64_t)((uint32_t)(uint64_t)v74 >> 3) & 0x3f)) & 1) goto continue_b341;
                *(uint64_u *)v94 = v95 | ((uint64_t)1 << ((uint8_t)((uint64_t)v74 >> 3) & 0x3f));
                v96 = *(uint64_u *)(v78->f0x0_64 + 8);
                v97 = (uint32_t)v96 & 7;
                if (v97 != 5) {
                    v98 = v97;
                } else if (((uint32_t)v96 & 0xff8) != 0) {
                    v98 = 0;
                } else if ((v78->f0x14_8 & 1) != 0) {
                    v98 = 0;
                } else {
                    v98 = (uint32_t)v78->f0x18_64 & 7;
                }
                if (v98 == 1) goto continue_b341;
                v99 = (void *)a3->f0x8_64;
                v100 = v99 == NULL;
                if (!v100) {
                    v101 = (void *)a3->f0x0_64;
                    if ((uint64_t)v101 != (uint64_t)v99 + 2048) goto L_b381;
                }
                if (v100) {
                    sub_145086330(a3);
                    v101 = (void *)a3->f0x0_64;
                } else {
                    *(uint64_u *)v99 = 127;
                    sub_145086330(a3);
                    v101 = (void *)a3->f0x0_64;
                }
            L_b381:
                a3->f0x0_64 = (uint64_t)v101 + 16;
                *(ptr_u *)v101 = v78;
                *(uint64_u *)(v101 + 8) = v96;
                goto continue_b341;
            }
            if (a4->f0x18d0_64 > (uint64_t)v74 || a4->f0x18d8_64 <= (uint64_t)v74) goto continue_b341;
            v102 = (uint64_t)a4 + ((int64_t)*(int32_u *)v72 << 3) + 6112;
            v103 = *(ptr_u *)v102;
            if (v103 != NULL) {
                v104 = v103->f0x0_64;
                if (v104 <= (uint64_t)v74 && v103->f0x8_64 > (uint64_t)v74) goto L_b368;
            }
            v105 = (void *)a4->f0x1838_64;
            v106 = a4->f0x1834_32;
            if (v106 == 0) {
                v107 = (uint64_t)v105;
            } else {
                v108 = v106;
                v107 = (uint64_t)v105;
                do {
                    v109 = v108 >> 1;
                    v110 = (void *)(v107 + (v109 << 4));
                    v111 = *(uint64_u *)v110;
                    v108 = v111 > (uint64_t)v74 ? v109 : ~v109 + v108;
                    v107 = v111 <= (uint64_t)v74 ? (uint64_t)v110 + 16 : v107;
                } while ((int64_t)v108 > 0);
            }
            for (;;) {
            continue_b352:
                v112 = a4->f0x1820_32;
                if (v112 != 0) {
                    v113 = *(uint32_u *)((v107 == ((uint64_t)v106 << 4) + (uint64_t)v105 ? ((uint64_t)(v106 - 1) << 4) + (uint64_t)v105 : v107 - 16) + 8);
                    v114 = v112 - 1;
                    v115 = ((v113 >> 16) ^ v113) * 0x85ebca6b;
                    v116 = ((v115 >> 13) ^ v115) * 0xc2b2ae35;
                    v117 = a4->f0x1828_64;
                    v118 = ((v116 >> 16) ^ v116) & v114;
                    v119 = (void *)(v117 + v118 * 104);
                    v120 = *(uint32_u *)v119;
                    if (v120 != v113) {
                        v121 = v120;
                        for (;;) {
                            if (v121 == 0) {
                                if (a4->f0x1824_32 == v112 * 75 / 100) {
                                    sub_141d83dd0((void *)a4 + 6176, v112 << 1);
                                    goto continue_b352;
                                }
                                *(uint32_u *)v119 = v113;
                                a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                v117 = a4->f0x1828_64;
                                v122 = a4->f0x1820_32;
                                v123 = (uint32_t)(((uint64_t)v119 - v117) >> 3) * 0xc4ec4ec5;
                                if (v122 == v123) {
                                    v124 = v123;
                                } else {
                                    v124 = v123;
                                    for (;;) {
                                        if (*(uint32_u *)(v117 + (uint64_t)(uint32_t)v124 * 104) != 0) break;
                                        v125 = (uint32_t)v124 + 1;
                                        if (v122 == v125) {
                                            v124 = v122;
                                            break;
                                        }
                                        v124 = v125;
                                    }
                                }
                                *(v256_u *)(v117 + (uint64_t)(uint32_t)v124 * 104 + 72) = v256(0, 0, 0, 0);
                                goto break_b366;
                            }
                            v118 = ((uint32_t)(((uint64_t)v119 - v117 + 104) >> 3) * 0xc4ec4ec5) & v114;
                            v119 = (void *)(v117 + v118 * 104);
                            v126 = *(uint32_u *)v119;
                            if (v126 == v113) break;
                            v121 = v126;
                        }
                    }
                    if (v112 == (uint32_t)v118) {
                        v124 = v112;
                        break;
                    }
                    for (;;) {
                        v124 = (uint32_t)v118;
                        if (*(uint32_u *)(v117 + v124 * 104) != 0) break;
                        v127 = (uint32_t)v118 + 1;
                        if (v112 == v127) {
                            v124 = v112;
                            goto break_b366;
                        }
                        v118 = v127;
                    }
                    break;
                }
                sub_141d83dd0((void *)a4 + 6176, v112 << 1);
            }
        break_b366:
            v128 = (void *)(v117 + (uint64_t)(uint32_t)v124 * 104);
            v103 = v128 + 8;
            *(ptr_u *)v102 = v103;
            v104 = v103->f0x0_64;
            if (v104 > (uint64_t)v74 || *(uint64_u *)(v128 + 16) <= (uint64_t)v74) goto continue_b341;
        L_b368:
            v129 = v103->f0x18_64;
            v130 = ((uint64_t)v74 - v104) / v129;
            v131 = (uint64_t)(v130 >> 5) << 2;
            if (!((*(uint32_u *)(v103->f0x40_64 + v131) >> (v130 & 0x1f)) & 1)) goto continue_b341;
            v132 = v103->f0x26_8;
            v133 = v103->f0x24_16;
            if ((uint64_t)v74 != (-v132 & (v132 + (v104 + v133 + v130 * v129) - 1)) - v133) goto continue_b341;
            v134 = (uint32_t)1 << ((uint8_t)v130 & 0x1f);
            v135 = v103->f0x50_64 + v131;
            if ((*(uint32_u *)v135 & v134) != 0) goto continue_b341;
            *(uint32_u *)v135 = *(uint32_u *)v135 | v134;
            v83 = v103->f0x28_64;
            if (((uint32_t)v83 & 7) == 1) goto continue_b341;
        L_b389:
            v136 = (void *)a3->f0x8_64;
            v137 = v136 == NULL;
            if (!v137) {
                v93 = (void *)a3->f0x0_64;
                if ((uint64_t)v93 != (uint64_t)v136 + 2048) goto L_b336;
            }
            if (v137) {
                sub_145086330(a3);
                v93 = (void *)a3->f0x0_64;
            } else {
                *(uint64_u *)v136 = 127;
                sub_145086330(a3);
                v93 = (void *)a3->f0x0_64;
            }
        L_b336:
            a3->f0x0_64 = (uint64_t)v93 + 16;
            *(ptr_u *)v93 = v74;
            *(uint64_u *)(v93 + 8) = v83;
            goto continue_b341;
        L_b326:
            *(ptr_u *)v73 = v78;
            v138 = ((uint64_t)v78 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v78 >> 9) & 0x1f) << 3) + 48;
            *(uint64_u *)v138 = *(uint64_u *)v138 | ((uint64_t)1 << ((uint8_t)((uint64_t)v78 >> 3) & 0x3f));
        continue_b341:
            v139 = v70 + 1;
            if (v70 != v71) {
                v70 = v139;
            } else {
                break;
            }
        }
        v1 = (struct s_1401c71a0_35 *)v139;
        break;
    case 3:
        if (((uint32_t)a2 & 0xff8) != 0) {
            v69 = 3;
            goto L_b206;
        }
        if ((a1->f0x14_8 & 1) == 0) {
            v140 = a1->f0x18_64;
            v141 = (uint32_t)v140 & 7;
            if (v141 == 4) {
                v142 = ((uint32_t)v140 >> 3) & 0x1fff;
                v143 = sub_1406e0920(v140);
                v1 = (struct s_1401c71a0_35 *)(a1->f0x8_32 * v142);
                if (v1 == NULL) {
                    return (uint64_t)v1;
                }
                v144 = ((uint32_t)v140 >> 16) & 0x3ff;
                v145 = (v140 >> 26) & 0x3ff;
                if (v144 > (uint32_t)v145) {
                    return (uint64_t)v1;
                }
                v146 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084;
                v147 = (void *)a1 + 40;
                do {
                    v148 = v144;
                    for (;;) {
                        if (!((*(uint64_u *)(v143 + (v148 >> 6 << 3)) >> (v148 & 0x3f)) & 1)) goto continue_b642;
                        v149 = (uint64_t)v147 + (v148 << 3);
                        v150 = *(ptr_u *)v149;
                        if (v150 == NULL) goto continue_b642;
                        v151 = *(uint64_u *)&g_14abce178;
                        if (((v151 + 0x1fffff >= (uint64_t)v150) & (v151 <= (uint64_t)v150)) == 1) {
                            if (a4->f0x50_64 <= (uint64_t)v150 || a4->f0x48_64 > (uint64_t)v150) goto continue_b642;
                            v152 = v150->f0x0_64;
                            if (((uint8_t)v152 & 2) == 0) {
                                if (((uint8_t)v152 & 1) != 0) {
                                    v153 = v152 & 0xfffffffffffffff8;
                                    *(uint64_u *)v149 = v153;
                                    v151 = *(uint64_u *)&g_14abce178;
                                    if (((v151 + 0x1fffff >= v153) & (v151 <= v153)) != 1) goto continue_b642;
                                } else {
                                    v154 = (struct s_1401c71a0_34 *)sub_145086050(a4, v150, a3);
                                    if (v154 != v150) goto L_b627;
                                    v151 = *(uint64_u *)&g_14abce178;
                                }
                            }
                            if (((v151 <= v149) & (v151 + 0x1fffff >= v149)) != 0 || v151 > v149 || v151 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= v149) goto continue_b642;
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v149 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                            goto continue_b642;
                        }
                        if (v151 <= (uint64_t)v150 && v151 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > (uint64_t)v150) {
                            v155 = (struct s_1401c71a0_35 *)v150->f0x0_64;
                            if (((uint8_t)(uint64_t)v155 & 1) != 0) {
                                *(uint64_u *)v149 = (uint64_t)v155 & 0xfffffffffffffff8;
                                goto continue_b642;
                            }
                            v156 = (uint64_t)v150 - *(uint64_u *)&g_1498c41b0;
                            if (v156 <= 0xffffff) {
                                if ((*(uint32_u *)(g_1498c41b8 + (v156 >> 21 << 2)) >> (((uint32_t)v156 >> 16) & 0x1f)) & 1) {
                                    v157 = (uint64_t)v150 - *(uint64_u *)((void *)v150 - 8) + 8;
                                    v158 = *(uint64_u *)v157;
                                    if (((uint8_t)v158 & 1) != 0) goto continue_b642;
                                    *(uint64_u *)v157 = v158 | 1;
                                    v159 = v155->f0x8_64;
                                    v160 = (uint32_t)v159 & 7;
                                    if (v160 != 5) {
                                        v161 = v160;
                                    } else {
                                        if (((uint32_t)v159 & 0xff8) != 0 || (v150->f0x14_8 & 1) != 0) goto L_b690;
                                        v161 = (uint32_t)v150->f0x18_64 & 7;
                                    }
                                    if (v160 == 6 || v161 == 1) goto continue_b642;
                                    goto L_b690;
                                }
                            }
                            v162 = (void *)((uint64_t)v150 & 0xffffffffffffc000);
                            if (*(uint8_t *)(v162 + 10) == 0) {
                                v163 = (uint64_t)v162 + ((uint64_t)(((uint32_t)(uint64_t)v150 >> 9) & 0x1f) << 3) + 48;
                                v164 = *(uint64_u *)v163;
                                if ((v164 >> ((uint64_t)((uint32_t)(uint64_t)v150 >> 3) & 0x3f)) & 1) goto continue_b642;
                                *(uint64_u *)v163 = v164 | ((uint64_t)1 << ((uint8_t)((uint64_t)v150 >> 3) & 0x3f));
                                v159 = *(uint64_u *)(v150->f0x0_64 + 8);
                                v165 = (uint32_t)v159 & 7;
                                if (v165 != 5) {
                                    v166 = v165;
                                } else if (((uint32_t)v159 & 0xff8) != 0) {
                                    v166 = 0;
                                } else if ((v150->f0x14_8 & 1) != 0) {
                                    v166 = 0;
                                } else {
                                    v166 = (uint32_t)v150->f0x18_64 & 7;
                                }
                                if (v166 == 1) goto continue_b642;
                                v167 = (void *)a3->f0x8_64;
                                v168 = v167 == NULL;
                                if (!v168) {
                                    v169 = (void *)a3->f0x0_64;
                                    if ((uint64_t)v169 != (uint64_t)v167 + 2048) goto L_b637;
                                }
                                if (!v168) {
                                    *(uint64_u *)v167 = 127;
                                }
                                sub_145086330(a3);
                                v169 = (void *)a3->f0x0_64;
                                goto L_b637;
                            }
                            v154 = (struct s_1401c71a0_34 *)sub_145086050(a4, v150, a3);
                            if (v154 != v150) goto L_b627;
                            sub_143e11a40((void *)a4 + 256, v162);
                            v170 = (uint64_t)v162 + ((uint64_t)(((uint32_t)(uint64_t)v150 >> 9) & 0x1f) << 3) + 48;
                            v171 = *(uint64_u *)v170;
                            if ((v171 >> ((uint64_t)((uint32_t)(uint64_t)v150 >> 3) & 0x3f)) & 1) goto continue_b642;
                            *(uint64_u *)v170 = v171 | ((uint64_t)1 << ((uint8_t)((uint64_t)v150 >> 3) & 0x3f));
                            v172 = *(uint64_u *)(v154->f0x0_64 + 8);
                            v173 = (uint32_t)v172 & 7;
                            if (v173 != 5) {
                                v174 = v173;
                            } else if (((uint32_t)v172 & 0xff8) != 0) {
                                v174 = 0;
                            } else if ((v154->f0x14_8 & 1) != 0) {
                                v174 = 0;
                            } else {
                                v174 = (uint32_t)v154->f0x18_64 & 7;
                            }
                            if (v174 == 1) goto continue_b642;
                            v175 = (void *)a3->f0x8_64;
                            v176 = v175 == NULL;
                            if (!v176) {
                                v177 = (void *)a3->f0x0_64;
                                if ((uint64_t)v177 != (uint64_t)v175 + 2048) goto L_b682;
                            }
                            if (v176) {
                                sub_145086330(a3);
                                v177 = (void *)a3->f0x0_64;
                            } else {
                                *(uint64_u *)v175 = 127;
                                sub_145086330(a3);
                                v177 = (void *)a3->f0x0_64;
                            }
                        L_b682:
                            a3->f0x0_64 = (uint64_t)v177 + 16;
                            *(ptr_u *)v177 = v154;
                            *(uint64_u *)(v177 + 8) = v172;
                            goto continue_b642;
                        }
                        if (a4->f0x18d0_64 > (uint64_t)v150 || a4->f0x18d8_64 <= (uint64_t)v150) goto continue_b642;
                        v178 = (uint64_t)a4 + ((int64_t)*(int32_u *)v146 << 3) + 6112;
                        v179 = *(ptr_u *)v178;
                        if (v179 != NULL) {
                            v180 = v179->f0x0_64;
                            if (v180 <= (uint64_t)v150 && v179->f0x8_64 > (uint64_t)v150) goto L_b669;
                        }
                        v181 = (void *)a4->f0x1838_64;
                        v182 = a4->f0x1834_32;
                        if (v182 == 0) {
                            v183 = (uint64_t)v181;
                        } else {
                            v184 = v182;
                            v183 = (uint64_t)v181;
                            do {
                                v185 = v184 >> 1;
                                v186 = (void *)(v183 + (v185 << 4));
                                v187 = *(uint64_u *)v186;
                                v184 = v187 > (uint64_t)v150 ? v185 : ~v185 + v184;
                                v183 = v187 <= (uint64_t)v150 ? (uint64_t)v186 + 16 : v183;
                            } while ((int64_t)v184 > 0);
                        }
                        for (;;) {
                        continue_b653:
                            v188 = a4->f0x1820_32;
                            if (v188 != 0) {
                                v189 = *(uint32_u *)((v183 == ((uint64_t)v182 << 4) + (uint64_t)v181 ? ((uint64_t)(v182 - 1) << 4) + (uint64_t)v181 : v183 - 16) + 8);
                                v190 = v188 - 1;
                                v191 = ((v189 >> 16) ^ v189) * 0x85ebca6b;
                                v192 = ((v191 >> 13) ^ v191) * 0xc2b2ae35;
                                v193 = a4->f0x1828_64;
                                v194 = ((v192 >> 16) ^ v192) & v190;
                                v195 = (void *)(v193 + v194 * 104);
                                v196 = *(uint32_u *)v195;
                                if (v196 != v189) {
                                    v197 = v196;
                                    for (;;) {
                                        if (v197 == 0) {
                                            if (a4->f0x1824_32 == v188 * 75 / 100) {
                                                sub_141d83dd0((void *)a4 + 6176, v188 << 1);
                                                goto continue_b653;
                                            }
                                            *(uint32_u *)v195 = v189;
                                            a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                            v193 = a4->f0x1828_64;
                                            v198 = a4->f0x1820_32;
                                            v199 = (uint32_t)(((uint64_t)v195 - v193) >> 3) * 0xc4ec4ec5;
                                            if (v198 == v199) {
                                                v200 = v199;
                                            } else {
                                                v200 = v199;
                                                for (;;) {
                                                    if (*(uint32_u *)(v193 + (uint64_t)(uint32_t)v200 * 104) != 0) break;
                                                    v201 = (uint32_t)v200 + 1;
                                                    if (v198 == v201) {
                                                        v200 = v198;
                                                        break;
                                                    }
                                                    v200 = v201;
                                                }
                                            }
                                            *(v256_u *)(v193 + (uint64_t)(uint32_t)v200 * 104 + 72) = v256(0, 0, 0, 0);
                                            goto break_b667;
                                        }
                                        v194 = ((uint32_t)(((uint64_t)v195 - v193 + 104) >> 3) * 0xc4ec4ec5) & v190;
                                        v195 = (void *)(v193 + v194 * 104);
                                        v202 = *(uint32_u *)v195;
                                        if (v202 == v189) break;
                                        v197 = v202;
                                    }
                                }
                                if (v188 == (uint32_t)v194) {
                                    v200 = v188;
                                    break;
                                }
                                for (;;) {
                                    v200 = (uint32_t)v194;
                                    if (*(uint32_u *)(v193 + v200 * 104) != 0) break;
                                    v203 = (uint32_t)v194 + 1;
                                    if (v188 == v203) {
                                        v200 = v188;
                                        goto break_b667;
                                    }
                                    v194 = v203;
                                }
                                break;
                            }
                            sub_141d83dd0((void *)a4 + 6176, v188 << 1);
                        }
                    break_b667:
                        v204 = (void *)(v193 + (uint64_t)(uint32_t)v200 * 104);
                        v179 = v204 + 8;
                        *(ptr_u *)v178 = v179;
                        v180 = v179->f0x0_64;
                        if (v180 > (uint64_t)v150 || *(uint64_u *)(v204 + 16) <= (uint64_t)v150) goto continue_b642;
                    L_b669:
                        v205 = v179->f0x18_64;
                        v206 = ((uint64_t)v150 - v180) / v205;
                        v207 = (uint64_t)(v206 >> 5) << 2;
                        if (!((*(uint32_u *)(v179->f0x40_64 + v207) >> (v206 & 0x1f)) & 1)) goto continue_b642;
                        v208 = v179->f0x26_8;
                        v209 = v179->f0x24_16;
                        if ((uint64_t)v150 != (-v208 & (v208 + (v180 + v209 + v206 * v205) - 1)) - v209) goto continue_b642;
                        v210 = (uint32_t)1 << ((uint8_t)v206 & 0x1f);
                        v211 = v179->f0x50_64 + v207;
                        if ((*(uint32_u *)v211 & v210) != 0) goto continue_b642;
                        *(uint32_u *)v211 = *(uint32_u *)v211 | v210;
                        v159 = v179->f0x28_64;
                        if (((uint32_t)v159 & 7) == 1) goto continue_b642;
                    L_b690:
                        v212 = (void *)a3->f0x8_64;
                        v213 = v212 == NULL;
                        if (!v213) {
                            v169 = (void *)a3->f0x0_64;
                            if ((uint64_t)v169 != (uint64_t)v212 + 2048) goto L_b637;
                        }
                        if (v213) {
                            sub_145086330(a3);
                            v169 = (void *)a3->f0x0_64;
                        } else {
                            *(uint64_u *)v212 = 127;
                            sub_145086330(a3);
                            v169 = (void *)a3->f0x0_64;
                        }
                    L_b637:
                        a3->f0x0_64 = (uint64_t)v169 + 16;
                        *(ptr_u *)v169 = v150;
                        *(uint64_u *)(v169 + 8) = v159;
                        goto continue_b642;
                    L_b627:
                        *(ptr_u *)v149 = v154;
                        v214 = ((uint64_t)v154 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v154 >> 9) & 0x1f) << 3) + 48;
                        *(uint64_u *)v214 = *(uint64_u *)v214 | ((uint64_t)1 << ((uint8_t)((uint64_t)v154 >> 3) & 0x3f));
                    continue_b642:
                        if (v148 != v145) {
                            v148 = v148 + 1;
                        } else {
                            break;
                        }
                    }
                    v147 = v147 + (v142 << 3);
                } while ((uint64_t)v147 != (uint64_t)a1 + ((uint64_t)v1 << 3) + 40);
                v1 = (struct s_1401c71a0_35 *)v142;
            } else if (v141 == 3) {
                v215 = ((uint32_t)v140 >> 3) & 0x1ff;
                v1 = (struct s_1401c71a0_35 *)(a1->f0x8_32 * (uint64_t)v215);
                if (v1 == NULL) {
                    return (uint64_t)v1;
                }
                v216 = (v140 >> 12) & 0x7ffffffffffff;
                if (((v215 == 0) | (v216 == 0)) != 0) {
                    return (uint64_t)v1;
                }
                v217 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084);
                v218 = (void *)a1 + 40;
                v219 = (struct s_1401c71a0_35 *)v217;
                do {
                    v220 = v216;
                    v221 = 0;
                    do {
                        if (((uint8_t)v220 & 1) != 0) {
                            v222 = (uint64_t)v218 + (v221 << 3);
                            v223 = *(ptr_u *)v222;
                            if (v223 != NULL) {
                                v219 = *(ptr_u *)&g_14abce178;
                                if ((((uint64_t)v219 <= (uint64_t)v223) & ((uint64_t)v219 + 0x1fffff >= (uint64_t)v223)) != 0) {
                                    if (a4->f0x50_64 <= (uint64_t)v223 || a4->f0x48_64 > (uint64_t)v223) goto L_b542;
                                    v224 = v223->f0x0_64;
                                    if (((uint8_t)v224 & 2) == 0) {
                                        if (((uint8_t)v224 & 1) != 0) {
                                            v225 = v224 & 0xfffffffffffffff8;
                                            *(uint64_u *)v222 = v225;
                                            v219 = *(ptr_u *)&g_14abce178;
                                            if ((((uint64_t)v219 <= v225) & ((uint64_t)v219 + 0x1fffff >= v225)) == 0) goto L_b542;
                                        } else {
                                            v226 = (struct s_1401c71a0_34 *)sub_145086050(a4, v223, a3);
                                            if (v226 != v223) goto L_b527;
                                            v219 = *(ptr_u *)&g_14abce178;
                                        }
                                    }
                                    if ((((uint64_t)v219 <= v222) & ((uint64_t)v219 + 0x1fffff >= v222)) != 0 || (uint64_t)v219 > v222) goto L_b542;
                                    v219 = (void *)v219 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                                    if ((uint64_t)v219 <= v222) goto L_b542;
                                    v219 = *(ptr_u *)&g_14abce1f8;
                                    *(uint8_t *)((void *)v219 + (((v222 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                                    goto L_b542;
                                }
                                if ((uint64_t)v219 <= (uint64_t)v223) {
                                    v219 = (void *)v219 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                                    if ((uint64_t)v219 > (uint64_t)v223) {
                                        v219 = (struct s_1401c71a0_35 *)v223->f0x0_64;
                                        if (((uint8_t)(uint64_t)v219 & 1) != 0) {
                                            v219 = (struct s_1401c71a0_35 *)((uint64_t)v219 & 0xfffffffffffffff8);
                                            *(ptr_u *)v222 = v219;
                                            goto L_b542;
                                        }
                                        v227 = (uint64_t)v223 - *(uint64_u *)&g_1498c41b0;
                                        if (v227 <= 0xffffff && (*(uint32_u *)(g_1498c41b8 + (v227 >> 21 << 2)) >> (((uint32_t)v227 >> 16) & 0x1f)) & 1) {
                                            v228 = (uint64_t)v223 - *(uint64_u *)((void *)v223 - 8) + 8;
                                            v229 = *(uint64_u *)v228;
                                            if (((uint8_t)v229 & 1) != 0) goto L_b542;
                                            *(uint64_u *)v228 = v229 | 1;
                                            v230 = v219->f0x8_64;
                                            v231 = (uint32_t)v230 & 7;
                                            if (v231 != 5) {
                                                v232 = v231;
                                            } else {
                                                if (((uint32_t)v230 & 0xff8) != 0 || (v223->f0x14_8 & 1) != 0) goto L_b576;
                                                v232 = (uint32_t)v223->f0x18_64 & 7;
                                            }
                                            if (v231 != 6 && v232 != 1) goto L_b576;
                                            v219 = (struct s_1401c71a0_35 *)(uint64_t)v231;
                                            goto L_b542;
                                        }
                                        v233 = (void *)((uint64_t)v223 & 0xffffffffffffc000);
                                        if (*(uint8_t *)(v233 + 10) == 0) {
                                            v219 = (struct s_1401c71a0_35 *)(uint64_t)(((uint32_t)(uint64_t)v223 >> 9) & 0x1f);
                                            v234 = (uint64_t)v233 + ((uint64_t)v219 << 3) + 48;
                                            v235 = *(uint64_u *)v234;
                                            if ((v235 >> ((uint64_t)((uint32_t)(uint64_t)v223 >> 3) & 0x3f)) & 1) goto L_b542;
                                            *(uint64_u *)v234 = v235 | ((uint64_t)1 << ((uint8_t)((uint64_t)v223 >> 3) & 0x3f));
                                            v230 = *(uint64_u *)(v223->f0x0_64 + 8);
                                            v236 = (uint32_t)v230 & 7;
                                            if (v236 != 5) {
                                                v219 = (struct s_1401c71a0_35 *)(uint64_t)v236;
                                            } else if (((uint32_t)v230 & 0xff8) != 0) {
                                                v219 = NULL;
                                            } else if ((v223->f0x14_8 & 1) != 0) {
                                                v219 = NULL;
                                            } else {
                                                v219 = (struct s_1401c71a0_35 *)(uint64_t)((uint32_t)v223->f0x18_64 & 7);
                                            }
                                            if ((uint32_t)(uint64_t)v219 == 1) goto L_b542;
                                            v237 = (void *)a3->f0x8_64;
                                            v238 = v237 == NULL;
                                            if (!v238) {
                                                v239 = (void *)a3->f0x0_64;
                                                if ((uint64_t)v239 != (uint64_t)v237 + 2048) goto L_b537;
                                            }
                                            if (!v238) {
                                                *(uint64_u *)v237 = 127;
                                            }
                                            sub_145086330(a3);
                                            v239 = (void *)a3->f0x0_64;
                                            goto L_b537;
                                        }
                                        v226 = (struct s_1401c71a0_34 *)sub_145086050(a4, v223, a3);
                                        if (v226 != v223) goto L_b527;
                                        sub_143e11a40((void *)a4 + 256, v233);
                                        v219 = (struct s_1401c71a0_35 *)(uint64_t)(((uint32_t)(uint64_t)v223 >> 9) & 0x1f);
                                        v240 = (uint64_t)v233 + ((uint64_t)v219 << 3) + 48;
                                        v241 = *(uint64_u *)v240;
                                        if ((v241 >> ((uint64_t)((uint32_t)(uint64_t)v223 >> 3) & 0x3f)) & 1) goto L_b542;
                                        *(uint64_u *)v240 = v241 | ((uint64_t)1 << ((uint8_t)((uint64_t)v223 >> 3) & 0x3f));
                                        v242 = *(uint64_u *)(v226->f0x0_64 + 8);
                                        v243 = (uint32_t)v242 & 7;
                                        if (v243 != 5) {
                                            v219 = (struct s_1401c71a0_35 *)(uint64_t)v243;
                                        } else if (((uint32_t)v242 & 0xff8) != 0) {
                                            v219 = NULL;
                                        } else if ((v226->f0x14_8 & 1) != 0) {
                                            v219 = NULL;
                                        } else {
                                            v219 = (struct s_1401c71a0_35 *)(uint64_t)((uint32_t)v226->f0x18_64 & 7);
                                        }
                                        if ((uint32_t)(uint64_t)v219 == 1) goto L_b542;
                                        v244 = (void *)a3->f0x8_64;
                                        v245 = v244 == NULL;
                                        if (!v245) {
                                            v246 = (void *)a3->f0x0_64;
                                            if ((uint64_t)v246 != (uint64_t)v244 + 2048) goto L_b568;
                                        }
                                        if (v245) {
                                            sub_145086330(a3);
                                            v246 = (void *)a3->f0x0_64;
                                        } else {
                                            *(uint64_u *)v244 = 127;
                                            sub_145086330(a3);
                                            v246 = (void *)a3->f0x0_64;
                                        }
                                    L_b568:
                                        v219 = v246 + 16;
                                        a3->f0x0_64 = (uint64_t)v219;
                                        *(ptr_u *)v246 = v226;
                                        *(uint64_u *)(v246 + 8) = v242;
                                        goto L_b542;
                                    }
                                }
                                if (a4->f0x18d0_64 > (uint64_t)v223 || a4->f0x18d8_64 <= (uint64_t)v223) goto L_b542;
                                v247 = (uint64_t)a4 + ((int64_t)*(int32_u *)v217 << 3) + 6112;
                                v248 = *(ptr_u *)v247;
                                if (v248 != NULL) {
                                    v249 = v248->f0x0_64;
                                    if (v249 <= (uint64_t)v223 && v248->f0x8_64 > (uint64_t)v223) goto L_b600;
                                }
                                v250 = (void *)a4->f0x1838_64;
                                v251 = a4->f0x1834_32;
                                if (v251 == 0) {
                                    v252 = (uint64_t)v250;
                                } else {
                                    v253 = v251;
                                    v252 = (uint64_t)v250;
                                    do {
                                        v254 = v253 >> 1;
                                        v255 = (void *)(v252 + (v254 << 4));
                                        v256 = *(uint64_u *)v255;
                                        v253 = v256 > (uint64_t)v223 ? v254 : ~v254 + v253;
                                        v252 = v256 <= (uint64_t)v223 ? (uint64_t)v255 + 16 : v252;
                                    } while ((int64_t)v253 > 0);
                                }
                                for (;;) {
                                continue_b552:
                                    v257 = a4->f0x1820_32;
                                    if (v257 == 0) {
                                        sub_141d83dd0((void *)a4 + 6176, v257 << 1);
                                    } else {
                                        v258 = *(uint32_u *)((v252 == ((uint64_t)v251 << 4) + (uint64_t)v250 ? ((uint64_t)(v251 - 1) << 4) + (uint64_t)v250 : v252 - 16) + 8);
                                        v259 = v257 - 1;
                                        v260 = ((v258 >> 16) ^ v258) * 0x85ebca6b;
                                        v261 = ((v260 >> 13) ^ v260) * 0xc2b2ae35;
                                        v219 = (struct s_1401c71a0_35 *)a4->f0x1828_64;
                                        v262 = ((v261 >> 16) ^ v261) & v259;
                                        v263 = (void *)v219 + v262 * 104;
                                        v264 = *(uint32_u *)v263;
                                        if (v264 != v258) {
                                            v265 = v264;
                                            for (;;) {
                                                if (v265 == 0) {
                                                    if (a4->f0x1824_32 == v257 * 75 / 100) {
                                                        sub_141d83dd0((void *)a4 + 6176, v257 << 1);
                                                        goto continue_b552;
                                                    }
                                                    *(uint32_u *)v263 = v258;
                                                    a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                                    v219 = (struct s_1401c71a0_35 *)a4->f0x1828_64;
                                                    v266 = a4->f0x1820_32;
                                                    v267 = (uint32_t)(((uint64_t)v263 - (uint64_t)v219) >> 3) * 0xc4ec4ec5;
                                                    if (v266 == v267) {
                                                        v268 = v267;
                                                    } else {
                                                        v268 = v267;
                                                        for (;;) {
                                                            if (*(uint32_u *)((void *)v219 + (uint64_t)(uint32_t)v268 * 104) != 0) break;
                                                            v269 = (uint32_t)v268 + 1;
                                                            if (v266 == v269) {
                                                                v268 = v266;
                                                                break;
                                                            }
                                                            v268 = v269;
                                                        }
                                                    }
                                                    *(v256_u *)((void *)v219 + (uint64_t)(uint32_t)v268 * 104 + 72) = v256(0, 0, 0, 0);
                                                    goto break_b598;
                                                }
                                                v262 = ((uint32_t)(((uint64_t)v263 - (uint64_t)v219 + 104) >> 3) * 0xc4ec4ec5) & v259;
                                                v263 = (void *)v219 + v262 * 104;
                                                v270 = *(uint32_u *)v263;
                                                if (v270 == v258) break;
                                                v265 = v270;
                                            }
                                        }
                                        for (;;) {
                                            if (v257 == (uint32_t)v262) {
                                                v268 = v257;
                                                goto break_b598;
                                            }
                                            v268 = (uint32_t)v262;
                                            if (*(uint32_u *)((void *)v219 + v268 * 104) != 0) goto break_b598;
                                            v262 = (uint32_t)v262 + 1;
                                        }
                                    }
                                }
                            break_b598:
                                v271 = (void *)v219 + (uint64_t)(uint32_t)v268 * 104;
                                v248 = v271 + 8;
                                *(ptr_u *)v247 = v248;
                                v249 = v248->f0x0_64;
                                if (v249 > (uint64_t)v223 || *(uint64_u *)(v271 + 16) <= (uint64_t)v223) goto L_b542;
                            L_b600:
                                v272 = v248->f0x18_64;
                                v219 = (struct s_1401c71a0_35 *)(((uint64_t)v223 - v249) / v272);
                                v273 = (uint64_t)((uint32_t)(uint64_t)v219 >> 5) << 2;
                                if (!((*(uint32_u *)(v248->f0x40_64 + v273) >> ((uint32_t)(uint64_t)v219 & 0x1f)) & 1)) goto L_b542;
                                v274 = v248->f0x26_8;
                                v275 = v248->f0x24_16;
                                if ((uint64_t)v223 != (-v274 & (v274 + (v249 + v275 + (uint32_t)(uint64_t)v219 * v272) - 1)) - v275) goto L_b542;
                                v276 = (uint32_t)1 << ((uint8_t)(uint64_t)v219 & 0x1f);
                                v277 = v248->f0x50_64 + v273;
                                if ((*(uint32_u *)v277 & v276) != 0) {
                                    v219 = (struct s_1401c71a0_35 *)(uint64_t)v276;
                                    goto L_b542;
                                }
                                *(uint32_u *)v277 = *(uint32_u *)v277 | v276;
                                v230 = v248->f0x28_64;
                                v278 = (uint32_t)v230 & 7;
                                if (v278 == 1) {
                                    v219 = (struct s_1401c71a0_35 *)(uint64_t)v278;
                                    goto L_b542;
                                }
                            L_b576:
                                v279 = (void *)a3->f0x8_64;
                                v280 = v279 == NULL;
                                if (!v280) {
                                    v239 = (void *)a3->f0x0_64;
                                    if ((uint64_t)v239 != (uint64_t)v279 + 2048) goto L_b537;
                                }
                                if (v280) {
                                    sub_145086330(a3);
                                    v239 = (void *)a3->f0x0_64;
                                } else {
                                    *(uint64_u *)v279 = 127;
                                    sub_145086330(a3);
                                    v239 = (void *)a3->f0x0_64;
                                }
                            L_b537:
                                v219 = v239 + 16;
                                a3->f0x0_64 = (uint64_t)v219;
                                *(ptr_u *)v239 = v223;
                                *(uint64_u *)(v239 + 8) = v230;
                                goto L_b542;
                            L_b527:
                                *(ptr_u *)v222 = v226;
                                v219 = (struct s_1401c71a0_35 *)((uint64_t)1 << ((uint8_t)((uint64_t)v226 >> 3) & 0x3f));
                                v281 = ((uint64_t)v226 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v226 >> 9) & 0x1f) << 3) + 48;
                                *(uint64_u *)v281 = *(uint64_u *)v281 | (uint64_t)v219;
                            }
                        }
                    L_b542:
                        if (v220 < 2) break;
                        v221 = v221 + 1;
                        v220 = v220 >> 1;
                    } while (v221 < v215);
                    v218 = v218 + ((uint64_t)v215 << 3);
                } while ((uint64_t)v218 != (uint64_t)a1 + ((uint64_t)v1 << 3) + 40);
                v1 = v219;
            } else {
                if (v141 != 2) {
                    return v141;
                }
                v1 = (struct s_1401c71a0_35 *)(((v140 >> 3) & 0xfffffffffffffff) * a1->f0x8_32);
                if (v1 == NULL) {
                    return (uint64_t)v1;
                }
                v282 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084);
                v283 = (uint64_t)a1 + 40;
                v284 = (struct s_1401c71a0_35 *)v282;
                do {
                    v285 = *(ptr_u *)v283;
                    if (v285 == NULL) goto continue_b443;
                    v284 = *(ptr_u *)&g_14abce178;
                    if ((((uint64_t)v284 + 0x1fffff >= (uint64_t)v285) & ((uint64_t)v284 <= (uint64_t)v285)) == 1) {
                        if (a4->f0x50_64 <= (uint64_t)v285 || a4->f0x48_64 > (uint64_t)v285) goto continue_b443;
                        v286 = v285->f0x0_64;
                        if (((uint8_t)v286 & 2) == 0) {
                            if (((uint8_t)v286 & 1) != 0) {
                                v287 = v286 & 0xfffffffffffffff8;
                                *(uint64_u *)v283 = v287;
                                v284 = *(ptr_u *)&g_14abce178;
                                if ((((uint64_t)v284 + 0x1fffff >= v287) & ((uint64_t)v284 <= v287)) != 1) goto continue_b443;
                            } else {
                                v288 = (struct s_1401c71a0_34 *)sub_145086050(a4, v285, a3);
                                if (v288 != v285) goto L_b428;
                                v284 = *(ptr_u *)&g_14abce178;
                            }
                        }
                        if ((((uint64_t)v284 <= v283) & ((uint64_t)v284 + 0x1fffff >= v283)) != 0 || (uint64_t)v284 > v283) goto continue_b443;
                        v284 = (void *)v284 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                        if ((uint64_t)v284 <= v283) goto continue_b443;
                        v284 = (struct s_1401c71a0_35 *)(((v283 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff);
                        *(uint8_t *)((void *)v284 + *(uint64_u *)&g_14abce1f8) = 1;
                        goto continue_b443;
                    }
                    if ((uint64_t)v284 <= (uint64_t)v285) {
                        v284 = (void *)v284 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                        if ((uint64_t)v284 > (uint64_t)v285) {
                            v284 = (struct s_1401c71a0_35 *)v285->f0x0_64;
                            if (((uint8_t)(uint64_t)v284 & 1) != 0) {
                                v284 = (struct s_1401c71a0_35 *)((uint64_t)v284 & 0xfffffffffffffff8);
                                *(ptr_u *)v283 = v284;
                                goto continue_b443;
                            }
                            v289 = (uint64_t)v285 - *(uint64_u *)&g_1498c41b0;
                            if (v289 <= 0xffffff && (*(uint32_u *)(g_1498c41b8 + (v289 >> 21 << 2)) >> (((uint32_t)v289 >> 16) & 0x1f)) & 1) {
                                v290 = (uint64_t)v285 - *(uint64_u *)((void *)v285 - 8) + 8;
                                v291 = *(uint64_u *)v290;
                                if (((uint8_t)v291 & 1) != 0) goto continue_b443;
                                *(uint64_u *)v290 = v291 | 1;
                                v292 = v284->f0x8_64;
                                v293 = (uint32_t)v292 & 7;
                                if (v293 != 5) {
                                    v294 = v293;
                                } else {
                                    if (((uint32_t)v292 & 0xff8) != 0 || (v285->f0x14_8 & 1) != 0) goto L_b478;
                                    v294 = (uint32_t)v285->f0x18_64 & 7;
                                }
                                if (v293 != 6 && v294 != 1) goto L_b478;
                                v284 = (struct s_1401c71a0_35 *)(uint64_t)v293;
                                goto continue_b443;
                            }
                            v295 = (void *)((uint64_t)v285 & 0xffffffffffffc000);
                            if (*(uint8_t *)(v295 + 10) == 0) {
                                v284 = (struct s_1401c71a0_35 *)(uint64_t)(((uint32_t)(uint64_t)v285 >> 9) & 0x1f);
                                v296 = (uint64_t)v295 + ((uint64_t)v284 << 3) + 48;
                                v297 = *(uint64_u *)v296;
                                if ((v297 >> ((uint64_t)((uint32_t)(uint64_t)v285 >> 3) & 0x3f)) & 1) goto continue_b443;
                                *(uint64_u *)v296 = v297 | ((uint64_t)1 << ((uint8_t)((uint64_t)v285 >> 3) & 0x3f));
                                v292 = *(uint64_u *)(v285->f0x0_64 + 8);
                                v298 = (uint32_t)v292 & 7;
                                if (v298 != 5) {
                                    v284 = (struct s_1401c71a0_35 *)(uint64_t)v298;
                                } else if (((uint32_t)v292 & 0xff8) != 0) {
                                    v284 = NULL;
                                } else if ((v285->f0x14_8 & 1) != 0) {
                                    v284 = NULL;
                                } else {
                                    v284 = (struct s_1401c71a0_35 *)(uint64_t)((uint32_t)v285->f0x18_64 & 7);
                                }
                                if ((uint32_t)(uint64_t)v284 == 1) goto continue_b443;
                                v299 = (void *)a3->f0x8_64;
                                v300 = v299 == NULL;
                                if (!v300) {
                                    v301 = (void *)a3->f0x0_64;
                                    if ((uint64_t)v301 != (uint64_t)v299 + 2048) goto L_b438;
                                }
                                if (!v300) {
                                    *(uint64_u *)v299 = 127;
                                }
                                sub_145086330(a3);
                                v301 = (void *)a3->f0x0_64;
                                goto L_b438;
                            }
                            v288 = (struct s_1401c71a0_34 *)sub_145086050(a4, v285, a3);
                            if (v288 != v285) goto L_b428;
                            sub_143e11a40((void *)a4 + 256, v295);
                            v284 = (struct s_1401c71a0_35 *)(uint64_t)(((uint32_t)(uint64_t)v285 >> 9) & 0x1f);
                            v302 = (uint64_t)v295 + ((uint64_t)v284 << 3) + 48;
                            v303 = *(uint64_u *)v302;
                            if ((v303 >> ((uint64_t)((uint32_t)(uint64_t)v285 >> 3) & 0x3f)) & 1) goto continue_b443;
                            *(uint64_u *)v302 = v303 | ((uint64_t)1 << ((uint8_t)((uint64_t)v285 >> 3) & 0x3f));
                            v304 = *(uint64_u *)(v288->f0x0_64 + 8);
                            v305 = (uint32_t)v304 & 7;
                            if (v305 != 5) {
                                v284 = (struct s_1401c71a0_35 *)(uint64_t)v305;
                            } else if (((uint32_t)v304 & 0xff8) != 0) {
                                v284 = NULL;
                            } else if ((v288->f0x14_8 & 1) != 0) {
                                v284 = NULL;
                            } else {
                                v284 = (struct s_1401c71a0_35 *)(uint64_t)((uint32_t)v288->f0x18_64 & 7);
                            }
                            if ((uint32_t)(uint64_t)v284 == 1) goto continue_b443;
                            v306 = (void *)a3->f0x8_64;
                            v307 = v306 == NULL;
                            if (!v307) {
                                v308 = (void *)a3->f0x0_64;
                                if ((uint64_t)v308 != (uint64_t)v306 + 2048) goto L_b470;
                            }
                            if (v307) {
                                sub_145086330(a3);
                                v308 = (void *)a3->f0x0_64;
                            } else {
                                *(uint64_u *)v306 = 127;
                                sub_145086330(a3);
                                v308 = (void *)a3->f0x0_64;
                            }
                        L_b470:
                            v284 = v308 + 16;
                            a3->f0x0_64 = (uint64_t)v284;
                            *(ptr_u *)v308 = v288;
                            *(uint64_u *)(v308 + 8) = v304;
                            goto continue_b443;
                        }
                    }
                    if (a4->f0x18d0_64 > (uint64_t)v285 || a4->f0x18d8_64 <= (uint64_t)v285) goto continue_b443;
                    v309 = (uint64_t)a4 + ((int64_t)*(int32_u *)v282 << 3) + 6112;
                    v310 = *(ptr_u *)v309;
                    if (v310 != NULL) {
                        v311 = v310->f0x0_64;
                        if (v311 <= (uint64_t)v285 && v310->f0x8_64 > (uint64_t)v285) goto L_b502;
                    }
                    v312 = (void *)a4->f0x1838_64;
                    v313 = a4->f0x1834_32;
                    if (v313 == 0) {
                        v314 = (uint64_t)v312;
                    } else {
                        v315 = v313;
                        v314 = (uint64_t)v312;
                        do {
                            v316 = v315 >> 1;
                            v317 = (void *)(v314 + (v316 << 4));
                            v318 = *(uint64_u *)v317;
                            v315 = v318 > (uint64_t)v285 ? v316 : ~v316 + v315;
                            v314 = v318 <= (uint64_t)v285 ? (uint64_t)v317 + 16 : v314;
                        } while ((int64_t)v315 > 0);
                    }
                    for (;;) {
                    continue_b454:
                        v319 = a4->f0x1820_32;
                        if (v319 == 0) {
                            sub_141d83dd0((void *)a4 + 6176, v319 << 1);
                        } else {
                            v320 = *(uint32_u *)((v314 == ((uint64_t)v313 << 4) + (uint64_t)v312 ? ((uint64_t)(v313 - 1) << 4) + (uint64_t)v312 : v314 - 16) + 8);
                            v321 = v319 - 1;
                            v322 = ((v320 >> 16) ^ v320) * 0x85ebca6b;
                            v323 = ((v322 >> 13) ^ v322) * 0xc2b2ae35;
                            v284 = (struct s_1401c71a0_35 *)a4->f0x1828_64;
                            v324 = ((v323 >> 16) ^ v323) & v321;
                            v325 = (void *)v284 + v324 * 104;
                            v326 = *(uint32_u *)v325;
                            if (v326 != v320) {
                                v327 = v326;
                                for (;;) {
                                    if (v327 == 0) {
                                        if (a4->f0x1824_32 == v319 * 75 / 100) {
                                            sub_141d83dd0((void *)a4 + 6176, v319 << 1);
                                            goto continue_b454;
                                        }
                                        *(uint32_u *)v325 = v320;
                                        a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                        v284 = (struct s_1401c71a0_35 *)a4->f0x1828_64;
                                        v328 = a4->f0x1820_32;
                                        v329 = (uint32_t)(((uint64_t)v325 - (uint64_t)v284) >> 3) * 0xc4ec4ec5;
                                        if (v328 == v329) {
                                            v330 = v329;
                                        } else {
                                            v330 = v329;
                                            for (;;) {
                                                if (*(uint32_u *)((void *)v284 + (uint64_t)(uint32_t)v330 * 104) != 0) break;
                                                v331 = (uint32_t)v330 + 1;
                                                if (v328 == v331) {
                                                    v330 = v328;
                                                    break;
                                                }
                                                v330 = v331;
                                            }
                                        }
                                        *(v256_u *)((void *)v284 + (uint64_t)(uint32_t)v330 * 104 + 72) = v256(0, 0, 0, 0);
                                        goto break_b500;
                                    }
                                    v324 = ((uint32_t)(((uint64_t)v325 - (uint64_t)v284 + 104) >> 3) * 0xc4ec4ec5) & v321;
                                    v325 = (void *)v284 + v324 * 104;
                                    v332 = *(uint32_u *)v325;
                                    if (v332 == v320) break;
                                    v327 = v332;
                                }
                            }
                            for (;;) {
                                if (v319 == (uint32_t)v324) {
                                    v330 = v319;
                                    goto break_b500;
                                }
                                v330 = (uint32_t)v324;
                                if (*(uint32_u *)((void *)v284 + v330 * 104) != 0) goto break_b500;
                                v324 = (uint32_t)v324 + 1;
                            }
                        }
                    }
                break_b500:
                    v333 = (void *)v284 + (uint64_t)(uint32_t)v330 * 104;
                    v310 = v333 + 8;
                    *(ptr_u *)v309 = v310;
                    v311 = v310->f0x0_64;
                    if (v311 > (uint64_t)v285 || *(uint64_u *)(v333 + 16) <= (uint64_t)v285) goto continue_b443;
                L_b502:
                    v334 = v310->f0x18_64;
                    v284 = (struct s_1401c71a0_35 *)(((uint64_t)v285 - v311) / v334);
                    v335 = (uint64_t)((uint32_t)(uint64_t)v284 >> 5) << 2;
                    if (!((*(uint32_u *)(v310->f0x40_64 + v335) >> ((uint32_t)(uint64_t)v284 & 0x1f)) & 1)) goto continue_b443;
                    v336 = v310->f0x26_8;
                    v337 = v310->f0x24_16;
                    if ((uint64_t)v285 != (-v336 & (v336 + (v311 + v337 + (uint32_t)(uint64_t)v284 * v334) - 1)) - v337) goto continue_b443;
                    v338 = (uint32_t)1 << ((uint8_t)(uint64_t)v284 & 0x1f);
                    v339 = v310->f0x50_64 + v335;
                    if ((*(uint32_u *)v339 & v338) != 0) {
                        v284 = (struct s_1401c71a0_35 *)(uint64_t)v338;
                        goto continue_b443;
                    }
                    *(uint32_u *)v339 = *(uint32_u *)v339 | v338;
                    v292 = v310->f0x28_64;
                    v340 = (uint32_t)v292 & 7;
                    if (v340 == 1) {
                        v284 = (struct s_1401c71a0_35 *)(uint64_t)v340;
                        goto continue_b443;
                    }
                L_b478:
                    v341 = (void *)a3->f0x8_64;
                    v342 = v341 == NULL;
                    if (!v342) {
                        v301 = (void *)a3->f0x0_64;
                        if ((uint64_t)v301 != (uint64_t)v341 + 2048) goto L_b438;
                    }
                    if (v342) {
                        sub_145086330(a3);
                        v301 = (void *)a3->f0x0_64;
                    } else {
                        *(uint64_u *)v341 = 127;
                        sub_145086330(a3);
                        v301 = (void *)a3->f0x0_64;
                    }
                L_b438:
                    v284 = v301 + 16;
                    a3->f0x0_64 = (uint64_t)v284;
                    *(ptr_u *)v301 = v285;
                    *(uint64_u *)(v301 + 8) = v292;
                    goto continue_b443;
                L_b428:
                    *(ptr_u *)v283 = v288;
                    v284 = (struct s_1401c71a0_35 *)((uint64_t)1 << ((uint8_t)((uint64_t)v288 >> 3) & 0x3f));
                    v343 = ((uint64_t)v288 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v288 >> 9) & 0x1f) << 3) + 48;
                    *(uint64_u *)v343 = *(uint64_u *)v343 | (uint64_t)v284;
                continue_b443:
                    v283 = v283 + 8;
                } while (v283 != (uint64_t)a1 + ((uint64_t)v1 << 3) + 40);
                v1 = v284;
            }
        } else {
            if (a1->f0x8_32 == 0) {
                return 3;
            }
            v344 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084);
            v345 = (uint64_t)a1 + 40;
            v346 = 0;
            v1 = (struct s_1401c71a0_35 *)v344;
            do {
                v347 = *(ptr_u *)v345;
                if (v347 == NULL) goto continue_b141;
                v1 = *(ptr_u *)&g_14abce178;
                if ((((uint64_t)v1 + 0x1fffff >= (uint64_t)v347) & ((uint64_t)v1 <= (uint64_t)v347)) == 1) {
                    if (a4->f0x50_64 <= (uint64_t)v347 || a4->f0x48_64 > (uint64_t)v347) goto continue_b141;
                    v348 = v347->f0x0_64;
                    if (((uint8_t)v348 & 2) == 0) {
                        if (((uint8_t)v348 & 1) != 0) {
                            v349 = v348 & 0xfffffffffffffff8;
                            *(uint64_u *)v345 = v349;
                            v1 = *(ptr_u *)&g_14abce178;
                            if ((((uint64_t)v1 + 0x1fffff >= v349) & ((uint64_t)v1 <= v349)) != 1) goto continue_b141;
                        } else {
                            v350 = (struct s_1401c71a0_34 *)sub_145086050(a4, v347, a3);
                            if (v350 != v347) goto L_b126;
                            v1 = *(ptr_u *)&g_14abce178;
                        }
                    }
                    if ((((uint64_t)v1 <= v345) & ((uint64_t)v1 + 0x1fffff >= v345)) != 0 || (uint64_t)v1 > v345) goto continue_b141;
                    v1 = (void *)v1 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                    if ((uint64_t)v1 <= v345) goto continue_b141;
                    v1 = (struct s_1401c71a0_35 *)(((v345 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff);
                    *(uint8_t *)((void *)v1 + *(uint64_u *)&g_14abce1f8) = 1;
                    goto continue_b141;
                }
                if ((uint64_t)v1 <= (uint64_t)v347) {
                    v1 = (void *)v1 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                    if ((uint64_t)v1 > (uint64_t)v347) {
                        v1 = (struct s_1401c71a0_35 *)v347->f0x0_64;
                        if (((uint8_t)(uint64_t)v1 & 1) != 0) {
                            v1 = (struct s_1401c71a0_35 *)((uint64_t)v1 & 0xfffffffffffffff8);
                            *(ptr_u *)v345 = v1;
                            goto continue_b141;
                        }
                        v351 = (uint64_t)v347 - *(uint64_u *)&g_1498c41b0;
                        if (v351 <= 0xffffff && (*(uint32_u *)(g_1498c41b8 + (v351 >> 21 << 2)) >> (((uint32_t)v351 >> 16) & 0x1f)) & 1) {
                            v352 = (uint64_t)v347 - *(uint64_u *)((void *)v347 - 8) + 8;
                            v353 = *(uint64_u *)v352;
                            if (((uint8_t)v353 & 1) != 0) goto continue_b141;
                            *(uint64_u *)v352 = v353 | 1;
                            v354 = v1->f0x8_64;
                            v355 = (uint32_t)v354 & 7;
                            if (v355 != 5) {
                                v356 = v355;
                            } else {
                                if (((uint32_t)v354 & 0xff8) != 0 || (v347->f0x14_8 & 1) != 0) goto L_b176;
                                v356 = (uint32_t)v347->f0x18_64 & 7;
                            }
                            if (v355 != 6 && v356 != 1) goto L_b176;
                            v1 = (struct s_1401c71a0_35 *)(uint64_t)v355;
                            goto continue_b141;
                        }
                        v357 = (void *)((uint64_t)v347 & 0xffffffffffffc000);
                        if (*(uint8_t *)(v357 + 10) == 0) {
                            v1 = (struct s_1401c71a0_35 *)(uint64_t)(((uint32_t)(uint64_t)v347 >> 9) & 0x1f);
                            v358 = (uint64_t)v357 + ((uint64_t)v1 << 3) + 48;
                            v359 = *(uint64_u *)v358;
                            if ((v359 >> ((uint64_t)((uint32_t)(uint64_t)v347 >> 3) & 0x3f)) & 1) goto continue_b141;
                            *(uint64_u *)v358 = v359 | ((uint64_t)1 << ((uint8_t)((uint64_t)v347 >> 3) & 0x3f));
                            v354 = *(uint64_u *)(v347->f0x0_64 + 8);
                            v360 = (uint32_t)v354 & 7;
                            if (v360 != 5) {
                                v1 = (struct s_1401c71a0_35 *)(uint64_t)v360;
                            } else if (((uint32_t)v354 & 0xff8) != 0) {
                                v1 = NULL;
                            } else if ((v347->f0x14_8 & 1) != 0) {
                                v1 = NULL;
                            } else {
                                v1 = (struct s_1401c71a0_35 *)(uint64_t)((uint32_t)v347->f0x18_64 & 7);
                            }
                            if ((uint32_t)(uint64_t)v1 == 1) goto continue_b141;
                            v361 = (void *)a3->f0x8_64;
                            v362 = v361 == NULL;
                            if (!v362) {
                                v363 = (void *)a3->f0x0_64;
                                if ((uint64_t)v363 != (uint64_t)v361 + 2048) goto L_b136;
                            }
                            if (!v362) {
                                *(uint64_u *)v361 = 127;
                            }
                            sub_145086330(a3);
                            v363 = (void *)a3->f0x0_64;
                            goto L_b136;
                        }
                        v350 = (struct s_1401c71a0_34 *)sub_145086050(a4, v347, a3);
                        if (v350 != v347) goto L_b126;
                        sub_143e11a40((void *)a4 + 256, v357);
                        v1 = (struct s_1401c71a0_35 *)(uint64_t)(((uint32_t)(uint64_t)v347 >> 9) & 0x1f);
                        v364 = (uint64_t)v357 + ((uint64_t)v1 << 3) + 48;
                        v365 = *(uint64_u *)v364;
                        if ((v365 >> ((uint64_t)((uint32_t)(uint64_t)v347 >> 3) & 0x3f)) & 1) goto continue_b141;
                        *(uint64_u *)v364 = v365 | ((uint64_t)1 << ((uint8_t)((uint64_t)v347 >> 3) & 0x3f));
                        v366 = *(uint64_u *)(v350->f0x0_64 + 8);
                        v367 = (uint32_t)v366 & 7;
                        if (v367 != 5) {
                            v1 = (struct s_1401c71a0_35 *)(uint64_t)v367;
                        } else if (((uint32_t)v366 & 0xff8) != 0) {
                            v1 = NULL;
                        } else if ((v350->f0x14_8 & 1) != 0) {
                            v1 = NULL;
                        } else {
                            v1 = (struct s_1401c71a0_35 *)(uint64_t)((uint32_t)v350->f0x18_64 & 7);
                        }
                        if ((uint32_t)(uint64_t)v1 == 1) goto continue_b141;
                        v368 = (void *)a3->f0x8_64;
                        v369 = v368 == NULL;
                        if (!v369) {
                            v370 = (void *)a3->f0x0_64;
                            if ((uint64_t)v370 != (uint64_t)v368 + 2048) goto L_b168;
                        }
                        if (v369) {
                            sub_145086330(a3);
                            v370 = (void *)a3->f0x0_64;
                        } else {
                            *(uint64_u *)v368 = 127;
                            sub_145086330(a3);
                            v370 = (void *)a3->f0x0_64;
                        }
                    L_b168:
                        v1 = v370 + 16;
                        a3->f0x0_64 = (uint64_t)v1;
                        *(ptr_u *)v370 = v350;
                        *(uint64_u *)(v370 + 8) = v366;
                        goto continue_b141;
                    }
                }
                if (a4->f0x18d0_64 > (uint64_t)v347 || a4->f0x18d8_64 <= (uint64_t)v347) goto continue_b141;
                v371 = (uint64_t)a4 + ((int64_t)*(int32_u *)v344 << 3) + 6112;
                v372 = *(ptr_u *)v371;
                if (v372 != NULL) {
                    v373 = v372->f0x0_64;
                    if (v373 <= (uint64_t)v347 && v372->f0x8_64 > (uint64_t)v347) goto L_b200;
                }
                v374 = (void *)a4->f0x1838_64;
                v375 = a4->f0x1834_32;
                if (v375 == 0) {
                    v376 = (uint64_t)v374;
                } else {
                    v377 = v375;
                    v376 = (uint64_t)v374;
                    do {
                        v378 = v377 >> 1;
                        v379 = (void *)(v376 + (v378 << 4));
                        v380 = *(uint64_u *)v379;
                        v377 = v380 > (uint64_t)v347 ? v378 : ~v378 + v377;
                        v376 = v380 <= (uint64_t)v347 ? (uint64_t)v379 + 16 : v376;
                    } while ((int64_t)v377 > 0);
                }
                for (;;) {
                continue_b152:
                    v381 = a4->f0x1820_32;
                    if (v381 == 0) {
                        sub_141d83dd0((void *)a4 + 6176, v381 << 1);
                    } else {
                        v382 = *(uint32_u *)((v376 == ((uint64_t)v375 << 4) + (uint64_t)v374 ? ((uint64_t)(v375 - 1) << 4) + (uint64_t)v374 : v376 - 16) + 8);
                        v383 = v381 - 1;
                        v384 = ((v382 >> 16) ^ v382) * 0x85ebca6b;
                        v385 = ((v384 >> 13) ^ v384) * 0xc2b2ae35;
                        v1 = (struct s_1401c71a0_35 *)a4->f0x1828_64;
                        v386 = ((v385 >> 16) ^ v385) & v383;
                        v387 = (void *)v1 + v386 * 104;
                        v388 = *(uint32_u *)v387;
                        if (v388 != v382) {
                            v389 = v388;
                            for (;;) {
                                if (v389 == 0) {
                                    if (a4->f0x1824_32 == v381 * 75 / 100) {
                                        sub_141d83dd0((void *)a4 + 6176, v381 << 1);
                                        goto continue_b152;
                                    }
                                    *(uint32_u *)v387 = v382;
                                    a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                    v1 = (struct s_1401c71a0_35 *)a4->f0x1828_64;
                                    v390 = a4->f0x1820_32;
                                    v391 = (uint32_t)(((uint64_t)v387 - (uint64_t)v1) >> 3) * 0xc4ec4ec5;
                                    if (v390 == v391) {
                                        v392 = v391;
                                    } else {
                                        v392 = v391;
                                        for (;;) {
                                            if (*(uint32_u *)((void *)v1 + (uint64_t)(uint32_t)v392 * 104) != 0) break;
                                            v393 = (uint32_t)v392 + 1;
                                            if (v390 == v393) {
                                                v392 = v390;
                                                break;
                                            }
                                            v392 = v393;
                                        }
                                    }
                                    *(v256_u *)((void *)v1 + (uint64_t)(uint32_t)v392 * 104 + 72) = v256(0, 0, 0, 0);
                                    goto break_b198;
                                }
                                v386 = ((uint32_t)(((uint64_t)v387 - (uint64_t)v1 + 104) >> 3) * 0xc4ec4ec5) & v383;
                                v387 = (void *)v1 + v386 * 104;
                                v394 = *(uint32_u *)v387;
                                if (v394 == v382) break;
                                v389 = v394;
                            }
                        }
                        for (;;) {
                            if (v381 == (uint32_t)v386) {
                                v392 = v381;
                                goto break_b198;
                            }
                            v392 = (uint32_t)v386;
                            if (*(uint32_u *)((void *)v1 + v392 * 104) != 0) goto break_b198;
                            v386 = (uint32_t)v386 + 1;
                        }
                    }
                }
            break_b198:
                v395 = (void *)v1 + (uint64_t)(uint32_t)v392 * 104;
                v372 = v395 + 8;
                *(ptr_u *)v371 = v372;
                v373 = v372->f0x0_64;
                if (v373 > (uint64_t)v347 || *(uint64_u *)(v395 + 16) <= (uint64_t)v347) goto continue_b141;
            L_b200:
                v396 = v372->f0x18_64;
                v1 = (struct s_1401c71a0_35 *)(((uint64_t)v347 - v373) / v396);
                v397 = (uint64_t)((uint32_t)(uint64_t)v1 >> 5) << 2;
                if (!((*(uint32_u *)(v372->f0x40_64 + v397) >> ((uint32_t)(uint64_t)v1 & 0x1f)) & 1)) goto continue_b141;
                v398 = v372->f0x26_8;
                v399 = v372->f0x24_16;
                if ((uint64_t)v347 != (-v398 & (v398 + (v373 + v399 + (uint32_t)(uint64_t)v1 * v396) - 1)) - v399) goto continue_b141;
                v400 = (uint32_t)1 << ((uint8_t)(uint64_t)v1 & 0x1f);
                v401 = v372->f0x50_64 + v397;
                if ((*(uint32_u *)v401 & v400) != 0) {
                    v1 = (struct s_1401c71a0_35 *)(uint64_t)v400;
                    goto continue_b141;
                }
                *(uint32_u *)v401 = *(uint32_u *)v401 | v400;
                v354 = v372->f0x28_64;
                v402 = (uint32_t)v354 & 7;
                if (v402 == 1) {
                    v1 = (struct s_1401c71a0_35 *)(uint64_t)v402;
                    goto continue_b141;
                }
            L_b176:
                v403 = (void *)a3->f0x8_64;
                v404 = v403 == NULL;
                if (!v404) {
                    v363 = (void *)a3->f0x0_64;
                    if ((uint64_t)v363 != (uint64_t)v403 + 2048) goto L_b136;
                }
                if (v404) {
                    sub_145086330(a3);
                    v363 = (void *)a3->f0x0_64;
                } else {
                    *(uint64_u *)v403 = 127;
                    sub_145086330(a3);
                    v363 = (void *)a3->f0x0_64;
                }
            L_b136:
                v1 = v363 + 16;
                a3->f0x0_64 = (uint64_t)v1;
                *(ptr_u *)v363 = v347;
                *(uint64_u *)(v363 + 8) = v354;
                goto continue_b141;
            L_b126:
                *(ptr_u *)v345 = v350;
                v1 = (struct s_1401c71a0_35 *)((uint64_t)1 << ((uint8_t)((uint64_t)v350 >> 3) & 0x3f));
                v405 = ((uint64_t)v350 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v350 >> 9) & 0x1f) << 3) + 48;
                *(uint64_u *)v405 = *(uint64_u *)v405 | (uint64_t)v1;
            continue_b141:
                v406 = v346 + 1;
                v345 = v345 + 8;
                v346 = v406;
            } while (v346 < a1->f0x8_32);
        }
        break;
    default:
        __unreachable();
    }
    return (uint64_t)v1;
L_b206:
    v407 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084;
    v408 = (a2 >> 12) & 0x7ffffffffffff;
    v409 = (uint64_t)a1 + (v69 << 3);
    for (;;) {
        if (((uint8_t)v408 & 1) == 0) goto continue_b238;
        v410 = *(ptr_u *)v409;
        if (v410 == NULL) goto continue_b238;
        v411 = *(uint64_u *)&g_14abce178;
        if (((v411 + 0x1fffff >= (uint64_t)v410) & (v411 <= (uint64_t)v410)) == 1) {
            if (a4->f0x50_64 <= (uint64_t)v410 || a4->f0x48_64 > (uint64_t)v410) goto continue_b238;
            v412 = v410->f0x0_64;
            if (((uint8_t)v412 & 2) == 0) {
                if (((uint8_t)v412 & 1) != 0) {
                    v413 = v412 & 0xfffffffffffffff8;
                    *(uint64_u *)v409 = v413;
                    v411 = *(uint64_u *)&g_14abce178;
                    if (((v411 + 0x1fffff >= v413) & (v411 <= v413)) != 1) goto continue_b238;
                } else {
                    v414 = (struct s_1401c71a0_34 *)sub_145086050(a4, v410, a3);
                    if (v414 != v410) goto L_b223;
                    v411 = *(uint64_u *)&g_14abce178;
                }
            }
            if (((v411 <= v409) & (v411 + 0x1fffff >= v409)) != 0 || v411 > v409 || v411 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= v409) goto continue_b238;
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v409 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
            goto continue_b238;
        }
        if (v411 <= (uint64_t)v410) {
            if (v411 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > (uint64_t)v410) {
                v415 = (struct s_1401c71a0_35 *)v410->f0x0_64;
                if (((uint8_t)(uint64_t)v415 & 1) != 0) {
                    *(uint64_u *)v409 = (uint64_t)v415 & 0xfffffffffffffff8;
                    goto continue_b238;
                }
                v416 = (uint64_t)v410 - *(uint64_u *)&g_1498c41b0;
                if (v416 <= 0xffffff && (*(uint32_u *)(g_1498c41b8 + (v416 >> 21 << 2)) >> (((uint32_t)v416 >> 16) & 0x1f)) & 1) {
                    v417 = (uint64_t)v410 - *(uint64_u *)((void *)v410 - 8) + 8;
                    v418 = *(uint64_u *)v417;
                    if (((uint8_t)v418 & 1) != 0) goto continue_b238;
                    *(uint64_u *)v417 = v418 | 1;
                    v419 = v415->f0x8_64;
                    v420 = (uint32_t)v419 & 7;
                    if (v420 != 5) {
                        v421 = v420;
                    } else {
                        if (((uint32_t)v419 & 0xff8) != 0 || (v410->f0x14_8 & 1) != 0) goto L_1401c867e;
                        v421 = (uint32_t)v410->f0x18_64 & 7;
                    }
                    if (v420 == 6 || v421 == 1) goto continue_b238;
                L_1401c867e:
                    v422 = (void *)a3->f0x8_64;
                    v423 = v422 == NULL;
                    if (!v423) {
                        v424 = (void *)a3->f0x0_64;
                        if ((uint64_t)v424 != (uint64_t)v422 + 2048) goto L_b233;
                    }
                    if (!v423) {
                        *(uint64_u *)v422 = 127;
                    }
                    sub_145086330(a3);
                    v424 = (void *)a3->f0x0_64;
                    goto L_b233;
                }
                v425 = (void *)((uint64_t)v410 & 0xffffffffffffc000);
                if (*(uint8_t *)(v425 + 10) == 0) {
                    v426 = (uint64_t)v425 + ((uint64_t)(((uint32_t)(uint64_t)v410 >> 9) & 0x1f) << 3) + 48;
                    v427 = *(uint64_u *)v426;
                    if ((v427 >> ((uint64_t)((uint32_t)(uint64_t)v410 >> 3) & 0x3f)) & 1) goto continue_b238;
                    *(uint64_u *)v426 = v427 | ((uint64_t)1 << ((uint8_t)((uint64_t)v410 >> 3) & 0x3f));
                    v419 = *(uint64_u *)(v410->f0x0_64 + 8);
                    v428 = (uint32_t)v419 & 7;
                    if (v428 != 5) {
                        v429 = v428;
                    } else if (((uint32_t)v419 & 0xff8) != 0) {
                        v429 = 0;
                    } else if ((v410->f0x14_8 & 1) != 0) {
                        v429 = 0;
                    } else {
                        v429 = (uint32_t)v410->f0x18_64 & 7;
                    }
                    if (v429 == 1) goto continue_b238;
                    v430 = (void *)a3->f0x8_64;
                    v431 = v430 == NULL;
                    if (!v431) {
                        v424 = (void *)a3->f0x0_64;
                        if ((uint64_t)v424 != (uint64_t)v430 + 2048) goto L_b233;
                    }
                    if (!v431) {
                        *(uint64_u *)v430 = 127;
                    }
                    sub_145086330(a3);
                    v424 = (void *)a3->f0x0_64;
                    goto L_b233;
                }
                v414 = (struct s_1401c71a0_34 *)sub_145086050(a4, v410, a3);
                if (v414 != v410) goto L_b223;
                sub_143e11a40((void *)a4 + 256, v425);
                v432 = (uint64_t)v425 + ((uint64_t)(((uint32_t)(uint64_t)v410 >> 9) & 0x1f) << 3) + 48;
                v433 = *(uint64_u *)v432;
                if ((v433 >> ((uint64_t)((uint32_t)(uint64_t)v410 >> 3) & 0x3f)) & 1) goto continue_b238;
                *(uint64_u *)v432 = v433 | ((uint64_t)1 << ((uint8_t)((uint64_t)v410 >> 3) & 0x3f));
                v434 = *(uint64_u *)(v414->f0x0_64 + 8);
                v435 = (uint32_t)v434 & 7;
                if (v435 != 5) {
                    v436 = v435;
                } else if (((uint32_t)v434 & 0xff8) != 0) {
                    v436 = 0;
                } else if ((v414->f0x14_8 & 1) != 0) {
                    v436 = 0;
                } else {
                    v436 = (uint32_t)v414->f0x18_64 & 7;
                }
                if (v436 == 1) goto continue_b238;
                v437 = (void *)a3->f0x8_64;
                v438 = v437 == NULL;
                if (!v438) {
                    v439 = (void *)a3->f0x0_64;
                    if ((uint64_t)v439 != (uint64_t)v437 + 2048) goto L_b280;
                }
                if (v438) {
                    sub_145086330(a3);
                    v439 = (void *)a3->f0x0_64;
                } else {
                    *(uint64_u *)v437 = 127;
                    sub_145086330(a3);
                    v439 = (void *)a3->f0x0_64;
                }
            L_b280:
                a3->f0x0_64 = (uint64_t)v439 + 16;
                *(ptr_u *)v439 = v414;
                *(uint64_u *)(v439 + 8) = v434;
                goto continue_b238;
            }
        }
        if (a4->f0x18d0_64 > (uint64_t)v410 || a4->f0x18d8_64 <= (uint64_t)v410) goto continue_b238;
        v440 = (uint64_t)a4 + ((int64_t)*(int32_u *)v407 << 3) + 6112;
        v441 = *(ptr_u *)v440;
        if (v441 != NULL) {
            v442 = v441->f0x0_64;
            if (v442 <= (uint64_t)v410 && v441->f0x8_64 > (uint64_t)v410) goto L_b265;
        }
        v443 = (void *)a4->f0x1838_64;
        v444 = a4->f0x1834_32;
        if (v444 == 0) {
            v445 = (uint64_t)v443;
        } else {
            v446 = v444;
            v445 = (uint64_t)v443;
            do {
                v447 = v446 >> 1;
                v448 = (void *)(v445 + (v447 << 4));
                v449 = *(uint64_u *)v448;
                v446 = v449 > (uint64_t)v410 ? v447 : ~v447 + v446;
                v445 = v449 <= (uint64_t)v410 ? (uint64_t)v448 + 16 : v445;
            } while ((int64_t)v446 > 0);
        }
        for (;;) {
        continue_b249:
            v450 = a4->f0x1820_32;
            if (v450 != 0) {
                v451 = *(uint32_u *)((v445 == ((uint64_t)v444 << 4) + (uint64_t)v443 ? ((uint64_t)(v444 - 1) << 4) + (uint64_t)v443 : v445 - 16) + 8);
                v452 = v450 - 1;
                v453 = ((v451 >> 16) ^ v451) * 0x85ebca6b;
                v454 = ((v453 >> 13) ^ v453) * 0xc2b2ae35;
                v455 = a4->f0x1828_64;
                v456 = ((v454 >> 16) ^ v454) & v452;
                v457 = (void *)(v455 + v456 * 104);
                v458 = *(uint32_u *)v457;
                if (v458 != v451) {
                    v459 = v458;
                    for (;;) {
                        if (v459 == 0) {
                            if (a4->f0x1824_32 == v450 * 75 / 100) {
                                sub_141d83dd0((void *)a4 + 6176, v450 << 1);
                                goto continue_b249;
                            }
                            *(uint32_u *)v457 = v451;
                            a4->f0x1824_32 = a4->f0x1824_32 + 1;
                            v455 = a4->f0x1828_64;
                            v460 = a4->f0x1820_32;
                            v461 = (uint32_t)(((uint64_t)v457 - v455) >> 3) * 0xc4ec4ec5;
                            if (v460 == v461) {
                                v462 = v461;
                            } else {
                                v462 = v461;
                                for (;;) {
                                    if (*(uint32_u *)(v455 + (uint64_t)(uint32_t)v462 * 104) != 0) break;
                                    v463 = (uint32_t)v462 + 1;
                                    if (v460 == v463) {
                                        v462 = v460;
                                        break;
                                    }
                                    v462 = v463;
                                }
                            }
                            *(v256_u *)(v455 + (uint64_t)(uint32_t)v462 * 104 + 72) = v256(0, 0, 0, 0);
                            goto break_b263;
                        }
                        v456 = ((uint32_t)(((uint64_t)v457 - v455 + 104) >> 3) * 0xc4ec4ec5) & v452;
                        v457 = (void *)(v455 + v456 * 104);
                        v464 = *(uint32_u *)v457;
                        if (v464 == v451) break;
                        v459 = v464;
                    }
                }
                if (v450 == (uint32_t)v456) {
                    v462 = v450;
                    break;
                }
                for (;;) {
                    v462 = (uint32_t)v456;
                    if (*(uint32_u *)(v455 + v462 * 104) != 0) break;
                    v465 = (uint32_t)v456 + 1;
                    if (v450 == v465) {
                        v462 = v450;
                        goto break_b263;
                    }
                    v456 = v465;
                }
                break;
            }
            sub_141d83dd0((void *)a4 + 6176, v450 << 1);
        }
    break_b263:
        v466 = (void *)(v455 + (uint64_t)(uint32_t)v462 * 104);
        v441 = v466 + 8;
        *(ptr_u *)v440 = v441;
        v442 = v441->f0x0_64;
        if (v442 > (uint64_t)v410 || *(uint64_u *)(v466 + 16) <= (uint64_t)v410) goto continue_b238;
    L_b265:
        v467 = v441->f0x18_64;
        v468 = ((uint64_t)v410 - v442) / v467;
        v469 = (uint64_t)(v468 >> 5) << 2;
        if (!((*(uint32_u *)(v441->f0x40_64 + v469) >> (v468 & 0x1f)) & 1)) goto continue_b238;
        v470 = v441->f0x26_8;
        v471 = v441->f0x24_16;
        if ((uint64_t)v410 != (-v470 & (v470 + (v442 + v471 + v468 * v467) - 1)) - v471) goto continue_b238;
        v472 = (uint32_t)1 << ((uint8_t)v468 & 0x1f);
        v473 = v441->f0x50_64 + v469;
        if ((*(uint32_u *)v473 & v472) != 0) goto continue_b238;
        *(uint32_u *)v473 = *(uint32_u *)v473 | v472;
        v419 = v441->f0x28_64;
        if (((uint32_t)v419 & 7) == 1) goto continue_b238;
        v474 = (void *)a3->f0x8_64;
        v475 = v474 == NULL;
        if (!v475) {
            v424 = (void *)a3->f0x0_64;
            if ((uint64_t)v424 != (uint64_t)v474 + 2048) goto L_b233;
        }
        if (v475) {
            sub_145086330(a3);
            v424 = (void *)a3->f0x0_64;
        } else {
            *(uint64_u *)v474 = 127;
            sub_145086330(a3);
            v424 = (void *)a3->f0x0_64;
        }
    L_b233:
        a3->f0x0_64 = (uint64_t)v424 + 16;
        *(ptr_u *)v424 = v410;
        *(uint64_u *)(v424 + 8) = v419;
        goto continue_b238;
    L_b223:
        *(ptr_u *)v409 = v414;
        v476 = ((uint64_t)v414 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v414 >> 9) & 0x1f) << 3) + 48;
        *(uint64_u *)v476 = *(uint64_u *)v476 | ((uint64_t)1 << ((uint8_t)((uint64_t)v414 >> 3) & 0x3f));
    continue_b238:
        v1 = (struct s_1401c71a0_35 *)(v408 >> 1);
        if (v408 > 1) {
            v408 = (uint64_t)v1;
            v409 = v409 + 8;
        } else {
            break;
        }
    }
    return (uint64_t)v1;
}
