#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1450387a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404bfe40.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"
#include "americas/src/sub_story/game/system/system_1456aa2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb67d0.h"

void sub_1450387a0(void *a1, void *a2, int64_t a3, uint64_t a4)
{
    uint64_t v1, v4, v6, v10, v11, v16, v17, v24, v25, v29, v35, v38, v39, v40, v41, v42, v43, v44, v46,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v65, v68, v69,
        v70, v71, v72, v73, v74, v75, v79, v80, v81, v82, v83, v84, v87, v89, v90, v91, v92, v93, v94,
        v95, v96, v97, v98, v100, v101, v102, v103, v104, v105, v106, v107, v109, v110, v111, v112, v113,
        v114, v116, v117, v118, v119, v120, v121, v127, v128, v129, v130, v131, v132, v133, v134, v135,
        v136, v137, v138, v139, v140, v141, v142, v145, v146, v147, v148, v149, v150, v151, v152, v153,
        v154, v155, v156, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170,
        v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v182, v184, v186, v187, v188, v189,
        v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v202, v203, v204, v205, v206,
        v207, v208, v210, v211, v212, v213, v214, v216, v217, v218, v219, v220, v221, v222, v223, v224,
        v225, v226, v229, v231, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244,
        v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v258, v259, v260, v261,
        v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v278, v279, v280,
        v281, v282, v283, v284, v285, v286, v287, v288, v291, v292, v293, v294, v295, v296, v297, v298,
        v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309, v310, v311, v315, v318, v320,
        v322, v323, v324, v325, v326, v327, v328, v329, v330, v331, v332, v333, v334, v335, v336, v337,
        v339, v340, v341, v342, v344, v345, v346, v347, v348, v349, v351, v352;
    void *v2, *v13, *v15, *v27, *v28, *v31, *v32, *v33, *v36, *v37, *v45, *v47, *v64, *v66, *v67, *v76,
        *v78, *v86, *v88, *v108, *v115, *v122, *v126, *v144, *v157, *v181, *v183, *v201, *v209, *v215,
        *v227, *v230, *v232, *v263, *v264, *v289, *v290, *v312, *v314, *v316, *v317, *v319, *v321, *v338,
        *v343, *v350, *v353;
    int64_t v3, v5, v7, v8, v9, v12, v14, v19, v20, v21, v22, v23, v26, v30, v34;
    v256_t v18;
    struct s_1450387a0_32 *v77;
    struct s_1450387a0_33 *v85;
    struct s_1450387a0_37 *v99;
    struct s_1450387a0_34 *v123;
    struct s_1450387a0_35 *v124;
    bool v125, v257, v262, v313;
    uint8_t v143;
    struct s_1450387a0_36 *v185;
    uint32_t v228;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[88];

    local_a8 = a4;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 1024) {
        v2 = a2;
        for (;;) {
            *(ptr_u *)&local_98[40] = a2;
            local_a0 = (uint64_t)a1;
            v3 = v1 >> 6;
            if (a3 < 1) {
                v4 = (v1 >> 5) - 1;
                *(uint64_u *)&local_98[80] = v4;
                v5 = v4 >> 1;
                *(ptr_u *)&local_98[72] = a1 + (v4 << 5);
                v6 = (v5 << 5) + (uint64_t)a1;
                for (;;) {
                    v7 = v3 - 1;
                    *(v256_u *)local_98 = *(v256_u *)(local_a0 + (v7 << 5));
                    if (v3 > v5) {
                        v8 = v7;
                    } else {
                        v9 = v7;
                        do {
                            v10 = local_a0;
                            v11 = v9 << 1;
                            v12 = v11 + 2;
                            v8 = v11 + 1;
                            if (((uint8_t (*)(FD_ANYARGS))((fn_t)local_a8))((v12 << 5) + v10, (v8 << 5) + v10)   == 0) {
                                v8 = v12;
                            }
                            v13 = (void *)local_a0;
                            *(v256_u *)(v13 + (v9 << 5)) = *(v256_u *)(v13 + (v8 << 5));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 0x20) == 0 && v8 == v5) {
                        v8 = *(uint64_u *)&local_98[80];
                        *(v256_u *)v6 = *(v256_u *)*(uint64_u *)&local_98[72];
                    }
                    if (v8 >= v3) {
                        for (;;) {
                            v14 = (v8 - 1) >> 1;
                            v15 = (void *)((v14 << 5) + local_a0);
                            if (((uint8_t (*)(FD_ANYARGS))((fn_t)local_a8))(v15, local_98)   == 0) break;
                            *(v256_u *)(local_a0 + (v8 << 5)) = *(v256_u *)v15;
                            if (v14 < v3) {
                                v8 = v14;
                                goto continue_b213;
                            }
                            v8 = v14;
                        }
                    }
                continue_b213:
                    *(v256_u *)(local_a0 + (v8 << 5)) = *(v256_u *)local_98;
                    if (v3 > 1) {
                        v3 = v7;
                    } else {
                        break;
                    }
                }
                if ((int64_t)(*(uint64_u *)&local_98[40] - local_a0) < 33) {
                    return;
                }
                do {
                    v16 = local_a0;
                    v17 = *(uint64_u *)&local_98[40] - 32;
                    v18 = *(v256_u *)v17;
                    *(uint64_u *)&local_98[40] = v17;
                    v19 = v17 - v16;
                    v20 = (v19 >> 5) - 1;
                    v21 = v20 >> 1;
                    *(v256_u *)local_98 = v18;
                    *(v256_u *)v17 = *(v256_u *)v16;
                    if (v21 < 1) {
                        v22 = 0;
                    } else {
                        v23 = 0;
                        do {
                            v24 = local_a0;
                            v25 = v23 << 1;
                            v26 = v25 + 2;
                            v22 = v25 + 1;
                            if (((uint8_t (*)(FD_ANYARGS))((fn_t)local_a8))((v26 << 5) + v24, (v22 << 5) + v24)   == 0) {
                                v22 = v26;
                            }
                            v27 = (void *)local_a0;
                            *(v256_u *)(v27 + (v23 << 5)) = *(v256_u *)(v27 + (v22 << 5));
                            v23 = v22;
                        } while (v23 < v21);
                    }
                    if (((uint8_t)v19 & 0x20) == 0 && v22 == v21) {
                        v28 = (void *)local_a0;
                        *(v256_u *)(v28 + (v21 << 5)) = *(v256_u *)(v28 + (v20 << 5));
                        v22 = v20;
                    }
                    if (v22 < 1) goto continue_b231;
                    for (;;) {
                        v29 = v22 - 1;
                        v30 = v29 >> 1;
                        v31 = (void *)((v30 << 5) + local_a0);
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)local_a8))(v31, local_98)   == 0) break;
                        *(v256_u *)(local_a0 + (v22 << 5)) = *(v256_u *)v31;
                        if (v29 <= 1) {
                            v22 = 0;
                            break;
                        }
                        v22 = v30;
                    }
                continue_b231:
                    *(v256_u *)(local_a0 + (v22 << 5)) = *(v256_u *)local_98;
                } while (v19 > 32);
                return;
            }
            v32 = a2 - 32;
            *(uint64_u *)&local_98[80] = a3;
            *(ptr_u *)&local_98[72] = v2;
            v33 = a1 + (v3 << 5);
            v34 = (int64_t)((uint64_t)v32 - (uint64_t)a1) >> 5;
            if (v34 < 41) {
                v35 = local_a8;
                if (v35 == (uint64_t)sub_145eb7290) {
                    v36 = v33 + 24;
                    v37 = a1 + 24;
                    v38 = *(uint64_u *)v33;
                    v39 = *(uint64_u *)v36 & 0xf97fffffff;
                    v40 = *(uint64_u *)v37 & 0xf97fffffff;
                    if ((uint8_t)(v39 != v40 ? (uint32_t)(v39 < v40) : (uint32_t)(v38 < *(uint64_u *)a1)) != 0) {
                        *(v256_u *)local_98 = *(v256_u *)v33;
                        *(v256_u *)v33 = *(v256_u *)a1;
                        *(v256_u *)a1 = *(v256_u *)local_98;
                        v38 = *(uint64_u *)v33;
                        v39 = *(uint64_u *)v36 & 0xf97fffffff;
                    }
                    v41 = local_a8;
                    v42 = *(uint64_u *)(a2 - 8) & 0xf97fffffff;
                    if ((uint8_t)(v42 == v39 ? (uint32_t)(*(uint64_u *)v32 < v38) : (uint32_t)(v42 < v39)) == 0) goto L_b52;
                    *(v256_u *)local_98 = *(v256_u *)v32;
                    *(v256_u *)v32 = *(v256_u *)v33;
                    *(v256_u *)v33 = *(v256_u *)local_98;
                    v38 = *(uint64_u *)v33;
                    v43 = *(uint64_u *)v36 & 0xf97fffffff;
                    v44 = *(uint64_u *)v37 & 0xf97fffffff;
                    if ((uint8_t)(v43 != v44 ? (uint32_t)(v43 < v44) : (uint32_t)(v38 < *(uint64_u *)a1)) == 0) goto L_b52;
                } else if (v35 != (uint64_t)sub_145eb72c0) {
                    v41 = local_a8;
                    *(ptr_u *)&local_98[56] = v32;
                    if (v41 != (uint64_t)sub_1456aa2e0) {
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v41))(v33, a1)   != 0) {
                            v45 = (void *)local_a0;
                            *(v256_u *)local_98 = *(v256_u *)v33;
                            *(v256_u *)v33 = *(v256_u *)v45;
                            *(v256_u *)v45 = *(v256_u *)local_98;
                        }
                        v41 = local_a8;
                        v46 = ((fn_t)v41)(*(uint64_u *)&local_98[56], v33);
                        a2 = *(ptr_u *)&local_98[40];
                        if ((uint8_t)v46 == 0) {
                            v2 = v33;
                            goto L_b248;
                        }
                        a1 = (void *)local_a0;
                    } else {
                        v47 = v33 + 24;
                        v48 = *(uint64_u *)v47;
                        v49 = *(uint64_u *)(a1 + 24);
                        v50 = *(uint64_u *)v33;
                        v51 = v48 & 0x8000000000;
                        v52 = (v51 >> 3) | ((v51 >> 2) | (v51 >> 1));
                        v53 = v52 & 0x5000000000;
                        v54 = v52 ^ 0xf87fffffff;
                        v55 = (v54 & v49) | (v53 - (v52 & v49));
                        v56 = (v54 & v48) | (v53 - (v52 & v48));
                        if ((uint8_t)(v55 != v56 ? (uint32_t)(v55 < v56) : (uint32_t)(*(uint64_u *)a1 < v50)) != 0) {
                            *(v256_u *)local_98 = *(v256_u *)v33;
                            *(v256_u *)v33 = *(v256_u *)a1;
                            *(v256_u *)a1 = *(v256_u *)local_98;
                            v48 = *(uint64_u *)v47;
                            v50 = *(uint64_u *)v33;
                        }
                        v57 = *(uint64_u *)(a2 - 8);
                        v58 = v57 & 0x8000000000;
                        v59 = (v58 >> 3) | ((v58 >> 2) | (v58 >> 1));
                        v60 = v59 ^ 0xf87fffffff;
                        v61 = v59 & 0x5000000000;
                        v62 = (v60 & v48) | (v61 - (v59 & v48));
                        v63 = (v57 & v60) | (v61 - (v59 & v57));
                        if ((uint8_t)(v62 != v63 ? (uint32_t)(v62 < v63) : (uint32_t)(v50 < *(uint64_u *)v32)) == 0) goto L_b156;
                    }
                    v64 = *(ptr_u *)&local_98[56];
                    *(v256_u *)local_98 = *(v256_u *)v64;
                    *(v256_u *)v64 = *(v256_u *)v33;
                    *(v256_u *)v33 = *(v256_u *)local_98;
                    v65 = ((fn_t)local_a8)(v33, a1, v41);
                    v41 = local_a8;
                    a1 = (void *)local_a0;
                    if ((uint8_t)v65 == 0) goto L_b155;
                } else {
                    v66 = v33 + 24;
                    v67 = a1 + 24;
                    v68 = *(uint64_u *)v33;
                    v69 = *(uint64_u *)v66 & 0xf87fffffff;
                    v70 = *(uint64_u *)v67 & 0xf87fffffff;
                    if ((uint8_t)(v69 != v70 ? (uint32_t)(v69 < v70) : (uint32_t)(v68 < *(uint64_u *)a1)) != 0) {
                        *(v256_u *)local_98 = *(v256_u *)v33;
                        *(v256_u *)v33 = *(v256_u *)a1;
                        *(v256_u *)a1 = *(v256_u *)local_98;
                        v68 = *(uint64_u *)v33;
                        v69 = *(uint64_u *)v66 & 0xf87fffffff;
                    }
                    v41 = local_a8;
                    v71 = *(uint64_u *)(a2 - 8) & 0xf87fffffff;
                    if ((uint8_t)(v71 == v69 ? (uint32_t)(*(uint64_u *)v32 < v68) : (uint32_t)(v71 < v69)) == 0) goto L_b36;
                    *(v256_u *)local_98 = *(v256_u *)v32;
                    *(v256_u *)v32 = *(v256_u *)v33;
                    *(v256_u *)v33 = *(v256_u *)local_98;
                    v68 = *(uint64_u *)v33;
                    v72 = *(uint64_u *)v66 & 0xf87fffffff;
                    v73 = *(uint64_u *)v67 & 0xf87fffffff;
                    if ((uint8_t)(v72 != v73 ? (uint32_t)(v72 < v73) : (uint32_t)(v68 < *(uint64_u *)a1)) != 1) goto L_b36;
                }
                *(v256_u *)local_98 = *(v256_u *)v33;
                *(v256_u *)v33 = *(v256_u *)a1;
                *(v256_u *)a1 = *(v256_u *)local_98;
            } else {
                v41 = local_a8;
                *(ptr_u *)&local_98[56] = v32;
                v74 = (uint64_t)(v34 + 1) >> 3;
                v75 = v74 << 5;
                *(uint64_u *)&local_98[64] = v74 << 1;
                v76 = a1 + (v74 << 6);
                v77 = a1 + v75;
                if (v41 == (uint64_t)sub_145eb7290) {
                    v78 = a1 + 24;
                    v79 = v77->f0x0_64;
                    v80 = v77->f0x18_64 & 0xf97fffffff;
                    v81 = *(uint64_u *)v78 & 0xf97fffffff;
                    if ((uint8_t)(v80 != v81 ? (uint32_t)(v80 < v81) : (uint32_t)(v79 < *(uint64_u *)a1)) != 0) {
                        *(v256_u *)local_98 = *(v256_u *)v77;
                        *(v256_u *)v77 = *(v256_u *)a1;
                        *(v256_u *)a1 = *(v256_u *)local_98;
                        v79 = v77->f0x0_64;
                        v80 = v77->f0x18_64 & 0xf97fffffff;
                    }
                    v82 = *(uint64_u *)(v76 + 24) & 0xf97fffffff;
                    if ((uint8_t)(v82 == v80 ? (uint32_t)(*(uint64_u *)v76 < v79) : (uint32_t)(v82 < v80)) != 0) {
                        *(v256_u *)local_98 = *(v256_u *)v76;
                        *(v256_u *)v76 = *(v256_u *)v77;
                        *(v256_u *)v77 = *(v256_u *)local_98;
                        v83 = v77->f0x18_64 & 0xf97fffffff;
                        v84 = *(uint64_u *)v78 & 0xf97fffffff;
                        if ((uint8_t)(v83 != v84 ? (uint32_t)(v83 < v84) : (uint32_t)(v77->f0x0_64 < *(uint64_u *)a1)) != 0) goto L_b117;
                    }
                    v85 = v33 - v75;
                    v86 = v33 + v75;
                    v87 = -v74;
                    goto L_b14;
                }
                if (v41 != (uint64_t)sub_145eb72c0) {
                    if (v41 != (uint64_t)sub_1456aa2e0) {
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v41))(v77, a1)   != 0) {
                            v88 = (void *)local_a0;
                            *(v256_u *)local_98 = *(v256_u *)v77;
                            *(v256_u *)v77 = *(v256_u *)v88;
                            *(v256_u *)v88 = *(v256_u *)local_98;
                        }
                        v41 = local_a8;
                        v89 = ((fn_t)v41)(v76, v77);
                        a2 = *(ptr_u *)&local_98[40];
                        a1 = (void *)local_a0;
                        if ((uint8_t)v89 == 0) {
                            v85 = v33 - v75;
                            v86 = v33 + v75;
                            v87 = -v74;
                            goto L_b24;
                        }
                    } else {
                        v90 = v77->f0x18_64;
                        v91 = v77->f0x0_64;
                        *(ptr_u *)&local_98[48] = v77;
                        v92 = *(uint64_u *)(a1 + 24);
                        v93 = v90 & 0x8000000000;
                        v94 = (v93 >> 3) | ((v93 >> 2) | (v93 >> 1));
                        v95 = v94 & 0x5000000000;
                        v96 = v94 ^ 0xf87fffffff;
                        v97 = (v96 & v92) | (v95 - (v94 & v92));
                        v98 = (v96 & v90) | (v95 - (v94 & v90));
                        if ((uint8_t)(v97 != v98 ? (uint32_t)(v97 < v98) : (uint32_t)(*(uint64_u *)a1 < v91)) != 0) {
                            v99 = *(ptr_u *)&local_98[48];
                            *(v256_u *)local_98 = *(v256_u *)v99;
                            *(v256_u *)v99 = *(v256_u *)a1;
                            *(v256_u *)a1 = *(v256_u *)local_98;
                            v90 = v99->f0x18_64;
                            v91 = v99->f0x0_64;
                        }
                        v100 = *(uint64_u *)(v76 + 24);
                        v101 = v100 & 0x8000000000;
                        v102 = (v101 >> 3) | ((v101 >> 2) | (v101 >> 1));
                        v103 = v102 & 0x5000000000;
                        v104 = v102 ^ 0xf87fffffff;
                        v105 = (v100 & v104) | (v103 - (v102 & v100));
                        v77 = *(ptr_u *)&local_98[48];
                        v106 = (v104 & v90) | (v103 - (v102 & v90));
                        if ((uint8_t)(v106 != v105 ? (uint32_t)(v106 < v105) : (uint32_t)(v91 < *(uint64_u *)v76)) == 0) {
                            v85 = v33 - v75;
                            v86 = v33 + v75;
                            v87 = -v74;
                            goto L_b24;
                        }
                    }
                    *(v256_u *)local_98 = *(v256_u *)v76;
                    *(v256_u *)v76 = *(v256_u *)v77;
                    *(v256_u *)v77 = *(v256_u *)local_98;
                    v107 = ((fn_t)local_a8)(v77, a1, v41);
                    v41 = local_a8;
                    a1 = (void *)local_a0;
                    if ((uint8_t)v107 == 0) {
                        v85 = v33 - v75;
                        v86 = v33 + v75;
                        v87 = -v74;
                        goto L_b24;
                    }
                } else {
                    v108 = a1 + 24;
                    v109 = v77->f0x0_64;
                    v110 = v77->f0x18_64 & 0xf87fffffff;
                    v111 = *(uint64_u *)v108 & 0xf87fffffff;
                    if ((uint8_t)(v110 != v111 ? (uint32_t)(v110 < v111) : (uint32_t)(v109 < *(uint64_u *)a1)) != 0) {
                        *(v256_u *)local_98 = *(v256_u *)v77;
                        *(v256_u *)v77 = *(v256_u *)a1;
                        *(v256_u *)a1 = *(v256_u *)local_98;
                        v109 = v77->f0x0_64;
                        v110 = v77->f0x18_64 & 0xf87fffffff;
                    }
                    v112 = *(uint64_u *)(v76 + 24) & 0xf87fffffff;
                    if ((uint8_t)(v112 == v110 ? (uint32_t)(*(uint64_u *)v76 < v109) : (uint32_t)(v112 < v110)) == 0) {
                        v85 = v33 - v75;
                        v86 = v33 + v75;
                        v87 = -v74;
                        goto L_b24;
                    }
                    *(v256_u *)local_98 = *(v256_u *)v76;
                    *(v256_u *)v76 = *(v256_u *)v77;
                    *(v256_u *)v77 = *(v256_u *)local_98;
                    v113 = v77->f0x18_64 & 0xf87fffffff;
                    v114 = *(uint64_u *)v108 & 0xf87fffffff;
                    if ((uint8_t)(v113 != v114 ? (uint32_t)(v113 < v114) : (uint32_t)(v77->f0x0_64 < *(uint64_u *)a1)) == 0) {
                        v85 = v33 - v75;
                        v86 = v33 + v75;
                        v87 = -v74;
                        goto L_b24;
                    }
                }
            L_b117:
                v86 = v33 + v75;
                v87 = -v74;
                v85 = v33 - v75;
                *(v256_u *)local_98 = *(v256_u *)v77;
                *(v256_u *)v77 = *(v256_u *)a1;
                *(v256_u *)a1 = *(v256_u *)local_98;
                if (v41 != (uint64_t)sub_145eb7290) goto L_b24;
            L_b14:
                v115 = v33 + 24;
                v116 = *(uint64_u *)v33;
                v117 = *(uint64_u *)v115 & 0xf97fffffff;
                v118 = v85->f0x18_64 & 0xf97fffffff;
                if ((uint8_t)(v117 != v118 ? (uint32_t)(v117 < v118) : (uint32_t)(v116 < v85->f0x0_64)) != 0) {
                    *(v256_u *)local_98 = *(v256_u *)v33;
                    *(v256_u *)v33 = *(v256_u *)v85;
                    *(v256_u *)v85 = *(v256_u *)local_98;
                    v116 = *(uint64_u *)v33;
                    v117 = *(uint64_u *)v115 & 0xf97fffffff;
                }
                v119 = *(uint64_u *)(v33 + v75 + 24) & 0xf97fffffff;
                if ((uint8_t)(v119 != v117 ? (uint32_t)(v119 < v117) : (uint32_t)(*(uint64_u *)v86 < v116)) != 0) {
                    *(v256_u *)local_98 = *(v256_u *)v86;
                    *(v256_u *)v86 = *(v256_u *)v33;
                    *(v256_u *)v33 = *(v256_u *)local_98;
                    v120 = *(uint64_u *)v115 & 0xf97fffffff;
                    v121 = v85->f0x18_64 & 0xf97fffffff;
                    if ((uint8_t)(v120 != v121 ? (uint32_t)(v120 < v121) : (uint32_t)(*(uint64_u *)v33 < v85->f0x0_64)) != 0) goto L_b18;
                }
                v122 = *(ptr_u *)&local_98[56];
                v123 = v122 + (v87 << 5);
                v124 = v122 - (*(uint64_u *)&local_98[64] << 5);
                goto L_b41;
            L_b24:
                *(ptr_u *)&local_98[48] = v77;
                if (v41 != (uint64_t)sub_145eb72c0) {
                    if (v41 != (uint64_t)sub_1456aa2e0) {
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v41))(v33, v85)   != 0) {
                            *(v256_u *)local_98 = *(v256_u *)v33;
                            *(v256_u *)v33 = *(v256_u *)v85;
                            *(v256_u *)v85 = *(v256_u *)local_98;
                        }
                        v41 = local_a8;
                        v125 = ((uint8_t (*)(FD_ANYARGS))((fn_t)v41))(v86, v33)   == 0;
                        a2 = *(ptr_u *)&local_98[40];
                        a1 = (void *)local_a0;
                    } else {
                        v126 = v33 + 24;
                        v127 = *(uint64_u *)v126;
                        v128 = v85->f0x18_64;
                        v129 = *(uint64_u *)v33;
                        v130 = v127 & 0x8000000000;
                        v131 = (v130 >> 3) | ((v130 >> 2) | (v130 >> 1));
                        v132 = v131 & 0x5000000000;
                        v133 = v131 ^ 0xf87fffffff;
                        v134 = (v133 & v128) | (v132 - (v131 & v128));
                        v135 = (v133 & v127) | (v132 - (v131 & v127));
                        if ((uint8_t)(v134 != v135 ? (uint32_t)(v134 < v135) : (uint32_t)(v85->f0x0_64 < v129)) != 0) {
                            *(v256_u *)local_98 = *(v256_u *)v33;
                            *(v256_u *)v33 = *(v256_u *)v85;
                            *(v256_u *)v85 = *(v256_u *)local_98;
                            v127 = *(uint64_u *)v126;
                            v129 = *(uint64_u *)v33;
                        }
                        v136 = *(uint64_u *)(v33 + v75 + 24);
                        v137 = v136 & 0x8000000000;
                        v138 = (v137 >> 3) | ((v137 >> 2) | (v137 >> 1));
                        v139 = v138 & 0x5000000000;
                        v140 = v138 ^ 0xf87fffffff;
                        v141 = (v136 & v140) | (v139 - (v138 & v136));
                        v142 = (v140 & v127) | (v139 - (v138 & v127));
                        v125 = (uint8_t)(v142 != v141 ? (uint32_t)(v142 < v141) : (uint32_t)(v129 < *(uint64_u *)v86)) == 0;
                    }
                    if (v125) {
                        v122 = *(ptr_u *)&local_98[56];
                        v123 = v122 + (v87 << 5);
                        v124 = v122 - (*(uint64_u *)&local_98[64] << 5);
                        v77 = *(ptr_u *)&local_98[48];
                        goto L_b29;
                    }
                    *(v256_u *)local_98 = *(v256_u *)v86;
                    *(v256_u *)v86 = *(v256_u *)v33;
                    *(v256_u *)v33 = *(v256_u *)local_98;
                    v143 = ((uint8_t (*)(FD_ANYARGS))((fn_t)local_a8))(v33, v85, v41);
                    v41 = local_a8;
                    a1 = (void *)local_a0;
                } else {
                    v144 = v33 + 24;
                    v145 = *(uint64_u *)v33;
                    v146 = *(uint64_u *)v144 & 0xf87fffffff;
                    v147 = v85->f0x18_64 & 0xf87fffffff;
                    if ((uint8_t)(v146 != v147 ? (uint32_t)(v146 < v147) : (uint32_t)(v145 < v85->f0x0_64)) != 0) {
                        *(v256_u *)local_98 = *(v256_u *)v33;
                        *(v256_u *)v33 = *(v256_u *)v85;
                        *(v256_u *)v85 = *(v256_u *)local_98;
                        v145 = *(uint64_u *)v33;
                        v146 = *(uint64_u *)v144 & 0xf87fffffff;
                    }
                    v148 = *(uint64_u *)(v33 + v75 + 24) & 0xf87fffffff;
                    if ((uint8_t)(v148 != v146 ? (uint32_t)(v148 < v146) : (uint32_t)(*(uint64_u *)v86 < v145)) == 0) {
                        v122 = *(ptr_u *)&local_98[56];
                        v123 = v122 + (v87 << 5);
                        v124 = v122 - (*(uint64_u *)&local_98[64] << 5);
                        v77 = *(ptr_u *)&local_98[48];
                        goto L_b29;
                    }
                    *(v256_u *)local_98 = *(v256_u *)v86;
                    *(v256_u *)v86 = *(v256_u *)v33;
                    *(v256_u *)v33 = *(v256_u *)local_98;
                    v149 = *(uint64_u *)v144 & 0xf87fffffff;
                    v150 = v85->f0x18_64 & 0xf87fffffff;
                    v143 = v149 != v150 ? (uint32_t)(v149 < v150) : (uint32_t)(*(uint64_u *)v33 < v85->f0x0_64);
                }
                if (v143 == 0) {
                    v122 = *(ptr_u *)&local_98[56];
                    v123 = v122 + (v87 << 5);
                    v124 = v122 - (*(uint64_u *)&local_98[64] << 5);
                    v77 = *(ptr_u *)&local_98[48];
                    goto L_b29;
                }
                v77 = *(ptr_u *)&local_98[48];
            L_b18:
                v122 = *(ptr_u *)&local_98[56];
                v123 = v122 + (v87 << 5);
                v124 = v122 - (*(uint64_u *)&local_98[64] << 5);
                *(v256_u *)local_98 = *(v256_u *)v33;
                *(v256_u *)v33 = *(v256_u *)v85;
                *(v256_u *)v85 = *(v256_u *)local_98;
                if (v41 == (uint64_t)sub_145eb7290) {
                L_b41:
                    v151 = v123->f0x0_64;
                    v152 = v123->f0x18_64 & 0xf97fffffff;
                    v153 = v124->f0x18_64 & 0xf97fffffff;
                    if ((uint8_t)(v152 != v153 ? (uint32_t)(v152 < v153) : (uint32_t)(v151 < v124->f0x0_64)) != 0) {
                        *(v256_u *)local_98 = *(v256_u *)v123;
                        *(v256_u *)v123 = *(v256_u *)v124;
                        *(v256_u *)v124 = *(v256_u *)local_98;
                        v151 = v123->f0x0_64;
                        v152 = v123->f0x18_64 & 0xf97fffffff;
                    }
                    v154 = *(uint64_u *)(a2 - 8) & 0xf97fffffff;
                    if ((uint8_t)(v154 == v152 ? (uint32_t)(*(uint64_u *)(a2 - 32) < v151) : (uint32_t)(v154 < v152)) != 0) {
                        *(v256_u *)local_98 = *(v256_u *)v122;
                        *(v256_u *)v122 = *(v256_u *)v123;
                        *(v256_u *)v123 = *(v256_u *)local_98;
                        v155 = v123->f0x18_64 & 0xf97fffffff;
                        v156 = v124->f0x18_64 & 0xf97fffffff;
                        if ((uint8_t)(v155 != v156 ? (uint32_t)(v155 < v156) : (uint32_t)(v123->f0x0_64 < v124->f0x0_64)) != 0) {
                            *(v256_u *)local_98 = *(v256_u *)v123;
                            *(v256_u *)v123 = *(v256_u *)v124;
                            *(v256_u *)v124 = *(v256_u *)local_98;
                        }
                    }
                    v157 = v33 + 24;
                    v38 = *(uint64_u *)v33;
                    v158 = *(uint64_u *)v157 & 0xf97fffffff;
                    v159 = v77->f0x18_64 & 0xf97fffffff;
                    if ((uint8_t)(v158 != v159 ? (uint32_t)(v158 < v159) : (uint32_t)(v38 < v77->f0x0_64)) != 0) {
                        *(v256_u *)local_98 = *(v256_u *)v33;
                        *(v256_u *)v33 = *(v256_u *)v77;
                        *(v256_u *)v77 = *(v256_u *)local_98;
                        v38 = *(uint64_u *)v33;
                        v158 = *(uint64_u *)v157 & 0xf97fffffff;
                    }
                    v160 = v123->f0x18_64 & 0xf97fffffff;
                    if ((uint8_t)(v160 == v158 ? (uint32_t)(v123->f0x0_64 < v38) : (uint32_t)(v160 < v158)) == 0) goto L_b52;
                    *(v256_u *)local_98 = *(v256_u *)v123;
                    *(v256_u *)v123 = *(v256_u *)v33;
                    *(v256_u *)v33 = *(v256_u *)local_98;
                    v38 = *(uint64_u *)v33;
                    v161 = *(uint64_u *)v157 & 0xf97fffffff;
                    v162 = v77->f0x18_64 & 0xf97fffffff;
                    if ((uint8_t)(v161 != v162 ? (uint32_t)(v161 < v162) : (uint32_t)(v38 < v77->f0x0_64)) == 0) goto L_b52;
                    goto L_b49;
                }
            L_b29:
                if (v41 != (uint64_t)sub_145eb72c0) {
                    *(ptr_u *)&local_98[48] = v77;
                    if (v41 != (uint64_t)sub_1456aa2e0) {
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)local_a8))(v123, v124, v41)   != 0) {
                            *(v256_u *)local_98 = *(v256_u *)v123;
                            *(v256_u *)v123 = *(v256_u *)v124;
                            *(v256_u *)v124 = *(v256_u *)local_98;
                        }
                        v163 = ((fn_t)local_a8)(*(uint64_u *)&local_98[56], v123);
                        a2 = *(ptr_u *)&local_98[40];
                        if ((uint8_t)v163 == 0) goto L_b245;
                        v164 = 0x5000000000;
                    } else {
                        v165 = v123->f0x18_64;
                        v166 = v124->f0x18_64;
                        v167 = v123->f0x0_64;
                        v168 = v165 & 0x8000000000;
                        v169 = (v168 >> 3) | ((v168 >> 2) | (v168 >> 1));
                        v170 = v169 & 0x5000000000;
                        v171 = v169 ^ 0xf87fffffff;
                        v172 = (v171 & v166) | (v170 - (v169 & v166));
                        v173 = (v171 & v165) | (v170 - (v169 & v165));
                        if ((uint8_t)(v172 != v173 ? (uint32_t)(v172 < v173) : (uint32_t)(v124->f0x0_64 < v167)) != 0) {
                            *(v256_u *)local_98 = *(v256_u *)v123;
                            *(v256_u *)v123 = *(v256_u *)v124;
                            *(v256_u *)v124 = *(v256_u *)local_98;
                            v165 = v123->f0x18_64;
                            v167 = v123->f0x0_64;
                        }
                        v174 = *(uint64_u *)(a2 - 8);
                        v175 = v174 & 0x8000000000;
                        v176 = (v175 >> 3) | ((v175 >> 2) | (v175 >> 1));
                        v177 = v176 ^ 0xf87fffffff;
                        v178 = v176 & 0x5000000000;
                        v179 = (v177 & v165) | (v178 - (v176 & v165));
                        v180 = (v174 & v177) | (v178 - (v176 & v174));
                        if ((uint8_t)(v179 != v180 ? (uint32_t)(v179 < v180) : (uint32_t)(v167 < *(uint64_u *)(a2 - 32))) == 0) {
                            v164 = 0x5000000000;
                            goto L_b151;
                        }
                        v164 = 0x5000000000;
                    }
                    v181 = *(ptr_u *)&local_98[56];
                    v182 = local_a8;
                    *(v256_u *)local_98 = *(v256_u *)v181;
                    *(v256_u *)v181 = *(v256_u *)v123;
                    *(v256_u *)v123 = *(v256_u *)local_98;
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)v182))(v123, v124)   != 0) {
                        *(v256_u *)local_98 = *(v256_u *)v123;
                        *(v256_u *)v123 = *(v256_u *)v124;
                        *(v256_u *)v124 = *(v256_u *)local_98;
                    }
                    if (v182 == (uint64_t)sub_1456aa2e0) {
                    L_b151:
                        v183 = v33 + 24;
                        v184 = *(uint64_u *)v183;
                        v185 = *(ptr_u *)&local_98[48];
                        v186 = *(uint64_u *)v33;
                        v187 = v185->f0x18_64;
                        v188 = v184 & 0x8000000000;
                        v189 = (v188 >> 3) | ((v188 >> 2) | (v188 >> 1));
                        v190 = v189 & v164;
                        v191 = v189 ^ 0xf87fffffff;
                        v192 = (v191 & v187) | (v190 - (v189 & v187));
                        v193 = (v191 & v184) | (v190 - (v189 & v184));
                        if ((uint8_t)(v192 != v193 ? (uint32_t)(v192 < v193) : (uint32_t)(v185->f0x0_64 < v186)) != 0) {
                            *(v256_u *)local_98 = *(v256_u *)v33;
                            *(v256_u *)v33 = *(v256_u *)v185;
                            *(v256_u *)v185 = *(v256_u *)local_98;
                            v184 = *(uint64_u *)v183;
                            v186 = *(uint64_u *)v33;
                        }
                        v194 = v123->f0x18_64;
                        v195 = v194 & 0x8000000000;
                        v196 = (v195 >> 3) | ((v195 >> 2) | (v195 >> 1));
                        v197 = v196 ^ 0xf87fffffff;
                        v198 = v196 & v164;
                        v199 = (v197 & v184) | (v198 - (v196 & v184));
                        v200 = (v194 & v197) | (v198 - (v196 & v194));
                        v41 = local_a8;
                        if ((uint8_t)(v199 != v200 ? (uint32_t)(v199 < v200) : (uint32_t)(v186 < v123->f0x0_64)) != 0) goto L_b154;
                        a1 = (void *)local_a0;
                        goto L_b156;
                    }
                L_b245:
                    v41 = local_a8;
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)v41))(v33, *(uint64_u *)&local_98[48])   != 0) {
                        v201 = *(ptr_u *)&local_98[48];
                        *(v256_u *)local_98 = *(v256_u *)v33;
                        *(v256_u *)v33 = *(v256_u *)v201;
                        *(v256_u *)v201 = *(v256_u *)local_98;
                    }
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)v41))(v123, v33)   == 0) {
                        v2 = v33;
                        goto L_b248;
                    }
                L_b154:
                    v77 = *(ptr_u *)&local_98[48];
                    *(v256_u *)local_98 = *(v256_u *)v123;
                    *(v256_u *)v123 = *(v256_u *)v33;
                    *(v256_u *)v33 = *(v256_u *)local_98;
                    v202 = ((fn_t)local_a8)(v33, v77, v41);
                    v41 = local_a8;
                    a1 = (void *)local_a0;
                    if ((uint8_t)v202 == 0) goto L_b155;
                } else {
                    v203 = v123->f0x0_64;
                    v204 = v123->f0x18_64 & 0xf87fffffff;
                    v205 = v124->f0x18_64 & 0xf87fffffff;
                    if ((uint8_t)(v204 != v205 ? (uint32_t)(v204 < v205) : (uint32_t)(v203 < v124->f0x0_64)) != 0) {
                        *(v256_u *)local_98 = *(v256_u *)v123;
                        *(v256_u *)v123 = *(v256_u *)v124;
                        *(v256_u *)v124 = *(v256_u *)local_98;
                        v203 = v123->f0x0_64;
                        v204 = v123->f0x18_64 & 0xf87fffffff;
                    }
                    v206 = *(uint64_u *)(a2 - 8) & 0xf87fffffff;
                    if ((uint8_t)(v206 == v204 ? (uint32_t)(*(uint64_u *)(a2 - 32) < v203) : (uint32_t)(v206 < v204)) != 0) {
                        *(v256_u *)local_98 = *(v256_u *)v122;
                        *(v256_u *)v122 = *(v256_u *)v123;
                        *(v256_u *)v123 = *(v256_u *)local_98;
                        v207 = v123->f0x18_64 & 0xf87fffffff;
                        v208 = v124->f0x18_64 & 0xf87fffffff;
                        if ((uint8_t)(v207 != v208 ? (uint32_t)(v207 < v208) : (uint32_t)(v123->f0x0_64 < v124->f0x0_64)) == 1) {
                            *(v256_u *)local_98 = *(v256_u *)v123;
                            *(v256_u *)v123 = *(v256_u *)v124;
                            *(v256_u *)v124 = *(v256_u *)local_98;
                        }
                    }
                    v209 = v33 + 24;
                    v68 = *(uint64_u *)v33;
                    v210 = *(uint64_u *)v209 & 0xf87fffffff;
                    v211 = v77->f0x18_64 & 0xf87fffffff;
                    if ((uint8_t)(v210 != v211 ? (uint32_t)(v210 < v211) : (uint32_t)(v68 < v77->f0x0_64)) != 0) {
                        *(v256_u *)local_98 = *(v256_u *)v33;
                        *(v256_u *)v33 = *(v256_u *)v77;
                        *(v256_u *)v77 = *(v256_u *)local_98;
                        v68 = *(uint64_u *)v33;
                        v210 = *(uint64_u *)v209 & 0xf87fffffff;
                    }
                    v212 = v123->f0x18_64 & 0xf87fffffff;
                    if ((uint8_t)(v212 == v210 ? (uint32_t)(v123->f0x0_64 < v68) : (uint32_t)(v212 < v210)) == 0) goto L_b36;
                    *(v256_u *)local_98 = *(v256_u *)v123;
                    *(v256_u *)v123 = *(v256_u *)v33;
                    *(v256_u *)v33 = *(v256_u *)local_98;
                    v68 = *(uint64_u *)v33;
                    v213 = *(uint64_u *)v209 & 0xf87fffffff;
                    v214 = v77->f0x18_64 & 0xf87fffffff;
                    if ((uint8_t)(v213 != v214 ? (uint32_t)(v213 < v214) : (uint32_t)(v68 < v77->f0x0_64)) != 1) goto L_b36;
                }
            L_b49:
                *(v256_u *)local_98 = *(v256_u *)v33;
                *(v256_u *)v33 = *(v256_u *)v77;
                *(v256_u *)v77 = *(v256_u *)local_98;
            }
            if (v41 == (uint64_t)sub_145eb7290) {
                v38 = *(uint64_u *)v33;
                goto L_b52;
            }
            if (v41 == (uint64_t)sub_145eb72c0) {
                v68 = *(uint64_u *)v33;
            L_b36:
                v2 = v33;
                for (;;) {
                    v215 = v2 - 32;
                    v216 = *(uint64_u *)v215;
                    v217 = *(uint64_u *)(v2 - 8) & 0xf87fffffff;
                    v218 = *(uint64_u *)(v2 + 24) & 0xf87fffffff;
                    if ((uint8_t)(v217 != v218 ? (uint32_t)(v217 < v218) : (uint32_t)(v216 < v68)) != 0 || (uint8_t)(v218 == v217 ? (uint32_t)(v68 < v216) : (uint32_t)(v218 < v217)) != 0) goto L_b55;
                    if ((uint64_t)v215 <= (uint64_t)a1) {
                        v2 = v215;
                        goto L_b55;
                    }
                    v2 = v215;
                    v68 = v216;
                }
            }
        L_b155:
            if (v41 != (uint64_t)sub_1456aa2e0) {
                v2 = v33;
            } else {
            L_b156:
                v2 = v33;
                for (;;) {
                    v219 = *(uint64_u *)(v2 - 8);
                    v220 = *(uint64_u *)(v2 + 24);
                    v221 = v219 & 0x8000000000;
                    v222 = (v221 >> 3) | ((v221 >> 2) | (v221 >> 1));
                    v223 = v222 & 0x5000000000;
                    v224 = v222 ^ 0xf87fffffff;
                    v225 = (v224 & v220) | (v223 - (v222 & v220));
                    v226 = (v219 & v224) | (v223 - (v222 & v219));
                    v227 = v2 - 32;
                    v228 = v225 != v226 ? (uint32_t)(v225 < v226) : (uint32_t)(*(uint64_u *)v2 < *(uint64_u *)v227);
                    if ((uint8_t)v228 != 0) goto L_b55;
                    v229 = ((fn_t)local_a8)(v2, v227, v41, v228);
                    v41 = local_a8;
                    a1 = (void *)local_a0;
                    if ((uint8_t)v229 != 0) goto L_b55;
                    if ((uint64_t)v227 <= (uint64_t)a1) {
                        v2 = v227;
                        goto L_b55;
                    }
                    v2 = v227;
                }
            }
            for (;;) {
            L_b248:
                v230 = v2 - 32;
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v41))(v230, v2)   != 0) {
                    a1 = (void *)local_a0;
                    goto L_b55;
                }
                v231 = ((fn_t)v41)(v2, v230);
                a1 = (void *)local_a0;
                if ((uint8_t)v231 != 0) goto L_b55;
                if ((uint64_t)v230 <= (uint64_t)a1) {
                    v2 = v230;
                    goto L_b55;
                }
                v2 = v230;
            }
        L_b52:
            v2 = v33;
            for (;;) {
                v232 = v2 - 32;
                v233 = *(uint64_u *)v232;
                v234 = *(uint64_u *)(v2 - 8) & 0xf97fffffff;
                v235 = *(uint64_u *)(v2 + 24) & 0xf97fffffff;
                if ((uint8_t)(v234 != v235 ? (uint32_t)(v234 < v235) : (uint32_t)(v233 < v38)) != 0 || (uint8_t)(v235 == v234 ? (uint32_t)(v38 < v233) : (uint32_t)(v235 < v234)) != 0) break;
                if ((uint64_t)v232 <= (uint64_t)a1) {
                    v2 = v232;
                    break;
                }
                v2 = v232;
                v38 = v233;
            }
        L_b55:
            v236 = (uint64_t)v33 + 32;
            if (v236 < (uint64_t)a2) {
                if (v41 != (uint64_t)sub_145eb7290) {
                    if (v41 != (uint64_t)sub_145eb72c0) {
                        if (v41 != (uint64_t)sub_1456aa2e0) {
                            for (;;) {
                                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v41))(v236, v2)   != 0) break;
                                if (((uint8_t (*)(FD_ANYARGS))((fn_t)local_a8))(v2, v236)   != 0) break;
                                a2 = *(ptr_u *)&local_98[40];
                                a1 = (void *)local_a0;
                                v41 = local_a8;
                                v236 = v236 + 32;
                                if (v236 >= (uint64_t)a2) goto L_b66;
                            }
                            a2 = *(ptr_u *)&local_98[40];
                            v41 = local_a8;
                            a1 = (void *)local_a0;
                        } else {
                            v237 = *(uint64_u *)v2;
                            v238 = *(uint64_u *)(v2 + 24);
                            for (;;) {
                                v239 = *(uint64_u *)(v236 + 24);
                                v240 = *(uint64_u *)v236;
                                v241 = v239 & 0x8000000000;
                                v242 = (v241 >> 3) | ((v241 >> 2) | (v241 >> 1));
                                v243 = v242 & 0x5000000000;
                                v244 = v242 ^ 0xf87fffffff;
                                v245 = (v244 & v238) | (v243 - (v242 & v238));
                                v246 = (v244 & v239) | (v243 - (v242 & v239));
                                if ((uint8_t)(v245 != v246 ? (uint32_t)(v245 < v246) : (uint32_t)(v237 < v240)) != 0) break;
                                v247 = v238 & 0x8000000000;
                                v248 = (v247 >> 3) | ((v247 >> 2) | (v247 >> 1));
                                v249 = v248 & 0x5000000000;
                                v250 = v248 ^ 0xf87fffffff;
                                v251 = (v250 & v239) | (v249 - (v248 & v239));
                                v252 = (v250 & v238) | (v249 - (v248 & v238));
                                if ((uint8_t)(v251 != v252 ? (uint32_t)(v251 < v252) : (uint32_t)(v240 < v237)) != 0) goto L_b66;
                                v236 = v236 + 32;
                                if (v236 >= (uint64_t)a2) goto L_b66;
                            }
                        }
                    } else {
                        v253 = *(uint64_u *)v2;
                        v254 = *(uint64_u *)(v2 + 24) & 0xf87fffffff;
                        for (;;) {
                            v255 = *(uint64_u *)v236;
                            v256 = *(uint64_u *)(v236 + 24) & 0xf87fffffff;
                            v257 = v256 == v254;
                            if ((uint8_t)(v257 ? (uint32_t)(v255 < v253) : (uint32_t)(v256 < v254)) != 0) break;
                            if ((uint8_t)(v257 ? (uint32_t)(v253 < v255) : (uint32_t)(v254 < v256)) != 0) break;
                            v236 = v236 + 32;
                            if (v236 >= (uint64_t)a2) break;
                        }
                    }
                } else {
                    v258 = *(uint64_u *)v2;
                    v259 = *(uint64_u *)(v2 + 24) & 0xf97fffffff;
                    for (;;) {
                        v260 = *(uint64_u *)v236;
                        v261 = *(uint64_u *)(v236 + 24) & 0xf97fffffff;
                        v262 = v261 == v259;
                        if ((uint8_t)(v262 ? (uint32_t)(v260 < v258) : (uint32_t)(v261 < v259)) != 0) break;
                        if ((uint8_t)(v262 ? (uint32_t)(v258 < v260) : (uint32_t)(v259 < v261)) != 0) break;
                        v236 = v236 + 32;
                        if (v236 >= (uint64_t)a2) break;
                    }
                }
            }
        L_b66:
            v263 = (void *)v236;
            v264 = v2;
            for (;;) {
                if (v236 < (uint64_t)a2) {
                    if (v41 != (uint64_t)sub_145eb7290) {
                        do {
                            if (v41 != (uint64_t)sub_145eb72c0) {
                                if (v41 != (uint64_t)sub_1456aa2e0) {
                                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)v41))(v2, v236)   != 0) {
                                        a2 = *(ptr_u *)&local_98[40];
                                        v41 = local_a8;
                                        a1 = (void *)local_a0;
                                        goto continue_b93;
                                    }
                                    v41 = local_a8;
                                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)v41))(v236, v2)   != 0) {
                                        a1 = (void *)local_a0;
                                        a2 = *(ptr_u *)&local_98[40];
                                        break;
                                    }
                                } else {
                                    v265 = *(uint64_u *)(v2 + 24);
                                    v266 = *(uint64_u *)(v236 + 24);
                                    v267 = *(uint64_u *)v2;
                                    v268 = *(uint64_u *)v236;
                                    v269 = v265 & 0x8000000000;
                                    v270 = (v269 >> 3) | ((v269 >> 2) | (v269 >> 1));
                                    v271 = v270 & 0x5000000000;
                                    v272 = v270 ^ 0xf87fffffff;
                                    v273 = (v272 & v266) | (v271 - (v270 & v266));
                                    v274 = (v272 & v265) | (v271 - (v270 & v265));
                                    if ((uint8_t)(v273 != v274 ? (uint32_t)(v273 < v274) : (uint32_t)(v268 < v267)) != 0) goto continue_b93;
                                    v275 = v266 & 0x8000000000;
                                    v276 = (v275 >> 3) | ((v275 >> 2) | (v275 >> 1));
                                    v277 = v276 & 0x5000000000;
                                    v278 = v276 ^ 0xf87fffffff;
                                    v279 = (v266 & v278) | (v277 - (v276 & v266));
                                    v280 = (v278 & v265) | (v277 - (v276 & v265));
                                    if ((uint8_t)(v280 != v279 ? (uint32_t)(v280 < v279) : (uint32_t)(v267 < v268)) != 0) break;
                                }
                            } else {
                                v281 = *(uint64_u *)v236;
                                v282 = *(uint64_u *)(v2 + 24) & 0xf87fffffff;
                                v283 = *(uint64_u *)(v236 + 24) & 0xf87fffffff;
                                v284 = *(uint64_u *)v2;
                                if ((uint8_t)(v282 != v283 ? (uint32_t)(v282 < v283) : (uint32_t)(v284 < v281)) != 0) goto continue_b93;
                                if ((uint8_t)(v283 == v282 ? (uint32_t)(v281 < v284) : (uint32_t)(v283 < v282)) != 0) break;
                            }
                            if (v236 == (uint64_t)v263) {
                                v263 = v263 + 32;
                                a2 = *(ptr_u *)&local_98[40];
                                v41 = local_a8;
                                a1 = (void *)local_a0;
                            } else {
                                *(v256_u *)local_98 = *(v256_u *)v263;
                                *(v256_u *)v263 = *(v256_u *)v236;
                                *(v256_u *)v236 = *(v256_u *)local_98;
                                v263 = v263 + 32;
                                a2 = *(ptr_u *)&local_98[40];
                                v41 = local_a8;
                                a1 = (void *)local_a0;
                            }
                        continue_b93:
                            v236 = v236 + 32;
                        } while (v236 < (uint64_t)a2);
                    } else {
                        for (;;) {
                            v285 = *(uint64_u *)v2;
                            v286 = *(uint64_u *)v236;
                            v287 = *(uint64_u *)(v2 + 24) & 0xf97fffffff;
                            v288 = *(uint64_u *)(v236 + 24) & 0xf97fffffff;
                            if ((uint8_t)(v287 != v288 ? (uint32_t)(v287 < v288) : (uint32_t)(v285 < v286)) != 0) goto continue_b71;
                            if ((uint8_t)(v288 == v287 ? (uint32_t)(v286 < v285) : (uint32_t)(v288 < v287)) != 0) break;
                            if (v236 != (uint64_t)v263) {
                                *(v256_u *)local_98 = *(v256_u *)v263;
                                *(v256_u *)v263 = *(v256_u *)v236;
                                *(v256_u *)v236 = *(v256_u *)local_98;
                            }
                            a2 = *(ptr_u *)&local_98[40];
                            v263 = v263 + 32;
                            a1 = (void *)local_a0;
                            v41 = local_a8;
                        continue_b71:
                            v236 = v236 + 32;
                            if (v236 >= (uint64_t)a2) break;
                        }
                    }
                }
                if ((uint64_t)v264 <= (uint64_t)a1) {
                    v289 = v264;
                } else {
                    v289 = v264 - 32;
                    for (;;) {
                        v290 = v289 + 32;
                        if (v41 != (uint64_t)sub_145eb7290) {
                            if (v41 != (uint64_t)sub_145eb72c0) {
                                if (v41 != (uint64_t)sub_1456aa2e0) {
                                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)local_a8))(v289, v2, v41)   != 0) {
                                        a2 = *(ptr_u *)&local_98[40];
                                        a1 = (void *)local_a0;
                                        v41 = local_a8;
                                        goto continue_b78;
                                    }
                                    v291 = ((fn_t)local_a8)(v2, v289);
                                    a2 = *(ptr_u *)&local_98[40];
                                    if ((uint8_t)v291 == 0) goto L_b193;
                                    v289 = v290;
                                    a1 = (void *)local_a0;
                                    v41 = local_a8;
                                    goto L_b86;
                                }
                                v292 = *(uint64_u *)(v289 + 24);
                                v293 = *(uint64_u *)(v2 + 24);
                                v294 = *(uint64_u *)v289;
                                v295 = *(uint64_u *)v2;
                                v296 = v292 & 0x8000000000;
                                v297 = (v296 >> 3) | ((v296 >> 2) | (v296 >> 1));
                                v298 = v297 & 0x5000000000;
                                v299 = v297 ^ 0xf87fffffff;
                                v300 = (v299 & v293) | (v298 - (v297 & v293));
                                v301 = (v299 & v292) | (v298 - (v297 & v292));
                                if ((uint8_t)(v300 != v301 ? (uint32_t)(v300 < v301) : (uint32_t)(v295 < v294)) != 0) {
                                    a2 = *(ptr_u *)&local_98[40];
                                    a1 = (void *)local_a0;
                                    v41 = local_a8;
                                    goto continue_b78;
                                }
                                v302 = v293 & 0x8000000000;
                                v303 = (v302 >> 3) | ((v302 >> 2) | (v302 >> 1));
                                v304 = v303 & 0x5000000000;
                                v305 = v303 ^ 0xf87fffffff;
                                v306 = (v293 & v305) | (v304 - (v303 & v293));
                                v307 = (v305 & v292) | (v304 - (v303 & v292));
                                if ((uint8_t)(v307 != v306 ? (uint32_t)(v307 < v306) : (uint32_t)(v294 < v295)) == 0) goto L_b193;
                                a2 = *(ptr_u *)&local_98[40];
                                v289 = v264;
                                a1 = (void *)local_a0;
                                v41 = local_a8;
                                goto L_b86;
                            }
                            v308 = *(uint64_u *)v2;
                            v309 = *(uint64_u *)(v289 + 24) & 0xf87fffffff;
                            v310 = *(uint64_u *)(v2 + 24) & 0xf87fffffff;
                            v311 = *(uint64_u *)v289;
                            if ((uint8_t)(v309 != v310 ? (uint32_t)(v309 < v310) : (uint32_t)(v311 < v308)) != 0) {
                                a1 = (void *)local_a0;
                                v41 = local_a8;
                                goto continue_b78;
                            }
                        } else {
                            v308 = *(uint64_u *)v2;
                            v309 = *(uint64_u *)(v289 + 24) & 0xf97fffffff;
                            v310 = *(uint64_u *)(v2 + 24) & 0xf97fffffff;
                            v311 = *(uint64_u *)v289;
                            if ((uint8_t)(v309 != v310 ? (uint32_t)(v309 < v310) : (uint32_t)(v311 < v308)) != 0) goto continue_b78;
                        }
                        if ((uint8_t)(v310 == v309 ? (uint32_t)(v308 < v311) : (uint32_t)(v310 < v309)) != 0) {
                            v289 = v264;
                            a1 = (void *)local_a0;
                            v41 = local_a8;
                            goto L_b86;
                        }
                    L_b193:
                        v312 = v2 - 32;
                        if (v290 == v2) {
                            a2 = *(ptr_u *)&local_98[40];
                        } else {
                            *(v256_u *)local_98 = *(v256_u *)v312;
                            *(v256_u *)v312 = *(v256_u *)v289;
                            *(v256_u *)v289 = *(v256_u *)local_98;
                            a2 = *(ptr_u *)&local_98[40];
                        }
                        a1 = (void *)local_a0;
                        v41 = local_a8;
                        v2 = v312;
                    continue_b78:
                        if ((uint64_t)v289 > (uint64_t)a1) {
                            v289 = v289 - 32;
                            v264 = v264 - 32;
                        } else {
                            break;
                        }
                    }
                }
            L_b86:
                v313 = v236 != (uint64_t)a2;
                if (!v313 && v289 == a1) break;
                if (v289 == a1) {
                    if ((uint64_t)v263 != v236) {
                        *(v256_u *)local_98 = *(v256_u *)v2;
                        *(v256_u *)v2 = *(v256_u *)v263;
                        *(v256_u *)v263 = *(v256_u *)local_98;
                    }
                    *(v256_u *)local_98 = *(v256_u *)v2;
                    *(v256_u *)v2 = *(v256_u *)v236;
                    *(v256_u *)v236 = *(v256_u *)local_98;
                    v236 = v236 + 32;
                    v2 = v2 + 32;
                    v263 = v263 + 32;
                    v264 = v289;
                } else {
                    v264 = v289 - 32;
                    if (v313) {
                        *(v256_u *)local_98 = *(v256_u *)v236;
                        *(v256_u *)v236 = *(v256_u *)v264;
                        *(v256_u *)v264 = *(v256_u *)local_98;
                        v236 = v236 + 32;
                    } else {
                        v314 = v2 - 32;
                        if (v289 != v2) {
                            *(v256_u *)local_98 = *(v256_u *)v264;
                            *(v256_u *)v264 = *(v256_u *)v314;
                            *(v256_u *)v314 = *(v256_u *)local_98;
                        }
                        *(v256_u *)local_98 = *(v256_u *)v314;
                        v263 = v263 - 32;
                        *(v256_u *)v314 = *(v256_u *)v263;
                        *(v256_u *)v263 = *(v256_u *)local_98;
                        v2 = v314;
                    }
                }
            }
            v315 = *(uint64_u *)&local_98[80];
            a3 = (v315 >> 2) + (v315 >> 1);
            if ((int64_t)((uint64_t)v2 - (uint64_t)a1) < (int64_t)(*(uint64_u *)&local_98[72] - (uint64_t)v263)) {
                sub_1450387a0(a1, v2, a3, local_a8);
                v2 = a2;
                a1 = v263;
            } else {
                sub_1450387a0(v263, a2, a3, local_a8);
                a1 = (void *)local_a0;
                a2 = v2;
                v263 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 1025) {
                a1 = v263;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    v316 = a1 + 32;
    if (v316 == a2) {
        return;
    }
    v317 = a1;
    for (;;) {
        v318 = local_a8;
        *(v256_u *)local_98 = *(v256_u *)v316;
        if (v318 != (uint64_t)sub_145eb7290) {
            if (v318 != (uint64_t)sub_145eb72c0) {
                if (local_a8 != (uint64_t)sub_1456aa2e0) {
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)local_a8))(local_98, a1, v317)   != 0) {
                        sub_14503ae80(a1, v316, v317 + 64);
                        v319 = a1;
                    } else {
                        v320 = ((fn_t)local_a8)(local_98, v316 - 32, v317);
                        v321 = v316;
                        v319 = v316;
                        while ((uint8_t)v320 != 0) {
                            v319 = v321 - 32;
                            *(v256_u *)v321 = *(v256_u *)v319;
                            v320 = ((fn_t)local_a8)(local_98, v321 - 64);
                            v321 = v319;
                        }
                    }
                } else {
                    v322 = *(uint64_u *)&local_98[24];
                    v323 = *(uint64_u *)(a1 + 24);
                    v324 = *(uint64_u *)local_98;
                    v325 = v322 & 0x8000000000;
                    v326 = (v325 >> 3) | ((v325 >> 2) | (v325 >> 1));
                    v327 = v326 & 0x5000000000;
                    v328 = v326 ^ 0xf87fffffff;
                    v329 = (v328 & v323) | (v327 - (v326 & v323));
                    v330 = (v328 & v322) | (v327 - (v326 & v322));
                    if ((uint8_t)(v329 != v330 ? (uint32_t)(v329 < v330) : (uint32_t)(*(uint64_u *)a1 < v324)) != 0) {
                        sub_14503ae80(a1, v316, v317 + 64);
                        v319 = a1;
                    } else {
                        v319 = v316;
                        for (;;) {
                            v331 = *(uint64_u *)(v319 - 8);
                            v332 = v322 & 0x8000000000;
                            v333 = (v332 >> 3) | ((v332 >> 2) | (v332 >> 1));
                            v334 = v333 & 0x5000000000;
                            v335 = v333 ^ 0xf87fffffff;
                            v336 = (v322 & v335) | (v334 - (v333 & v322));
                            v337 = (v335 & v331) | (v334 - (v333 & v331));
                            v338 = v319 - 32;
                            if ((uint8_t)(v337 != v336 ? (uint32_t)(v337 < v336) : (uint32_t)(*(uint64_u *)v338 < v324)) != 1) break;
                            *(v256_u *)v319 = *(v256_u *)v338;
                            v322 = *(uint64_u *)&local_98[24];
                            v319 = v338;
                            v324 = *(uint64_u *)local_98;
                        }
                    }
                }
            } else {
                v339 = *(uint64_u *)local_98;
                v340 = *(uint64_u *)&local_98[24] & 0xf87fffffff;
                v341 = *(uint64_u *)(a1 + 24) & 0xf87fffffff;
                if ((uint8_t)(v340 == v341 ? (uint32_t)(v339 < *(uint64_u *)a1) : (uint32_t)(v340 < v341)) != 0) {
                    sub_14503ae80(a1, v316, v317 + 64);
                    v319 = a1;
                } else {
                    v342 = *(uint64_u *)(v316 - 8) & 0xf87fffffff;
                    if ((uint8_t)(v340 == v342 ? (uint32_t)(v339 < *(uint64_u *)(v316 - 32)) : (uint32_t)(v340 < v342)) != 1) {
                        v319 = v316;
                        goto continue_b265;
                    }
                    v343 = v316;
                    for (;;) {
                        v319 = v343 - 32;
                        *(v256_u *)v343 = *(v256_u *)v319;
                        v344 = *(uint64_u *)&local_98[24] & 0xf87fffffff;
                        v345 = *(uint64_u *)(v343 - 40) & 0xf87fffffff;
                        if ((uint8_t)(v344 == v345 ? (uint32_t)(*(uint64_u *)local_98 < *(uint64_u *)(v343 - 64)) : (uint32_t)(v344 < v345)) != 0) {
                            v343 = v319;
                        } else {
                            break;
                        }
                    }
                }
            }
        } else {
            v346 = *(uint64_u *)local_98;
            v347 = *(uint64_u *)&local_98[24] & 0xf97fffffff;
            v348 = *(uint64_u *)(a1 + 24) & 0xf97fffffff;
            if ((uint8_t)(v347 == v348 ? (uint32_t)(v346 < *(uint64_u *)a1) : (uint32_t)(v347 < v348)) != 0) {
                sub_14503ae80(a1, v316, v317 + 64);
                v319 = a1;
            } else {
                v349 = *(uint64_u *)(v316 - 8) & 0xf97fffffff;
                if ((uint8_t)(v347 == v349 ? (uint32_t)(v346 < *(uint64_u *)(v316 - 32)) : (uint32_t)(v347 < v349)) != 1) {
                    v319 = v316;
                    goto continue_b265;
                }
                v350 = v316;
                for (;;) {
                    v319 = v350 - 32;
                    *(v256_u *)v350 = *(v256_u *)v319;
                    v351 = *(uint64_u *)&local_98[24] & 0xf97fffffff;
                    v352 = *(uint64_u *)(v350 - 40) & 0xf97fffffff;
                    if ((uint8_t)(v351 == v352 ? (uint32_t)(*(uint64_u *)local_98 < *(uint64_u *)(v350 - 64)) : (uint32_t)(v351 < v352)) != 0) {
                        v350 = v319;
                    } else {
                        break;
                    }
                }
            }
        }
    continue_b265:
        v353 = v316 + 32;
        *(v256_u *)v319 = *(v256_u *)local_98;
        if (v353 == a2) {
            return;
        }
        v317 = v316;
        v316 = v353;
    }
}
