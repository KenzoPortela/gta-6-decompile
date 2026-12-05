#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411927e0.h"
#include "unsorted/140077680.h"
#include "unsorted/14016d020.h"
#include "unsorted/1411951d0.h"
#include "unsorted/141195260.h"
#include "unsorted/142b7da60.h"
#include "unsorted/142b7ddb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fdafd0.h"

void sub_1411927e0(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t r13;
    uint64_t r12;
    uint64_t v1, v2, v3, v4, v6, v9, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v38, v43,
        v44, v45, v50, v52, v53, v55, v57, v58, v60, v61, v62, v63, v65, v66, v67, v69, v71, v72, v73,
        v74, v75, v76, v78, v79, v81, v83, v84, v85, v90, v91, v93, v94, v96, v98, v99, v101, v102, v103,
        v104, v106, v107, v108, v110, v112, v113, v114, v115, v116, v117, v119, v120, v122, v124, v125,
        v126, v128, v129, v131, v133, v134, v136, v137, v138, v139, v140, v141, v143, v144, v146, v148,
        v149, v150, v151, v152, v153, v154, v156, v157, v158, v159, v160, v162, v165, v166, v168, v169,
        v171, v173, v174, v176, v177, v178, v179, v180, v181, v183, v184, v186, v188, v189, v190, v191,
        v192, v193, v194, v196, v197, v198, v199, v200, v202, v204, v205, v207, v208, v210, v212, v213,
        v215, v216, v217, v219, v221, v222, v223, v225, v227, v228, v229, v230, v231, v232, v233, v235,
        v236, v238, v241, v242, v244, v245, v247, v249, v250, v252, v253, v254, v255, v256, v257, v259,
        v260, v261, v263, v264, v265, v266, v267, v268, v269, v271, v272, v273, v274, v276, v279, v280,
        v282, v283, v285, v287, v288, v290, v291, v292, v294, v295, v297, v298, v299, v301, v303, v304,
        v305, v306, v307, v308, v311, v312, v313, v314, v316, v318, v319, v320, v321, v322, v323, v327,
        v329, v330, v331, v332, v333, v335, v336, v338, v339, v340, v341, v342, v343, v345, v346, v347,
        v348, v349, v350, v352, v353, v355, v356, v358, v361, v363, v364, v365, v368, v369, v370, v372;
    struct s_1411927e0_32 *v5;
    v256_t v7, v15, v18, v51, v64, v77, v92, v105, v118, v127, v142, v155, v167, v182, v195, v206, v220,
        v234, v243, v258, v270, v281, v296, v310, v324, v328, v344, v351, v366;
    void *v8, *v11, *v12, *v14, *v16, *v19, *v20, *v23, *v59, *v82, *v100, *v123, *v135, *v164, *v175,
        *v203, *v214, *v240, *v251, *v278, *v289, *v317, *v354, *v360, *v362, *v367;
    int64_t v10;
    struct s_1411927e0_33 *v13;
    struct s_144fdafd0_1 *v17;
    struct s_1411927e0_34 *v21;
    uint32_t v34, v35, v39, v40, v46, v47, v54, v56, v68, v70, v80, v86, v87, v95, v97, v109, v111, v121,
        v130, v132, v145, v147, v161, v163, v170, v172, v185, v187, v201, v209, v211, v224, v226, v237,
        v239, v246, v248, v262, v275, v277, v284, v286, v300, v302, v315, v325, v334, v337, v357, v359;
    uint8_t v36, v37, v41, v42, v48, v49, v88, v89, v326;
    struct s_144fdafd0_0 *v218;
    struct s_144fdafd0_1 *v293;
    struct s_144fdafd0_0 *v309;
    struct s_141195260_0 *v371;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[72];
    uint8_t local_c0[16];
    uint8_t local_b0[56];

    v1 = a2 - a1;
    if ((int64_t)v1 >= 3960) {
        v2 = a2;
        do {
            local_110 = a1;
            local_118 = a2;
            v3 = v1 / 240;
            if ((int64_t)a3 < 1) {
                v4 = v1 / 120;
                v5 = (struct s_1411927e0_32 *)(local_110 + v3 * 120 - 48);
                v6 = v3 + 1;
                do {
                    *(uint128_t *)local_108 = 0;
                    *(uint32_u *)&local_108[16] = *(uint32_u *)((void *)v5 - 56);
                    *(uint32_u *)&local_108[20] = *(uint32_u *)((void *)v5 - 52);
                    v7 = *(v256_u *)((void *)v5 - 48);
                    *(v256_u *)&local_108[40] = *(v256_u *)((void *)v5 - 32);
                    *(v256_u *)&local_108[24] = v7;
                    *(ptr_u *)&local_c0[8] = local_b0;
                    *(uint64_u *)local_c0 = 3;
                    sub_141195260(local_c0, v5);
                    v8 = (void *)local_110;
                    *(uint8_t *)&local_b0[24] = v5->f0x28_8;
                    sub_142b7da60(v8, v6 - 2, v4, local_108);
                    *(uint32_u *)&local_c0[4] = 0;
                    v9 = *(uint64_u *)&local_c0[8];
                    if ((uint64_t)local_b0 != v9 && v9 != 0) {
                        sub_144d9c130(v9);
                    }
                    v6 = v6 - 1;
                    v5 = (void *)v5 - 120;
                } while (v6 > 1);
                v10 = local_118 - local_110;
                if (v10 < 121) {
                    return;
                }
                v11 = (void *)local_110;
                local_118 = local_118 - 48;
                v12 = v11 + 72;
                do {
                    v13 = (struct s_1411927e0_33 *)local_118;
                    *(uint128_t *)local_108 = 0;
                    *(uint32_u *)&local_108[16] = *(uint32_u *)((void *)v13 - 56);
                    *(uint32_u *)&local_108[20] = *(uint32_u *)((void *)v13 - 52);
                    v14 = (void *)v13 - 48;
                    v15 = *(v256_u *)v14;
                    v16 = (void *)v13 - 32;
                    *(v256_u *)&local_108[40] = *(v256_u *)v16;
                    *(v256_u *)&local_108[24] = v15;
                    *(ptr_u *)&local_c0[8] = local_b0;
                    *(uint64_u *)local_c0 = 3;
                    sub_141195260(local_c0, v13);
                    v17 = (struct s_144fdafd0_1 *)local_110;
                    *(uint8_t *)&local_b0[24] = v13->f0x28_8;
                    sub_144fdafd0((void *)v13 - 72, v17);
                    v18 = *(v256_u *)(v11 + 40);
                    *(v256_u *)v14 = *(v256_u *)(v11 + 24);
                    *(v256_u *)v16 = v18;
                    if (v13 != v12) {
                        v13->f0x4_32 = 0;
                        v19 = (void *)v13 + 16;
                        v20 = (void *)v13->f0x8_64;
                        if (v19 != v20 && v20 != NULL) {
                            sub_144d9c130(v20);
                        }
                        v13->f0x8_64 = (uint64_t)v19;
                        v13->f0x0_32 = 3;
                        sub_141195260(v13, v12);
                    }
                    v21 = (struct s_1411927e0_34 *)local_110;
                    v10 = v10 - 120;
                    v13->f0x28_8 = v21->f0x70_8;
                    sub_142b7da60(v21, 0, (v10 >> 3) * -1229782938247303441, local_108);
                    *(uint32_u *)&local_c0[4] = 0;
                    v22 = *(uint64_u *)&local_c0[8];
                    if ((uint64_t)local_b0 != v22 && v22 != 0) {
                        sub_144d9c130(v22);
                    }
                    local_118 = (uint64_t)v13 - 120;
                } while (v10 > 120);
                return;
            }
            v23 = (void *)local_118;
            *(uint64_u *)&local_b0[48] = v2;
            v24 = v3 * 120;
            v25 = local_110;
            *(uint64_u *)&local_b0[40] = a3;
            v26 = (uint64_t)v23 - 120;
            v27 = v25 + v24;
            v28 = v26 - v25;
            if ((int64_t)v28 < 4801) {
                v29 = v25;
                v30 = v26;
            } else {
                v31 = ((v28 >> 3) * 0xeeeeeeeeeeeeeeef + 1) >> 3;
                v32 = v31 * 120;
                v29 = v25 + v32;
                sub_142b7ddb0(v25, v29, v31 * 240 + v25);
                a3 = v32 + v27;
                v33 = v31 * 0xffffffffffffff88;
                sub_142b7ddb0(v27 + v33, v27, a3);
                v30 = v33 + v26;
                sub_142b7ddb0(v31 * 0xffffffffffffff10 + v26, v30, v26);
                r12 = v29;
                r13 = v30;
            }
            sub_142b7ddb0(v29, v27, v30);
            v2 = local_118;
            for (;;) {
                if (v27 <= local_110) {
                    a1 = v27;
                    break;
                }
                v34 = *(uint32_u *)(v27 + 48);
                v35 = *(uint32_u *)(v27 - 72);
                v36 = *(uint8_t *)(v27 + 70);
                v26 = (v26 & 0xffffffffffffff00) | v36;
                v37 = *(uint8_t *)(v27 - 50);
                r12 = (r12 & 0xffffffffffffff00) | v37;
                if ((uint8_t)sub_1411951d0(v34, (uint32_t)v26, v35, v37) != 0) {
                    a1 = v27;
                    break;
                }
                a1 = v27 - 120;
                if ((uint8_t)sub_1411951d0(v35, (uint32_t)r12, v34, v36) != 0) break;
                v27 = a1;
            }
            v38 = local_110 + v24 + 120;
            while (v38 < v2) {
                v39 = *(uint32_u *)(v27 + 48);
                v40 = *(uint32_u *)(v38 + 48);
                v41 = *(uint8_t *)(v27 + 70);
                a1 = (a1 & 0xffffffffffffff00) | v41;
                v42 = *(uint8_t *)(v38 + 70);
                r12 = (r12 & 0xffffffffffffff00) | v42;
                if ((uint8_t)sub_1411951d0(v39, (uint32_t)a1, v40, v42) != 0) break;
                if ((uint8_t)sub_1411951d0(v40, (uint32_t)r12, v39, v41) != 0) break;
                v38 = v38 + 120;
            }
            v43 = v38;
            v44 = v27;
            for (;;) {
                if (v38 >= v2) {
                    a1 = v43;
                    r12 = v38;
                } else {
                    v45 = v38 + 88;
                    do {
                        v46 = *(uint32_u *)(v45 - 40);
                        v47 = *(uint32_u *)(v27 + 48);
                        v48 = *(uint8_t *)(v45 - 18);
                        a1 = (a1 & 0xffffffffffffff00) | v48;
                        v49 = *(uint8_t *)(v27 + 70);
                        r13 = (r13 & 0xffffffffffffff00) | v49;
                        if ((uint8_t)sub_1411951d0(v46, (uint32_t)a1, v47, v49) != 0) goto continue_b50;
                        r12 = v45 - 88;
                        if ((uint8_t)sub_1411951d0(v47, (uint32_t)r13, v46, v48) != 0) {
                            a1 = v43;
                            v2 = local_118;
                            goto L_b81;
                        }
                        if (r12 != v43) {
                            *(uint128_t *)local_108 = 0;
                            *(uint32_u *)&local_108[16] = *(uint32_u *)(v43 + 16);
                            *(uint32_u *)&local_108[20] = *(uint32_u *)(v43 + 20);
                            v50 = v43 + 24;
                            v51 = *(v256_u *)v50;
                            v52 = v43 + 40;
                            *(v256_u *)&local_108[40] = *(v256_u *)v52;
                            *(v256_u *)&local_108[24] = v51;
                            *(ptr_u *)&local_c0[8] = local_b0;
                            *(uint64_u *)local_c0 = 3;
                            v53 = v43 + 76;
                            v54 = *(uint32_u *)v53;
                            if (v54 != 0) {
                                if (*(uint32_u *)(v43 + 72) <= 3) {
                                    if (v54 > 3) {
                                        v55 = sub_144d9c140(8, (uint64_t)v54 << 3);
                                        if (v55 == 0) {
                                            v55 = (uint64_t)local_b0;
                                        }
                                        *(uint64_u *)&local_c0[8] = v55;
                                        *(uint32_u *)local_c0 = v54;
                                        v56 = *(uint32_u *)v53;
                                    } else {
                                        v56 = v54;
                                        v55 = (uint64_t)local_b0;
                                    }
                                    v57 = *(uint64_u *)(v43 + 80);
                                    if (v56 != 1) {
                                        memcpy(v55, v57, (uint64_t)v56 << 3);
                                    } else {
                                        *(uint64_u *)v55 = *(uint64_u *)v57;
                                    }
                                }
                            }
                            v58 = v43 + 72;
                            *(uint64_u *)local_c0 = *(uint64_u *)v58;
                            *(uint64_u *)v58 = 0;
                            v59 = *(ptr_u *)&local_c0[8];
                            if ((void *)local_b0 != v59 && v59 != NULL) {
                                sub_144d9c130(v59);
                            }
                            *(ptr_u *)&local_c0[8] = local_b0;
                            v60 = v43 + 88;
                            v61 = v43 + 80;
                            v62 = *(uint64_u *)v61;
                            if (v60 != v62) {
                                *(uint64_u *)&local_c0[8] = v62;
                                *(uint64_u *)v61 = v60;
                            }
                            *(uint32_u *)v58 = 3;
                            v63 = v43 + 112;
                            *(uint8_t *)&local_b0[24] = *(uint8_t *)v63;
                            sub_144fdafd0(v43, r12);
                            a1 = v45 - 64;
                            v64 = *(v256_u *)a1;
                            v65 = v45 - 48;
                            *(v256_u *)v52 = *(v256_u *)v65;
                            *(v256_u *)v50 = v64;
                            *(uint32_u *)v53 = 0;
                            v66 = *(uint64_u *)v61;
                            if (v60 != v66 && v66 != 0) {
                                sub_144d9c130(v66);
                            }
                            *(uint64_u *)v61 = v60;
                            *(uint32_u *)v58 = 3;
                            v67 = v45 - 12;
                            v68 = *(uint32_u *)v67;
                            if (v68 != 0 && *(uint32_u *)(v45 - 16) <= 3) {
                                if (v68 > 3) {
                                    v69 = sub_144d9c140(8, (uint64_t)v68 << 3);
                                    if (v69 == 0) {
                                        v69 = v60;
                                    }
                                    *(uint64_u *)v61 = v69;
                                    *(uint32_u *)v58 = v68;
                                    v70 = *(uint32_u *)v67;
                                } else {
                                    v70 = v68;
                                    v69 = v60;
                                }
                                v71 = *(uint64_u *)(v45 - 8);
                                if (v70 != 1) {
                                    memcpy(v69, v71, (uint64_t)v70 << 3);
                                } else {
                                    *(uint64_u *)v69 = *(uint64_u *)v71;
                                }
                            }
                            v72 = v45 - 16;
                            *(uint64_u *)v58 = *(uint64_u *)v72;
                            *(uint64_u *)v72 = 0;
                            v73 = *(uint64_u *)v61;
                            if (v60 != v73 && v73 != 0) {
                                sub_144d9c130(v73);
                            }
                            *(uint64_u *)v61 = v60;
                            v74 = v45 - 8;
                            v75 = *(uint64_u *)v74;
                            if (v45 != v75) {
                                *(uint64_u *)v61 = v75;
                                *(uint64_u *)v74 = v45;
                            }
                            *(uint32_u *)v72 = 3;
                            v76 = v45 + 24;
                            *(uint8_t *)v63 = *(uint8_t *)v76;
                            sub_144fdafd0(r12, local_108);
                            v77 = *(v256_u *)&local_108[40];
                            *(v256_u *)a1 = *(v256_u *)&local_108[24];
                            *(v256_u *)v65 = v77;
                            if (r12 == (uint64_t)local_108) {
                                v78 = *(uint64_u *)&local_c0[8];
                            } else {
                                *(uint32_u *)v67 = 0;
                                v79 = *(uint64_u *)v74;
                                if (v45 != v79 && v79 != 0) {
                                    sub_144d9c130(v79);
                                }
                                *(uint64_u *)v74 = v45;
                                *(uint32_u *)v72 = 3;
                                v80 = *(uint32_u *)&local_c0[4];
                                if (v80 == 0 || *(uint32_u *)local_c0 > 3) {
                                    a1 = v80;
                                } else {
                                    if (v80 > 3) {
                                        v81 = sub_144d9c140(8, (uint64_t)v80 << 3);
                                        if (v81 == 0) {
                                            v81 = v45;
                                        }
                                        *(uint64_u *)v74 = v81;
                                        *(uint32_u *)v72 = v80;
                                        a1 = *(uint32_u *)&local_c0[4];
                                    } else {
                                        a1 = v80;
                                        v81 = v45;
                                    }
                                    v82 = *(ptr_u *)&local_c0[8];
                                    if ((uint32_t)a1 != 1) {
                                        memcpy(v81, v82, (uint64_t)(uint32_t)a1 << 3);
                                    } else {
                                        *(uint64_u *)v81 = *(uint64_u *)v82;
                                    }
                                }
                                *(uint64_u *)v72 = *(uint64_u *)local_c0;
                                *(uint64_u *)local_c0 = 0;
                                v83 = *(uint64_u *)v74;
                                if (v45 != v83 && v83 != 0) {
                                    sub_144d9c130(v83);
                                }
                                *(uint64_u *)v74 = v45;
                                v78 = *(uint64_u *)&local_c0[8];
                                if ((uint64_t)local_b0 != v78) {
                                    *(uint64_u *)v74 = v78;
                                    *(ptr_u *)&local_c0[8] = local_b0;
                                    v78 = (uint64_t)local_b0;
                                }
                                *(uint32_u *)local_c0 = 3;
                            }
                            *(uint8_t *)v76 = *(uint8_t *)&local_b0[24];
                            *(uint32_u *)&local_c0[4] = 0;
                            if ((uint64_t)local_b0 != v78 && v78 != 0) {
                                sub_144d9c130(v78);
                                a3 = (uint64_t)local_108;
                            } else {
                                a3 = (uint64_t)local_108;
                            }
                        }
                        r13 = (uint64_t)local_b0;
                        v43 = v43 + 120;
                    continue_b50:
                        v2 = local_118;
                        r12 = v45 + 32;
                        v45 = v45 + 120;
                    } while (r12 < v2);
                    a1 = v43;
                }
            L_b81:
                if (v44 <= local_110) {
                    r13 = v27;
                } else {
                    v84 = v44 - 48;
                    v85 = local_110;
                    for (;;) {
                        v86 = *(uint32_u *)(v27 + 48);
                        v87 = *(uint32_u *)(v84 - 24);
                        v88 = *(uint8_t *)(v27 + 70);
                        r13 = (r13 & 0xffffffffffffff00) | v88;
                        v89 = *(uint8_t *)(v84 - 2);
                        a3 = (a3 & 0xffffffffffffff00) | v89;
                        v44 = v84 - 72;
                        if ((uint8_t)sub_1411951d0(v86, (uint32_t)r13, v87, v89) != 0) goto continue_b119;
                        v90 = v84 + 48;
                        if ((uint8_t)sub_1411951d0(v87, (uint32_t)a3, v86, v88) != 0) {
                            v44 = v90;
                            break;
                        }
                        r13 = v27 - 120;
                        if (v90 == v27) {
                            v85 = local_110;
                        } else {
                            *(uint128_t *)local_108 = 0;
                            *(uint32_u *)&local_108[16] = *(uint32_u *)(v27 - 104);
                            *(uint32_u *)&local_108[20] = *(uint32_u *)(v27 - 100);
                            v91 = v27 - 96;
                            v92 = *(v256_u *)v91;
                            v93 = v27 - 80;
                            *(v256_u *)&local_108[40] = *(v256_u *)v93;
                            *(v256_u *)&local_108[24] = v92;
                            *(ptr_u *)&local_c0[8] = local_b0;
                            *(uint64_u *)local_c0 = 3;
                            v94 = v27 - 44;
                            v95 = *(uint32_u *)v94;
                            if (v95 != 0) {
                                if (*(uint32_u *)(v27 - 48) <= 3) {
                                    if (v95 > 3) {
                                        v96 = sub_144d9c140(8, (uint64_t)v95 << 3);
                                        if (v96 == 0) {
                                            v96 = (uint64_t)local_b0;
                                        }
                                        *(uint64_u *)&local_c0[8] = v96;
                                        *(uint32_u *)local_c0 = v95;
                                        v97 = *(uint32_u *)v94;
                                    } else {
                                        v97 = v95;
                                        v96 = (uint64_t)local_b0;
                                    }
                                    v98 = *(uint64_u *)(v27 - 40);
                                    if (v97 != 1) {
                                        memcpy(v96, v98, (uint64_t)v97 << 3);
                                    } else {
                                        *(uint64_u *)v96 = *(uint64_u *)v98;
                                    }
                                }
                            }
                            v99 = v27 - 48;
                            *(uint64_u *)local_c0 = *(uint64_u *)v99;
                            *(uint64_u *)v99 = 0;
                            v100 = *(ptr_u *)&local_c0[8];
                            if ((void *)local_b0 != v100 && v100 != NULL) {
                                sub_144d9c130(v100);
                            }
                            *(ptr_u *)&local_c0[8] = local_b0;
                            v101 = v27 - 32;
                            v102 = v27 - 40;
                            v103 = *(uint64_u *)v102;
                            if (v101 != v103) {
                                *(uint64_u *)&local_c0[8] = v103;
                                *(uint64_u *)v102 = v101;
                            }
                            *(uint32_u *)v99 = 3;
                            v104 = v27 - 8;
                            *(uint8_t *)&local_b0[24] = *(uint8_t *)v104;
                            sub_144fdafd0(r13, v44);
                            a3 = v84 - 48;
                            v105 = *(v256_u *)a3;
                            v106 = v84 - 32;
                            *(v256_u *)v93 = *(v256_u *)v106;
                            *(v256_u *)v91 = v105;
                            *(uint32_u *)v94 = 0;
                            v107 = *(uint64_u *)v102;
                            if (v101 != v107 && v107 != 0) {
                                sub_144d9c130(v107);
                            }
                            *(uint64_u *)v102 = v101;
                            *(uint32_u *)v99 = 3;
                            v108 = v84 + 4;
                            v109 = *(uint32_u *)v108;
                            if (v109 != 0 && *(uint32_u *)v84 <= 3) {
                                if (v109 > 3) {
                                    v110 = sub_144d9c140(8, (uint64_t)v109 << 3);
                                    if (v110 == 0) {
                                        v110 = v101;
                                    }
                                    *(uint64_u *)v102 = v110;
                                    *(uint32_u *)v99 = v109;
                                    v111 = *(uint32_u *)v108;
                                } else {
                                    v111 = v109;
                                    v110 = v101;
                                }
                                v112 = *(uint64_u *)(v84 + 8);
                                if (v111 != 1) {
                                    memcpy(v110, v112, (uint64_t)v111 << 3);
                                } else {
                                    *(uint64_u *)v110 = *(uint64_u *)v112;
                                }
                            }
                            *(uint64_u *)v99 = *(uint64_u *)v84;
                            *(uint64_u *)v84 = 0;
                            v113 = *(uint64_u *)v102;
                            if (v101 != v113 && v113 != 0) {
                                sub_144d9c130(v113);
                            }
                            *(uint64_u *)v102 = v101;
                            v114 = v84 + 16;
                            v115 = v84 + 8;
                            v116 = *(uint64_u *)v115;
                            if (v114 != v116) {
                                *(uint64_u *)v102 = v116;
                                *(uint64_u *)v115 = v114;
                            }
                            *(uint32_u *)v84 = 3;
                            v117 = v84 + 40;
                            *(uint8_t *)v104 = *(uint8_t *)v117;
                            sub_144fdafd0(v44, local_108);
                            v118 = *(v256_u *)&local_108[40];
                            *(v256_u *)a3 = *(v256_u *)&local_108[24];
                            *(v256_u *)v106 = v118;
                            if (v84 == (uint64_t)local_c0) {
                                v119 = *(uint64_u *)&local_c0[8];
                                v85 = local_110;
                            } else {
                                *(uint32_u *)v108 = 0;
                                v120 = *(uint64_u *)v115;
                                if (v114 != v120 && v120 != 0) {
                                    sub_144d9c130(v120);
                                }
                                *(uint64_u *)v115 = v114;
                                *(uint32_u *)v84 = 3;
                                v121 = *(uint32_u *)&local_c0[4];
                                if (v121 == 0 || *(uint32_u *)local_c0 > 3) {
                                    a3 = v121;
                                } else {
                                    if (v121 > 3) {
                                        v122 = sub_144d9c140(8, (uint64_t)v121 << 3);
                                        if (v122 == 0) {
                                            v122 = v114;
                                        }
                                        *(uint64_u *)v115 = v122;
                                        *(uint32_u *)v84 = v121;
                                        a3 = *(uint32_u *)&local_c0[4];
                                    } else {
                                        a3 = v121;
                                        v122 = v114;
                                    }
                                    v123 = *(ptr_u *)&local_c0[8];
                                    if ((uint32_t)a3 != 1) {
                                        memcpy(v122, v123, (uint64_t)(uint32_t)a3 << 3);
                                    } else {
                                        *(uint64_u *)v122 = *(uint64_u *)v123;
                                    }
                                }
                                *(uint64_u *)v84 = *(uint64_u *)local_c0;
                                *(uint64_u *)local_c0 = 0;
                                v124 = *(uint64_u *)v115;
                                if (v114 != v124 && v124 != 0) {
                                    sub_144d9c130(v124);
                                }
                                *(uint64_u *)v115 = v114;
                                v119 = *(uint64_u *)&local_c0[8];
                                if ((uint64_t)local_b0 != v119) {
                                    *(uint64_u *)v115 = v119;
                                    *(ptr_u *)&local_c0[8] = local_b0;
                                    v119 = (uint64_t)local_b0;
                                }
                                v85 = local_110;
                                *(uint32_u *)local_c0 = 3;
                            }
                            *(uint8_t *)v117 = *(uint8_t *)&local_b0[24];
                            *(uint32_u *)&local_c0[4] = 0;
                            if ((uint64_t)local_b0 != v119 && v119 != 0) {
                                sub_144d9c130(v119);
                            }
                        }
                        v27 = r13;
                    continue_b119:
                        if (v44 <= v85) break;
                        v84 = v84 - 120;
                    }
                    v2 = local_118;
                    r13 = v27;
                }
                v125 = local_110;
                if (r12 == v2 && v44 == v125) break;
                if (v44 == v125) {
                    if (a1 != r12) {
                        *(uint128_t *)local_108 = 0;
                        *(uint32_u *)&local_108[16] = *(uint32_u *)(r13 + 16);
                        *(uint32_u *)&local_108[20] = *(uint32_u *)(r13 + 20);
                        v126 = r13 + 24;
                        v127 = *(v256_u *)v126;
                        v128 = r13 + 40;
                        *(v256_u *)&local_108[40] = *(v256_u *)v128;
                        *(v256_u *)&local_108[24] = v127;
                        *(ptr_u *)&local_c0[8] = local_b0;
                        *(uint64_u *)local_c0 = 3;
                        v129 = r13 + 76;
                        v130 = *(uint32_u *)v129;
                        if (v130 != 0) {
                            if (*(uint32_u *)(r13 + 72) <= 3) {
                                if (v130 > 3) {
                                    v131 = sub_144d9c140(8, (uint64_t)v130 << 3);
                                    if (v131 == 0) {
                                        v131 = (uint64_t)local_b0;
                                    }
                                    *(uint64_u *)&local_c0[8] = v131;
                                    *(uint32_u *)local_c0 = v130;
                                    v132 = *(uint32_u *)v129;
                                } else {
                                    v132 = v130;
                                    v131 = (uint64_t)local_b0;
                                }
                                v133 = *(uint64_u *)(r13 + 80);
                                if (v132 != 1) {
                                    memcpy(v131, v133, (uint64_t)v132 << 3);
                                } else {
                                    *(uint64_u *)v131 = *(uint64_u *)v133;
                                }
                            }
                        }
                        v134 = r13 + 72;
                        *(uint64_u *)local_c0 = *(uint64_u *)v134;
                        *(uint64_u *)v134 = 0;
                        v135 = *(ptr_u *)&local_c0[8];
                        if ((void *)local_b0 != v135 && v135 != NULL) {
                            sub_144d9c130(v135);
                        }
                        *(ptr_u *)&local_c0[8] = local_b0;
                        v136 = r13 + 88;
                        v137 = r13 + 80;
                        v138 = *(uint64_u *)v137;
                        if (v136 != v138) {
                            *(uint64_u *)&local_c0[8] = v138;
                            *(uint64_u *)v137 = v136;
                        }
                        *(uint32_u *)v134 = 3;
                        v139 = r13 + 112;
                        *(uint8_t *)&local_b0[24] = *(uint8_t *)v139;
                        sub_144fdafd0(r13, a1);
                        v140 = a1 + 24;
                        v141 = a1 + 40;
                        v142 = *(v256_u *)v141;
                        *(v256_u *)v126 = *(v256_u *)v140;
                        *(v256_u *)v128 = v142;
                        if (a1 != r13) {
                            *(uint32_u *)v129 = 0;
                            v143 = *(uint64_u *)v137;
                            if (v136 != v143 && v143 != 0) {
                                sub_144d9c130(v143);
                            }
                            *(uint64_u *)v137 = v136;
                            *(uint32_u *)v134 = 3;
                            v144 = a1 + 76;
                            v145 = *(uint32_u *)v144;
                            if (v145 != 0 && *(uint32_u *)(a1 + 72) <= 3) {
                                if (v145 > 3) {
                                    v146 = sub_144d9c140(8, (uint64_t)v145 << 3);
                                    if (v146 == 0) {
                                        v146 = v136;
                                    }
                                    *(uint64_u *)v137 = v146;
                                    *(uint32_u *)v134 = v145;
                                    v147 = *(uint32_u *)v144;
                                } else {
                                    v147 = v145;
                                    v146 = v136;
                                }
                                v148 = *(uint64_u *)(a1 + 80);
                                if (v147 != 1) {
                                    memcpy(v146, v148, (uint64_t)v147 << 3);
                                } else {
                                    *(uint64_u *)v146 = *(uint64_u *)v148;
                                }
                            }
                            v149 = a1 + 72;
                            *(uint64_u *)v134 = *(uint64_u *)v149;
                            *(uint64_u *)v149 = 0;
                            v150 = *(uint64_u *)v137;
                            if (v136 != v150 && v150 != 0) {
                                sub_144d9c130(v150);
                            }
                            *(uint64_u *)v137 = v136;
                            v151 = a1 + 88;
                            v152 = a1 + 80;
                            v153 = *(uint64_u *)v152;
                            if (v151 != v153) {
                                *(uint64_u *)v137 = v153;
                                *(uint64_u *)v152 = v151;
                            }
                            *(uint32_u *)v149 = 3;
                        }
                        v154 = a1 + 112;
                        *(uint8_t *)v139 = *(uint8_t *)v154;
                        sub_144fdafd0(a1, local_108);
                        v155 = *(v256_u *)&local_108[40];
                        *(v256_u *)v140 = *(v256_u *)&local_108[24];
                        *(v256_u *)v141 = v155;
                        if ((uint64_t)local_108 == a1) {
                            v156 = *(uint64_u *)&local_c0[8];
                        } else {
                            *(uint32_u *)(a1 + 76) = 0;
                            v157 = a1 + 88;
                            v158 = a1 + 80;
                            v159 = *(uint64_u *)v158;
                            if (v157 != v159 && v159 != 0) {
                                sub_144d9c130(v159);
                            }
                            *(uint64_u *)v158 = v157;
                            v160 = a1 + 72;
                            *(uint32_u *)v160 = 3;
                            v161 = *(uint32_u *)&local_c0[4];
                            if (v161 != 0 && *(uint32_u *)local_c0 <= 3) {
                                if (v161 > 3) {
                                    v162 = sub_144d9c140(8, (uint64_t)v161 << 3);
                                    if (v162 == 0) {
                                        v162 = v157;
                                    }
                                    *(uint64_u *)v158 = v162;
                                    *(uint32_u *)v160 = v161;
                                    v163 = *(uint32_u *)&local_c0[4];
                                } else {
                                    v163 = v161;
                                    v162 = v157;
                                }
                                v164 = *(ptr_u *)&local_c0[8];
                                if (v163 != 1) {
                                    memcpy(v162, v164, (uint64_t)v163 << 3);
                                } else {
                                    *(uint64_u *)v162 = *(uint64_u *)v164;
                                }
                            }
                            *(uint64_u *)v160 = *(uint64_u *)local_c0;
                            *(uint64_u *)local_c0 = 0;
                            v165 = *(uint64_u *)v158;
                            if (v157 != v165 && v165 != 0) {
                                sub_144d9c130(v165);
                            }
                            *(uint64_u *)v158 = v157;
                            v156 = *(uint64_u *)&local_c0[8];
                            if ((uint64_t)local_b0 != v156) {
                                *(uint64_u *)v158 = v156;
                                *(ptr_u *)&local_c0[8] = local_b0;
                                v156 = (uint64_t)local_b0;
                            }
                            *(uint32_u *)local_c0 = 3;
                        }
                        *(uint8_t *)v154 = *(uint8_t *)&local_b0[24];
                        *(uint32_u *)&local_c0[4] = 0;
                        if ((uint64_t)local_b0 != v156 && v156 != 0) {
                            sub_144d9c130(v156);
                        }
                    }
                    *(uint128_t *)local_108 = 0;
                    *(uint32_u *)&local_108[16] = *(uint32_u *)(r13 + 16);
                    *(uint32_u *)&local_108[20] = *(uint32_u *)(r13 + 20);
                    v166 = r13 + 24;
                    v167 = *(v256_u *)v166;
                    v168 = r13 + 40;
                    *(v256_u *)&local_108[40] = *(v256_u *)v168;
                    *(v256_u *)&local_108[24] = v167;
                    *(ptr_u *)&local_c0[8] = local_b0;
                    *(uint64_u *)local_c0 = 3;
                    v169 = r13 + 76;
                    v170 = *(uint32_u *)v169;
                    if (v170 != 0) {
                        if (*(uint32_u *)(r13 + 72) <= 3) {
                            if (v170 > 3) {
                                v171 = sub_144d9c140(8, (uint64_t)v170 << 3);
                                if (v171 == 0) {
                                    v171 = (uint64_t)local_b0;
                                }
                                *(uint64_u *)&local_c0[8] = v171;
                                *(uint32_u *)local_c0 = v170;
                                v172 = *(uint32_u *)v169;
                            } else {
                                v172 = v170;
                                v171 = (uint64_t)local_b0;
                            }
                            v173 = *(uint64_u *)(r13 + 80);
                            if (v172 != 1) {
                                memcpy(v171, v173, (uint64_t)v172 << 3);
                            } else {
                                *(uint64_u *)v171 = *(uint64_u *)v173;
                            }
                        }
                    }
                    v174 = r13 + 72;
                    *(uint64_u *)local_c0 = *(uint64_u *)v174;
                    *(uint64_u *)v174 = 0;
                    v175 = *(ptr_u *)&local_c0[8];
                    if ((void *)local_b0 != v175 && v175 != NULL) {
                        sub_144d9c130(v175);
                    }
                    *(ptr_u *)&local_c0[8] = local_b0;
                    v176 = r13 + 88;
                    v177 = r13 + 80;
                    v178 = *(uint64_u *)v177;
                    if (v176 != v178) {
                        *(uint64_u *)&local_c0[8] = v178;
                        *(uint64_u *)v177 = v176;
                    }
                    *(uint32_u *)v174 = 3;
                    v179 = r13 + 112;
                    *(uint8_t *)&local_b0[24] = *(uint8_t *)v179;
                    sub_144fdafd0(r13, r12);
                    v180 = r12 + 24;
                    v181 = r12 + 40;
                    v182 = *(v256_u *)v181;
                    *(v256_u *)v166 = *(v256_u *)v180;
                    *(v256_u *)v168 = v182;
                    if (r12 != r13) {
                        *(uint32_u *)v169 = 0;
                        v183 = *(uint64_u *)v177;
                        if (v176 != v183 && v183 != 0) {
                            sub_144d9c130(v183);
                        }
                        *(uint64_u *)v177 = v176;
                        *(uint32_u *)v174 = 3;
                        v184 = r12 + 76;
                        v185 = *(uint32_u *)v184;
                        if (v185 != 0 && *(uint32_u *)(r12 + 72) <= 3) {
                            if (v185 > 3) {
                                v186 = sub_144d9c140(8, (uint64_t)v185 << 3);
                                if (v186 == 0) {
                                    v186 = v176;
                                }
                                *(uint64_u *)v177 = v186;
                                *(uint32_u *)v174 = v185;
                                v187 = *(uint32_u *)v184;
                            } else {
                                v187 = v185;
                                v186 = v176;
                            }
                            v188 = *(uint64_u *)(r12 + 80);
                            if (v187 != 1) {
                                memcpy(v186, v188, (uint64_t)v187 << 3);
                            } else {
                                *(uint64_u *)v186 = *(uint64_u *)v188;
                            }
                        }
                        v189 = r12 + 72;
                        *(uint64_u *)v174 = *(uint64_u *)v189;
                        *(uint64_u *)v189 = 0;
                        v190 = *(uint64_u *)v177;
                        if (v176 != v190 && v190 != 0) {
                            sub_144d9c130(v190);
                        }
                        *(uint64_u *)v177 = v176;
                        v191 = r12 + 88;
                        v192 = r12 + 80;
                        v193 = *(uint64_u *)v192;
                        if (v191 != v193) {
                            *(uint64_u *)v177 = v193;
                            *(uint64_u *)v192 = v191;
                        }
                        *(uint32_u *)v189 = 3;
                    }
                    v194 = r12 + 112;
                    *(uint8_t *)v179 = *(uint8_t *)v194;
                    sub_144fdafd0(r12, local_108);
                    v195 = *(v256_u *)&local_108[40];
                    *(v256_u *)v180 = *(v256_u *)&local_108[24];
                    *(v256_u *)v181 = v195;
                    if ((uint64_t)local_108 == r12) {
                        v196 = *(uint64_u *)&local_c0[8];
                        v2 = local_118;
                        a3 = (uint64_t)local_108;
                    } else {
                        *(uint32_u *)(r12 + 76) = 0;
                        v197 = r12 + 88;
                        v198 = r12 + 80;
                        v199 = *(uint64_u *)v198;
                        if (v197 != v199 && v199 != 0) {
                            sub_144d9c130(v199);
                        }
                        *(uint64_u *)v198 = v197;
                        v200 = r12 + 72;
                        *(uint32_u *)v200 = 3;
                        v201 = *(uint32_u *)&local_c0[4];
                        if (v201 == 0 || *(uint32_u *)local_c0 > 3) {
                            a3 = v201;
                        } else {
                            if (v201 > 3) {
                                v202 = sub_144d9c140(8, (uint64_t)v201 << 3);
                                if (v202 == 0) {
                                    v202 = v197;
                                }
                                *(uint64_u *)v198 = v202;
                                *(uint32_u *)v200 = v201;
                                a3 = *(uint32_u *)&local_c0[4];
                            } else {
                                a3 = v201;
                                v202 = v197;
                            }
                            v203 = *(ptr_u *)&local_c0[8];
                            if ((uint32_t)a3 != 1) {
                                memcpy(v202, v203, (uint64_t)(uint32_t)a3 << 3);
                            } else {
                                *(uint64_u *)v202 = *(uint64_u *)v203;
                            }
                        }
                        *(uint64_u *)v200 = *(uint64_u *)local_c0;
                        *(uint64_u *)local_c0 = 0;
                        v204 = *(uint64_u *)v198;
                        if (v197 != v204 && v204 != 0) {
                            sub_144d9c130(v204);
                        }
                        *(uint64_u *)v198 = v197;
                        v196 = *(uint64_u *)&local_c0[8];
                        if ((uint64_t)local_b0 != v196) {
                            *(uint64_u *)v198 = v196;
                            *(ptr_u *)&local_c0[8] = local_b0;
                            v196 = (uint64_t)local_b0;
                        }
                        v2 = local_118;
                        *(uint32_u *)local_c0 = 3;
                    }
                    *(uint8_t *)v194 = *(uint8_t *)&local_b0[24];
                    *(uint32_u *)&local_c0[4] = 0;
                    if ((uint64_t)local_b0 != v196 && v196 != 0) {
                        sub_144d9c130(v196);
                    }
                    a1 = a1 + 120;
                    v27 = r13 + 120;
                    v38 = r12 + 120;
                    r13 = v27;
                    v43 = a1;
                } else {
                    *(uint64_u *)&local_b0[32] = v44 - 120;
                    if (r12 == v2) {
                        v27 = r13 - 120;
                        if (v44 != r13) {
                            *(uint128_t *)local_108 = 0;
                            *(uint32_u *)&local_108[16] = *(uint32_u *)(v44 - 104);
                            *(uint32_u *)&local_108[20] = *(uint32_u *)(v44 - 100);
                            v205 = v44 - 96;
                            v206 = *(v256_u *)v205;
                            v207 = v44 - 80;
                            *(v256_u *)&local_108[40] = *(v256_u *)v207;
                            *(v256_u *)&local_108[24] = v206;
                            *(ptr_u *)&local_c0[8] = local_b0;
                            *(uint64_u *)local_c0 = 3;
                            v208 = v44 - 44;
                            v209 = *(uint32_u *)v208;
                            if (v209 != 0) {
                                if (*(uint32_u *)(v44 - 48) <= 3) {
                                    if (v209 > 3) {
                                        v210 = sub_144d9c140(8, (uint64_t)v209 << 3);
                                        if (v210 == 0) {
                                            v210 = (uint64_t)local_b0;
                                        }
                                        *(uint64_u *)&local_c0[8] = v210;
                                        *(uint32_u *)local_c0 = v209;
                                        v211 = *(uint32_u *)v208;
                                    } else {
                                        v211 = v209;
                                        v210 = (uint64_t)local_b0;
                                    }
                                    v212 = *(uint64_u *)(v44 - 40);
                                    if (v211 != 1) {
                                        memcpy(v210, v212, (uint64_t)v211 << 3);
                                    } else {
                                        *(uint64_u *)v210 = *(uint64_u *)v212;
                                    }
                                }
                            }
                            v213 = v44 - 48;
                            *(uint64_u *)local_c0 = *(uint64_u *)v213;
                            *(uint64_u *)v213 = 0;
                            v214 = *(ptr_u *)&local_c0[8];
                            if ((void *)local_b0 != v214 && v214 != NULL) {
                                sub_144d9c130(v214);
                            }
                            *(ptr_u *)&local_c0[8] = local_b0;
                            v215 = v44 - 32;
                            v216 = v44 - 40;
                            v217 = *(uint64_u *)v216;
                            if (v215 != v217) {
                                *(uint64_u *)&local_c0[8] = v217;
                                *(uint64_u *)v216 = v215;
                            }
                            *(uint32_u *)v213 = 3;
                            v218 = *(ptr_u *)&local_b0[32];
                            v219 = v44 - 8;
                            *(uint8_t *)&local_b0[24] = *(uint8_t *)v219;
                            sub_144fdafd0(v218, v27);
                            a3 = r13 - 96;
                            v220 = *(v256_u *)a3;
                            v221 = r13 - 80;
                            *(v256_u *)v207 = *(v256_u *)v221;
                            *(v256_u *)v205 = v220;
                            *(uint32_u *)v208 = 0;
                            v222 = *(uint64_u *)v216;
                            if (v215 != v222 && v222 != 0) {
                                sub_144d9c130(v222);
                            }
                            *(uint64_u *)v216 = v215;
                            *(uint32_u *)v213 = 3;
                            v223 = r13 - 44;
                            v224 = *(uint32_u *)v223;
                            if (v224 != 0 && *(uint32_u *)(r13 - 48) <= 3) {
                                if (v224 > 3) {
                                    v225 = sub_144d9c140(8, (uint64_t)v224 << 3);
                                    if (v225 == 0) {
                                        v225 = v215;
                                    }
                                    *(uint64_u *)v216 = v225;
                                    *(uint32_u *)v213 = v224;
                                    v226 = *(uint32_u *)v223;
                                } else {
                                    v226 = v224;
                                    v225 = v215;
                                }
                                v227 = *(uint64_u *)(r13 - 40);
                                if (v226 != 1) {
                                    memcpy(v225, v227, (uint64_t)v226 << 3);
                                } else {
                                    *(uint64_u *)v225 = *(uint64_u *)v227;
                                }
                            }
                            v228 = r13 - 48;
                            *(uint64_u *)v213 = *(uint64_u *)v228;
                            *(uint64_u *)v228 = 0;
                            v229 = *(uint64_u *)v216;
                            if (v215 != v229 && v229 != 0) {
                                sub_144d9c130(v229);
                            }
                            *(uint64_u *)v216 = v215;
                            v230 = r13 - 32;
                            v231 = r13 - 40;
                            v232 = *(uint64_u *)v231;
                            if (v230 != v232) {
                                *(uint64_u *)v216 = v232;
                                *(uint64_u *)v231 = v230;
                            }
                            *(uint32_u *)v228 = 3;
                            v233 = r13 - 8;
                            *(uint8_t *)v219 = *(uint8_t *)v233;
                            sub_144fdafd0(v27, local_108);
                            v234 = *(v256_u *)&local_108[40];
                            *(v256_u *)a3 = *(v256_u *)&local_108[24];
                            *(v256_u *)v221 = v234;
                            if ((uint64_t)local_c0 == v228) {
                                v235 = *(uint64_u *)&local_c0[8];
                            } else {
                                *(uint32_u *)v223 = 0;
                                v236 = *(uint64_u *)v231;
                                if (v230 != v236 && v236 != 0) {
                                    sub_144d9c130(v236);
                                }
                                *(uint64_u *)v231 = v230;
                                *(uint32_u *)v228 = 3;
                                v237 = *(uint32_u *)&local_c0[4];
                                if (v237 != 0 && *(uint32_u *)local_c0 <= 3) {
                                    if (v237 > 3) {
                                        v238 = sub_144d9c140(8, (uint64_t)v237 << 3);
                                        if (v238 == 0) {
                                            v238 = v230;
                                        }
                                        *(uint64_u *)v231 = v238;
                                        *(uint32_u *)v228 = v237;
                                        v239 = *(uint32_u *)&local_c0[4];
                                    } else {
                                        v239 = v237;
                                        v238 = v230;
                                    }
                                    v240 = *(ptr_u *)&local_c0[8];
                                    if (v239 != 1) {
                                        memcpy(v238, v240, (uint64_t)v239 << 3);
                                    } else {
                                        *(uint64_u *)v238 = *(uint64_u *)v240;
                                    }
                                }
                                *(uint64_u *)v228 = *(uint64_u *)local_c0;
                                *(uint64_u *)local_c0 = 0;
                                v241 = *(uint64_u *)v231;
                                if (v230 != v241 && v241 != 0) {
                                    sub_144d9c130(v241);
                                }
                                *(uint64_u *)v231 = v230;
                                v235 = *(uint64_u *)&local_c0[8];
                                if ((uint64_t)local_b0 != v235) {
                                    *(uint64_u *)v231 = v235;
                                    *(ptr_u *)&local_c0[8] = local_b0;
                                    v235 = (uint64_t)local_b0;
                                }
                                *(uint32_u *)local_c0 = 3;
                            }
                            *(uint8_t *)v233 = *(uint8_t *)&local_b0[24];
                            *(uint32_u *)&local_c0[4] = 0;
                            if ((uint64_t)local_b0 != v235 && v235 != 0) {
                                sub_144d9c130(v235);
                            }
                        }
                        *(uint128_t *)local_108 = 0;
                        *(uint32_u *)&local_108[16] = *(uint32_u *)(r13 - 104);
                        *(uint32_u *)&local_108[20] = *(uint32_u *)(r13 - 100);
                        v242 = r13 - 96;
                        v243 = *(v256_u *)v242;
                        v244 = r13 - 80;
                        *(v256_u *)&local_108[40] = *(v256_u *)v244;
                        *(v256_u *)&local_108[24] = v243;
                        *(ptr_u *)&local_c0[8] = local_b0;
                        *(uint64_u *)local_c0 = 3;
                        v245 = r13 - 44;
                        v246 = *(uint32_u *)v245;
                        if (v246 != 0) {
                            if (*(uint32_u *)(r13 - 48) <= 3) {
                                if (v246 > 3) {
                                    v247 = sub_144d9c140(8, (uint64_t)v246 << 3);
                                    if (v247 == 0) {
                                        v247 = (uint64_t)local_b0;
                                    }
                                    *(uint64_u *)&local_c0[8] = v247;
                                    *(uint32_u *)local_c0 = v246;
                                    v248 = *(uint32_u *)v245;
                                } else {
                                    v248 = v246;
                                    v247 = (uint64_t)local_b0;
                                }
                                v249 = *(uint64_u *)(r13 - 40);
                                if (v248 != 1) {
                                    memcpy(v247, v249, (uint64_t)v248 << 3);
                                } else {
                                    *(uint64_u *)v247 = *(uint64_u *)v249;
                                }
                            }
                        }
                        v250 = r13 - 48;
                        *(uint64_u *)local_c0 = *(uint64_u *)v250;
                        *(uint64_u *)v250 = 0;
                        v251 = *(ptr_u *)&local_c0[8];
                        if ((void *)local_b0 != v251 && v251 != NULL) {
                            sub_144d9c130(v251);
                        }
                        *(ptr_u *)&local_c0[8] = local_b0;
                        v252 = r13 - 32;
                        v253 = r13 - 40;
                        v254 = *(uint64_u *)v253;
                        if (v252 != v254) {
                            *(uint64_u *)&local_c0[8] = v254;
                            *(uint64_u *)v253 = v252;
                        }
                        *(uint32_u *)v250 = 3;
                        v43 = a1 - 120;
                        v255 = r13 - 8;
                        *(uint8_t *)&local_b0[24] = *(uint8_t *)v255;
                        sub_144fdafd0(v27, v43);
                        v256 = a1 - 96;
                        v257 = a1 - 80;
                        v258 = *(v256_u *)v257;
                        *(v256_u *)v242 = *(v256_u *)v256;
                        *(v256_u *)v244 = v258;
                        v259 = a1 - 48;
                        if (a1 != r13) {
                            *(uint32_u *)v245 = 0;
                            v260 = *(uint64_u *)v253;
                            if (v252 != v260 && v260 != 0) {
                                sub_144d9c130(v260);
                            }
                            *(uint64_u *)v253 = v252;
                            *(uint32_u *)v250 = 3;
                            v261 = a1 - 44;
                            v262 = *(uint32_u *)v261;
                            if (v262 == 0 || *(uint32_u *)v259 > 3) {
                                a3 = v262;
                            } else {
                                if (v262 > 3) {
                                    v263 = sub_144d9c140(8, (uint64_t)v262 << 3);
                                    if (v263 == 0) {
                                        v263 = v252;
                                    }
                                    *(uint64_u *)v253 = v263;
                                    *(uint32_u *)v250 = v262;
                                    a3 = *(uint32_u *)v261;
                                } else {
                                    a3 = v262;
                                    v263 = v252;
                                }
                                v264 = *(uint64_u *)(a1 - 40);
                                if ((uint32_t)a3 != 1) {
                                    memcpy(v263, v264, (uint64_t)(uint32_t)a3 << 3);
                                } else {
                                    *(uint64_u *)v263 = *(uint64_u *)v264;
                                }
                            }
                            *(uint64_u *)v250 = *(uint64_u *)v259;
                            *(uint64_u *)v259 = 0;
                            v265 = *(uint64_u *)v253;
                            if (v252 != v265 && v265 != 0) {
                                sub_144d9c130(v265);
                            }
                            *(uint64_u *)v253 = v252;
                            v266 = a1 - 32;
                            v267 = a1 - 40;
                            v268 = *(uint64_u *)v267;
                            if (v266 != v268) {
                                *(uint64_u *)v253 = v268;
                                *(uint64_u *)v267 = v266;
                            }
                            *(uint32_u *)v259 = 3;
                        }
                        v269 = a1 - 8;
                        *(uint8_t *)v255 = *(uint8_t *)v269;
                        sub_144fdafd0(v43, local_108);
                        v270 = *(v256_u *)&local_108[40];
                        *(v256_u *)v256 = *(v256_u *)&local_108[24];
                        *(v256_u *)v257 = v270;
                        if ((uint64_t)local_c0 == v259) {
                            v271 = *(uint64_u *)&local_c0[8];
                            v2 = local_118;
                        } else {
                            *(uint32_u *)(a1 - 44) = 0;
                            v272 = a1 - 32;
                            v273 = a1 - 40;
                            v274 = *(uint64_u *)v273;
                            if (v272 != v274 && v274 != 0) {
                                sub_144d9c130(v274);
                            }
                            *(uint64_u *)v273 = v272;
                            *(uint32_u *)v259 = 3;
                            v275 = *(uint32_u *)&local_c0[4];
                            if (v275 != 0 && *(uint32_u *)local_c0 <= 3) {
                                if (v275 > 3) {
                                    v276 = sub_144d9c140(8, (uint64_t)v275 << 3);
                                    if (v276 == 0) {
                                        v276 = v272;
                                    }
                                    *(uint64_u *)v273 = v276;
                                    *(uint32_u *)v259 = v275;
                                    v277 = *(uint32_u *)&local_c0[4];
                                } else {
                                    v277 = v275;
                                    v276 = v272;
                                }
                                v278 = *(ptr_u *)&local_c0[8];
                                if (v277 != 1) {
                                    memcpy(v276, v278, (uint64_t)v277 << 3);
                                } else {
                                    *(uint64_u *)v276 = *(uint64_u *)v278;
                                }
                            }
                            *(uint64_u *)v259 = *(uint64_u *)local_c0;
                            *(uint64_u *)local_c0 = 0;
                            v279 = *(uint64_u *)v273;
                            if (v272 != v279 && v279 != 0) {
                                sub_144d9c130(v279);
                            }
                            *(uint64_u *)v273 = v272;
                            v2 = local_118;
                            v271 = *(uint64_u *)&local_c0[8];
                            if ((uint64_t)local_b0 != v271) {
                                *(uint64_u *)v273 = v271;
                                *(ptr_u *)&local_c0[8] = local_b0;
                                v271 = (uint64_t)local_b0;
                            }
                            *(uint32_u *)local_c0 = 3;
                        }
                        *(uint8_t *)v269 = *(uint8_t *)&local_b0[24];
                        *(uint32_u *)&local_c0[4] = 0;
                        if ((uint64_t)local_b0 != v271 && v271 != 0) {
                            sub_144d9c130(v271);
                            v38 = r12;
                        } else {
                            v38 = r12;
                        }
                    } else {
                        *(uint128_t *)local_108 = 0;
                        *(uint32_u *)&local_108[16] = *(uint32_u *)(r12 + 16);
                        *(uint32_u *)&local_108[20] = *(uint32_u *)(r12 + 20);
                        v280 = r12 + 24;
                        v281 = *(v256_u *)v280;
                        v282 = r12 + 40;
                        *(v256_u *)&local_108[40] = *(v256_u *)v282;
                        *(v256_u *)&local_108[24] = v281;
                        *(ptr_u *)&local_c0[8] = local_b0;
                        *(uint64_u *)local_c0 = 3;
                        v283 = r12 + 76;
                        v284 = *(uint32_u *)v283;
                        if (v284 != 0) {
                            if (*(uint32_u *)(r12 + 72) <= 3) {
                                if (v284 > 3) {
                                    v285 = sub_144d9c140(8, (uint64_t)v284 << 3);
                                    if (v285 == 0) {
                                        v285 = (uint64_t)local_b0;
                                    }
                                    *(uint64_u *)&local_c0[8] = v285;
                                    *(uint32_u *)local_c0 = v284;
                                    v286 = *(uint32_u *)v283;
                                } else {
                                    v286 = v284;
                                    v285 = (uint64_t)local_b0;
                                }
                                v287 = *(uint64_u *)(r12 + 80);
                                if (v286 != 1) {
                                    memcpy(v285, v287, (uint64_t)v286 << 3);
                                } else {
                                    *(uint64_u *)v285 = *(uint64_u *)v287;
                                }
                            }
                        }
                        v288 = r12 + 72;
                        *(uint64_u *)local_c0 = *(uint64_u *)v288;
                        *(uint64_u *)v288 = 0;
                        v289 = *(ptr_u *)&local_c0[8];
                        if ((void *)local_b0 != v289 && v289 != NULL) {
                            sub_144d9c130(v289);
                        }
                        *(ptr_u *)&local_c0[8] = local_b0;
                        v290 = r12 + 88;
                        v291 = r12 + 80;
                        v292 = *(uint64_u *)v291;
                        if (v290 != v292) {
                            *(uint64_u *)&local_c0[8] = v292;
                            *(uint64_u *)v291 = v290;
                        }
                        *(uint32_u *)v288 = 3;
                        v293 = *(ptr_u *)&local_b0[32];
                        v294 = r12 + 112;
                        *(uint8_t *)&local_b0[24] = *(uint8_t *)v294;
                        sub_144fdafd0(r12, v293);
                        a3 = v44 - 96;
                        v295 = v44 - 80;
                        v296 = *(v256_u *)v295;
                        *(v256_u *)v280 = *(v256_u *)a3;
                        *(v256_u *)v282 = v296;
                        v297 = v44 - 48;
                        if (v297 != v288) {
                            *(uint32_u *)v283 = 0;
                            v298 = *(uint64_u *)v291;
                            if (v290 != v298 && v298 != 0) {
                                sub_144d9c130(v298);
                            }
                            *(uint64_u *)v291 = v290;
                            *(uint32_u *)v288 = 3;
                            v299 = v44 - 44;
                            v300 = *(uint32_u *)v299;
                            if (v300 != 0 && *(uint32_u *)v297 <= 3) {
                                if (v300 > 3) {
                                    v301 = sub_144d9c140(8, (uint64_t)v300 << 3);
                                    if (v301 == 0) {
                                        v301 = v290;
                                    }
                                    *(uint64_u *)v291 = v301;
                                    *(uint32_u *)v288 = v300;
                                    v302 = *(uint32_u *)v299;
                                } else {
                                    v302 = v300;
                                    v301 = v290;
                                }
                                v303 = *(uint64_u *)(v44 - 40);
                                if (v302 != 1) {
                                    memcpy(v301, v303, (uint64_t)v302 << 3);
                                } else {
                                    *(uint64_u *)v301 = *(uint64_u *)v303;
                                }
                            }
                            *(uint64_u *)v288 = *(uint64_u *)v297;
                            *(uint64_u *)v297 = 0;
                            v304 = *(uint64_u *)v291;
                            if (v290 != v304 && v304 != 0) {
                                sub_144d9c130(v304);
                            }
                            *(uint64_u *)v291 = v290;
                            v305 = v44 - 32;
                            v306 = v44 - 40;
                            v307 = *(uint64_u *)v306;
                            if (v305 != v307) {
                                *(uint64_u *)v291 = v307;
                                *(uint64_u *)v306 = v305;
                            }
                            *(uint32_u *)v297 = 3;
                        }
                        v308 = v44 - 8;
                        v309 = *(ptr_u *)&local_b0[32];
                        *(uint8_t *)v294 = *(uint8_t *)v308;
                        sub_144fdafd0(v309, local_108);
                        v310 = *(v256_u *)&local_108[40];
                        *(v256_u *)a3 = *(v256_u *)&local_108[24];
                        *(v256_u *)v295 = v310;
                        if ((uint64_t)local_c0 == v297) {
                            v311 = *(uint64_u *)&local_c0[8];
                            v2 = local_118;
                        } else {
                            *(uint32_u *)(v44 - 44) = 0;
                            v312 = v44 - 32;
                            v313 = v44 - 40;
                            v314 = *(uint64_u *)v313;
                            if (v312 != v314 && v314 != 0) {
                                sub_144d9c130(v314);
                            }
                            *(uint64_u *)v313 = v312;
                            *(uint32_u *)v297 = 3;
                            v315 = *(uint32_u *)&local_c0[4];
                            if (v315 == 0 || *(uint32_u *)local_c0 > 3) {
                                a3 = v315;
                            } else {
                                if (v315 > 3) {
                                    v316 = sub_144d9c140(8, (uint64_t)v315 << 3);
                                    if (v316 == 0) {
                                        v316 = v312;
                                    }
                                    *(uint64_u *)v313 = v316;
                                    *(uint32_u *)v297 = v315;
                                    a3 = *(uint32_u *)&local_c0[4];
                                } else {
                                    a3 = v315;
                                    v316 = v312;
                                }
                                v317 = *(ptr_u *)&local_c0[8];
                                if ((uint32_t)a3 != 1) {
                                    memcpy(v316, v317, (uint64_t)(uint32_t)a3 << 3);
                                } else {
                                    *(uint64_u *)v316 = *(uint64_u *)v317;
                                }
                            }
                            *(uint64_u *)v297 = *(uint64_u *)local_c0;
                            *(uint64_u *)local_c0 = 0;
                            v318 = *(uint64_u *)v313;
                            if (v312 != v318 && v318 != 0) {
                                sub_144d9c130(v318);
                            }
                            *(uint64_u *)v313 = v312;
                            v311 = *(uint64_u *)&local_c0[8];
                            if ((uint64_t)local_b0 != v311) {
                                *(uint64_u *)v313 = v311;
                                *(ptr_u *)&local_c0[8] = local_b0;
                                v311 = (uint64_t)local_b0;
                            }
                            v2 = local_118;
                            *(uint32_u *)local_c0 = 3;
                        }
                        *(uint8_t *)v308 = *(uint8_t *)&local_b0[24];
                        *(uint32_u *)&local_c0[4] = 0;
                        if ((uint64_t)local_b0 != v311 && v311 != 0) {
                            sub_144d9c130(v311);
                        }
                        v38 = r12 + 120;
                        v27 = r13;
                        v43 = a1;
                    }
                    v44 = *(uint64_u *)&local_b0[32];
                }
            }
            v319 = *(uint64_u *)&local_b0[40];
            a3 = (v319 >> 2) + (v319 >> 1);
            if ((int64_t)(r13 - v125) >= (int64_t)(*(uint64_u *)&local_b0[48] - a1)) {
                sub_1411927e0(a1, v2, a3);
                v2 = r13;
                a1 = v125;
                a2 = r13;
            } else {
                sub_1411927e0(v125, r13, a3);
                a2 = v2;
                v125 = a1;
            }
            v1 = v2 - a1;
        } while ((int64_t)v1 > 3959);
        a1 = v125;
    }
    local_118 = a2;
    if (a1 == a2) {
        return;
    }
    v320 = a1 + 120;
    if (v320 == local_118) {
        return;
    }
    v321 = a1 + 72;
    local_110 = a1 + 24;
    *(uint64_u *)&local_b0[32] = v321;
    *(uint64_u *)&local_b0[40] = a1 + 88;
    v322 = a1;
    v323 = 0;
    do {
        *(uint128_t *)local_108 = 0;
        *(uint32_u *)&local_108[16] = *(uint32_u *)(v322 + 136);
        *(uint32_u *)&local_108[20] = *(uint32_u *)(v322 + 140);
        v324 = *(v256_u *)(v322 + 144);
        *(v256_u *)&local_108[40] = *(v256_u *)(v322 + 160);
        *(v256_u *)&local_108[24] = v324;
        *(ptr_u *)&local_c0[8] = local_b0;
        *(uint64_u *)local_c0 = 3;
        sub_141195260(local_c0, v322 + 192);
        *(uint8_t *)&local_b0[24] = *(uint8_t *)(v322 + 232);
        v325 = *(uint32_u *)&local_108[48];
        v326 = *(uint8_t *)&local_108[70];
        if ((uint8_t)sub_1411951d0(*(uint32_u *)(a1 + 48), (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)(a1 + 70), v325, v326) == 0) {
            if ((uint8_t)sub_1411951d0(*(uint32_u *)(v320 - 72), (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)(v320 - 50), v325, v326) == 0) {
                v327 = v320;
            } else {
                v327 = v322;
                for (;;) {
                    sub_144fdafd0(v327 + 120, v327);
                    v328 = *(v256_u *)(v327 + 40);
                    v329 = v327 + 208;
                    *(v256_u *)(v327 + 144) = *(v256_u *)(v327 + 24);
                    *(v256_u *)(v327 + 160) = v328;
                    *(uint32_u *)(v327 + 196) = 0;
                    v330 = v327 + 200;
                    v331 = *(uint64_u *)v330;
                    if (v329 != v331 && v331 != 0) {
                        sub_144d9c130(v331);
                    }
                    *(uint64_u *)v330 = v329;
                    v332 = v327 + 192;
                    *(uint32_u *)v332 = 3;
                    v333 = v327 + 76;
                    v334 = *(uint32_u *)v333;
                    if (v334 == 0 || *(uint32_u *)(v327 + 72) > 3) {
                        v335 = __clobbered_rdx;
                    } else {
                        if (v334 > 3) {
                            v336 = sub_144d9c140(8, (uint64_t)v334 << 3);
                            if (v336 == 0) {
                                v336 = v329;
                            }
                            *(uint64_u *)v330 = v336;
                            *(uint32_u *)v332 = v334;
                            v337 = *(uint32_u *)v333;
                        } else {
                            v337 = v334;
                            v336 = v329;
                        }
                        v335 = *(uint64_u *)(v327 + 80);
                        if (v337 != 1) {
                            memcpy(v336, v335, (uint64_t)v337 << 3);
                            v335 = __clobbered_rdx;
                        } else {
                            *(uint64_u *)v336 = *(uint64_u *)v335;
                        }
                    }
                    v338 = v327 + 72;
                    v339 = *(uint64_u *)v338;
                    v340 = *(uint64_u *)v330;
                    *(uint64_u *)v338 = 0;
                    *(uint64_u *)v332 = v339;
                    if (v329 != v340 && v340 != 0) {
                        sub_144d9c130(v340);
                        v335 = __clobbered_rdx;
                    }
                    *(uint64_u *)v330 = v329;
                    v341 = v327 + 88;
                    v342 = v327 + 80;
                    v343 = *(uint64_u *)v342;
                    if (v341 != v343) {
                        *(uint64_u *)v330 = v343;
                        *(uint64_u *)v342 = v341;
                    }
                    *(uint32_u *)v338 = 3;
                    *(uint8_t *)(v327 + 232) = *(uint8_t *)(v327 + 112);
                    if ((uint8_t)sub_1411951d0(*(uint32_u *)(v327 - 72), (v335 & 0xffffffffffffff00) | *(uint8_t *)(v327 - 50), *(uint32_u *)&local_108[48], *(uint8_t *)&local_108[70]) != 0) {
                        v327 = v327 - 120;
                    } else {
                        break;
                    }
                }
            }
            sub_144fdafd0(v327, local_108);
            v344 = *(v256_u *)&local_108[40];
            *(v256_u *)(v327 + 24) = *(v256_u *)&local_108[24];
            *(v256_u *)(v327 + 40) = v344;
            if ((uint64_t)local_108 != v327) {
                *(uint32_u *)(v327 + 76) = 0;
                v345 = v327 + 88;
                v346 = v327 + 80;
                v347 = *(uint64_u *)v346;
                if (v345 != v347 && v347 != 0) {
                    sub_144d9c130(v347);
                }
                v348 = v327 + 72;
                *(uint64_u *)v346 = v345;
                *(uint32_u *)v348 = 3;
                sub_141195260(v348, local_c0);
            }
            *(uint8_t *)(v327 + 112) = *(uint8_t *)&local_b0[24];
        } else {
            v349 = v323;
            do {
                v350 = a1 + v349;
                sub_144fdafd0(v350 + 120, v350);
                v351 = *(v256_u *)(v350 + 40);
                *(v256_u *)(v350 + 144) = *(v256_u *)(v350 + 24);
                *(v256_u *)(v350 + 160) = v351;
                *(uint32_u *)(v350 + 196) = 0;
                v352 = v350 + 208;
                v353 = v350 + 200;
                v354 = *(ptr_u *)v353;
                if (v352 != (uint64_t)v354 && v354 != NULL) {
                    sub_144d9c130(v354);
                }
                *(uint64_u *)v353 = v352;
                v355 = v350 + 192;
                *(uint32_u *)v355 = 3;
                v356 = v350 + 76;
                v357 = *(uint32_u *)v356;
                if (v357 != 0 && *(uint32_u *)(v350 + 72) <= 3) {
                    if (v357 > 3) {
                        v358 = sub_144d9c140(8, (uint64_t)v357 << 3);
                        if (v358 == 0) {
                            v358 = v352;
                        }
                        *(uint64_u *)v353 = v358;
                        *(uint32_u *)v355 = v357;
                        v359 = *(uint32_u *)v356;
                    } else {
                        v359 = v357;
                        v358 = v352;
                    }
                    v360 = *(ptr_u *)(v350 + 80);
                    if (v359 != 1) {
                        memcpy(v358, v360, (uint64_t)v359 << 3);
                    } else {
                        *(uint64_u *)v358 = *(uint64_u *)v360;
                    }
                }
                v361 = v350 + 72;
                v362 = *(ptr_u *)v353;
                *(uint64_u *)v355 = *(uint64_u *)v361;
                *(uint64_u *)v361 = 0;
                if (v352 != (uint64_t)v362 && v362 != NULL) {
                    sub_144d9c130(v362);
                }
                v363 = v350 + 88;
                *(uint64_u *)v353 = v352;
                v364 = v350 + 80;
                v365 = *(uint64_u *)v364;
                if (v363 != v365) {
                    *(uint64_u *)v353 = v365;
                    *(uint64_u *)v364 = v363;
                }
                *(uint32_u *)v361 = 3;
                *(uint8_t *)(v350 + 232) = *(uint8_t *)(v350 + 112);
                v349 = v349 - 120;
            } while (v349 != -120);
            sub_144fdafd0(a1, local_108);
            v366 = *(v256_u *)&local_108[40];
            v367 = (void *)local_110;
            *(v256_u *)v367 = *(v256_u *)&local_108[24];
            *(v256_u *)(v367 + 16) = v366;
            v368 = *(uint64_u *)&local_b0[40];
            if ((uint64_t)local_108 != a1) {
                *(uint32_u *)(a1 + 76) = 0;
                v369 = a1 + 80;
                v370 = *(uint64_u *)v369;
                if (v368 != v370 && v370 != 0) {
                    sub_144d9c130(v370);
                }
                v371 = *(ptr_u *)&local_b0[32];
                *(uint64_u *)v369 = v368;
                *(uint32_u *)v321 = 3;
                sub_141195260(v371, local_c0);
            }
            *(uint8_t *)(a1 + 112) = *(uint8_t *)&local_b0[24];
        }
        *(uint32_u *)&local_c0[4] = 0;
        v372 = *(uint64_u *)&local_c0[8];
        if ((uint64_t)local_b0 != v372 && v372 != 0) {
            sub_144d9c130(v372);
        }
        v320 = v320 + 120;
        v322 = v322 + 120;
        v323 = v323 + 120;
    } while (v320 != local_118);
    return;
}
