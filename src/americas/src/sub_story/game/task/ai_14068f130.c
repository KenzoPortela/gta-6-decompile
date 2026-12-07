#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14068f130.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_1401c34e0.h"
#include "americas/src/sub_story/game/weapons/weapons_143e0a770.h"
#include "americas/src/sub_story/game/weapons/weapons_143e20c70.h"

void *sub_14068f130(struct s_14068f130_0 *a1, struct s_143e206e0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint8_t v1, v2, v5, v32, v175, v212, v248;
    uint64_t v3, v16, v19, v22, v29, v33, v35, v45, v58, v61, v64, v70, v80, v93, v96, v99, v104, v114,
        v127, v130, v133, v159, v162, v165, v174, v176, v178, v188, v201, v204, v207, v214, v224, v237,
        v240, v243, v250, v260, v273, v276, v279, v285, v295, v308, v311, v314, v319;
    void *v4, *v6, *v7, *v27, *v149, *v150;
    uint32_t v8, v9, v10, v11, v13, v14, v20, v28, v30, v36, v37, v39, v40, v42, v43, v48, v49, v51, v52,
        v53, v55, v56, v62, v71, v72, v74, v75, v77, v78, v83, v84, v86, v87, v88, v90, v91, v97, v105,
        v106, v108, v109, v111, v112, v117, v118, v120, v121, v122, v124, v125, v131, v138, v140, v142,
        v151, v152, v153, v154, v156, v157, v163, v170, v171, v179, v180, v182, v183, v185, v186, v191,
        v192, v194, v195, v196, v198, v199, v205, v215, v216, v218, v219, v221, v222, v227, v228, v230,
        v231, v232, v234, v235, v241, v251, v252, v254, v255, v257, v258, v263, v264, v266, v267, v268,
        v270, v271, v277, v286, v287, v289, v290, v292, v293, v298, v299, v301, v302, v303, v305, v306,
        v312, v320, v322, v324;
    bool v12, v18, v21, v23, v26, v31, v38, v41, v47, v50, v54, v60, v63, v65, v68, v73, v76, v82, v85,
        v89, v95, v98, v100, v103, v107, v110, v116, v119, v123, v129, v132, v134, v137, v139, v144, v148,
        v155, v161, v164, v166, v169, v172, v181, v184, v190, v193, v197, v203, v206, v208, v211, v217,
        v220, v226, v229, v233, v239, v242, v244, v247, v253, v256, v262, v265, v269, v275, v278, v280,
        v283, v288, v291, v297, v300, v304, v310, v313, v315, v318, v321, v326, v330;
    int64_t v15, v17, v24, v25, v44, v46, v57, v59, v66, v67, v79, v81, v92, v94, v101, v102, v113, v115,
        v126, v128, v135, v136, v141, v143, v145, v146, v147, v158, v160, v167, v168, v187, v189, v200,
        v202, v209, v210, v223, v225, v236, v238, v245, v246, v259, v261, v272, v274, v281, v282, v294,
        v296, v307, v309, v316, v317, v323, v325, v327, v328, v329;
    int32_t v34, v69, v177, v213, v249, v284;
    struct s_143e206e0_1 *v173;
    uint8_t local_60[32];

    v1 = a7 | a1->f0x3a18_8;
    v2 = a6;
    v3 = a5;
    v4 = (void *)sub_143e206e0(a1, a2, a3, a4, v3, v2, v1);
    if (v4 != NULL) {
        return v4;
    }
    *(ptr_u *)&local_60[24] = a2;
    if (a3 >= 8193) {
        if (a1->f0xc8_8 != 1) {
            v5 = a8;
            v6 = (void *)a1 + 4312;
            *(ptr_u *)&local_60[16] = v6;
            v4 = (void *)sub_143e20c70(v6, a2, a3, a4, v3, v2, v5);
            if (v4 != NULL) {
                return v4;
            }
            v7 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            if (*(int32_u *)(v7 + ((uint64_t)a1->f0x3988_32 << 2) + 5216) >= 1) {
                sub_143e1b0d0(a1);
                v8 = atomic_add32((uint64_t)&a1->f0x20_32, 0xffffffff);
                v9 = v8 - 1;
                if ((uint8_t)v9 == 0) {
                    if ((v9 & 0xff0000) == 0) {
                        if ((v9 & 0xff00) != 0) {
                            v10 = a1->f0x20_32;
                            for (;;) {
                                v11 = atomic_cas32((uint64_t)&a1->f0x20_32, v10, v10 & 0xffff00ff);
                                v12 = v10 == v11;
                                v13 = v12 ? (uint64_t)v10 : (uint64_t)v11;
                                if (v10 != v11) {
                                    v10 = v13;
                                } else {
                                    break;
                                }
                            }
                            v14 = (v13 >> 8) & 0xff;
                            if (v14 != 0) {
                                v15 = a1->f0x28_64;
                                v16 = (uint64_t)v14 << 32;
                                *(uint64_u *)local_60 = v15;
                                for (;;) {
                                    if (v15 < 0) {
                                        if ((uint8_t)sub_1400062d0((void *)a1 + 40, v14, local_60) != 0) break;
                                        v15 = *(uint64_u *)local_60;
                                    } else {
                                        v17 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v15, v15 + v16);
                                        v18 = v15 == v17;
                                        v15 = v18 ? v15 : v17;
                                        if (*(uint64_u *)local_60 == (uint64_t)v15) break;
                                        *(uint64_u *)local_60 = v15;
                                    }
                                }
                            }
                        }
                    } else {
                        v19 = v9;
                        for (;;) {
                            if (((uint32_t)v19 & 0xff0000) == 0) break;
                            v20 = atomic_cas32((uint64_t)&a1->f0x20_32, (uint32_t)v19, (uint32_t)(v19 - 0x10000));
                            v21 = (uint32_t)v19 == v20;
                            v22 = v21 ? (uint64_t)(uint32_t)v19 : (uint64_t)v20;
                            v23 = (uint32_t)v19 != v20;
                            if (v23) {
                                v19 = v22;
                            } else {
                                v24 = a1->f0x30_64;
                                for (;;) {
                                    *(uint64_u *)local_60 = v24;
                                    for (;;) {
                                        if (v24 > -1) {
                                            v25 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v24, (uint64_t)(v24 + 4294967296));
                                            v26 = v24 == v25;
                                            v24 = v26 ? v24 : v25;
                                            if (*(uint64_u *)local_60 == (uint64_t)v24) goto break_b281;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0((void *)a1 + 48, 1, local_60) != 0) goto break_b281;
                                        v24 = *(uint64_u *)local_60;
                                    }
                                }
                            }
                        break_b281:
                            if (!v23) break;
                        }
                    }
                }
            }
            v27 = v7 + 5216;
            v28 = a1->f0x20_32;
            for (;;) {
                v29 = v28;
                if ((v28 & 0x10000ff) == 0) {
                    v30 = atomic_cas32((uint64_t)&a1->f0x20_32, v28, v28 | 0x1000000);
                    v31 = v28 == v30;
                    if (v28 != v30) {
                        v28 = v31 ? v29 : (uint64_t)v30;
                        continue;
                    }
                    v32 = a6;
                    v33 = a5;
                    a1->f0x38_8 = 1;
                    v4 = (void *)sub_143e20c70(*(uint64_u *)&local_60[16], *(uint64_u *)&local_60[24], a3, a4, v33, v32, a8);
                    if (v4 != NULL) {
                        v34 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3936);
                        if (v34 != -1) {
                            *(uint8_t *)(g_1498c1eb0 + (int64_t)v34 * 288) = 0;
                        }
                        if (*(int32_u *)(v27 + ((uint64_t)a1->f0x3988_32 << 2)) >= 1) {
                            v35 = a1->f0x20_32;
                            for (;;) {
                                v36 = ((uint32_t)v35 & 0xfeffffff) + 1;
                                v37 = atomic_cas32((uint64_t)&a1->f0x20_32, (uint32_t)v35, v36);
                                v38 = (uint32_t)v35 == v37;
                                if ((uint32_t)v35 != v37) {
                                    v35 = v38 ? v35 : (uint64_t)v37;
                                } else {
                                    break;
                                }
                            }
                            if ((v36 & 0xff00) == 0) {
                                a1->f0x38_8 = 0;
                                return v4;
                            }
                            v39 = a1->f0x20_32;
                            for (;;) {
                                v40 = atomic_cas32((uint64_t)&a1->f0x20_32, v39, v39 & 0xffff00ff);
                                v41 = v39 == v40;
                                v42 = v41 ? (uint64_t)v39 : (uint64_t)v40;
                                if (v39 != v40) {
                                    v39 = v42;
                                } else {
                                    break;
                                }
                            }
                            v43 = (v42 >> 8) & 0xff;
                            if (v43 == 0) {
                                a1->f0x38_8 = 0;
                                return v4;
                            }
                            v44 = a1->f0x28_64;
                            v45 = (uint64_t)v43 << 32;
                            *(uint64_u *)local_60 = v44;
                            for (;;) {
                                if (v44 < 0) {
                                    if ((uint8_t)sub_1400062d0((void *)a1 + 40, v43, local_60) != 0) {
                                        a1->f0x38_8 = 0;
                                        return v4;
                                    }
                                    v44 = *(uint64_u *)local_60;
                                } else {
                                    v46 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v44, v44 + v45);
                                    v47 = v44 == v46;
                                    v44 = v47 ? v44 : v46;
                                    if (*(uint64_u *)local_60 == (uint64_t)v44) {
                                        a1->f0x38_8 = 0;
                                        return v4;
                                    }
                                    *(uint64_u *)local_60 = v44;
                                }
                            }
                        }
                        v48 = a1->f0x20_32;
                        for (;;) {
                            v49 = atomic_cas32((uint64_t)&a1->f0x20_32, v48, v48 & 0xfeffffff);
                            v50 = v48 == v49;
                            v51 = v50 ? (uint64_t)v48 : (uint64_t)v49;
                            if (v48 != v49) {
                                v48 = v51;
                            } else {
                                break;
                            }
                        }
                        if ((v51 & 0xff0000) == 0) {
                            if ((v51 & 0xff00) == 0) {
                                a1->f0x38_8 = 0;
                                return v4;
                            }
                            v52 = a1->f0x20_32;
                            for (;;) {
                                v53 = atomic_cas32((uint64_t)&a1->f0x20_32, v52, v52 & 0xffff00ff);
                                v54 = v52 == v53;
                                v55 = v54 ? (uint64_t)v52 : (uint64_t)v53;
                                if (v52 != v53) {
                                    v52 = v55;
                                } else {
                                    break;
                                }
                            }
                            v56 = (v55 >> 8) & 0xff;
                            if (v56 == 0) {
                                a1->f0x38_8 = 0;
                                return v4;
                            }
                            v57 = a1->f0x28_64;
                            v58 = (uint64_t)v56 << 32;
                            *(uint64_u *)local_60 = v57;
                            for (;;) {
                                if (v57 < 0) {
                                    if ((uint8_t)sub_1400062d0((void *)a1 + 40, v56, local_60) != 0) {
                                        a1->f0x38_8 = 0;
                                        return v4;
                                    }
                                    v57 = *(uint64_u *)local_60;
                                } else {
                                    v59 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v57, v57 + v58);
                                    v60 = v57 == v59;
                                    v57 = v60 ? v57 : v59;
                                    if (*(uint64_u *)local_60 == (uint64_t)v57) {
                                        a1->f0x38_8 = 0;
                                        return v4;
                                    }
                                    *(uint64_u *)local_60 = v57;
                                }
                            }
                        }
                        v61 = v51 & 0xfeffffff;
                        do {
                            if (((uint32_t)v61 & 0xff0000) == 0) {
                                a1->f0x38_8 = 0;
                                return v4;
                            }
                            v62 = atomic_cas32((uint64_t)&a1->f0x20_32, (uint32_t)v61, (uint32_t)(v61 - 0x10000));
                            v63 = (uint32_t)v61 == v62;
                            v64 = v63 ? (uint64_t)(uint32_t)v61 : (uint64_t)v62;
                            v65 = (uint32_t)v61 != v62;
                            if (v65) {
                                v61 = v64;
                            } else {
                                v66 = a1->f0x30_64;
                                for (;;) {
                                    *(uint64_u *)local_60 = v66;
                                    for (;;) {
                                        if (v66 > -1) {
                                            v67 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v66, (uint64_t)(v66 + 4294967296));
                                            v68 = v66 == v67;
                                            v66 = v68 ? v66 : v67;
                                            if (*(uint64_u *)local_60 == (uint64_t)v66) goto break_b297;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0((void *)a1 + 48, 1, local_60) != 0) goto break_b297;
                                        v66 = *(uint64_u *)local_60;
                                    }
                                }
                            }
                        break_b297:;
                        } while (v65);
                        a1->f0x38_8 = 0;
                        return v4;
                    }
                    sub_143e20780(a1, a3, 1);
                    v4 = (void *)sub_143e20c70(*(uint64_u *)&local_60[16], *(uint64_u *)&local_60[24], a3, a4, a5, a6, a8);
                    v69 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3936);
                    if (v4 == NULL) {
                        if (v69 != -1) {
                            *(uint8_t *)(g_1498c1eb0 + (int64_t)v69 * 288) = 0;
                        }
                        if (*(int32_u *)(v27 + ((uint64_t)a1->f0x3988_32 << 2)) >= 1) {
                            v70 = a1->f0x20_32;
                            for (;;) {
                                v71 = ((uint32_t)v70 & 0xfeffffff) + 1;
                                v72 = atomic_cas32((uint64_t)&a1->f0x20_32, (uint32_t)v70, v71);
                                v73 = (uint32_t)v70 == v72;
                                if ((uint32_t)v70 != v72) {
                                    v70 = v73 ? v70 : (uint64_t)v72;
                                } else {
                                    break;
                                }
                            }
                            if ((v71 & 0xff00) == 0) {
                                a1->f0x38_8 = 0;
                                __trap("bp");
                            }
                            v74 = a1->f0x20_32;
                            for (;;) {
                                v75 = atomic_cas32((uint64_t)&a1->f0x20_32, v74, v74 & 0xffff00ff);
                                v76 = v74 == v75;
                                v77 = v76 ? (uint64_t)v74 : (uint64_t)v75;
                                if (v74 != v75) {
                                    v74 = v77;
                                } else {
                                    break;
                                }
                            }
                            v78 = (v77 >> 8) & 0xff;
                            if (v78 == 0) {
                                a1->f0x38_8 = 0;
                                __trap("bp");
                            }
                            v79 = a1->f0x28_64;
                            v80 = (uint64_t)v78 << 32;
                            *(uint64_u *)local_60 = v79;
                            for (;;) {
                                if (v79 < 0) {
                                    if ((uint8_t)sub_1400062d0((void *)a1 + 40, v78, local_60) != 0) {
                                        a1->f0x38_8 = 0;
                                        __trap("bp");
                                    }
                                    v79 = *(uint64_u *)local_60;
                                } else {
                                    v81 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v79, v79 + v80);
                                    v82 = v79 == v81;
                                    v79 = v82 ? v79 : v81;
                                    if (*(uint64_u *)local_60 == (uint64_t)v79) {
                                        a1->f0x38_8 = 0;
                                        __trap("bp");
                                    }
                                    *(uint64_u *)local_60 = v79;
                                }
                            }
                        }
                        v83 = a1->f0x20_32;
                        for (;;) {
                            v84 = atomic_cas32((uint64_t)&a1->f0x20_32, v83, v83 & 0xfeffffff);
                            v85 = v83 == v84;
                            v86 = v85 ? (uint64_t)v83 : (uint64_t)v84;
                            if (v83 != v84) {
                                v83 = v86;
                            } else {
                                break;
                            }
                        }
                        if ((v86 & 0xff0000) == 0) {
                            if ((v86 & 0xff00) == 0) {
                                a1->f0x38_8 = 0;
                                __trap("bp");
                            }
                            v87 = a1->f0x20_32;
                            for (;;) {
                                v88 = atomic_cas32((uint64_t)&a1->f0x20_32, v87, v87 & 0xffff00ff);
                                v89 = v87 == v88;
                                v90 = v89 ? (uint64_t)v87 : (uint64_t)v88;
                                if (v87 != v88) {
                                    v87 = v90;
                                } else {
                                    break;
                                }
                            }
                            v91 = (v90 >> 8) & 0xff;
                            if (v91 == 0) {
                                a1->f0x38_8 = 0;
                                __trap("bp");
                            }
                            v92 = a1->f0x28_64;
                            v93 = (uint64_t)v91 << 32;
                            *(uint64_u *)local_60 = v92;
                            for (;;) {
                                if (v92 < 0) {
                                    if ((uint8_t)sub_1400062d0((void *)a1 + 40, v91, local_60) != 0) {
                                        a1->f0x38_8 = 0;
                                        __trap("bp");
                                    }
                                    v92 = *(uint64_u *)local_60;
                                } else {
                                    v94 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v92, v92 + v93);
                                    v95 = v92 == v94;
                                    v92 = v95 ? v92 : v94;
                                    if (*(uint64_u *)local_60 == (uint64_t)v92) {
                                        a1->f0x38_8 = 0;
                                        __trap("bp");
                                    }
                                    *(uint64_u *)local_60 = v92;
                                }
                            }
                        }
                        v96 = v86 & 0xfeffffff;
                        for (;;) {
                            if (((uint32_t)v96 & 0xff0000) == 0) {
                                a1->f0x38_8 = 0;
                                __trap("bp");
                            }
                            v97 = atomic_cas32((uint64_t)&a1->f0x20_32, (uint32_t)v96, (uint32_t)(v96 - 0x10000));
                            v98 = (uint32_t)v96 == v97;
                            v99 = v98 ? (uint64_t)(uint32_t)v96 : (uint64_t)v97;
                            v100 = (uint32_t)v96 != v97;
                            if (v100) {
                                v96 = v99;
                            } else {
                                v101 = a1->f0x30_64;
                                for (;;) {
                                    *(uint64_u *)local_60 = v101;
                                    for (;;) {
                                        if (v101 > -1) {
                                            v102 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v101, (uint64_t)(v101 + 4294967296));
                                            v103 = v101 == v102;
                                            v101 = v103 ? v101 : v102;
                                            if (*(uint64_u *)local_60 == (uint64_t)v101) goto break_b364;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0((void *)a1 + 48, 1, local_60) != 0) goto break_b364;
                                        v101 = *(uint64_u *)local_60;
                                    }
                                }
                            }
                        break_b364:
                            if (!v100) {
                                a1->f0x38_8 = 0;
                                __trap("bp");
                            }
                        }
                    }
                    if (v69 != -1) {
                        *(uint8_t *)(g_1498c1eb0 + (int64_t)v69 * 288) = 0;
                    }
                    if (*(int32_u *)(v27 + ((uint64_t)a1->f0x3988_32 << 2)) >= 1) {
                        v104 = a1->f0x20_32;
                        for (;;) {
                            v105 = ((uint32_t)v104 & 0xfeffffff) + 1;
                            v106 = atomic_cas32((uint64_t)&a1->f0x20_32, (uint32_t)v104, v105);
                            v107 = (uint32_t)v104 == v106;
                            if ((uint32_t)v104 != v106) {
                                v104 = v107 ? v104 : (uint64_t)v106;
                            } else {
                                break;
                            }
                        }
                        if ((v105 & 0xff00) == 0) {
                            a1->f0x38_8 = 0;
                            return v4;
                        }
                        v108 = a1->f0x20_32;
                        for (;;) {
                            v109 = atomic_cas32((uint64_t)&a1->f0x20_32, v108, v108 & 0xffff00ff);
                            v110 = v108 == v109;
                            v111 = v110 ? (uint64_t)v108 : (uint64_t)v109;
                            if (v108 != v109) {
                                v108 = v111;
                            } else {
                                break;
                            }
                        }
                        v112 = (v111 >> 8) & 0xff;
                        if (v112 == 0) {
                            a1->f0x38_8 = 0;
                            return v4;
                        }
                        v113 = a1->f0x28_64;
                        v114 = (uint64_t)v112 << 32;
                        *(uint64_u *)local_60 = v113;
                        for (;;) {
                            if (v113 < 0) {
                                if ((uint8_t)sub_1400062d0((void *)a1 + 40, v112, local_60) != 0) {
                                    a1->f0x38_8 = 0;
                                    return v4;
                                }
                                v113 = *(uint64_u *)local_60;
                            } else {
                                v115 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v113, v113 + v114);
                                v116 = v113 == v115;
                                v113 = v116 ? v113 : v115;
                                if (*(uint64_u *)local_60 == (uint64_t)v113) {
                                    a1->f0x38_8 = 0;
                                    return v4;
                                }
                                *(uint64_u *)local_60 = v113;
                            }
                        }
                    }
                    v117 = a1->f0x20_32;
                    for (;;) {
                        v118 = atomic_cas32((uint64_t)&a1->f0x20_32, v117, v117 & 0xfeffffff);
                        v119 = v117 == v118;
                        v120 = v119 ? (uint64_t)v117 : (uint64_t)v118;
                        if (v117 != v118) {
                            v117 = v120;
                        } else {
                            break;
                        }
                    }
                    if ((v120 & 0xff0000) == 0) {
                        if ((v120 & 0xff00) == 0) {
                            a1->f0x38_8 = 0;
                            return v4;
                        }
                        v121 = a1->f0x20_32;
                        for (;;) {
                            v122 = atomic_cas32((uint64_t)&a1->f0x20_32, v121, v121 & 0xffff00ff);
                            v123 = v121 == v122;
                            v124 = v123 ? (uint64_t)v121 : (uint64_t)v122;
                            if (v121 != v122) {
                                v121 = v124;
                            } else {
                                break;
                            }
                        }
                        v125 = (v124 >> 8) & 0xff;
                        if (v125 == 0) {
                            a1->f0x38_8 = 0;
                            return v4;
                        }
                        v126 = a1->f0x28_64;
                        v127 = (uint64_t)v125 << 32;
                        *(uint64_u *)local_60 = v126;
                        for (;;) {
                            if (v126 < 0) {
                                if ((uint8_t)sub_1400062d0((void *)a1 + 40, v125, local_60) != 0) {
                                    a1->f0x38_8 = 0;
                                    return v4;
                                }
                                v126 = *(uint64_u *)local_60;
                            } else {
                                v128 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v126, v126 + v127);
                                v129 = v126 == v128;
                                v126 = v129 ? v126 : v128;
                                if (*(uint64_u *)local_60 == (uint64_t)v126) {
                                    a1->f0x38_8 = 0;
                                    return v4;
                                }
                                *(uint64_u *)local_60 = v126;
                            }
                        }
                    }
                    v130 = v120 & 0xfeffffff;
                    do {
                        if (((uint32_t)v130 & 0xff0000) == 0) {
                            a1->f0x38_8 = 0;
                            return v4;
                        }
                        v131 = atomic_cas32((uint64_t)&a1->f0x20_32, (uint32_t)v130, (uint32_t)(v130 - 0x10000));
                        v132 = (uint32_t)v130 == v131;
                        v133 = v132 ? (uint64_t)(uint32_t)v130 : (uint64_t)v131;
                        v134 = (uint32_t)v130 != v131;
                        if (v134) {
                            v130 = v133;
                        } else {
                            v135 = a1->f0x30_64;
                            for (;;) {
                                *(uint64_u *)local_60 = v135;
                                for (;;) {
                                    if (v135 > -1) {
                                        v136 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v135, (uint64_t)(v135 + 4294967296));
                                        v137 = v135 == v136;
                                        v135 = v137 ? v135 : v136;
                                        if (*(uint64_u *)local_60 == (uint64_t)v135) goto break_b328;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0((void *)a1 + 48, 1, local_60) != 0) goto break_b328;
                                    v135 = *(uint64_u *)local_60;
                                }
                            }
                        }
                    break_b328:;
                    } while (v134);
                    a1->f0x38_8 = 0;
                    return v4;
                }
                v138 = atomic_cas32((uint64_t)&a1->f0x20_32, v28, v28 + 0x10000);
                v139 = v28 == v138;
                if (v28 != v138) {
                    v28 = v139 ? v29 : (uint64_t)v138;
                    continue;
                }
                v140 = ((uint32_t)a1->f0x30_64 >> 7) & 0xffffff;
                v141 = a1->f0x30_64;
                v142 = v140;
                while (v142 != 0) {
                    if (v141 < 4294967296) {
                        pause();
                        v141 = a1->f0x30_64;
                    } else {
                        v143 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v141, (uint64_t)(v141 + -4294967296));
                        v144 = v141 == v143;
                        v145 = v144 ? v141 : v143;
                        if (v141 == v145) goto L_b237;
                        v141 = v145;
                    }
                    v142 = v142 - 1;
                }
                v146 = a1->f0x30_64;
                do {
                    *(uint64_u *)local_60 = v146;
                    for (; v146 <= 4294967295; v146 = *(uint64_u *)local_60) {
                        if ((uint8_t)sub_140006180((void *)a1 + 48, 1, local_60) != 0) goto L_b237;
                    }
                    v147 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v146, (uint64_t)(v146 + -4294967296));
                    v148 = v146 == v147;
                    v146 = v148 ? v146 : v147;
                } while (*(uint64_u *)local_60 != (uint64_t)v146);
            L_b237:
                v28 = v29;
            }
        }
    }
    if (a1->f0x398c_8 == 1) {
        __trap("bp");
    }
    v149 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_60[16] = a4;
    v150 = *(ptr_u *)v149;
    if (*(int32_u *)(v150 + ((uint64_t)a1->f0x3988_32 << 2) + 5216) >= 1) {
        sub_143e1b0d0(a1);
        v151 = atomic_add32((uint64_t)&a1->f0x20_32, 0xffffffff);
        v152 = v151 - 1;
        if ((uint8_t)v152 == 0) {
            if ((v152 & 0xff0000) == 0) {
                if ((v152 & 0xff00) != 0) {
                    v153 = a1->f0x20_32;
                    for (;;) {
                        v154 = atomic_cas32((uint64_t)&a1->f0x20_32, v153, v153 & 0xffff00ff);
                        v155 = v153 == v154;
                        v156 = v155 ? (uint64_t)v153 : (uint64_t)v154;
                        if (v153 != v154) {
                            v153 = v156;
                        } else {
                            break;
                        }
                    }
                    v157 = (v156 >> 8) & 0xff;
                    if (v157 != 0) {
                        v158 = a1->f0x28_64;
                        v159 = (uint64_t)v157 << 32;
                        *(uint64_u *)local_60 = v158;
                        for (;;) {
                            if (v158 < 0) {
                                if ((uint8_t)sub_1400062d0((void *)a1 + 40, v157, local_60) != 0) break;
                                v158 = *(uint64_u *)local_60;
                            } else {
                                v160 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v158, v158 + v159);
                                v161 = v158 == v160;
                                v158 = v161 ? v158 : v160;
                                if (*(uint64_u *)local_60 == (uint64_t)v158) break;
                                *(uint64_u *)local_60 = v158;
                            }
                        }
                    }
                }
            } else {
                v162 = v152;
                for (;;) {
                    if (((uint32_t)v162 & 0xff0000) == 0) break;
                    v163 = atomic_cas32((uint64_t)&a1->f0x20_32, (uint32_t)v162, (uint32_t)(v162 - 0x10000));
                    v164 = (uint32_t)v162 == v163;
                    v165 = v164 ? (uint64_t)(uint32_t)v162 : (uint64_t)v163;
                    v166 = (uint32_t)v162 != v163;
                    if (v166) {
                        v162 = v165;
                    } else {
                        v167 = a1->f0x30_64;
                        for (;;) {
                            *(uint64_u *)local_60 = v167;
                            for (;;) {
                                if (v167 > -1) {
                                    v168 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v167, (uint64_t)(v167 + 4294967296));
                                    v169 = v167 == v168;
                                    v167 = v169 ? v167 : v168;
                                    if (*(uint64_u *)local_60 == (uint64_t)v167) goto break_b53;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0((void *)a1 + 48, 1, local_60) != 0) goto break_b53;
                                v167 = *(uint64_u *)local_60;
                            }
                        }
                    }
                break_b53:
                    if (!v166) break;
                }
            }
        }
    }
    *(ptr_u *)&local_60[8] = v150 + 5216;
    v170 = a1->f0x20_32;
    for (;;) {
        if ((v170 & 0x10000ff) == 0) {
            v171 = atomic_cas32((uint64_t)&a1->f0x20_32, v170, v170 | 0x1000000);
            v172 = v170 == v171;
            if (v170 != v171) {
                v170 = v172 ? (uint64_t)v170 : (uint64_t)v171;
                continue;
            }
            v173 = *(ptr_u *)&local_60[24];
            v174 = *(uint64_u *)&local_60[16];
            v175 = a6;
            v176 = a5;
            a1->f0x38_8 = 1;
            v4 = (void *)sub_143e206e0(a1, v173, a3, v174, v176, v175, v1);
            if (v4 != NULL) {
                v177 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3936);
                if (v177 != -1) {
                    *(uint8_t *)(g_1498c1eb0 + (int64_t)v177 * 288) = 0;
                }
                if (*(int32_u *)(*(uint64_u *)&local_60[8] + ((uint64_t)a1->f0x3988_32 << 2)) >= 1) {
                    v178 = a1->f0x20_32;
                    for (;;) {
                        v179 = ((uint32_t)v178 & 0xfeffffff) + 1;
                        v180 = atomic_cas32((uint64_t)&a1->f0x20_32, (uint32_t)v178, v179);
                        v181 = (uint32_t)v178 == v180;
                        if ((uint32_t)v178 != v180) {
                            v178 = v181 ? v178 : (uint64_t)v180;
                        } else {
                            break;
                        }
                    }
                    if ((v179 & 0xff00) == 0) {
                        a1->f0x38_8 = 0;
                        return v4;
                    }
                    v182 = a1->f0x20_32;
                    for (;;) {
                        v183 = atomic_cas32((uint64_t)&a1->f0x20_32, v182, v182 & 0xffff00ff);
                        v184 = v182 == v183;
                        v185 = v184 ? (uint64_t)v182 : (uint64_t)v183;
                        if (v182 != v183) {
                            v182 = v185;
                        } else {
                            break;
                        }
                    }
                    v186 = (v185 >> 8) & 0xff;
                    if (v186 == 0) {
                        a1->f0x38_8 = 0;
                        return v4;
                    }
                    v187 = a1->f0x28_64;
                    v188 = (uint64_t)v186 << 32;
                    *(uint64_u *)local_60 = v187;
                    for (;;) {
                        if (v187 < 0) {
                            if ((uint8_t)sub_1400062d0((void *)a1 + 40, v186, local_60) != 0) {
                                a1->f0x38_8 = 0;
                                return v4;
                            }
                            v187 = *(uint64_u *)local_60;
                        } else {
                            v189 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v187, v187 + v188);
                            v190 = v187 == v189;
                            v187 = v190 ? v187 : v189;
                            if (*(uint64_u *)local_60 == (uint64_t)v187) {
                                a1->f0x38_8 = 0;
                                return v4;
                            }
                            *(uint64_u *)local_60 = v187;
                        }
                    }
                }
                v191 = a1->f0x20_32;
                for (;;) {
                    v192 = atomic_cas32((uint64_t)&a1->f0x20_32, v191, v191 & 0xfeffffff);
                    v193 = v191 == v192;
                    v194 = v193 ? (uint64_t)v191 : (uint64_t)v192;
                    if (v191 != v192) {
                        v191 = v194;
                    } else {
                        break;
                    }
                }
                if ((v194 & 0xff0000) == 0) {
                    if ((v194 & 0xff00) == 0) {
                        a1->f0x38_8 = 0;
                        return v4;
                    }
                    v195 = a1->f0x20_32;
                    for (;;) {
                        v196 = atomic_cas32((uint64_t)&a1->f0x20_32, v195, v195 & 0xffff00ff);
                        v197 = v195 == v196;
                        v198 = v197 ? (uint64_t)v195 : (uint64_t)v196;
                        if (v195 != v196) {
                            v195 = v198;
                        } else {
                            break;
                        }
                    }
                    v199 = (v198 >> 8) & 0xff;
                    if (v199 == 0) {
                        a1->f0x38_8 = 0;
                        return v4;
                    }
                    v200 = a1->f0x28_64;
                    v201 = (uint64_t)v199 << 32;
                    *(uint64_u *)local_60 = v200;
                    for (;;) {
                        if (v200 < 0) {
                            if ((uint8_t)sub_1400062d0((void *)a1 + 40, v199, local_60) != 0) {
                                a1->f0x38_8 = 0;
                                return v4;
                            }
                            v200 = *(uint64_u *)local_60;
                        } else {
                            v202 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v200, v200 + v201);
                            v203 = v200 == v202;
                            v200 = v203 ? v200 : v202;
                            if (*(uint64_u *)local_60 == (uint64_t)v200) {
                                a1->f0x38_8 = 0;
                                return v4;
                            }
                            *(uint64_u *)local_60 = v200;
                        }
                    }
                }
                v204 = v194 & 0xfeffffff;
                do {
                    if (((uint32_t)v204 & 0xff0000) == 0) {
                        a1->f0x38_8 = 0;
                        return v4;
                    }
                    v205 = atomic_cas32((uint64_t)&a1->f0x20_32, (uint32_t)v204, (uint32_t)(v204 - 0x10000));
                    v206 = (uint32_t)v204 == v205;
                    v207 = v206 ? (uint64_t)(uint32_t)v204 : (uint64_t)v205;
                    v208 = (uint32_t)v204 != v205;
                    if (v208) {
                        v204 = v207;
                    } else {
                        v209 = a1->f0x30_64;
                        for (;;) {
                            *(uint64_u *)local_60 = v209;
                            for (;;) {
                                if (v209 > -1) {
                                    v210 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v209, (uint64_t)(v209 + 4294967296));
                                    v211 = v209 == v210;
                                    v209 = v211 ? v209 : v210;
                                    if (*(uint64_u *)local_60 == (uint64_t)v209) goto break_b69;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0((void *)a1 + 48, 1, local_60) != 0) goto break_b69;
                                v209 = *(uint64_u *)local_60;
                            }
                        }
                    }
                break_b69:;
                } while (v208);
                a1->f0x38_8 = 0;
                return v4;
            }
            if ((uint8_t)sub_143e20780(a1, a3, v1) == 0) {
                v4 = (void *)sub_143e206e0(a1, v173, a3, v174, v176, a6, v1);
            } else {
                v212 = a6;
                a1->f0x1090_8 = 1;
                v4 = (void *)sub_143e206e0(a1, v173, a3, v174, v176, v212, v1);
                a1->f0x1090_8 = 0;
            }
            if (v4 != NULL) {
                v213 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3936);
                if (v213 != -1) {
                    *(uint8_t *)(g_1498c1eb0 + (int64_t)v213 * 288) = 0;
                }
                if (*(int32_u *)(*(uint64_u *)&local_60[8] + ((uint64_t)a1->f0x3988_32 << 2)) >= 1) {
                    v214 = a1->f0x20_32;
                    for (;;) {
                        v215 = ((uint32_t)v214 & 0xfeffffff) + 1;
                        v216 = atomic_cas32((uint64_t)&a1->f0x20_32, (uint32_t)v214, v215);
                        v217 = (uint32_t)v214 == v216;
                        if ((uint32_t)v214 != v216) {
                            v214 = v217 ? v214 : (uint64_t)v216;
                        } else {
                            break;
                        }
                    }
                    if ((v215 & 0xff00) == 0) {
                        a1->f0x38_8 = 0;
                        return v4;
                    }
                    v218 = a1->f0x20_32;
                    for (;;) {
                        v219 = atomic_cas32((uint64_t)&a1->f0x20_32, v218, v218 & 0xffff00ff);
                        v220 = v218 == v219;
                        v221 = v220 ? (uint64_t)v218 : (uint64_t)v219;
                        if (v218 != v219) {
                            v218 = v221;
                        } else {
                            break;
                        }
                    }
                    v222 = (v221 >> 8) & 0xff;
                    if (v222 == 0) {
                        a1->f0x38_8 = 0;
                        return v4;
                    }
                    v223 = a1->f0x28_64;
                    v224 = (uint64_t)v222 << 32;
                    *(uint64_u *)local_60 = v223;
                    for (;;) {
                        if (v223 < 0) {
                            if ((uint8_t)sub_1400062d0((void *)a1 + 40, v222, local_60) != 0) {
                                a1->f0x38_8 = 0;
                                return v4;
                            }
                            v223 = *(uint64_u *)local_60;
                        } else {
                            v225 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v223, v223 + v224);
                            v226 = v223 == v225;
                            v223 = v226 ? v223 : v225;
                            if (*(uint64_u *)local_60 == (uint64_t)v223) {
                                a1->f0x38_8 = 0;
                                return v4;
                            }
                            *(uint64_u *)local_60 = v223;
                        }
                    }
                }
                v227 = a1->f0x20_32;
                for (;;) {
                    v228 = atomic_cas32((uint64_t)&a1->f0x20_32, v227, v227 & 0xfeffffff);
                    v229 = v227 == v228;
                    v230 = v229 ? (uint64_t)v227 : (uint64_t)v228;
                    if (v227 != v228) {
                        v227 = v230;
                    } else {
                        break;
                    }
                }
                if ((v230 & 0xff0000) == 0) {
                    if ((v230 & 0xff00) == 0) {
                        a1->f0x38_8 = 0;
                        return v4;
                    }
                    v231 = a1->f0x20_32;
                    for (;;) {
                        v232 = atomic_cas32((uint64_t)&a1->f0x20_32, v231, v231 & 0xffff00ff);
                        v233 = v231 == v232;
                        v234 = v233 ? (uint64_t)v231 : (uint64_t)v232;
                        if (v231 != v232) {
                            v231 = v234;
                        } else {
                            break;
                        }
                    }
                    v235 = (v234 >> 8) & 0xff;
                    if (v235 == 0) {
                        a1->f0x38_8 = 0;
                        return v4;
                    }
                    v236 = a1->f0x28_64;
                    v237 = (uint64_t)v235 << 32;
                    *(uint64_u *)local_60 = v236;
                    for (;;) {
                        if (v236 < 0) {
                            if ((uint8_t)sub_1400062d0((void *)a1 + 40, v235, local_60) != 0) {
                                a1->f0x38_8 = 0;
                                return v4;
                            }
                            v236 = *(uint64_u *)local_60;
                        } else {
                            v238 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v236, v236 + v237);
                            v239 = v236 == v238;
                            v236 = v239 ? v236 : v238;
                            if (*(uint64_u *)local_60 == (uint64_t)v236) {
                                a1->f0x38_8 = 0;
                                return v4;
                            }
                            *(uint64_u *)local_60 = v236;
                        }
                    }
                }
                v240 = v230 & 0xfeffffff;
                do {
                    if (((uint32_t)v240 & 0xff0000) == 0) {
                        a1->f0x38_8 = 0;
                        return v4;
                    }
                    v241 = atomic_cas32((uint64_t)&a1->f0x20_32, (uint32_t)v240, (uint32_t)(v240 - 0x10000));
                    v242 = (uint32_t)v240 == v241;
                    v243 = v242 ? (uint64_t)(uint32_t)v240 : (uint64_t)v241;
                    v244 = (uint32_t)v240 != v241;
                    if (v244) {
                        v240 = v243;
                    } else {
                        v245 = a1->f0x30_64;
                        for (;;) {
                            *(uint64_u *)local_60 = v245;
                            for (;;) {
                                if (v245 > -1) {
                                    v246 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v245, (uint64_t)(v245 + 4294967296));
                                    v247 = v245 == v246;
                                    v245 = v247 ? v245 : v246;
                                    if (*(uint64_u *)local_60 == (uint64_t)v245) goto break_b154;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0((void *)a1 + 48, 1, local_60) != 0) goto break_b154;
                                v245 = *(uint64_u *)local_60;
                            }
                        }
                    }
                break_b154:;
                } while (v244);
                a1->f0x38_8 = 0;
                return v4;
            }
            if (a1->f0xc8_8 == 0) {
                v248 = a6;
                a1->f0x3a18_8 = 1;
                v4 = (void *)sub_1401c34e0((void *)a1 + 256, v173, a3, v174, v176, v248);
                if (v4 != NULL) {
                    v249 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3936);
                    if (v249 != -1) {
                        *(uint8_t *)(g_1498c1eb0 + (int64_t)v249 * 288) = 0;
                    }
                    if (*(int32_u *)(*(uint64_u *)&local_60[8] + ((uint64_t)a1->f0x3988_32 << 2)) >= 1) {
                        v250 = a1->f0x20_32;
                        for (;;) {
                            v251 = ((uint32_t)v250 & 0xfeffffff) + 1;
                            v252 = atomic_cas32((uint64_t)&a1->f0x20_32, (uint32_t)v250, v251);
                            v253 = (uint32_t)v250 == v252;
                            if ((uint32_t)v250 != v252) {
                                v250 = v253 ? v250 : (uint64_t)v252;
                            } else {
                                break;
                            }
                        }
                        if ((v251 & 0xff00) == 0) {
                            a1->f0x38_8 = 0;
                            return v4;
                        }
                        v254 = a1->f0x20_32;
                        for (;;) {
                            v255 = atomic_cas32((uint64_t)&a1->f0x20_32, v254, v254 & 0xffff00ff);
                            v256 = v254 == v255;
                            v257 = v256 ? (uint64_t)v254 : (uint64_t)v255;
                            if (v254 != v255) {
                                v254 = v257;
                            } else {
                                break;
                            }
                        }
                        v258 = (v257 >> 8) & 0xff;
                        if (v258 == 0) {
                            a1->f0x38_8 = 0;
                            return v4;
                        }
                        v259 = a1->f0x28_64;
                        v260 = (uint64_t)v258 << 32;
                        *(uint64_u *)local_60 = v259;
                        for (;;) {
                            if (v259 < 0) {
                                if ((uint8_t)sub_1400062d0((void *)a1 + 40, v258, local_60) != 0) {
                                    a1->f0x38_8 = 0;
                                    return v4;
                                }
                                v259 = *(uint64_u *)local_60;
                            } else {
                                v261 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v259, v259 + v260);
                                v262 = v259 == v261;
                                v259 = v262 ? v259 : v261;
                                if (*(uint64_u *)local_60 == (uint64_t)v259) {
                                    a1->f0x38_8 = 0;
                                    return v4;
                                }
                                *(uint64_u *)local_60 = v259;
                            }
                        }
                    }
                    v263 = a1->f0x20_32;
                    for (;;) {
                        v264 = atomic_cas32((uint64_t)&a1->f0x20_32, v263, v263 & 0xfeffffff);
                        v265 = v263 == v264;
                        v266 = v265 ? (uint64_t)v263 : (uint64_t)v264;
                        if (v263 != v264) {
                            v263 = v266;
                        } else {
                            break;
                        }
                    }
                    if ((v266 & 0xff0000) == 0) {
                        if ((v266 & 0xff00) == 0) {
                            a1->f0x38_8 = 0;
                            return v4;
                        }
                        v267 = a1->f0x20_32;
                        for (;;) {
                            v268 = atomic_cas32((uint64_t)&a1->f0x20_32, v267, v267 & 0xffff00ff);
                            v269 = v267 == v268;
                            v270 = v269 ? (uint64_t)v267 : (uint64_t)v268;
                            if (v267 != v268) {
                                v267 = v270;
                            } else {
                                break;
                            }
                        }
                        v271 = (v270 >> 8) & 0xff;
                        if (v271 == 0) {
                            a1->f0x38_8 = 0;
                            return v4;
                        }
                        v272 = a1->f0x28_64;
                        v273 = (uint64_t)v271 << 32;
                        *(uint64_u *)local_60 = v272;
                        for (;;) {
                            if (v272 < 0) {
                                if ((uint8_t)sub_1400062d0((void *)a1 + 40, v271, local_60) != 0) {
                                    a1->f0x38_8 = 0;
                                    return v4;
                                }
                                v272 = *(uint64_u *)local_60;
                            } else {
                                v274 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v272, v272 + v273);
                                v275 = v272 == v274;
                                v272 = v275 ? v272 : v274;
                                if (*(uint64_u *)local_60 == (uint64_t)v272) {
                                    a1->f0x38_8 = 0;
                                    return v4;
                                }
                                *(uint64_u *)local_60 = v272;
                            }
                        }
                    }
                    v276 = v266 & 0xfeffffff;
                    do {
                        if (((uint32_t)v276 & 0xff0000) == 0) {
                            a1->f0x38_8 = 0;
                            return v4;
                        }
                        v277 = atomic_cas32((uint64_t)&a1->f0x20_32, (uint32_t)v276, (uint32_t)(v276 - 0x10000));
                        v278 = (uint32_t)v276 == v277;
                        v279 = v278 ? (uint64_t)(uint32_t)v276 : (uint64_t)v277;
                        v280 = (uint32_t)v276 != v277;
                        if (v280) {
                            v276 = v279;
                        } else {
                            v281 = a1->f0x30_64;
                            for (;;) {
                                *(uint64_u *)local_60 = v281;
                                for (;;) {
                                    if (v281 > -1) {
                                        v282 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v281, (uint64_t)(v281 + 4294967296));
                                        v283 = v281 == v282;
                                        v281 = v283 ? v281 : v282;
                                        if (*(uint64_u *)local_60 == (uint64_t)v281) goto break_b195;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0((void *)a1 + 48, 1, local_60) != 0) goto break_b195;
                                    v281 = *(uint64_u *)local_60;
                                }
                            }
                        }
                    break_b195:;
                    } while (v280);
                    a1->f0x38_8 = 0;
                    return v4;
                }
            }
            v284 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3936);
            if (v284 != -1) {
                *(uint8_t *)(g_1498c1eb0 + (int64_t)v284 * 288) = 0;
            }
            if (*(int32_u *)(*(uint64_u *)&local_60[8] + ((uint64_t)a1->f0x3988_32 << 2)) >= 1) {
                v285 = a1->f0x20_32;
                for (;;) {
                    v286 = ((uint32_t)v285 & 0xfeffffff) + 1;
                    v287 = atomic_cas32((uint64_t)&a1->f0x20_32, (uint32_t)v285, v286);
                    v288 = (uint32_t)v285 == v287;
                    if ((uint32_t)v285 != v287) {
                        v285 = v288 ? v285 : (uint64_t)v287;
                    } else {
                        break;
                    }
                }
                if ((v286 & 0xff00) == 0) {
                    a1->f0x38_8 = 0;
                    __trap("bp");
                }
                v289 = a1->f0x20_32;
                for (;;) {
                    v290 = atomic_cas32((uint64_t)&a1->f0x20_32, v289, v289 & 0xffff00ff);
                    v291 = v289 == v290;
                    v292 = v291 ? (uint64_t)v289 : (uint64_t)v290;
                    if (v289 != v290) {
                        v289 = v292;
                    } else {
                        break;
                    }
                }
                v293 = (v292 >> 8) & 0xff;
                if (v293 == 0) {
                    a1->f0x38_8 = 0;
                    __trap("bp");
                }
                v294 = a1->f0x28_64;
                v295 = (uint64_t)v293 << 32;
                *(uint64_u *)local_60 = v294;
                for (;;) {
                    if (v294 < 0) {
                        if ((uint8_t)sub_1400062d0((void *)a1 + 40, v293, local_60) != 0) {
                            a1->f0x38_8 = 0;
                            __trap("bp");
                        }
                        v294 = *(uint64_u *)local_60;
                    } else {
                        v296 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v294, v294 + v295);
                        v297 = v294 == v296;
                        v294 = v297 ? v294 : v296;
                        if (*(uint64_u *)local_60 == (uint64_t)v294) {
                            a1->f0x38_8 = 0;
                            __trap("bp");
                        }
                        *(uint64_u *)local_60 = v294;
                    }
                }
            }
            v298 = a1->f0x20_32;
            for (;;) {
                v299 = atomic_cas32((uint64_t)&a1->f0x20_32, v298, v298 & 0xfeffffff);
                v300 = v298 == v299;
                v301 = v300 ? (uint64_t)v298 : (uint64_t)v299;
                if (v298 != v299) {
                    v298 = v301;
                } else {
                    break;
                }
            }
            if ((v301 & 0xff0000) == 0) {
                if ((v301 & 0xff00) == 0) {
                    a1->f0x38_8 = 0;
                    __trap("bp");
                }
                v302 = a1->f0x20_32;
                for (;;) {
                    v303 = atomic_cas32((uint64_t)&a1->f0x20_32, v302, v302 & 0xffff00ff);
                    v304 = v302 == v303;
                    v305 = v304 ? (uint64_t)v302 : (uint64_t)v303;
                    if (v302 != v303) {
                        v302 = v305;
                    } else {
                        break;
                    }
                }
                v306 = (v305 >> 8) & 0xff;
                if (v306 == 0) {
                    a1->f0x38_8 = 0;
                    __trap("bp");
                }
                v307 = a1->f0x28_64;
                v308 = (uint64_t)v306 << 32;
                *(uint64_u *)local_60 = v307;
                for (;;) {
                    if (v307 < 0) {
                        if ((uint8_t)sub_1400062d0((void *)a1 + 40, v306, local_60) != 0) {
                            a1->f0x38_8 = 0;
                            __trap("bp");
                        }
                        v307 = *(uint64_u *)local_60;
                    } else {
                        v309 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v307, v307 + v308);
                        v310 = v307 == v309;
                        v307 = v310 ? v307 : v309;
                        if (*(uint64_u *)local_60 == (uint64_t)v307) {
                            a1->f0x38_8 = 0;
                            __trap("bp");
                        }
                        *(uint64_u *)local_60 = v307;
                    }
                }
            }
            v311 = v301 & 0xfeffffff;
            for (;;) {
                if (((uint32_t)v311 & 0xff0000) == 0) {
                    a1->f0x38_8 = 0;
                    __trap("bp");
                }
                v312 = atomic_cas32((uint64_t)&a1->f0x20_32, (uint32_t)v311, (uint32_t)(v311 - 0x10000));
                v313 = (uint32_t)v311 == v312;
                v314 = v313 ? (uint64_t)(uint32_t)v311 : (uint64_t)v312;
                v315 = (uint32_t)v311 != v312;
                if (v315) {
                    v311 = v314;
                } else {
                    v316 = a1->f0x30_64;
                    for (;;) {
                        *(uint64_u *)local_60 = v316;
                        for (;;) {
                            if (v316 > -1) {
                                v317 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v316, (uint64_t)(v316 + 4294967296));
                                v318 = v316 == v317;
                                v316 = v318 ? v316 : v317;
                                if (*(uint64_u *)local_60 == (uint64_t)v316) goto break_b170;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0((void *)a1 + 48, 1, local_60) != 0) goto break_b170;
                            v316 = *(uint64_u *)local_60;
                        }
                    }
                }
            break_b170:
                if (!v315) {
                    a1->f0x38_8 = 0;
                    __trap("bp");
                }
            }
        } else {
            v319 = v170;
            v320 = atomic_cas32((uint64_t)&a1->f0x20_32, v170, v170 + 0x10000);
            v321 = v170 == v320;
            if (v170 != v320) {
                v170 = v321 ? v319 : (uint64_t)v320;
                continue;
            }
            v322 = ((uint32_t)a1->f0x30_64 >> 7) & 0xffffff;
            v323 = a1->f0x30_64;
            v324 = v322;
            while (v324 != 0) {
                if (v323 < 4294967296) {
                    pause();
                    v323 = a1->f0x30_64;
                } else {
                    v325 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v323, (uint64_t)(v323 + -4294967296));
                    v326 = v323 == v325;
                    v327 = v326 ? v323 : v325;
                    if (v323 == v327) goto L_b23;
                    v323 = v327;
                }
                v324 = v324 - 1;
            }
            v328 = a1->f0x30_64;
            do {
                *(uint64_u *)local_60 = v328;
                for (; v328 <= 4294967295; v328 = *(uint64_u *)local_60) {
                    if ((uint8_t)sub_140006180((void *)a1 + 48, 1, local_60) != 0) goto L_b23;
                }
                v329 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v328, (uint64_t)(v328 + -4294967296));
                v330 = v328 == v329;
                v328 = v330 ? v328 : v329;
            } while (*(uint64_u *)local_60 != (uint64_t)v328);
        L_b23:
            v170 = v319;
        }
    }
}
