#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c34b00.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd730.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/peds/peds_141c349b0.h"
#include "americas/src/sub_story/game/audio/audio_14259c430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141c34b00(struct s_141c34b00_0 *a1, struct s_141c34b00_1 *a2, uint64_t a3)
{
    struct s_141c34b00_1 *v1, *v71, *v114, *v124, *v125, *v149, *v197;
    int64_t v2, v3, v4, v7, v11, v22, v24, v25, v26, v43, v79, v81, v82, v83, v84, v86, v99;
    uint64_t v5, v19, v21, v23, v31, v38, v40, v42, v49, v56, v61, v63, v66, v75, v77, v80, v85, v90,
        v96, v98, v104, v108, v110, v112, v115, v118, v119, v120, v121, v122, v123, v141, v142, v144,
        v145, v166, v169, v171, v181, v182, v184, v192, v193, v195, v210, v211, v215, v230, v232, v234,
        v246, v247, v249, v252, v258, v259, v262, v268, v269, v271, v272, v275, v277, v280, v287, v289,
        v290, v292;
    void *v6, *v8, *v9, *v10, *v12, *v13, *v15, *v17, *v20, *v27, *v28, *v29, *v30, *v32, *v33, *v35,
        *v37, *v39, *v41, *v44, *v46, *v47, *v48, *v50, *v51, *v53, *v55, *v57, *v58, *v59, *v60, *v62,
        *v64, *v65, *v67, *v69, *v73, *v76, *v87, *v88, *v89, *v91, *v92, *v93, *v94, *v95, *v97, *v100,
        *v102, *v103, *v105, *v106, *v107, *v109, *v111, *v133, *v137, *v140, *v143, *v146, *v150, *v153,
        *v155, *v159, *v160, *v161, *v163, *v165, *v168, *v170, *v176, *v180, *v183, *v187, *v191, *v194,
        *v196, *v198, *v200, *v202, *v206, *v207, *v208, *v209, *v212, *v213, *v214, *v216, *v218, *v221,
        *v225, *v226, *v228, *v229, *v231, *v233, *v238, *v242, *v244, *v245, *v248, *v256, *v263, *v265,
        *v267, *v270, *v273, *v274, *v276, *v278, *v279, *v281, *v282, *v284, *v286, *v288, *v291;
    uint32_t v14, v16, v34, v36, v45, v52, v54, v68, v70, v72, v101, v128, v129, v130, v131, v132, v135,
        v136, v138, v139, v147, v148, v151, v152, v154, v157, v158, v162, v164, v167, v172, v173, v174,
        v175, v178, v179, v185, v186, v189, v190, v199, v201, v204, v205, v217, v219, v220, v223, v224,
        v235, v236, v237, v240, v241, v253, v254, v255, v260, v264, v266, v283, v285;
    bool v18, v74, v134, v156, v177, v188, v203, v222, v239, v257;
    struct s_140c4eb90_1 *v78;
    struct s_14259c430_1 *v113, *v117;
    struct s_141c34b00_0 *v116, *v126, *v127, *v227, *v250, *v251, *v261;
    struct s_140c4eb90_1 *v243;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint8_t local_98[8];
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) >= 792) {
        v1 = a2;
        do {
            local_90 = (uint64_t)v1;
            local_a8 = (uint64_t)a2;
            local_b0 = (uint64_t)a1;
            v2 = (uint64_t)a2 - (uint64_t)a1;
            v3 = (v2 >> 3) * -6148914691236517205;
            v4 = v3 >> 1;
            if ((int64_t)a3 < 1) {
                if (v4 >= 1) {
                    v5 = v3 - 1;
                    *(uint64_u *)local_88 = v5;
                    v6 = (void *)a1 + v5 * 24;
                    v7 = v5 >> 1;
                    v8 = v6 + 8;
                    v9 = (void *)a1 + ((v7 + (v5 & 0xfffffffffffffffe)) << 3);
                    v10 = v9 + 8;
                    for (;;) {
                        v11 = v4 - 1;
                        v12 = (void *)a1 + v11 * 24;
                        v13 = v12 + 12;
                        v14 = *(uint32_u *)v13;
                        *(uint32_u *)local_a0 = *(uint32_u *)v12;
                        v15 = v12 + 8;
                        v16 = *(uint32_u *)v15;
                        if (((v16 != 0) | (v14 == 0)) != 1) {
                            v17 = (void *)sub_144d9c140(4, (uint64_t)v14 << 2);
                            v18 = v17 == NULL;
                            if (v18) {
                                __trap("bp");
                            }
                            memcpy(v17, *(uint64_u *)(v12 + 16), (uint64_t)*(uint32_u *)v13 << 2);
                            v19 = *(uint64_u *)v15;
                            *(uint64_u *)v15 = 0;
                            if (!v18) {
                                sub_144d9c130(v17);
                            }
                        } else {
                            *(uint32_u *)v13 = 0;
                            v19 = insert128((uint128_t)v16, v14, 32, 32);
                        }
                        v20 = v12 + 16;
                        v21 = *(uint64_u *)v20;
                        *(uint64_u *)v20 = 0;
                        *(uint32_u *)v15 = 0;
                        *(uint64_u *)local_98 = v21;
                        if (v4 <= v7) {
                            v22 = v11;
                            do {
                                v23 = v22 << 1;
                                v24 = v23 + 2;
                                v25 = v23 + 1;
                                v26 = *(uint32_u *)((void *)a1 + v24 * 24) < *(uint32_u *)((void *)a1 + v25 * 24) ? v25 : v24;
                                v27 = (void *)a1 + v26 * 24;
                                v28 = (void *)a1 + v22 * 24;
                                *(uint32_u *)v28 = *(uint32_u *)v27;
                                if (v26 == v22) goto continue_b237;
                                v29 = v28 + 12;
                                *(uint32_u *)v29 = 0;
                                v30 = v28 + 16;
                                v31 = *(uint64_u *)v30;
                                if (v31 != 0) {
                                    sub_144d9c130(v31);
                                }
                                v32 = v28 + 8;
                                *(uint32_u *)v32 = 0;
                                v33 = v27 + 12;
                                v34 = *(uint32_u *)v33;
                                v35 = v27 + 8;
                                v36 = *(uint32_u *)v35;
                                if (((v36 != 0) | (v34 == 0)) != 1) {
                                    *(uint64_u *)v30 = 0;
                                    *(uint32_u *)v32 = 0;
                                    v37 = (void *)sub_144d9c140(4, (uint64_t)v34 << 2);
                                    *(ptr_u *)v30 = v37;
                                    if (v37 == NULL) {
                                        __trap("bp");
                                    }
                                    *(uint32_u *)v32 = v34;
                                    memcpy(v37, *(uint64_u *)(v27 + 16), (uint64_t)*(uint32_u *)v33 << 2);
                                    v38 = *(uint64_u *)v30;
                                    *(uint64_u *)v32 = *(uint64_u *)v35;
                                    *(uint64_u *)v35 = 0;
                                    if (v38 != 0) {
                                        sub_144d9c130(v38);
                                    }
                                } else {
                                    *(uint32_u *)v32 = v36;
                                    *(uint32_u *)v29 = v34;
                                    *(uint32_u *)v33 = 0;
                                }
                                *(uint64_u *)v30 = 0;
                                v39 = v27 + 16;
                                *(uint64_u *)v30 = *(uint64_u *)v39;
                                *(uint64_u *)v39 = 0;
                                *(uint32_u *)v35 = 0;
                            continue_b237:
                                v22 = v26;
                            } while (v22 < v7);
                        } else {
                            v26 = v11;
                        }
                        if (((uint8_t)v3 & 1) == 0 && v26 == v7) {
                            v40 = *(uint64_u *)local_88;
                            *(uint32_u *)v9 = *(uint32_u *)v6;
                            if (v40 == 0) {
                                v26 = 0;
                            } else {
                                *(uint32_u *)(v9 + 12) = 0;
                                v41 = v9 + 16;
                                v42 = *(uint64_u *)v41;
                                if (v42 != 0) {
                                    sub_144d9c130(v42);
                                }
                                *(uint64_u *)v41 = 0;
                                *(uint32_u *)v10 = 0;
                                sub_140c4eb90(v10, v8);
                                v26 = *(uint64_u *)local_88;
                            }
                        }
                        if (v26 >= v4) {
                            for (;;) {
                                v43 = (v26 - 1) >> 1;
                                v44 = (void *)a1 + v43 * 24;
                                v45 = *(uint32_u *)v44;
                                if (v45 >= *(uint32_u *)local_a0) break;
                                v46 = (void *)a1 + v26 * 24;
                                *(uint32_u *)v46 = v45;
                                if (v43 == v26) goto continue_b257;
                                v47 = v46 + 12;
                                *(uint32_u *)v47 = 0;
                                v48 = v46 + 16;
                                v49 = *(uint64_u *)v48;
                                if (v49 != 0) {
                                    sub_144d9c130(v49);
                                }
                                v50 = v46 + 8;
                                *(uint32_u *)v50 = 0;
                                v51 = v44 + 12;
                                v52 = *(uint32_u *)v51;
                                v53 = v44 + 8;
                                v54 = *(uint32_u *)v53;
                                if (((v54 != 0) | (v52 == 0)) != 1) {
                                    *(uint64_u *)v48 = 0;
                                    *(uint32_u *)v50 = 0;
                                    v55 = (void *)sub_144d9c140(4, (uint64_t)v52 << 2);
                                    *(ptr_u *)v48 = v55;
                                    if (v55 == NULL) {
                                        __trap("bp");
                                    }
                                    *(uint32_u *)v50 = v52;
                                    memcpy(v55, *(uint64_u *)(v44 + 16), (uint64_t)*(uint32_u *)v51 << 2);
                                    v56 = *(uint64_u *)v48;
                                    *(uint64_u *)v50 = *(uint64_u *)v53;
                                    *(uint64_u *)v53 = 0;
                                    if (v56 != 0) {
                                        sub_144d9c130(v56);
                                    }
                                } else {
                                    *(uint32_u *)v50 = v54;
                                    *(uint32_u *)v47 = v52;
                                    *(uint32_u *)v51 = 0;
                                }
                                *(uint64_u *)v48 = 0;
                                v57 = v44 + 16;
                                *(uint64_u *)v48 = *(uint64_u *)v57;
                                *(uint64_u *)v57 = 0;
                                *(uint32_u *)v53 = 0;
                            continue_b257:
                                if (v43 < v4) {
                                    v26 = v43;
                                    goto L_b243;
                                }
                                v26 = v43;
                            }
                        }
                    L_b243:
                        v58 = (void *)a1 + v26 * 24;
                        *(uint32_u *)v58 = *(uint32_u *)local_a0;
                        v59 = v58 + 12;
                        *(uint32_u *)v59 = 0;
                        v60 = v58 + 16;
                        v61 = *(uint64_u *)v60;
                        if (v61 != 0) {
                            sub_144d9c130(v61);
                        }
                        if ((((uint32_t)v19 != 0) | ((uint32_t)(v19 >> 32) == 0)) != 1) {
                            *(uint64_u *)v60 = 0;
                            v62 = v58 + 8;
                            *(uint32_u *)v62 = 0;
                            v63 = (uint64_t)(uint32_t)(v19 >> 32) << 2;
                            v64 = (void *)sub_144d9c140(4, v63);
                            *(ptr_u *)v60 = v64;
                            if (v64 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v62 = (uint32_t)(v19 >> 32);
                            v65 = *(ptr_u *)local_98;
                            memcpy(v64, v65, v63);
                            v66 = *(uint64_u *)v60;
                            *(uint64_u *)v62 = v19;
                            if (v66 != 0) {
                                sub_144d9c130(v66);
                            }
                        } else {
                            *(uint32_u *)(v58 + 8) = v19;
                            *(uint32_u *)v59 = (uint32_t)(v19 >> 32);
                            v65 = *(ptr_u *)local_98;
                        }
                        *(ptr_u *)v60 = v65;
                        if (v4 > 1) {
                            v4 = v11;
                        } else {
                            break;
                        }
                    }
                }
                if (v2 < 25) {
                    return;
                }
                *(ptr_u *)local_98 = (void *)a1 + 8;
                do {
                    v67 = (void *)a2 - 12;
                    v68 = *(uint32_u *)v67;
                    v69 = (void *)a2 - 16;
                    v70 = *(uint32_u *)v69;
                    v71 = (void *)a2 - 24;
                    v72 = v71->f0x0_32;
                    if (((v70 != 0) | (v68 == 0)) != 1) {
                        v73 = (void *)sub_144d9c140(4, (uint64_t)v68 << 2);
                        v74 = v73 == NULL;
                        if (v74) {
                            __trap("bp");
                        }
                        memcpy(v73, *(uint64_u *)((void *)a2 - 8), (uint64_t)*(uint32_u *)v67 << 2);
                        v75 = *(uint64_u *)v69;
                        *(uint64_u *)v69 = 0;
                        if (!v74) {
                            sub_144d9c130(v73);
                        }
                    } else {
                        *(uint32_u *)v67 = 0;
                        v75 = insert128((uint128_t)v70, v68, 32, 32);
                    }
                    v76 = (void *)a2 - 8;
                    v77 = *(uint64_u *)v76;
                    *(uint64_u *)v76 = 0;
                    *(uint32_u *)v69 = 0;
                    v71->f0x0_32 = a1->f0x0_32;
                    if ((void *)a1 != v71) {
                        v78 = *(ptr_u *)local_98;
                        *(uint128_u *)v69 = 0;
                        sub_140c4eb90(v69, v78);
                    }
                    v79 = (uint64_t)v71 - (uint64_t)a1;
                    *(uint64_u *)local_a0 = v77;
                    v80 = (v79 >> 3) * -6148914691236517205;
                    v81 = v80 - 1;
                    v82 = v81 >> 1;
                    if (v82 < 1) {
                        v83 = 0;
                    } else {
                        v84 = 0;
                        do {
                            v85 = v84 << 1;
                            v86 = v85 + 2;
                            v83 = v85 + 1;
                            if (*(uint32_u *)((void *)a1 + v86 * 24) >= *(uint32_u *)((void *)a1 + v83 * 24)) {
                                v83 = v86;
                            }
                            v87 = (void *)a1 + v83 * 24;
                            v88 = (void *)a1 + v84 * 24;
                            *(uint32_u *)v88 = *(uint32_u *)v87;
                            if (v83 == v84) goto continue_b284;
                            *(uint32_u *)(v88 + 12) = 0;
                            v89 = v88 + 16;
                            v90 = *(uint64_u *)v89;
                            if (v90 != 0) {
                                sub_144d9c130(v90);
                            }
                            *(uint64_u *)v89 = 0;
                            v91 = v88 + 8;
                            *(uint32_u *)v91 = 0;
                            sub_140c4eb90(v91, v87 + 8);
                        continue_b284:
                            v84 = v83;
                        } while (v84 < v82);
                    }
                    if (((uint8_t)v80 & 1) != 0) {
                        v92 = *(ptr_u *)local_a0;
                    } else {
                        v92 = *(ptr_u *)local_a0;
                        if (v83 == v82) {
                            v93 = (void *)a1 + v81 * 24;
                            v94 = (void *)a1 + v82 * 24;
                            *(uint32_u *)v94 = *(uint32_u *)v93;
                            if (v81 != v82) {
                                *(uint32_u *)(v94 + 12) = 0;
                                v95 = v94 + 16;
                                v96 = *(uint64_u *)v95;
                                if (v96 != 0) {
                                    sub_144d9c130(v96);
                                }
                                v97 = v94 + 8;
                                *(uint64_u *)v95 = 0;
                                *(uint32_u *)v97 = 0;
                                sub_140c4eb90(v97, v93 + 8);
                            }
                            v83 = v81;
                        }
                    }
                    if (v83 >= 1) {
                        for (;;) {
                            v98 = v83 - 1;
                            v99 = v98 >> 1;
                            v100 = (void *)a1 + ((v99 + (v98 & 0xfffffffffffffffe)) << 3);
                            v101 = *(uint32_u *)v100;
                            if (v101 >= v72) break;
                            v102 = (void *)a1 + v83 * 24;
                            *(uint32_u *)v102 = v101;
                            if (v99 == v83) goto continue_b301;
                            *(uint32_u *)(v102 + 12) = 0;
                            v103 = v102 + 16;
                            v104 = *(uint64_u *)v103;
                            if (v104 != 0) {
                                sub_144d9c130(v104);
                            }
                            *(uint64_u *)v103 = 0;
                            v105 = v102 + 8;
                            *(uint32_u *)v105 = 0;
                            sub_140c4eb90(v105, v100 + 8);
                        continue_b301:
                            if (v98 <= 1) {
                                v83 = 0;
                                goto L_b304;
                            }
                            v83 = v99;
                        }
                    }
                L_b304:
                    v106 = (void *)a1 + v83 * 24;
                    *(uint32_u *)v106 = v72;
                    *(uint32_u *)(v106 + 12) = 0;
                    v107 = v106 + 16;
                    v108 = *(uint64_u *)v107;
                    if (v108 != 0) {
                        sub_144d9c130(v108);
                    }
                    *(uint64_u *)v107 = 0;
                    v109 = v106 + 8;
                    *(uint32_u *)v109 = 0;
                    if ((((uint32_t)v75 != 0) | ((uint32_t)(v75 >> 32) == 0)) != 1) {
                        *(uint64_u *)v107 = 0;
                        *(uint32_u *)v109 = 0;
                        v110 = (uint64_t)(uint32_t)(v75 >> 32) << 2;
                        v111 = (void *)sub_144d9c140(4, v110);
                        *(ptr_u *)v107 = v111;
                        if (v111 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v109 = (uint32_t)(v75 >> 32);
                        memcpy(v111, v92, v110);
                        v112 = *(uint64_u *)v107;
                        *(uint64_u *)v109 = v75;
                        if (v112 != 0) {
                            sub_144d9c130(v112);
                        }
                    } else {
                        *(uint64_u *)v109 = v75;
                    }
                    *(ptr_u *)v107 = v92;
                    a2 = v71;
                } while (v79 > 24);
                return;
            }
            v113 = (void *)a2 - 24;
            local_80 = a3;
            v114 = (void *)a1 + v4 * 24;
            v115 = (uint64_t)v113 - (uint64_t)a1;
            if ((int64_t)v115 < 961) {
                v116 = a1;
                v117 = v113;
            } else {
                v118 = (v115 >> 3) * 0xaaaaaaaaaaaaaaab + 1;
                v119 = v118 >> 3;
                v120 = (v118 & 0xfffffffffffffff8) * 3;
                v121 = v119 << 1;
                v116 = (void *)a1 + v120;
                sub_14259c430(a1, v116, (void *)a1 + v119 * 48);
                v122 = -v119;
                v123 = (v122 << 3) + (v122 << 4);
                sub_14259c430((void *)v114 + v123, v114, (void *)v114 + v120);
                v117 = (void *)v113 + v123;
                sub_14259c430((void *)v113 + (((-v121 << 1) - v121) << 3), v117, v113);
            }
            sub_14259c430(v116, v114, v117);
            v124 = v114;
            while ((uint64_t)v124 > (uint64_t)a1) {
                v125 = (void *)v124 - 24;
                if (v124->f0x0_32 != v125->f0x0_32) break;
                v124 = v125;
            }
            v126 = (void *)v114 + 24;
            while ((uint64_t)v126 < (uint64_t)a2) {
                if (v124->f0x0_32 != v126->f0x0_32) break;
                v126 = (void *)v126 + 24;
            }
            *(ptr_u *)local_98 = v124;
            v127 = v126;
            for (;;) {
                if ((uint64_t)v126 < (uint64_t)a2) {
                    *(ptr_u *)local_a0 = v124;
                    for (;;) {
                        v128 = v124->f0x0_32;
                        v129 = v126->f0x0_32;
                        if (v128 < v129) goto continue_b35;
                        if (v128 > v129) break;
                        if (v126 != v127) {
                            v130 = v127->f0xc_32;
                            v131 = v127->f0x8_32;
                            v132 = v127->f0x0_32;
                            if (((v131 != 0) | (v130 == 0)) != 1) {
                                v133 = (void *)sub_144d9c140(4, (uint64_t)v130 << 2);
                                v134 = v133 == NULL;
                                if (v134) {
                                    __trap("bp");
                                }
                                memcpy(v133, v127->f0x10_64, (uint64_t)v127->f0xc_32 << 2);
                                v135 = v127->f0x8_32;
                                v136 = v127->f0xc_32;
                                v127->f0x8_64 = 0;
                                if (!v134) {
                                    sub_144d9c130(v133);
                                }
                            } else {
                                v127->f0xc_32 = 0;
                                v136 = v130;
                                v135 = v131;
                            }
                            v137 = (void *)v127->f0x10_64;
                            v127->f0x10_64 = 0;
                            v127->f0x8_32 = 0;
                            v127->f0x0_32 = v126->f0x0_32;
                            *(uint128_u *)&v127->f0x8_32 = 0;
                            v138 = v126->f0xc_32;
                            v139 = v126->f0x8_32;
                            if (((v139 != 0) | (v138 == 0)) != 1) {
                                v140 = (void *)sub_144d9c140(4, (uint64_t)v138 << 2);
                                v127->f0x10_64 = (uint64_t)v140;
                                if (v140 == NULL) {
                                    __trap("bp");
                                }
                                v127->f0x8_32 = v138;
                                memcpy(v140, v126->f0x10_64, (uint64_t)v126->f0xc_32 << 2);
                                v141 = v127->f0x10_64;
                                v127->f0x8_64 = v126->f0x8_64;
                                v126->f0x8_64 = 0;
                                if (v141 != 0) {
                                    sub_144d9c130(v141);
                                }
                            } else {
                                v127->f0x8_32 = v139;
                                v127->f0xc_32 = v138;
                                v126->f0xc_32 = 0;
                            }
                            v127->f0x10_64 = 0;
                            v124 = *(ptr_u *)local_a0;
                            v127->f0x10_64 = v126->f0x10_64;
                            v126->f0x0_32 = v132;
                            *(uint128_u *)&v126->f0x8_32 = 0;
                            if (((v135 != 0) | (v136 == 0)) != 1) {
                                v142 = (uint64_t)v136 << 2;
                                v143 = (void *)sub_144d9c140(4, v142);
                                v126->f0x10_64 = (uint64_t)v143;
                                if (v143 == NULL) {
                                    __trap("bp");
                                }
                                v126->f0x8_32 = v136;
                                memcpy(v143, v137, v142);
                                v144 = v126->f0x10_64;
                                v126->f0x8_32 = 0;
                                v126->f0xc_32 = v136;
                                if (v144 != 0) {
                                    sub_144d9c130(v144);
                                }
                            } else {
                                v126->f0x8_32 = v135;
                                v126->f0xc_32 = v136;
                            }
                            v126->f0x10_64 = (uint64_t)v137;
                        }
                        v127 = (void *)v127 + 24;
                    continue_b35:
                        if ((uint64_t)&v126->f0x18_32 >= (uint64_t)a2) {
                            v126 = (void *)v126 + 24;
                            break;
                        }
                        v126 = (void *)v126 + 24;
                    }
                }
                v145 = *(uint64_u *)local_98;
                if (v145 > (uint64_t)a1) {
                    do {
                        v146 = (void *)(v145 - 24);
                        v147 = *(uint32_u *)v146;
                        v148 = v124->f0x0_32;
                        if (v147 >= v148) {
                            if (v147 > v148) goto L_b68;
                            v149 = (void *)v124 - 24;
                            if (v145 == (uint64_t)v124) {
                                v124 = v149;
                                goto continue_b62;
                            }
                            v150 = (void *)v124 - 12;
                            v151 = *(uint32_u *)v150;
                            v152 = v149->f0x0_32;
                            v153 = (void *)v124 - 16;
                            v154 = *(uint32_u *)v153;
                            *(ptr_u *)local_a0 = v149;
                            *(uint32_u *)local_98 = v152;
                            if (((v154 != 0) | (v151 == 0)) != 1) {
                                v155 = (void *)sub_144d9c140(4, (uint64_t)v151 << 2);
                                v156 = v155 == NULL;
                                if (v156) {
                                    __trap("bp");
                                }
                                memcpy(v155, *(uint64_u *)((void *)v124 - 8), (uint64_t)*(uint32_u *)v150 << 2);
                                v157 = *(uint32_u *)v153;
                                v158 = *(uint32_u *)v150;
                                *(uint64_u *)v153 = 0;
                                if (!v156) {
                                    sub_144d9c130(v155);
                                }
                            } else {
                                *(uint32_u *)v150 = 0;
                                v158 = v151;
                                v157 = v154;
                            }
                            v159 = (void *)v124 - 8;
                            v160 = *(ptr_u *)v159;
                            *(uint64_u *)v159 = 0;
                            *(uint32_u *)v153 = 0;
                            v149->f0x0_32 = *(uint32_u *)v146;
                            *(uint128_u *)v153 = 0;
                            v161 = (void *)(v145 - 12);
                            v162 = *(uint32_u *)v161;
                            v163 = (void *)(v145 - 16);
                            v164 = *(uint32_u *)v163;
                            if (((v164 != 0) | (v162 == 0)) != 1) {
                                v165 = (void *)sub_144d9c140(4, (uint64_t)v162 << 2);
                                *(ptr_u *)v159 = v165;
                                if (v165 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v153 = v162;
                                memcpy(v165, *(uint64_u *)(v145 - 8), (uint64_t)*(uint32_u *)v161 << 2);
                                v166 = *(uint64_u *)v159;
                                *(uint64_u *)v153 = *(uint64_u *)v163;
                                *(uint64_u *)v163 = 0;
                                if (v166 != 0) {
                                    sub_144d9c130(v166);
                                }
                            } else {
                                *(uint32_u *)v153 = v164;
                                *(uint32_u *)v150 = v162;
                                *(uint32_u *)v161 = 0;
                            }
                            *(uint64_u *)v159 = 0;
                            v167 = *(uint32_u *)local_98;
                            v124 = *(ptr_u *)local_a0;
                            v168 = (void *)(v145 - 8);
                            *(uint64_u *)v159 = *(uint64_u *)v168;
                            *(uint32_u *)v146 = v167;
                            *(uint128_u *)v163 = 0;
                            if (((v157 != 0) | (v158 == 0)) != 1) {
                                v169 = (uint64_t)v158 << 2;
                                v170 = (void *)sub_144d9c140(4, v169);
                                *(ptr_u *)v168 = v170;
                                if (v170 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v163 = v158;
                                memcpy(v170, v160, v169);
                                v171 = *(uint64_u *)v168;
                                *(uint32_u *)v163 = 0;
                                *(uint32_u *)v161 = v158;
                                if (v171 != 0) {
                                    sub_144d9c130(v171);
                                }
                            } else {
                                *(uint32_u *)v163 = v157;
                                *(uint32_u *)v161 = v158;
                            }
                            *(ptr_u *)v168 = v160;
                        }
                    continue_b62:
                        v145 = (uint64_t)v146;
                    } while (v145 > (uint64_t)a1);
                    v145 = (uint64_t)v146;
                }
            L_b68:
                if ((void *)v126 == a2 && v145 == (uint64_t)a1) break;
                if (v145 == (uint64_t)a1) {
                    v172 = v124->f0x0_32;
                    if (v127 == v126) {
                        v173 = v172;
                    } else {
                        v174 = v124->f0xc_32;
                        v175 = v124->f0x8_32;
                        if (((v175 != 0) | (v174 == 0)) != 1) {
                            v176 = (void *)sub_144d9c140(4, (uint64_t)v174 << 2);
                            v177 = v176 == NULL;
                            if (v177) {
                                __trap("bp");
                            }
                            memcpy(v176, v124->f0x10_64, (uint64_t)v124->f0xc_32 << 2);
                            v178 = v124->f0x8_32;
                            v179 = v124->f0xc_32;
                            v124->f0x8_64 = 0;
                            if (!v177) {
                                sub_144d9c130(v176);
                            }
                        } else {
                            v124->f0xc_32 = 0;
                            v179 = v174;
                            v178 = v175;
                        }
                        v180 = (void *)v124->f0x10_64;
                        v124->f0x10_64 = 0;
                        v124->f0x8_32 = 0;
                        v124->f0x0_32 = v127->f0x0_32;
                        if ((void *)v127 != v124) {
                            *(uint128_u *)&v124->f0x8_32 = 0;
                            sub_140c4eb90((void *)v124 + 8, (void *)v127 + 8);
                        }
                        v127->f0x0_32 = v172;
                        v127->f0xc_32 = 0;
                        v181 = v127->f0x10_64;
                        if (v181 != 0) {
                            sub_144d9c130(v181);
                        }
                        if (((v178 != 0) | (v179 == 0)) != 1) {
                            v127->f0x10_64 = 0;
                            v127->f0x8_32 = 0;
                            v182 = (uint64_t)v179 << 2;
                            v183 = (void *)sub_144d9c140(4, v182);
                            v127->f0x10_64 = (uint64_t)v183;
                            if (v183 == NULL) {
                                __trap("bp");
                            }
                            v127->f0x8_32 = v179;
                            memcpy(v183, v180, v182);
                            v184 = v127->f0x10_64;
                            v127->f0x8_32 = 0;
                            v127->f0xc_32 = v179;
                            if (v184 != 0) {
                                sub_144d9c130(v184);
                            }
                        } else {
                            v127->f0x8_32 = v178;
                            v127->f0xc_32 = v179;
                        }
                        v127->f0x10_64 = (uint64_t)v180;
                        v173 = v124->f0x0_32;
                    }
                    v185 = v124->f0xc_32;
                    v186 = v124->f0x8_32;
                    if (((v186 != 0) | (v185 == 0)) != 1) {
                        v187 = (void *)sub_144d9c140(4, (uint64_t)v185 << 2);
                        v188 = v187 == NULL;
                        if (v188) {
                            __trap("bp");
                        }
                        memcpy(v187, v124->f0x10_64, (uint64_t)v124->f0xc_32 << 2);
                        v189 = v124->f0x8_32;
                        v190 = v124->f0xc_32;
                        v124->f0x8_64 = 0;
                        if (!v188) {
                            sub_144d9c130(v187);
                        }
                    } else {
                        v124->f0xc_32 = 0;
                        v190 = v185;
                        v189 = v186;
                    }
                    v191 = (void *)v124->f0x10_64;
                    v124->f0x10_64 = 0;
                    v124->f0x8_32 = 0;
                    v124->f0x0_32 = v126->f0x0_32;
                    if ((void *)v126 != v124) {
                        *(uint128_u *)&v124->f0x8_32 = 0;
                        sub_140c4eb90((void *)v124 + 8, (void *)v126 + 8);
                    }
                    v126->f0x0_32 = v173;
                    v126->f0xc_32 = 0;
                    v192 = v126->f0x10_64;
                    if (v192 != 0) {
                        sub_144d9c130(v192);
                    }
                    if (((v189 != 0) | (v190 == 0)) != 1) {
                        v126->f0x10_64 = 0;
                        v126->f0x8_32 = 0;
                        v193 = (uint64_t)v190 << 2;
                        v194 = (void *)sub_144d9c140(4, v193);
                        v126->f0x10_64 = (uint64_t)v194;
                        if (v194 == NULL) {
                            __trap("bp");
                        }
                        v126->f0x8_32 = v190;
                        memcpy(v194, v191, v193);
                        v195 = v126->f0x10_64;
                        v126->f0x8_32 = 0;
                        v126->f0xc_32 = v190;
                        if (v195 != 0) {
                            sub_144d9c130(v195);
                        }
                    } else {
                        v126->f0x8_32 = v189;
                        v126->f0xc_32 = v190;
                    }
                    v126->f0x10_64 = (uint64_t)v191;
                    *(ptr_u *)local_98 = a1;
                    v126 = (void *)v126 + 24;
                    v124 = (void *)v124 + 24;
                    v127 = (void *)v127 + 24;
                } else {
                    v196 = (void *)(v145 - 24);
                    *(ptr_u *)local_98 = v196;
                    if ((void *)v126 == a2) {
                        if (v145 == (uint64_t)v124) {
                            v197 = v124;
                        } else {
                            v198 = (void *)(v145 - 12);
                            v199 = *(uint32_u *)v198;
                            *(ptr_u *)local_a0 = v124;
                            v200 = (void *)(v145 - 16);
                            v201 = *(uint32_u *)v200;
                            *(uint32_u *)local_88 = *(uint32_u *)v196;
                            if (((v201 != 0) | (v199 == 0)) != 1) {
                                v202 = (void *)sub_144d9c140(4, (uint64_t)v199 << 2);
                                v203 = v202 == NULL;
                                if (v203) {
                                    __trap("bp");
                                }
                                memcpy(v202, *(uint64_u *)(v145 - 8), (uint64_t)*(uint32_u *)v198 << 2);
                                v204 = *(uint32_u *)v200;
                                v205 = *(uint32_u *)v198;
                                *(uint64_u *)v200 = 0;
                                if (!v203) {
                                    sub_144d9c130(v202);
                                }
                            } else {
                                *(uint32_u *)v198 = 0;
                                v205 = v199;
                                v204 = v201;
                            }
                            v206 = *(ptr_u *)local_a0;
                            v207 = (void *)(v145 - 8);
                            v208 = *(ptr_u *)v207;
                            *(uint64_u *)v207 = 0;
                            *(uint32_u *)v200 = 0;
                            v209 = v206 - 24;
                            *(uint32_u *)v196 = *(uint32_u *)v209;
                            *(uint128_u *)v200 = 0;
                            sub_140c4eb90(v200, v206 - 16);
                            *(uint32_u *)v209 = *(uint32_u *)local_88;
                            *(uint32_u *)(v206 - 12) = 0;
                            v210 = *(uint64_u *)(v206 - 8);
                            if (v210 != 0) {
                                sub_144d9c130(v210);
                            }
                            if (((v204 != 0) | (v205 == 0)) != 1) {
                                v197 = *(ptr_u *)local_a0;
                                v211 = (uint64_t)v205 << 2;
                                v212 = (void *)v197 - 8;
                                *(uint64_u *)v212 = 0;
                                v213 = (void *)v197 - 16;
                                *(uint32_u *)v213 = 0;
                                v214 = (void *)sub_144d9c140(4, v211);
                                *(ptr_u *)v212 = v214;
                                if (v214 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v213 = v205;
                                memcpy(v214, v208, v211);
                                v215 = *(uint64_u *)v212;
                                *(uint32_u *)v213 = 0;
                                *(uint32_u *)((void *)v197 - 12) = v205;
                                if (v215 != 0) {
                                    sub_144d9c130(v215);
                                }
                            } else {
                                v197 = *(ptr_u *)local_a0;
                                *(uint32_u *)((void *)v197 - 16) = v204;
                                *(uint32_u *)((void *)v197 - 12) = v205;
                            }
                            *(ptr_u *)((void *)v197 - 8) = v208;
                        }
                        v216 = (void *)v197 - 12;
                        v217 = *(uint32_u *)v216;
                        v218 = (void *)v197 - 16;
                        v219 = *(uint32_u *)v218;
                        v124 = (void *)v197 - 24;
                        v220 = v124->f0x0_32;
                        if (((v219 != 0) | (v217 == 0)) != 1) {
                            v221 = (void *)sub_144d9c140(4, (uint64_t)v217 << 2);
                            v222 = v221 == NULL;
                            if (v222) {
                                __trap("bp");
                            }
                            memcpy(v221, *(uint64_u *)((void *)v197 - 8), (uint64_t)*(uint32_u *)v216 << 2);
                            v223 = *(uint32_u *)v218;
                            v224 = *(uint32_u *)v216;
                            *(uint64_u *)v218 = 0;
                            if (!v222) {
                                sub_144d9c130(v221);
                            }
                        } else {
                            *(uint32_u *)v216 = 0;
                            v224 = v217;
                            v223 = v219;
                        }
                        v225 = (void *)v197 - 8;
                        v226 = *(ptr_u *)v225;
                        *(uint64_u *)v225 = 0;
                        *(uint32_u *)v218 = 0;
                        v227 = (void *)v127 - 24;
                        v124->f0x0_32 = v227->f0x0_32;
                        if ((void *)v127 != v197) {
                            *(uint128_u *)v218 = 0;
                            sub_140c4eb90(v218, (void *)v127 - 16);
                        }
                        v227->f0x0_32 = v220;
                        v228 = (void *)v127 - 12;
                        *(uint32_u *)v228 = 0;
                        v229 = (void *)v127 - 8;
                        v230 = *(uint64_u *)v229;
                        if (v230 != 0) {
                            sub_144d9c130(v230);
                        }
                        if (((v223 != 0) | (v224 == 0)) != 1) {
                            *(uint64_u *)v229 = 0;
                            v231 = (void *)v127 - 16;
                            *(uint32_u *)v231 = 0;
                            v232 = (uint64_t)v224 << 2;
                            v233 = (void *)sub_144d9c140(4, v232);
                            *(ptr_u *)v229 = v233;
                            if (v233 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v231 = v224;
                            memcpy(v233, v226, v232);
                            v234 = *(uint64_u *)v229;
                            *(uint32_u *)v231 = 0;
                            *(uint32_u *)v228 = v224;
                            if (v234 != 0) {
                                sub_144d9c130(v234);
                            }
                        } else {
                            *(uint32_u *)((void *)v127 - 16) = v223;
                            *(uint32_u *)v228 = v224;
                        }
                        *(ptr_u *)v229 = v226;
                        v127 = v227;
                    } else {
                        v235 = v126->f0xc_32;
                        v236 = v126->f0x8_32;
                        v237 = v126->f0x0_32;
                        if (((v236 != 0) | (v235 == 0)) != 1) {
                            v238 = (void *)sub_144d9c140(4, (uint64_t)v235 << 2);
                            v239 = v238 == NULL;
                            if (v239) {
                                __trap("bp");
                            }
                            memcpy(v238, v126->f0x10_64, (uint64_t)v126->f0xc_32 << 2);
                            v240 = v126->f0x8_32;
                            v241 = v126->f0xc_32;
                            v126->f0x8_64 = 0;
                            if (!v239) {
                                sub_144d9c130(v238);
                            }
                        } else {
                            v126->f0xc_32 = 0;
                            v241 = v235;
                            v240 = v236;
                        }
                        v242 = (void *)v126->f0x10_64;
                        v126->f0x10_64 = 0;
                        v126->f0x8_32 = 0;
                        v243 = (struct s_140c4eb90_1 *)(v145 - 16);
                        v126->f0x0_32 = *(uint32_u *)v196;
                        if ((void *)v243 != &v126->f0x8_32) {
                            *(uint128_u *)&v126->f0x8_32 = 0;
                            sub_140c4eb90((void *)v126 + 8, v243);
                        }
                        *(uint32_u *)v196 = v237;
                        v244 = (void *)(v145 - 12);
                        *(uint32_u *)v244 = 0;
                        v245 = (void *)(v145 - 8);
                        v246 = *(uint64_u *)v245;
                        if (v246 != 0) {
                            sub_144d9c130(v246);
                        }
                        if (((v240 != 0) | (v241 == 0)) != 1) {
                            *(uint64_u *)v245 = 0;
                            *(uint32_u *)v243 = 0;
                            v247 = (uint64_t)v241 << 2;
                            v248 = (void *)sub_144d9c140(4, v247);
                            *(ptr_u *)v245 = v248;
                            if (v248 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v243 = v241;
                            memcpy(v248, v242, v247);
                            v249 = *(uint64_u *)v245;
                            *(uint32_u *)v243 = 0;
                            *(uint32_u *)v244 = v241;
                            if (v249 != 0) {
                                sub_144d9c130(v249);
                            }
                        } else {
                            *(uint32_u *)v243 = v240;
                            *(uint32_u *)v244 = v241;
                        }
                        *(ptr_u *)v245 = v242;
                        v126 = (void *)v126 + 24;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v124 - (uint64_t)a1) >= (int64_t)((uint64_t)v1 - (uint64_t)v127)) {
                sub_141c34b00(v127, a2, a3);
                v1 = v124;
                a2 = v124;
                v127 = a1;
            } else {
                sub_141c34b00(a1, v124, a3);
                v1 = a2;
                a1 = v127;
            }
        } while ((int64_t)((uint64_t)v1 - (uint64_t)a1) > 791);
        a1 = v127;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x18_32 == a2) {
        return;
    }
    v250 = a1;
    v251 = (void *)a1 + 24;
    v252 = 40;
    for (;;) {
        v253 = v250->f0x24_32;
        v254 = v250->f0x20_32;
        v255 = v250->f0x18_32;
        if (((v254 != 0) | (v253 == 0)) != 1) {
            v256 = (void *)sub_144d9c140(4, (uint64_t)v253 << 2);
            v257 = v256 == NULL;
            if (v257) {
                __trap("bp");
            }
            memcpy(v256, v250->f0x28_64, (uint64_t)v250->f0x24_32 << 2);
            v258 = v250->f0x20_64;
            v250->f0x20_64 = 0;
            if (!v257) {
                sub_144d9c130(v256);
            }
        } else {
            v250->f0x24_32 = 0;
            v258 = insert128((uint128_t)v254, v253, 32, 32);
        }
        v259 = v250->f0x28_64;
        v250->f0x28_64 = 0;
        v250->f0x20_32 = 0;
        *(uint64_u *)local_a0 = v259;
        if (v255 >= a1->f0x0_32) {
            v260 = *(uint32_u *)((void *)v251 - 24);
            v261 = v251;
            for (;;) {
                if (v255 >= v260) break;
                v261->f0x0_32 = v260;
                v261->f0xc_32 = 0;
                v262 = v261->f0x10_64;
                if (v262 != 0) {
                    sub_144d9c130(v262);
                }
                v263 = (void *)v261 - 12;
                v264 = *(uint32_u *)v263;
                v265 = (void *)v261 - 16;
                v266 = *(uint32_u *)v265;
                if (((v266 != 0) | (v264 == 0)) != 1) {
                    v261->f0x10_64 = 0;
                    v261->f0x8_32 = 0;
                    v267 = (void *)sub_144d9c140(4, (uint64_t)v264 << 2);
                    v261->f0x10_64 = (uint64_t)v267;
                    if (v267 == NULL) {
                        __trap("bp");
                    }
                    v261->f0x8_32 = v264;
                    memcpy(v267, *(uint64_u *)((void *)v261 - 8), (uint64_t)*(uint32_u *)v263 << 2);
                    v268 = *(uint64_u *)v265;
                    v269 = v261->f0x10_64;
                    *(uint64_u *)v265 = 0;
                    v261->f0x8_64 = v268;
                    if (v269 != 0) {
                        sub_144d9c130(v269);
                    }
                } else {
                    v261->f0x8_32 = v266;
                    v261->f0xc_32 = v264;
                    *(uint32_u *)v263 = 0;
                }
                v270 = (void *)v261 - 8;
                v261->f0x10_64 = *(uint64_u *)v270;
                *(uint64_u *)v270 = 0;
                *(uint32_u *)v265 = 0;
                v260 = *(uint32_u *)((void *)v261 - 48);
                v261 = (void *)v261 - 24;
            }
            v261->f0x0_32 = v255;
            v261->f0xc_32 = 0;
            v271 = v261->f0x10_64;
            if (v271 != 0) {
                sub_144d9c130(v271);
            }
            if ((((uint32_t)v258 != 0) | ((uint32_t)(v258 >> 32) == 0)) != 1) {
                v261->f0x10_64 = 0;
                v261->f0x8_32 = 0;
                v272 = (uint64_t)(uint32_t)(v258 >> 32) << 2;
                v273 = (void *)sub_144d9c140(4, v272);
                v261->f0x10_64 = (uint64_t)v273;
                if (v273 == NULL) {
                    __trap("bp");
                }
                v274 = *(ptr_u *)local_a0;
                v261->f0x8_32 = (uint32_t)(v258 >> 32);
                memcpy(v273, v274, v272);
                v275 = v261->f0x10_64;
                v261->f0x8_64 = v258;
                if (v275 != 0) {
                    sub_144d9c130(v275);
                }
            } else {
                v261->f0x8_32 = v258;
                v274 = *(ptr_u *)local_a0;
                v261->f0xc_32 = (uint32_t)(v258 >> 32);
            }
            v261->f0x10_64 = 0;
            v276 = (void *)v261 + 16;
        } else {
            v277 = v252;
            do {
                v278 = (void *)a1 + v277;
                *(uint32_u *)(v278 - 16) = *(uint32_u *)(v278 - 40);
                v279 = v278 - 4;
                *(uint32_u *)v279 = 0;
                v280 = *(uint64_u *)v278;
                if (v280 != 0) {
                    sub_144d9c130(v280);
                }
                *(uint64_u *)v278 = 0;
                v281 = v278 - 8;
                *(uint32_u *)v281 = 0;
                v282 = v278 - 32;
                v283 = *(uint32_u *)v282;
                v284 = v278 - 28;
                v285 = *(uint32_u *)v284;
                if (v285 == 0 || v283 != 0) {
                    *(uint32_u *)v281 = v283;
                    *(uint32_u *)v279 = v285;
                    *(uint32_u *)v284 = 0;
                } else {
                    v286 = (void *)sub_144d9c140(4, (uint64_t)v285 << 2);
                    *(ptr_u *)v278 = v286;
                    if (v286 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v281 = v285;
                    memcpy(v286, *(uint64_u *)(v278 - 24), (uint64_t)*(uint32_u *)v284 << 2);
                    v287 = *(uint64_u *)v278;
                    *(uint64_u *)v281 = *(uint64_u *)v282;
                    *(uint64_u *)v282 = 0;
                    if (v287 != 0) {
                        sub_144d9c130(v287);
                    }
                }
                v288 = v278 - 24;
                *(uint64_u *)v278 = *(uint64_u *)v288;
                *(uint64_u *)v288 = 0;
                *(uint32_u *)v282 = 0;
                v277 = v277 - 24;
            } while (v277 != 16);
            a1->f0x0_32 = v255;
            a1->f0xc_32 = 0;
            v289 = a1->f0x10_64;
            if (v289 != 0) {
                sub_144d9c130(v289);
            }
            if ((((uint32_t)v258 != 0) | ((uint32_t)(v258 >> 32) == 0)) != 1) {
                a1->f0x10_64 = 0;
                a1->f0x8_32 = 0;
                v290 = (uint64_t)(uint32_t)(v258 >> 32) << 2;
                v291 = (void *)sub_144d9c140(4, v290);
                a1->f0x10_64 = (uint64_t)v291;
                if (v291 == NULL) {
                    __trap("bp");
                }
                v274 = *(ptr_u *)local_a0;
                a1->f0x8_32 = (uint32_t)(v258 >> 32);
                memcpy(v291, v274, v290);
                v292 = a1->f0x10_64;
                a1->f0x8_64 = v258;
                if (v292 == 0) {
                    v276 = (void *)a1 + 16;
                } else {
                    sub_144d9c130(v292);
                    v276 = (void *)a1 + 16;
                }
            } else {
                a1->f0x8_32 = v258;
                v274 = *(ptr_u *)local_a0;
                a1->f0xc_32 = (uint32_t)(v258 >> 32);
                v276 = (void *)a1 + 16;
            }
        }
        *(ptr_u *)v276 = v274;
        if ((void *)&v251->f0x18_32 != a2) {
            v250 = v251;
            v251 = (void *)v251 + 24;
            v252 = v252 + 24;
        } else {
            break;
        }
    }
    return;
}
