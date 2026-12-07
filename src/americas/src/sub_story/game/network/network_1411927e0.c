#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1411927e0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/network/network_1411951d0.h"
#include "americas/src/sub_story/game/network/network_141195260.h"
#include "americas/src/sub_story/game/animation/animation_142b7da60.h"
#include "americas/src/sub_story/game/animation/animation_142b7ddb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"

void sub_1411927e0(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t r13;
    uint64_t r12;
    uint64_t v1, v2, v3, v4, v6, v10, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v41, v46,
        v47, v48, v53, v55, v56, v58, v60, v61, v63, v64, v65, v66, v68, v69, v70, v72, v74, v75, v76,
        v77, v78, v79, v81, v82, v84, v86, v87, v88, v93, v94, v96, v97, v99, v101, v102, v104, v105,
        v106, v107, v109, v110, v111, v113, v115, v116, v117, v118, v119, v120, v122, v123, v125, v127,
        v128, v129, v131, v132, v134, v136, v137, v139, v140, v141, v142, v143, v144, v146, v147, v149,
        v151, v152, v153, v154, v155, v156, v157, v159, v160, v161, v162, v163, v165, v168, v169, v171,
        v172, v174, v176, v177, v179, v180, v181, v182, v183, v184, v186, v187, v189, v191, v192, v193,
        v194, v195, v196, v197, v199, v200, v201, v202, v203, v205, v207, v208, v210, v211, v213, v215,
        v216, v218, v219, v220, v222, v224, v225, v226, v228, v230, v231, v232, v233, v234, v235, v236,
        v238, v239, v241, v244, v245, v247, v248, v250, v252, v253, v255, v256, v257, v258, v259, v260,
        v262, v263, v264, v266, v267, v268, v269, v270, v271, v272, v274, v275, v276, v277, v279, v282,
        v283, v285, v286, v288, v290, v291, v293, v294, v295, v297, v298, v300, v301, v302, v304, v306,
        v307, v308, v309, v310, v311, v314, v315, v316, v317, v319, v321, v322, v323, v324, v325, v326,
        v330, v332, v333, v334, v335, v336, v338, v339, v341, v342, v343, v344, v345, v346, v348, v349,
        v350, v351, v352, v353, v355, v356, v358, v359, v361, v364, v366, v367, v368, v371, v372, v373,
        v375;
    struct s_1411927e0_32 *v5;
    int64_t v7, v11;
    v256_t v8, v18, v21, v54, v67, v80, v95, v108, v121, v130, v145, v158, v170, v185, v198, v209, v223,
        v237, v246, v261, v273, v284, v299, v313, v327, v331, v347, v354, v369;
    void *v9, *v12, *v13, *v14, *v16, *v17, *v19, *v22, *v23, *v26, *v62, *v85, *v103, *v126, *v138, *v167,
        *v178, *v206, *v217, *v243, *v254, *v281, *v292, *v320, *v357, *v363, *v365, *v370;
    struct s_1411927e0_33 *v15;
    struct s_144fdafd0_1 *v20;
    struct s_1411927e0_34 *v24;
    uint32_t v37, v38, v42, v43, v49, v50, v57, v59, v71, v73, v83, v89, v90, v98, v100, v112, v114, v124,
        v133, v135, v148, v150, v164, v166, v173, v175, v188, v190, v204, v212, v214, v227, v229, v240,
        v242, v249, v251, v265, v278, v280, v287, v289, v303, v305, v318, v328, v337, v340, v360, v362;
    uint8_t v39, v40, v44, v45, v51, v52, v91, v92, v329;
    struct s_144fdafd0_0 *v221;
    struct s_144fdafd0_1 *v296;
    struct s_144fdafd0_0 *v312;
    struct s_141195260_0 *v374;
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
                    v7 = v6 - 2;
                    *(uint32_u *)&local_108[16] = *(uint32_u *)((void *)v5 - 56);
                    *(uint32_u *)&local_108[20] = *(uint32_u *)((void *)v5 - 52);
                    v8 = *(v256_u *)((void *)v5 - 48);
                    *(v256_u *)&local_108[40] = *(v256_u *)((void *)v5 - 32);
                    *(v256_u *)&local_108[24] = v8;
                    *(ptr_u *)&local_c0[8] = local_b0;
                    *(uint64_u *)local_c0 = 3;
                    sub_141195260(local_c0, v5);
                    v9 = (void *)local_110;
                    *(uint8_t *)&local_b0[24] = v5->f0x28_8;
                    sub_142b7da60(v9, v7, v4, local_108);
                    *(uint32_u *)&local_c0[4] = 0;
                    v10 = *(uint64_u *)&local_c0[8];
                    if ((uint64_t)local_b0 != v10 && v10 != 0) {
                        sub_144d9c130(v10);
                    }
                    v6 = v6 - 1;
                    v5 = (void *)v5 - 120;
                } while (v6 > 1);
                v11 = local_118 - local_110;
                if (v11 < 121) {
                    return;
                }
                v12 = (void *)local_110;
                local_118 = local_118 - 48;
                v13 = v12 + 24;
                v14 = v12 + 72;
                do {
                    v15 = (struct s_1411927e0_33 *)local_118;
                    *(uint128_t *)local_108 = 0;
                    v16 = (void *)v15 - 72;
                    *(uint32_u *)&local_108[16] = *(uint32_u *)((void *)v15 - 56);
                    *(uint32_u *)&local_108[20] = *(uint32_u *)((void *)v15 - 52);
                    v17 = (void *)v15 - 48;
                    v18 = *(v256_u *)v17;
                    v19 = (void *)v15 - 32;
                    *(v256_u *)&local_108[40] = *(v256_u *)v19;
                    *(v256_u *)&local_108[24] = v18;
                    *(ptr_u *)&local_c0[8] = local_b0;
                    *(uint64_u *)local_c0 = 3;
                    sub_141195260(local_c0, v15);
                    v20 = (struct s_144fdafd0_1 *)local_110;
                    *(uint8_t *)&local_b0[24] = v15->f0x28_8;
                    sub_144fdafd0(v16, v20);
                    v21 = *(v256_u *)(v12 + 40);
                    *(v256_u *)v17 = *(v256_u *)v13;
                    *(v256_u *)v19 = v21;
                    if (v15 != v14) {
                        v15->f0x4_32 = 0;
                        v22 = (void *)v15 + 16;
                        v23 = (void *)v15->f0x8_64;
                        if (v22 != v23 && v23 != NULL) {
                            sub_144d9c130(v23);
                        }
                        v15->f0x8_64 = (uint64_t)v22;
                        v15->f0x0_32 = 3;
                        sub_141195260(v15, v14);
                    }
                    v24 = (struct s_1411927e0_34 *)local_110;
                    v11 = v11 - 120;
                    v15->f0x28_8 = v24->f0x70_8;
                    sub_142b7da60(v24, 0, (v11 >> 3) * -1229782938247303441, local_108);
                    *(uint32_u *)&local_c0[4] = 0;
                    v25 = *(uint64_u *)&local_c0[8];
                    if ((uint64_t)local_b0 != v25 && v25 != 0) {
                        sub_144d9c130(v25);
                    }
                    local_118 = (uint64_t)v15 - 120;
                } while (v11 > 120);
                return;
            }
            v26 = (void *)local_118;
            *(uint64_u *)&local_b0[48] = v2;
            v27 = v3 * 120;
            v28 = local_110;
            *(uint64_u *)&local_b0[40] = a3;
            v29 = (uint64_t)v26 - 120;
            v30 = v28 + v27;
            v31 = v29 - v28;
            if ((int64_t)v31 < 4801) {
                v32 = v28;
                v33 = v29;
            } else {
                v34 = ((v31 >> 3) * 0xeeeeeeeeeeeeeeef + 1) >> 3;
                v35 = v34 * 120;
                v32 = v28 + v35;
                sub_142b7ddb0(v28, v32, v34 * 240 + v28);
                a3 = v35 + v30;
                v36 = v34 * 0xffffffffffffff88;
                sub_142b7ddb0(v30 + v36, v30, a3);
                v33 = v36 + v29;
                sub_142b7ddb0(v34 * 0xffffffffffffff10 + v29, v33, v29);
                r12 = v32;
                r13 = v33;
            }
            sub_142b7ddb0(v32, v30, v33);
            v2 = local_118;
            for (;;) {
                if (v30 <= local_110) {
                    a1 = v30;
                    break;
                }
                v37 = *(uint32_u *)(v30 + 48);
                v38 = *(uint32_u *)(v30 - 72);
                v39 = *(uint8_t *)(v30 + 70);
                v29 = (v29 & 0xffffffffffffff00) | v39;
                v40 = *(uint8_t *)(v30 - 50);
                r12 = (r12 & 0xffffffffffffff00) | v40;
                if ((uint8_t)sub_1411951d0(v37, (uint32_t)v29, v38, v40) != 0) {
                    a1 = v30;
                    break;
                }
                a1 = v30 - 120;
                if ((uint8_t)sub_1411951d0(v38, (uint32_t)r12, v37, v39) != 0) break;
                v30 = a1;
            }
            v41 = local_110 + v27 + 120;
            while (v41 < v2) {
                v42 = *(uint32_u *)(v30 + 48);
                v43 = *(uint32_u *)(v41 + 48);
                v44 = *(uint8_t *)(v30 + 70);
                a1 = (a1 & 0xffffffffffffff00) | v44;
                v45 = *(uint8_t *)(v41 + 70);
                r12 = (r12 & 0xffffffffffffff00) | v45;
                if ((uint8_t)sub_1411951d0(v42, (uint32_t)a1, v43, v45) != 0) break;
                if ((uint8_t)sub_1411951d0(v43, (uint32_t)r12, v42, v44) != 0) break;
                v41 = v41 + 120;
            }
            v46 = v41;
            v47 = v30;
            for (;;) {
                if (v41 >= v2) {
                    a1 = v46;
                    r12 = v41;
                } else {
                    v48 = v41 + 88;
                    do {
                        v49 = *(uint32_u *)(v48 - 40);
                        v50 = *(uint32_u *)(v30 + 48);
                        v51 = *(uint8_t *)(v48 - 18);
                        a1 = (a1 & 0xffffffffffffff00) | v51;
                        v52 = *(uint8_t *)(v30 + 70);
                        r13 = (r13 & 0xffffffffffffff00) | v52;
                        if ((uint8_t)sub_1411951d0(v49, (uint32_t)a1, v50, v52) != 0) goto continue_b50;
                        r12 = v48 - 88;
                        if ((uint8_t)sub_1411951d0(v50, (uint32_t)r13, v49, v51) != 0) {
                            a1 = v46;
                            v2 = local_118;
                            goto L_b81;
                        }
                        if (r12 != v46) {
                            *(uint128_t *)local_108 = 0;
                            *(uint32_u *)&local_108[16] = *(uint32_u *)(v46 + 16);
                            *(uint32_u *)&local_108[20] = *(uint32_u *)(v46 + 20);
                            v53 = v46 + 24;
                            v54 = *(v256_u *)v53;
                            v55 = v46 + 40;
                            *(v256_u *)&local_108[40] = *(v256_u *)v55;
                            *(v256_u *)&local_108[24] = v54;
                            *(ptr_u *)&local_c0[8] = local_b0;
                            *(uint64_u *)local_c0 = 3;
                            v56 = v46 + 76;
                            v57 = *(uint32_u *)v56;
                            if (v57 != 0) {
                                if (*(uint32_u *)(v46 + 72) <= 3) {
                                    if (v57 > 3) {
                                        v58 = sub_144d9c140(8, (uint64_t)v57 << 3);
                                        if (v58 == 0) {
                                            v58 = (uint64_t)local_b0;
                                        }
                                        *(uint64_u *)&local_c0[8] = v58;
                                        *(uint32_u *)local_c0 = v57;
                                        v59 = *(uint32_u *)v56;
                                    } else {
                                        v59 = v57;
                                        v58 = (uint64_t)local_b0;
                                    }
                                    v60 = *(uint64_u *)(v46 + 80);
                                    if (v59 != 1) {
                                        memcpy(v58, v60, (uint64_t)v59 << 3);
                                    } else {
                                        *(uint64_u *)v58 = *(uint64_u *)v60;
                                    }
                                }
                            }
                            v61 = v46 + 72;
                            *(uint64_u *)local_c0 = *(uint64_u *)v61;
                            *(uint64_u *)v61 = 0;
                            v62 = *(ptr_u *)&local_c0[8];
                            if ((void *)local_b0 != v62 && v62 != NULL) {
                                sub_144d9c130(v62);
                            }
                            *(ptr_u *)&local_c0[8] = local_b0;
                            v63 = v46 + 88;
                            v64 = v46 + 80;
                            v65 = *(uint64_u *)v64;
                            if (v63 != v65) {
                                *(uint64_u *)&local_c0[8] = v65;
                                *(uint64_u *)v64 = v63;
                            }
                            *(uint32_u *)v61 = 3;
                            v66 = v46 + 112;
                            *(uint8_t *)&local_b0[24] = *(uint8_t *)v66;
                            sub_144fdafd0(v46, r12);
                            a1 = v48 - 64;
                            v67 = *(v256_u *)a1;
                            v68 = v48 - 48;
                            *(v256_u *)v55 = *(v256_u *)v68;
                            *(v256_u *)v53 = v67;
                            *(uint32_u *)v56 = 0;
                            v69 = *(uint64_u *)v64;
                            if (v63 != v69 && v69 != 0) {
                                sub_144d9c130(v69);
                            }
                            *(uint64_u *)v64 = v63;
                            *(uint32_u *)v61 = 3;
                            v70 = v48 - 12;
                            v71 = *(uint32_u *)v70;
                            if (v71 != 0 && *(uint32_u *)(v48 - 16) <= 3) {
                                if (v71 > 3) {
                                    v72 = sub_144d9c140(8, (uint64_t)v71 << 3);
                                    if (v72 == 0) {
                                        v72 = v63;
                                    }
                                    *(uint64_u *)v64 = v72;
                                    *(uint32_u *)v61 = v71;
                                    v73 = *(uint32_u *)v70;
                                } else {
                                    v73 = v71;
                                    v72 = v63;
                                }
                                v74 = *(uint64_u *)(v48 - 8);
                                if (v73 != 1) {
                                    memcpy(v72, v74, (uint64_t)v73 << 3);
                                } else {
                                    *(uint64_u *)v72 = *(uint64_u *)v74;
                                }
                            }
                            v75 = v48 - 16;
                            *(uint64_u *)v61 = *(uint64_u *)v75;
                            *(uint64_u *)v75 = 0;
                            v76 = *(uint64_u *)v64;
                            if (v63 != v76 && v76 != 0) {
                                sub_144d9c130(v76);
                            }
                            *(uint64_u *)v64 = v63;
                            v77 = v48 - 8;
                            v78 = *(uint64_u *)v77;
                            if (v48 != v78) {
                                *(uint64_u *)v64 = v78;
                                *(uint64_u *)v77 = v48;
                            }
                            *(uint32_u *)v75 = 3;
                            v79 = v48 + 24;
                            *(uint8_t *)v66 = *(uint8_t *)v79;
                            sub_144fdafd0(r12, local_108);
                            v80 = *(v256_u *)&local_108[40];
                            *(v256_u *)a1 = *(v256_u *)&local_108[24];
                            *(v256_u *)v68 = v80;
                            if (r12 == (uint64_t)local_108) {
                                v81 = *(uint64_u *)&local_c0[8];
                            } else {
                                *(uint32_u *)v70 = 0;
                                v82 = *(uint64_u *)v77;
                                if (v48 != v82 && v82 != 0) {
                                    sub_144d9c130(v82);
                                }
                                *(uint64_u *)v77 = v48;
                                *(uint32_u *)v75 = 3;
                                v83 = *(uint32_u *)&local_c0[4];
                                if (v83 == 0 || *(uint32_u *)local_c0 > 3) {
                                    a1 = v83;
                                } else {
                                    if (v83 > 3) {
                                        v84 = sub_144d9c140(8, (uint64_t)v83 << 3);
                                        if (v84 == 0) {
                                            v84 = v48;
                                        }
                                        *(uint64_u *)v77 = v84;
                                        *(uint32_u *)v75 = v83;
                                        a1 = *(uint32_u *)&local_c0[4];
                                    } else {
                                        a1 = v83;
                                        v84 = v48;
                                    }
                                    v85 = *(ptr_u *)&local_c0[8];
                                    if ((uint32_t)a1 != 1) {
                                        memcpy(v84, v85, (uint64_t)(uint32_t)a1 << 3);
                                    } else {
                                        *(uint64_u *)v84 = *(uint64_u *)v85;
                                    }
                                }
                                *(uint64_u *)v75 = *(uint64_u *)local_c0;
                                *(uint64_u *)local_c0 = 0;
                                v86 = *(uint64_u *)v77;
                                if (v48 != v86 && v86 != 0) {
                                    sub_144d9c130(v86);
                                }
                                *(uint64_u *)v77 = v48;
                                v81 = *(uint64_u *)&local_c0[8];
                                if ((uint64_t)local_b0 != v81) {
                                    *(uint64_u *)v77 = v81;
                                    *(ptr_u *)&local_c0[8] = local_b0;
                                    v81 = (uint64_t)local_b0;
                                }
                                *(uint32_u *)local_c0 = 3;
                            }
                            *(uint8_t *)v79 = *(uint8_t *)&local_b0[24];
                            *(uint32_u *)&local_c0[4] = 0;
                            if ((uint64_t)local_b0 != v81 && v81 != 0) {
                                sub_144d9c130(v81);
                                a3 = (uint64_t)local_108;
                            } else {
                                a3 = (uint64_t)local_108;
                            }
                        }
                        r13 = (uint64_t)local_b0;
                        v46 = v46 + 120;
                    continue_b50:
                        v2 = local_118;
                        r12 = v48 + 32;
                        v48 = v48 + 120;
                    } while (r12 < v2);
                    a1 = v46;
                }
            L_b81:
                if (v47 <= local_110) {
                    r13 = v30;
                } else {
                    v87 = v47 - 48;
                    v88 = local_110;
                    for (;;) {
                        v89 = *(uint32_u *)(v30 + 48);
                        v90 = *(uint32_u *)(v87 - 24);
                        v91 = *(uint8_t *)(v30 + 70);
                        r13 = (r13 & 0xffffffffffffff00) | v91;
                        v92 = *(uint8_t *)(v87 - 2);
                        a3 = (a3 & 0xffffffffffffff00) | v92;
                        v47 = v87 - 72;
                        if ((uint8_t)sub_1411951d0(v89, (uint32_t)r13, v90, v92) != 0) goto continue_b119;
                        v93 = v87 + 48;
                        if ((uint8_t)sub_1411951d0(v90, (uint32_t)a3, v89, v91) != 0) {
                            v47 = v93;
                            break;
                        }
                        r13 = v30 - 120;
                        if (v93 == v30) {
                            v88 = local_110;
                        } else {
                            *(uint128_t *)local_108 = 0;
                            *(uint32_u *)&local_108[16] = *(uint32_u *)(v30 - 104);
                            *(uint32_u *)&local_108[20] = *(uint32_u *)(v30 - 100);
                            v94 = v30 - 96;
                            v95 = *(v256_u *)v94;
                            v96 = v30 - 80;
                            *(v256_u *)&local_108[40] = *(v256_u *)v96;
                            *(v256_u *)&local_108[24] = v95;
                            *(ptr_u *)&local_c0[8] = local_b0;
                            *(uint64_u *)local_c0 = 3;
                            v97 = v30 - 44;
                            v98 = *(uint32_u *)v97;
                            if (v98 != 0) {
                                if (*(uint32_u *)(v30 - 48) <= 3) {
                                    if (v98 > 3) {
                                        v99 = sub_144d9c140(8, (uint64_t)v98 << 3);
                                        if (v99 == 0) {
                                            v99 = (uint64_t)local_b0;
                                        }
                                        *(uint64_u *)&local_c0[8] = v99;
                                        *(uint32_u *)local_c0 = v98;
                                        v100 = *(uint32_u *)v97;
                                    } else {
                                        v100 = v98;
                                        v99 = (uint64_t)local_b0;
                                    }
                                    v101 = *(uint64_u *)(v30 - 40);
                                    if (v100 != 1) {
                                        memcpy(v99, v101, (uint64_t)v100 << 3);
                                    } else {
                                        *(uint64_u *)v99 = *(uint64_u *)v101;
                                    }
                                }
                            }
                            v102 = v30 - 48;
                            *(uint64_u *)local_c0 = *(uint64_u *)v102;
                            *(uint64_u *)v102 = 0;
                            v103 = *(ptr_u *)&local_c0[8];
                            if ((void *)local_b0 != v103 && v103 != NULL) {
                                sub_144d9c130(v103);
                            }
                            *(ptr_u *)&local_c0[8] = local_b0;
                            v104 = v30 - 32;
                            v105 = v30 - 40;
                            v106 = *(uint64_u *)v105;
                            if (v104 != v106) {
                                *(uint64_u *)&local_c0[8] = v106;
                                *(uint64_u *)v105 = v104;
                            }
                            *(uint32_u *)v102 = 3;
                            v107 = v30 - 8;
                            *(uint8_t *)&local_b0[24] = *(uint8_t *)v107;
                            sub_144fdafd0(r13, v47);
                            a3 = v87 - 48;
                            v108 = *(v256_u *)a3;
                            v109 = v87 - 32;
                            *(v256_u *)v96 = *(v256_u *)v109;
                            *(v256_u *)v94 = v108;
                            *(uint32_u *)v97 = 0;
                            v110 = *(uint64_u *)v105;
                            if (v104 != v110 && v110 != 0) {
                                sub_144d9c130(v110);
                            }
                            *(uint64_u *)v105 = v104;
                            *(uint32_u *)v102 = 3;
                            v111 = v87 + 4;
                            v112 = *(uint32_u *)v111;
                            if (v112 != 0 && *(uint32_u *)v87 <= 3) {
                                if (v112 > 3) {
                                    v113 = sub_144d9c140(8, (uint64_t)v112 << 3);
                                    if (v113 == 0) {
                                        v113 = v104;
                                    }
                                    *(uint64_u *)v105 = v113;
                                    *(uint32_u *)v102 = v112;
                                    v114 = *(uint32_u *)v111;
                                } else {
                                    v114 = v112;
                                    v113 = v104;
                                }
                                v115 = *(uint64_u *)(v87 + 8);
                                if (v114 != 1) {
                                    memcpy(v113, v115, (uint64_t)v114 << 3);
                                } else {
                                    *(uint64_u *)v113 = *(uint64_u *)v115;
                                }
                            }
                            *(uint64_u *)v102 = *(uint64_u *)v87;
                            *(uint64_u *)v87 = 0;
                            v116 = *(uint64_u *)v105;
                            if (v104 != v116 && v116 != 0) {
                                sub_144d9c130(v116);
                            }
                            *(uint64_u *)v105 = v104;
                            v117 = v87 + 16;
                            v118 = v87 + 8;
                            v119 = *(uint64_u *)v118;
                            if (v117 != v119) {
                                *(uint64_u *)v105 = v119;
                                *(uint64_u *)v118 = v117;
                            }
                            *(uint32_u *)v87 = 3;
                            v120 = v87 + 40;
                            *(uint8_t *)v107 = *(uint8_t *)v120;
                            sub_144fdafd0(v47, local_108);
                            v121 = *(v256_u *)&local_108[40];
                            *(v256_u *)a3 = *(v256_u *)&local_108[24];
                            *(v256_u *)v109 = v121;
                            if (v87 == (uint64_t)local_c0) {
                                v122 = *(uint64_u *)&local_c0[8];
                                v88 = local_110;
                            } else {
                                *(uint32_u *)v111 = 0;
                                v123 = *(uint64_u *)v118;
                                if (v117 != v123 && v123 != 0) {
                                    sub_144d9c130(v123);
                                }
                                *(uint64_u *)v118 = v117;
                                *(uint32_u *)v87 = 3;
                                v124 = *(uint32_u *)&local_c0[4];
                                if (v124 == 0 || *(uint32_u *)local_c0 > 3) {
                                    a3 = v124;
                                } else {
                                    if (v124 > 3) {
                                        v125 = sub_144d9c140(8, (uint64_t)v124 << 3);
                                        if (v125 == 0) {
                                            v125 = v117;
                                        }
                                        *(uint64_u *)v118 = v125;
                                        *(uint32_u *)v87 = v124;
                                        a3 = *(uint32_u *)&local_c0[4];
                                    } else {
                                        a3 = v124;
                                        v125 = v117;
                                    }
                                    v126 = *(ptr_u *)&local_c0[8];
                                    if ((uint32_t)a3 != 1) {
                                        memcpy(v125, v126, (uint64_t)(uint32_t)a3 << 3);
                                    } else {
                                        *(uint64_u *)v125 = *(uint64_u *)v126;
                                    }
                                }
                                *(uint64_u *)v87 = *(uint64_u *)local_c0;
                                *(uint64_u *)local_c0 = 0;
                                v127 = *(uint64_u *)v118;
                                if (v117 != v127 && v127 != 0) {
                                    sub_144d9c130(v127);
                                }
                                *(uint64_u *)v118 = v117;
                                v122 = *(uint64_u *)&local_c0[8];
                                if ((uint64_t)local_b0 != v122) {
                                    *(uint64_u *)v118 = v122;
                                    *(ptr_u *)&local_c0[8] = local_b0;
                                    v122 = (uint64_t)local_b0;
                                }
                                v88 = local_110;
                                *(uint32_u *)local_c0 = 3;
                            }
                            *(uint8_t *)v120 = *(uint8_t *)&local_b0[24];
                            *(uint32_u *)&local_c0[4] = 0;
                            if ((uint64_t)local_b0 != v122 && v122 != 0) {
                                sub_144d9c130(v122);
                            }
                        }
                        v30 = r13;
                    continue_b119:
                        if (v47 <= v88) break;
                        v87 = v87 - 120;
                    }
                    v2 = local_118;
                    r13 = v30;
                }
                v128 = local_110;
                if (r12 == v2 && v47 == v128) break;
                if (v47 == v128) {
                    if (a1 != r12) {
                        *(uint128_t *)local_108 = 0;
                        *(uint32_u *)&local_108[16] = *(uint32_u *)(r13 + 16);
                        *(uint32_u *)&local_108[20] = *(uint32_u *)(r13 + 20);
                        v129 = r13 + 24;
                        v130 = *(v256_u *)v129;
                        v131 = r13 + 40;
                        *(v256_u *)&local_108[40] = *(v256_u *)v131;
                        *(v256_u *)&local_108[24] = v130;
                        *(ptr_u *)&local_c0[8] = local_b0;
                        *(uint64_u *)local_c0 = 3;
                        v132 = r13 + 76;
                        v133 = *(uint32_u *)v132;
                        if (v133 != 0) {
                            if (*(uint32_u *)(r13 + 72) <= 3) {
                                if (v133 > 3) {
                                    v134 = sub_144d9c140(8, (uint64_t)v133 << 3);
                                    if (v134 == 0) {
                                        v134 = (uint64_t)local_b0;
                                    }
                                    *(uint64_u *)&local_c0[8] = v134;
                                    *(uint32_u *)local_c0 = v133;
                                    v135 = *(uint32_u *)v132;
                                } else {
                                    v135 = v133;
                                    v134 = (uint64_t)local_b0;
                                }
                                v136 = *(uint64_u *)(r13 + 80);
                                if (v135 != 1) {
                                    memcpy(v134, v136, (uint64_t)v135 << 3);
                                } else {
                                    *(uint64_u *)v134 = *(uint64_u *)v136;
                                }
                            }
                        }
                        v137 = r13 + 72;
                        *(uint64_u *)local_c0 = *(uint64_u *)v137;
                        *(uint64_u *)v137 = 0;
                        v138 = *(ptr_u *)&local_c0[8];
                        if ((void *)local_b0 != v138 && v138 != NULL) {
                            sub_144d9c130(v138);
                        }
                        *(ptr_u *)&local_c0[8] = local_b0;
                        v139 = r13 + 88;
                        v140 = r13 + 80;
                        v141 = *(uint64_u *)v140;
                        if (v139 != v141) {
                            *(uint64_u *)&local_c0[8] = v141;
                            *(uint64_u *)v140 = v139;
                        }
                        *(uint32_u *)v137 = 3;
                        v142 = r13 + 112;
                        *(uint8_t *)&local_b0[24] = *(uint8_t *)v142;
                        sub_144fdafd0(r13, a1);
                        v143 = a1 + 24;
                        v144 = a1 + 40;
                        v145 = *(v256_u *)v144;
                        *(v256_u *)v129 = *(v256_u *)v143;
                        *(v256_u *)v131 = v145;
                        if (a1 != r13) {
                            *(uint32_u *)v132 = 0;
                            v146 = *(uint64_u *)v140;
                            if (v139 != v146 && v146 != 0) {
                                sub_144d9c130(v146);
                            }
                            *(uint64_u *)v140 = v139;
                            *(uint32_u *)v137 = 3;
                            v147 = a1 + 76;
                            v148 = *(uint32_u *)v147;
                            if (v148 != 0 && *(uint32_u *)(a1 + 72) <= 3) {
                                if (v148 > 3) {
                                    v149 = sub_144d9c140(8, (uint64_t)v148 << 3);
                                    if (v149 == 0) {
                                        v149 = v139;
                                    }
                                    *(uint64_u *)v140 = v149;
                                    *(uint32_u *)v137 = v148;
                                    v150 = *(uint32_u *)v147;
                                } else {
                                    v150 = v148;
                                    v149 = v139;
                                }
                                v151 = *(uint64_u *)(a1 + 80);
                                if (v150 != 1) {
                                    memcpy(v149, v151, (uint64_t)v150 << 3);
                                } else {
                                    *(uint64_u *)v149 = *(uint64_u *)v151;
                                }
                            }
                            v152 = a1 + 72;
                            *(uint64_u *)v137 = *(uint64_u *)v152;
                            *(uint64_u *)v152 = 0;
                            v153 = *(uint64_u *)v140;
                            if (v139 != v153 && v153 != 0) {
                                sub_144d9c130(v153);
                            }
                            *(uint64_u *)v140 = v139;
                            v154 = a1 + 88;
                            v155 = a1 + 80;
                            v156 = *(uint64_u *)v155;
                            if (v154 != v156) {
                                *(uint64_u *)v140 = v156;
                                *(uint64_u *)v155 = v154;
                            }
                            *(uint32_u *)v152 = 3;
                        }
                        v157 = a1 + 112;
                        *(uint8_t *)v142 = *(uint8_t *)v157;
                        sub_144fdafd0(a1, local_108);
                        v158 = *(v256_u *)&local_108[40];
                        *(v256_u *)v143 = *(v256_u *)&local_108[24];
                        *(v256_u *)v144 = v158;
                        if ((uint64_t)local_108 == a1) {
                            v159 = *(uint64_u *)&local_c0[8];
                        } else {
                            *(uint32_u *)(a1 + 76) = 0;
                            v160 = a1 + 88;
                            v161 = a1 + 80;
                            v162 = *(uint64_u *)v161;
                            if (v160 != v162 && v162 != 0) {
                                sub_144d9c130(v162);
                            }
                            *(uint64_u *)v161 = v160;
                            v163 = a1 + 72;
                            *(uint32_u *)v163 = 3;
                            v164 = *(uint32_u *)&local_c0[4];
                            if (v164 != 0 && *(uint32_u *)local_c0 <= 3) {
                                if (v164 > 3) {
                                    v165 = sub_144d9c140(8, (uint64_t)v164 << 3);
                                    if (v165 == 0) {
                                        v165 = v160;
                                    }
                                    *(uint64_u *)v161 = v165;
                                    *(uint32_u *)v163 = v164;
                                    v166 = *(uint32_u *)&local_c0[4];
                                } else {
                                    v166 = v164;
                                    v165 = v160;
                                }
                                v167 = *(ptr_u *)&local_c0[8];
                                if (v166 != 1) {
                                    memcpy(v165, v167, (uint64_t)v166 << 3);
                                } else {
                                    *(uint64_u *)v165 = *(uint64_u *)v167;
                                }
                            }
                            *(uint64_u *)v163 = *(uint64_u *)local_c0;
                            *(uint64_u *)local_c0 = 0;
                            v168 = *(uint64_u *)v161;
                            if (v160 != v168 && v168 != 0) {
                                sub_144d9c130(v168);
                            }
                            *(uint64_u *)v161 = v160;
                            v159 = *(uint64_u *)&local_c0[8];
                            if ((uint64_t)local_b0 != v159) {
                                *(uint64_u *)v161 = v159;
                                *(ptr_u *)&local_c0[8] = local_b0;
                                v159 = (uint64_t)local_b0;
                            }
                            *(uint32_u *)local_c0 = 3;
                        }
                        *(uint8_t *)v157 = *(uint8_t *)&local_b0[24];
                        *(uint32_u *)&local_c0[4] = 0;
                        if ((uint64_t)local_b0 != v159 && v159 != 0) {
                            sub_144d9c130(v159);
                        }
                    }
                    *(uint128_t *)local_108 = 0;
                    *(uint32_u *)&local_108[16] = *(uint32_u *)(r13 + 16);
                    *(uint32_u *)&local_108[20] = *(uint32_u *)(r13 + 20);
                    v169 = r13 + 24;
                    v170 = *(v256_u *)v169;
                    v171 = r13 + 40;
                    *(v256_u *)&local_108[40] = *(v256_u *)v171;
                    *(v256_u *)&local_108[24] = v170;
                    *(ptr_u *)&local_c0[8] = local_b0;
                    *(uint64_u *)local_c0 = 3;
                    v172 = r13 + 76;
                    v173 = *(uint32_u *)v172;
                    if (v173 != 0) {
                        if (*(uint32_u *)(r13 + 72) <= 3) {
                            if (v173 > 3) {
                                v174 = sub_144d9c140(8, (uint64_t)v173 << 3);
                                if (v174 == 0) {
                                    v174 = (uint64_t)local_b0;
                                }
                                *(uint64_u *)&local_c0[8] = v174;
                                *(uint32_u *)local_c0 = v173;
                                v175 = *(uint32_u *)v172;
                            } else {
                                v175 = v173;
                                v174 = (uint64_t)local_b0;
                            }
                            v176 = *(uint64_u *)(r13 + 80);
                            if (v175 != 1) {
                                memcpy(v174, v176, (uint64_t)v175 << 3);
                            } else {
                                *(uint64_u *)v174 = *(uint64_u *)v176;
                            }
                        }
                    }
                    v177 = r13 + 72;
                    *(uint64_u *)local_c0 = *(uint64_u *)v177;
                    *(uint64_u *)v177 = 0;
                    v178 = *(ptr_u *)&local_c0[8];
                    if ((void *)local_b0 != v178 && v178 != NULL) {
                        sub_144d9c130(v178);
                    }
                    *(ptr_u *)&local_c0[8] = local_b0;
                    v179 = r13 + 88;
                    v180 = r13 + 80;
                    v181 = *(uint64_u *)v180;
                    if (v179 != v181) {
                        *(uint64_u *)&local_c0[8] = v181;
                        *(uint64_u *)v180 = v179;
                    }
                    *(uint32_u *)v177 = 3;
                    v182 = r13 + 112;
                    *(uint8_t *)&local_b0[24] = *(uint8_t *)v182;
                    sub_144fdafd0(r13, r12);
                    v183 = r12 + 24;
                    v184 = r12 + 40;
                    v185 = *(v256_u *)v184;
                    *(v256_u *)v169 = *(v256_u *)v183;
                    *(v256_u *)v171 = v185;
                    if (r12 != r13) {
                        *(uint32_u *)v172 = 0;
                        v186 = *(uint64_u *)v180;
                        if (v179 != v186 && v186 != 0) {
                            sub_144d9c130(v186);
                        }
                        *(uint64_u *)v180 = v179;
                        *(uint32_u *)v177 = 3;
                        v187 = r12 + 76;
                        v188 = *(uint32_u *)v187;
                        if (v188 != 0 && *(uint32_u *)(r12 + 72) <= 3) {
                            if (v188 > 3) {
                                v189 = sub_144d9c140(8, (uint64_t)v188 << 3);
                                if (v189 == 0) {
                                    v189 = v179;
                                }
                                *(uint64_u *)v180 = v189;
                                *(uint32_u *)v177 = v188;
                                v190 = *(uint32_u *)v187;
                            } else {
                                v190 = v188;
                                v189 = v179;
                            }
                            v191 = *(uint64_u *)(r12 + 80);
                            if (v190 != 1) {
                                memcpy(v189, v191, (uint64_t)v190 << 3);
                            } else {
                                *(uint64_u *)v189 = *(uint64_u *)v191;
                            }
                        }
                        v192 = r12 + 72;
                        *(uint64_u *)v177 = *(uint64_u *)v192;
                        *(uint64_u *)v192 = 0;
                        v193 = *(uint64_u *)v180;
                        if (v179 != v193 && v193 != 0) {
                            sub_144d9c130(v193);
                        }
                        *(uint64_u *)v180 = v179;
                        v194 = r12 + 88;
                        v195 = r12 + 80;
                        v196 = *(uint64_u *)v195;
                        if (v194 != v196) {
                            *(uint64_u *)v180 = v196;
                            *(uint64_u *)v195 = v194;
                        }
                        *(uint32_u *)v192 = 3;
                    }
                    v197 = r12 + 112;
                    *(uint8_t *)v182 = *(uint8_t *)v197;
                    sub_144fdafd0(r12, local_108);
                    v198 = *(v256_u *)&local_108[40];
                    *(v256_u *)v183 = *(v256_u *)&local_108[24];
                    *(v256_u *)v184 = v198;
                    if ((uint64_t)local_108 == r12) {
                        v199 = *(uint64_u *)&local_c0[8];
                        v2 = local_118;
                        a3 = (uint64_t)local_108;
                    } else {
                        *(uint32_u *)(r12 + 76) = 0;
                        v200 = r12 + 88;
                        v201 = r12 + 80;
                        v202 = *(uint64_u *)v201;
                        if (v200 != v202 && v202 != 0) {
                            sub_144d9c130(v202);
                        }
                        *(uint64_u *)v201 = v200;
                        v203 = r12 + 72;
                        *(uint32_u *)v203 = 3;
                        v204 = *(uint32_u *)&local_c0[4];
                        if (v204 == 0 || *(uint32_u *)local_c0 > 3) {
                            a3 = v204;
                        } else {
                            if (v204 > 3) {
                                v205 = sub_144d9c140(8, (uint64_t)v204 << 3);
                                if (v205 == 0) {
                                    v205 = v200;
                                }
                                *(uint64_u *)v201 = v205;
                                *(uint32_u *)v203 = v204;
                                a3 = *(uint32_u *)&local_c0[4];
                            } else {
                                a3 = v204;
                                v205 = v200;
                            }
                            v206 = *(ptr_u *)&local_c0[8];
                            if ((uint32_t)a3 != 1) {
                                memcpy(v205, v206, (uint64_t)(uint32_t)a3 << 3);
                            } else {
                                *(uint64_u *)v205 = *(uint64_u *)v206;
                            }
                        }
                        *(uint64_u *)v203 = *(uint64_u *)local_c0;
                        *(uint64_u *)local_c0 = 0;
                        v207 = *(uint64_u *)v201;
                        if (v200 != v207 && v207 != 0) {
                            sub_144d9c130(v207);
                        }
                        *(uint64_u *)v201 = v200;
                        v199 = *(uint64_u *)&local_c0[8];
                        if ((uint64_t)local_b0 != v199) {
                            *(uint64_u *)v201 = v199;
                            *(ptr_u *)&local_c0[8] = local_b0;
                            v199 = (uint64_t)local_b0;
                        }
                        v2 = local_118;
                        *(uint32_u *)local_c0 = 3;
                    }
                    *(uint8_t *)v197 = *(uint8_t *)&local_b0[24];
                    *(uint32_u *)&local_c0[4] = 0;
                    if ((uint64_t)local_b0 != v199 && v199 != 0) {
                        sub_144d9c130(v199);
                    }
                    a1 = a1 + 120;
                    v30 = r13 + 120;
                    v41 = r12 + 120;
                    r13 = v30;
                    v46 = a1;
                } else {
                    *(uint64_u *)&local_b0[32] = v47 - 120;
                    if (r12 == v2) {
                        v30 = r13 - 120;
                        if (v47 != r13) {
                            *(uint128_t *)local_108 = 0;
                            *(uint32_u *)&local_108[16] = *(uint32_u *)(v47 - 104);
                            *(uint32_u *)&local_108[20] = *(uint32_u *)(v47 - 100);
                            v208 = v47 - 96;
                            v209 = *(v256_u *)v208;
                            v210 = v47 - 80;
                            *(v256_u *)&local_108[40] = *(v256_u *)v210;
                            *(v256_u *)&local_108[24] = v209;
                            *(ptr_u *)&local_c0[8] = local_b0;
                            *(uint64_u *)local_c0 = 3;
                            v211 = v47 - 44;
                            v212 = *(uint32_u *)v211;
                            if (v212 != 0) {
                                if (*(uint32_u *)(v47 - 48) <= 3) {
                                    if (v212 > 3) {
                                        v213 = sub_144d9c140(8, (uint64_t)v212 << 3);
                                        if (v213 == 0) {
                                            v213 = (uint64_t)local_b0;
                                        }
                                        *(uint64_u *)&local_c0[8] = v213;
                                        *(uint32_u *)local_c0 = v212;
                                        v214 = *(uint32_u *)v211;
                                    } else {
                                        v214 = v212;
                                        v213 = (uint64_t)local_b0;
                                    }
                                    v215 = *(uint64_u *)(v47 - 40);
                                    if (v214 != 1) {
                                        memcpy(v213, v215, (uint64_t)v214 << 3);
                                    } else {
                                        *(uint64_u *)v213 = *(uint64_u *)v215;
                                    }
                                }
                            }
                            v216 = v47 - 48;
                            *(uint64_u *)local_c0 = *(uint64_u *)v216;
                            *(uint64_u *)v216 = 0;
                            v217 = *(ptr_u *)&local_c0[8];
                            if ((void *)local_b0 != v217 && v217 != NULL) {
                                sub_144d9c130(v217);
                            }
                            *(ptr_u *)&local_c0[8] = local_b0;
                            v218 = v47 - 32;
                            v219 = v47 - 40;
                            v220 = *(uint64_u *)v219;
                            if (v218 != v220) {
                                *(uint64_u *)&local_c0[8] = v220;
                                *(uint64_u *)v219 = v218;
                            }
                            *(uint32_u *)v216 = 3;
                            v221 = *(ptr_u *)&local_b0[32];
                            v222 = v47 - 8;
                            *(uint8_t *)&local_b0[24] = *(uint8_t *)v222;
                            sub_144fdafd0(v221, v30);
                            a3 = r13 - 96;
                            v223 = *(v256_u *)a3;
                            v224 = r13 - 80;
                            *(v256_u *)v210 = *(v256_u *)v224;
                            *(v256_u *)v208 = v223;
                            *(uint32_u *)v211 = 0;
                            v225 = *(uint64_u *)v219;
                            if (v218 != v225 && v225 != 0) {
                                sub_144d9c130(v225);
                            }
                            *(uint64_u *)v219 = v218;
                            *(uint32_u *)v216 = 3;
                            v226 = r13 - 44;
                            v227 = *(uint32_u *)v226;
                            if (v227 != 0 && *(uint32_u *)(r13 - 48) <= 3) {
                                if (v227 > 3) {
                                    v228 = sub_144d9c140(8, (uint64_t)v227 << 3);
                                    if (v228 == 0) {
                                        v228 = v218;
                                    }
                                    *(uint64_u *)v219 = v228;
                                    *(uint32_u *)v216 = v227;
                                    v229 = *(uint32_u *)v226;
                                } else {
                                    v229 = v227;
                                    v228 = v218;
                                }
                                v230 = *(uint64_u *)(r13 - 40);
                                if (v229 != 1) {
                                    memcpy(v228, v230, (uint64_t)v229 << 3);
                                } else {
                                    *(uint64_u *)v228 = *(uint64_u *)v230;
                                }
                            }
                            v231 = r13 - 48;
                            *(uint64_u *)v216 = *(uint64_u *)v231;
                            *(uint64_u *)v231 = 0;
                            v232 = *(uint64_u *)v219;
                            if (v218 != v232 && v232 != 0) {
                                sub_144d9c130(v232);
                            }
                            *(uint64_u *)v219 = v218;
                            v233 = r13 - 32;
                            v234 = r13 - 40;
                            v235 = *(uint64_u *)v234;
                            if (v233 != v235) {
                                *(uint64_u *)v219 = v235;
                                *(uint64_u *)v234 = v233;
                            }
                            *(uint32_u *)v231 = 3;
                            v236 = r13 - 8;
                            *(uint8_t *)v222 = *(uint8_t *)v236;
                            sub_144fdafd0(v30, local_108);
                            v237 = *(v256_u *)&local_108[40];
                            *(v256_u *)a3 = *(v256_u *)&local_108[24];
                            *(v256_u *)v224 = v237;
                            if ((uint64_t)local_c0 == v231) {
                                v238 = *(uint64_u *)&local_c0[8];
                            } else {
                                *(uint32_u *)v226 = 0;
                                v239 = *(uint64_u *)v234;
                                if (v233 != v239 && v239 != 0) {
                                    sub_144d9c130(v239);
                                }
                                *(uint64_u *)v234 = v233;
                                *(uint32_u *)v231 = 3;
                                v240 = *(uint32_u *)&local_c0[4];
                                if (v240 != 0 && *(uint32_u *)local_c0 <= 3) {
                                    if (v240 > 3) {
                                        v241 = sub_144d9c140(8, (uint64_t)v240 << 3);
                                        if (v241 == 0) {
                                            v241 = v233;
                                        }
                                        *(uint64_u *)v234 = v241;
                                        *(uint32_u *)v231 = v240;
                                        v242 = *(uint32_u *)&local_c0[4];
                                    } else {
                                        v242 = v240;
                                        v241 = v233;
                                    }
                                    v243 = *(ptr_u *)&local_c0[8];
                                    if (v242 != 1) {
                                        memcpy(v241, v243, (uint64_t)v242 << 3);
                                    } else {
                                        *(uint64_u *)v241 = *(uint64_u *)v243;
                                    }
                                }
                                *(uint64_u *)v231 = *(uint64_u *)local_c0;
                                *(uint64_u *)local_c0 = 0;
                                v244 = *(uint64_u *)v234;
                                if (v233 != v244 && v244 != 0) {
                                    sub_144d9c130(v244);
                                }
                                *(uint64_u *)v234 = v233;
                                v238 = *(uint64_u *)&local_c0[8];
                                if ((uint64_t)local_b0 != v238) {
                                    *(uint64_u *)v234 = v238;
                                    *(ptr_u *)&local_c0[8] = local_b0;
                                    v238 = (uint64_t)local_b0;
                                }
                                *(uint32_u *)local_c0 = 3;
                            }
                            *(uint8_t *)v236 = *(uint8_t *)&local_b0[24];
                            *(uint32_u *)&local_c0[4] = 0;
                            if ((uint64_t)local_b0 != v238 && v238 != 0) {
                                sub_144d9c130(v238);
                            }
                        }
                        *(uint128_t *)local_108 = 0;
                        *(uint32_u *)&local_108[16] = *(uint32_u *)(r13 - 104);
                        *(uint32_u *)&local_108[20] = *(uint32_u *)(r13 - 100);
                        v245 = r13 - 96;
                        v246 = *(v256_u *)v245;
                        v247 = r13 - 80;
                        *(v256_u *)&local_108[40] = *(v256_u *)v247;
                        *(v256_u *)&local_108[24] = v246;
                        *(ptr_u *)&local_c0[8] = local_b0;
                        *(uint64_u *)local_c0 = 3;
                        v248 = r13 - 44;
                        v249 = *(uint32_u *)v248;
                        if (v249 != 0) {
                            if (*(uint32_u *)(r13 - 48) <= 3) {
                                if (v249 > 3) {
                                    v250 = sub_144d9c140(8, (uint64_t)v249 << 3);
                                    if (v250 == 0) {
                                        v250 = (uint64_t)local_b0;
                                    }
                                    *(uint64_u *)&local_c0[8] = v250;
                                    *(uint32_u *)local_c0 = v249;
                                    v251 = *(uint32_u *)v248;
                                } else {
                                    v251 = v249;
                                    v250 = (uint64_t)local_b0;
                                }
                                v252 = *(uint64_u *)(r13 - 40);
                                if (v251 != 1) {
                                    memcpy(v250, v252, (uint64_t)v251 << 3);
                                } else {
                                    *(uint64_u *)v250 = *(uint64_u *)v252;
                                }
                            }
                        }
                        v253 = r13 - 48;
                        *(uint64_u *)local_c0 = *(uint64_u *)v253;
                        *(uint64_u *)v253 = 0;
                        v254 = *(ptr_u *)&local_c0[8];
                        if ((void *)local_b0 != v254 && v254 != NULL) {
                            sub_144d9c130(v254);
                        }
                        *(ptr_u *)&local_c0[8] = local_b0;
                        v255 = r13 - 32;
                        v256 = r13 - 40;
                        v257 = *(uint64_u *)v256;
                        if (v255 != v257) {
                            *(uint64_u *)&local_c0[8] = v257;
                            *(uint64_u *)v256 = v255;
                        }
                        *(uint32_u *)v253 = 3;
                        v46 = a1 - 120;
                        v258 = r13 - 8;
                        *(uint8_t *)&local_b0[24] = *(uint8_t *)v258;
                        sub_144fdafd0(v30, v46);
                        v259 = a1 - 96;
                        v260 = a1 - 80;
                        v261 = *(v256_u *)v260;
                        *(v256_u *)v245 = *(v256_u *)v259;
                        *(v256_u *)v247 = v261;
                        v262 = a1 - 48;
                        if (a1 != r13) {
                            *(uint32_u *)v248 = 0;
                            v263 = *(uint64_u *)v256;
                            if (v255 != v263 && v263 != 0) {
                                sub_144d9c130(v263);
                            }
                            *(uint64_u *)v256 = v255;
                            *(uint32_u *)v253 = 3;
                            v264 = a1 - 44;
                            v265 = *(uint32_u *)v264;
                            if (v265 == 0 || *(uint32_u *)v262 > 3) {
                                a3 = v265;
                            } else {
                                if (v265 > 3) {
                                    v266 = sub_144d9c140(8, (uint64_t)v265 << 3);
                                    if (v266 == 0) {
                                        v266 = v255;
                                    }
                                    *(uint64_u *)v256 = v266;
                                    *(uint32_u *)v253 = v265;
                                    a3 = *(uint32_u *)v264;
                                } else {
                                    a3 = v265;
                                    v266 = v255;
                                }
                                v267 = *(uint64_u *)(a1 - 40);
                                if ((uint32_t)a3 != 1) {
                                    memcpy(v266, v267, (uint64_t)(uint32_t)a3 << 3);
                                } else {
                                    *(uint64_u *)v266 = *(uint64_u *)v267;
                                }
                            }
                            *(uint64_u *)v253 = *(uint64_u *)v262;
                            *(uint64_u *)v262 = 0;
                            v268 = *(uint64_u *)v256;
                            if (v255 != v268 && v268 != 0) {
                                sub_144d9c130(v268);
                            }
                            *(uint64_u *)v256 = v255;
                            v269 = a1 - 32;
                            v270 = a1 - 40;
                            v271 = *(uint64_u *)v270;
                            if (v269 != v271) {
                                *(uint64_u *)v256 = v271;
                                *(uint64_u *)v270 = v269;
                            }
                            *(uint32_u *)v262 = 3;
                        }
                        v272 = a1 - 8;
                        *(uint8_t *)v258 = *(uint8_t *)v272;
                        sub_144fdafd0(v46, local_108);
                        v273 = *(v256_u *)&local_108[40];
                        *(v256_u *)v259 = *(v256_u *)&local_108[24];
                        *(v256_u *)v260 = v273;
                        if ((uint64_t)local_c0 == v262) {
                            v274 = *(uint64_u *)&local_c0[8];
                            v2 = local_118;
                        } else {
                            *(uint32_u *)(a1 - 44) = 0;
                            v275 = a1 - 32;
                            v276 = a1 - 40;
                            v277 = *(uint64_u *)v276;
                            if (v275 != v277 && v277 != 0) {
                                sub_144d9c130(v277);
                            }
                            *(uint64_u *)v276 = v275;
                            *(uint32_u *)v262 = 3;
                            v278 = *(uint32_u *)&local_c0[4];
                            if (v278 != 0 && *(uint32_u *)local_c0 <= 3) {
                                if (v278 > 3) {
                                    v279 = sub_144d9c140(8, (uint64_t)v278 << 3);
                                    if (v279 == 0) {
                                        v279 = v275;
                                    }
                                    *(uint64_u *)v276 = v279;
                                    *(uint32_u *)v262 = v278;
                                    v280 = *(uint32_u *)&local_c0[4];
                                } else {
                                    v280 = v278;
                                    v279 = v275;
                                }
                                v281 = *(ptr_u *)&local_c0[8];
                                if (v280 != 1) {
                                    memcpy(v279, v281, (uint64_t)v280 << 3);
                                } else {
                                    *(uint64_u *)v279 = *(uint64_u *)v281;
                                }
                            }
                            *(uint64_u *)v262 = *(uint64_u *)local_c0;
                            *(uint64_u *)local_c0 = 0;
                            v282 = *(uint64_u *)v276;
                            if (v275 != v282 && v282 != 0) {
                                sub_144d9c130(v282);
                            }
                            *(uint64_u *)v276 = v275;
                            v2 = local_118;
                            v274 = *(uint64_u *)&local_c0[8];
                            if ((uint64_t)local_b0 != v274) {
                                *(uint64_u *)v276 = v274;
                                *(ptr_u *)&local_c0[8] = local_b0;
                                v274 = (uint64_t)local_b0;
                            }
                            *(uint32_u *)local_c0 = 3;
                        }
                        *(uint8_t *)v272 = *(uint8_t *)&local_b0[24];
                        *(uint32_u *)&local_c0[4] = 0;
                        if ((uint64_t)local_b0 != v274 && v274 != 0) {
                            sub_144d9c130(v274);
                            v41 = r12;
                        } else {
                            v41 = r12;
                        }
                    } else {
                        *(uint128_t *)local_108 = 0;
                        *(uint32_u *)&local_108[16] = *(uint32_u *)(r12 + 16);
                        *(uint32_u *)&local_108[20] = *(uint32_u *)(r12 + 20);
                        v283 = r12 + 24;
                        v284 = *(v256_u *)v283;
                        v285 = r12 + 40;
                        *(v256_u *)&local_108[40] = *(v256_u *)v285;
                        *(v256_u *)&local_108[24] = v284;
                        *(ptr_u *)&local_c0[8] = local_b0;
                        *(uint64_u *)local_c0 = 3;
                        v286 = r12 + 76;
                        v287 = *(uint32_u *)v286;
                        if (v287 != 0) {
                            if (*(uint32_u *)(r12 + 72) <= 3) {
                                if (v287 > 3) {
                                    v288 = sub_144d9c140(8, (uint64_t)v287 << 3);
                                    if (v288 == 0) {
                                        v288 = (uint64_t)local_b0;
                                    }
                                    *(uint64_u *)&local_c0[8] = v288;
                                    *(uint32_u *)local_c0 = v287;
                                    v289 = *(uint32_u *)v286;
                                } else {
                                    v289 = v287;
                                    v288 = (uint64_t)local_b0;
                                }
                                v290 = *(uint64_u *)(r12 + 80);
                                if (v289 != 1) {
                                    memcpy(v288, v290, (uint64_t)v289 << 3);
                                } else {
                                    *(uint64_u *)v288 = *(uint64_u *)v290;
                                }
                            }
                        }
                        v291 = r12 + 72;
                        *(uint64_u *)local_c0 = *(uint64_u *)v291;
                        *(uint64_u *)v291 = 0;
                        v292 = *(ptr_u *)&local_c0[8];
                        if ((void *)local_b0 != v292 && v292 != NULL) {
                            sub_144d9c130(v292);
                        }
                        *(ptr_u *)&local_c0[8] = local_b0;
                        v293 = r12 + 88;
                        v294 = r12 + 80;
                        v295 = *(uint64_u *)v294;
                        if (v293 != v295) {
                            *(uint64_u *)&local_c0[8] = v295;
                            *(uint64_u *)v294 = v293;
                        }
                        *(uint32_u *)v291 = 3;
                        v296 = *(ptr_u *)&local_b0[32];
                        v297 = r12 + 112;
                        *(uint8_t *)&local_b0[24] = *(uint8_t *)v297;
                        sub_144fdafd0(r12, v296);
                        a3 = v47 - 96;
                        v298 = v47 - 80;
                        v299 = *(v256_u *)v298;
                        *(v256_u *)v283 = *(v256_u *)a3;
                        *(v256_u *)v285 = v299;
                        v300 = v47 - 48;
                        if (v300 != v291) {
                            *(uint32_u *)v286 = 0;
                            v301 = *(uint64_u *)v294;
                            if (v293 != v301 && v301 != 0) {
                                sub_144d9c130(v301);
                            }
                            *(uint64_u *)v294 = v293;
                            *(uint32_u *)v291 = 3;
                            v302 = v47 - 44;
                            v303 = *(uint32_u *)v302;
                            if (v303 != 0 && *(uint32_u *)v300 <= 3) {
                                if (v303 > 3) {
                                    v304 = sub_144d9c140(8, (uint64_t)v303 << 3);
                                    if (v304 == 0) {
                                        v304 = v293;
                                    }
                                    *(uint64_u *)v294 = v304;
                                    *(uint32_u *)v291 = v303;
                                    v305 = *(uint32_u *)v302;
                                } else {
                                    v305 = v303;
                                    v304 = v293;
                                }
                                v306 = *(uint64_u *)(v47 - 40);
                                if (v305 != 1) {
                                    memcpy(v304, v306, (uint64_t)v305 << 3);
                                } else {
                                    *(uint64_u *)v304 = *(uint64_u *)v306;
                                }
                            }
                            *(uint64_u *)v291 = *(uint64_u *)v300;
                            *(uint64_u *)v300 = 0;
                            v307 = *(uint64_u *)v294;
                            if (v293 != v307 && v307 != 0) {
                                sub_144d9c130(v307);
                            }
                            *(uint64_u *)v294 = v293;
                            v308 = v47 - 32;
                            v309 = v47 - 40;
                            v310 = *(uint64_u *)v309;
                            if (v308 != v310) {
                                *(uint64_u *)v294 = v310;
                                *(uint64_u *)v309 = v308;
                            }
                            *(uint32_u *)v300 = 3;
                        }
                        v311 = v47 - 8;
                        v312 = *(ptr_u *)&local_b0[32];
                        *(uint8_t *)v297 = *(uint8_t *)v311;
                        sub_144fdafd0(v312, local_108);
                        v313 = *(v256_u *)&local_108[40];
                        *(v256_u *)a3 = *(v256_u *)&local_108[24];
                        *(v256_u *)v298 = v313;
                        if ((uint64_t)local_c0 == v300) {
                            v314 = *(uint64_u *)&local_c0[8];
                            v2 = local_118;
                        } else {
                            *(uint32_u *)(v47 - 44) = 0;
                            v315 = v47 - 32;
                            v316 = v47 - 40;
                            v317 = *(uint64_u *)v316;
                            if (v315 != v317 && v317 != 0) {
                                sub_144d9c130(v317);
                            }
                            *(uint64_u *)v316 = v315;
                            *(uint32_u *)v300 = 3;
                            v318 = *(uint32_u *)&local_c0[4];
                            if (v318 == 0 || *(uint32_u *)local_c0 > 3) {
                                a3 = v318;
                            } else {
                                if (v318 > 3) {
                                    v319 = sub_144d9c140(8, (uint64_t)v318 << 3);
                                    if (v319 == 0) {
                                        v319 = v315;
                                    }
                                    *(uint64_u *)v316 = v319;
                                    *(uint32_u *)v300 = v318;
                                    a3 = *(uint32_u *)&local_c0[4];
                                } else {
                                    a3 = v318;
                                    v319 = v315;
                                }
                                v320 = *(ptr_u *)&local_c0[8];
                                if ((uint32_t)a3 != 1) {
                                    memcpy(v319, v320, (uint64_t)(uint32_t)a3 << 3);
                                } else {
                                    *(uint64_u *)v319 = *(uint64_u *)v320;
                                }
                            }
                            *(uint64_u *)v300 = *(uint64_u *)local_c0;
                            *(uint64_u *)local_c0 = 0;
                            v321 = *(uint64_u *)v316;
                            if (v315 != v321 && v321 != 0) {
                                sub_144d9c130(v321);
                            }
                            *(uint64_u *)v316 = v315;
                            v314 = *(uint64_u *)&local_c0[8];
                            if ((uint64_t)local_b0 != v314) {
                                *(uint64_u *)v316 = v314;
                                *(ptr_u *)&local_c0[8] = local_b0;
                                v314 = (uint64_t)local_b0;
                            }
                            v2 = local_118;
                            *(uint32_u *)local_c0 = 3;
                        }
                        *(uint8_t *)v311 = *(uint8_t *)&local_b0[24];
                        *(uint32_u *)&local_c0[4] = 0;
                        if ((uint64_t)local_b0 != v314 && v314 != 0) {
                            sub_144d9c130(v314);
                        }
                        v41 = r12 + 120;
                        v30 = r13;
                        v46 = a1;
                    }
                    v47 = *(uint64_u *)&local_b0[32];
                }
            }
            v322 = *(uint64_u *)&local_b0[40];
            a3 = (v322 >> 2) + (v322 >> 1);
            if ((int64_t)(r13 - v128) >= (int64_t)(*(uint64_u *)&local_b0[48] - a1)) {
                sub_1411927e0(a1, v2, a3);
                v2 = r13;
                a1 = v128;
                a2 = r13;
            } else {
                sub_1411927e0(v128, r13, a3);
                a2 = v2;
                v128 = a1;
            }
            v1 = v2 - a1;
        } while ((int64_t)v1 > 3959);
        a1 = v128;
    }
    local_118 = a2;
    if (a1 == a2) {
        return;
    }
    v323 = a1 + 120;
    if (v323 == local_118) {
        return;
    }
    v324 = a1 + 72;
    local_110 = a1 + 24;
    *(uint64_u *)&local_b0[32] = v324;
    *(uint64_u *)&local_b0[40] = a1 + 88;
    v325 = a1;
    v326 = 0;
    do {
        *(uint128_t *)local_108 = 0;
        *(uint32_u *)&local_108[16] = *(uint32_u *)(v325 + 136);
        *(uint32_u *)&local_108[20] = *(uint32_u *)(v325 + 140);
        v327 = *(v256_u *)(v325 + 144);
        *(v256_u *)&local_108[40] = *(v256_u *)(v325 + 160);
        *(v256_u *)&local_108[24] = v327;
        *(ptr_u *)&local_c0[8] = local_b0;
        *(uint64_u *)local_c0 = 3;
        sub_141195260(local_c0, v325 + 192);
        *(uint8_t *)&local_b0[24] = *(uint8_t *)(v325 + 232);
        v328 = *(uint32_u *)&local_108[48];
        v329 = *(uint8_t *)&local_108[70];
        if ((uint8_t)sub_1411951d0(*(uint32_u *)(a1 + 48), (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)(a1 + 70), v328, v329) == 0) {
            if ((uint8_t)sub_1411951d0(*(uint32_u *)(v323 - 72), (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)(v323 - 50), v328, v329) == 0) {
                v330 = v323;
            } else {
                v330 = v325;
                for (;;) {
                    sub_144fdafd0(v330 + 120, v330);
                    v331 = *(v256_u *)(v330 + 40);
                    v332 = v330 + 208;
                    *(v256_u *)(v330 + 144) = *(v256_u *)(v330 + 24);
                    *(v256_u *)(v330 + 160) = v331;
                    *(uint32_u *)(v330 + 196) = 0;
                    v333 = v330 + 200;
                    v334 = *(uint64_u *)v333;
                    if (v332 != v334 && v334 != 0) {
                        sub_144d9c130(v334);
                    }
                    *(uint64_u *)v333 = v332;
                    v335 = v330 + 192;
                    *(uint32_u *)v335 = 3;
                    v336 = v330 + 76;
                    v337 = *(uint32_u *)v336;
                    if (v337 == 0 || *(uint32_u *)(v330 + 72) > 3) {
                        v338 = __clobbered_rdx;
                    } else {
                        if (v337 > 3) {
                            v339 = sub_144d9c140(8, (uint64_t)v337 << 3);
                            if (v339 == 0) {
                                v339 = v332;
                            }
                            *(uint64_u *)v333 = v339;
                            *(uint32_u *)v335 = v337;
                            v340 = *(uint32_u *)v336;
                        } else {
                            v340 = v337;
                            v339 = v332;
                        }
                        v338 = *(uint64_u *)(v330 + 80);
                        if (v340 != 1) {
                            memcpy(v339, v338, (uint64_t)v340 << 3);
                            v338 = __clobbered_rdx;
                        } else {
                            *(uint64_u *)v339 = *(uint64_u *)v338;
                        }
                    }
                    v341 = v330 + 72;
                    v342 = *(uint64_u *)v341;
                    v343 = *(uint64_u *)v333;
                    *(uint64_u *)v341 = 0;
                    *(uint64_u *)v335 = v342;
                    if (v332 != v343 && v343 != 0) {
                        sub_144d9c130(v343);
                        v338 = __clobbered_rdx;
                    }
                    *(uint64_u *)v333 = v332;
                    v344 = v330 + 88;
                    v345 = v330 + 80;
                    v346 = *(uint64_u *)v345;
                    if (v344 != v346) {
                        *(uint64_u *)v333 = v346;
                        *(uint64_u *)v345 = v344;
                    }
                    *(uint32_u *)v341 = 3;
                    *(uint8_t *)(v330 + 232) = *(uint8_t *)(v330 + 112);
                    if ((uint8_t)sub_1411951d0(*(uint32_u *)(v330 - 72), (v338 & 0xffffffffffffff00) | *(uint8_t *)(v330 - 50), *(uint32_u *)&local_108[48], *(uint8_t *)&local_108[70]) != 0) {
                        v330 = v330 - 120;
                    } else {
                        break;
                    }
                }
            }
            sub_144fdafd0(v330, local_108);
            v347 = *(v256_u *)&local_108[40];
            *(v256_u *)(v330 + 24) = *(v256_u *)&local_108[24];
            *(v256_u *)(v330 + 40) = v347;
            if ((uint64_t)local_108 != v330) {
                *(uint32_u *)(v330 + 76) = 0;
                v348 = v330 + 88;
                v349 = v330 + 80;
                v350 = *(uint64_u *)v349;
                if (v348 != v350 && v350 != 0) {
                    sub_144d9c130(v350);
                }
                v351 = v330 + 72;
                *(uint64_u *)v349 = v348;
                *(uint32_u *)v351 = 3;
                sub_141195260(v351, local_c0);
            }
            *(uint8_t *)(v330 + 112) = *(uint8_t *)&local_b0[24];
        } else {
            v352 = v326;
            do {
                v353 = a1 + v352;
                sub_144fdafd0(v353 + 120, v353);
                v354 = *(v256_u *)(v353 + 40);
                *(v256_u *)(v353 + 144) = *(v256_u *)(v353 + 24);
                *(v256_u *)(v353 + 160) = v354;
                *(uint32_u *)(v353 + 196) = 0;
                v355 = v353 + 208;
                v356 = v353 + 200;
                v357 = *(ptr_u *)v356;
                if (v355 != (uint64_t)v357 && v357 != NULL) {
                    sub_144d9c130(v357);
                }
                *(uint64_u *)v356 = v355;
                v358 = v353 + 192;
                *(uint32_u *)v358 = 3;
                v359 = v353 + 76;
                v360 = *(uint32_u *)v359;
                if (v360 != 0 && *(uint32_u *)(v353 + 72) <= 3) {
                    if (v360 > 3) {
                        v361 = sub_144d9c140(8, (uint64_t)v360 << 3);
                        if (v361 == 0) {
                            v361 = v355;
                        }
                        *(uint64_u *)v356 = v361;
                        *(uint32_u *)v358 = v360;
                        v362 = *(uint32_u *)v359;
                    } else {
                        v362 = v360;
                        v361 = v355;
                    }
                    v363 = *(ptr_u *)(v353 + 80);
                    if (v362 != 1) {
                        memcpy(v361, v363, (uint64_t)v362 << 3);
                    } else {
                        *(uint64_u *)v361 = *(uint64_u *)v363;
                    }
                }
                v364 = v353 + 72;
                v365 = *(ptr_u *)v356;
                *(uint64_u *)v358 = *(uint64_u *)v364;
                *(uint64_u *)v364 = 0;
                if (v355 != (uint64_t)v365 && v365 != NULL) {
                    sub_144d9c130(v365);
                }
                v366 = v353 + 88;
                *(uint64_u *)v356 = v355;
                v367 = v353 + 80;
                v368 = *(uint64_u *)v367;
                if (v366 != v368) {
                    *(uint64_u *)v356 = v368;
                    *(uint64_u *)v367 = v366;
                }
                *(uint32_u *)v364 = 3;
                *(uint8_t *)(v353 + 232) = *(uint8_t *)(v353 + 112);
                v352 = v352 - 120;
            } while (v352 != -120);
            sub_144fdafd0(a1, local_108);
            v369 = *(v256_u *)&local_108[40];
            v370 = (void *)local_110;
            *(v256_u *)v370 = *(v256_u *)&local_108[24];
            *(v256_u *)(v370 + 16) = v369;
            v371 = *(uint64_u *)&local_b0[40];
            if ((uint64_t)local_108 != a1) {
                *(uint32_u *)(a1 + 76) = 0;
                v372 = a1 + 80;
                v373 = *(uint64_u *)v372;
                if (v371 != v373 && v373 != 0) {
                    sub_144d9c130(v373);
                }
                v374 = *(ptr_u *)&local_b0[32];
                *(uint64_u *)v372 = v371;
                *(uint32_u *)v324 = 3;
                sub_141195260(v374, local_c0);
            }
            *(uint8_t *)(a1 + 112) = *(uint8_t *)&local_b0[24];
        }
        *(uint32_u *)&local_c0[4] = 0;
        v375 = *(uint64_u *)&local_c0[8];
        if ((uint64_t)local_b0 != v375 && v375 != 0) {
            sub_144d9c130(v375);
        }
        v323 = v323 + 120;
        v325 = v325 + 120;
        v326 = v326 + 120;
    } while (v323 != local_118);
    return;
}
