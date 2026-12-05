#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14068f130.h"
#include "unsorted/140006180.h"
#include "unsorted/1401c34e0.h"
#include "unsorted/143e0a770.h"
#include "unsorted/143e20c70.h"

void *sub_14068f130(struct s_14068f130_0 *a1, struct s_143e206e0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint8_t v1, v2, v5, v29, v160, v194, v227;
    uint64_t v3, v17, v26, v30, v32, v56, v64, v88, v95, v119, v148, v159, v161, v163, v187, v196, v220,
        v229, v253, v261, v285, v292;
    void *v4, *v6, *v7, *v24, *v137, *v138;
    uint32_t v8, v9, v10, v12, v13, v18, v25, v27, v33, v34, v36, v37, v39, v40, v44, v45, v47, v48, v49,
        v51, v52, v57, v65, v66, v68, v69, v71, v72, v76, v77, v79, v80, v81, v83, v84, v89, v96, v97,
        v99, v100, v102, v103, v107, v108, v110, v111, v112, v114, v115, v120, v126, v128, v130, v139,
        v140, v141, v143, v144, v149, v155, v156, v164, v165, v167, v168, v170, v171, v175, v176, v178,
        v179, v180, v182, v183, v188, v197, v198, v200, v201, v203, v204, v208, v209, v211, v212, v213,
        v215, v216, v221, v230, v231, v233, v234, v236, v237, v241, v242, v244, v245, v246, v248, v249,
        v254, v262, v263, v265, v266, v268, v269, v273, v274, v276, v277, v278, v280, v281, v286, v293,
        v295, v297;
    bool v11, v16, v19, v20, v23, v28, v35, v38, v43, v46, v50, v55, v58, v59, v62, v67, v70, v75, v78,
        v82, v87, v90, v91, v94, v98, v101, v106, v109, v113, v118, v121, v122, v125, v127, v132, v136,
        v142, v147, v150, v151, v154, v157, v166, v169, v174, v177, v181, v186, v189, v190, v193, v199,
        v202, v207, v210, v214, v219, v222, v223, v226, v232, v235, v240, v243, v247, v252, v255, v256,
        v259, v264, v267, v272, v275, v279, v284, v287, v288, v291, v294, v299, v303;
    int64_t v14, v15, v21, v22, v41, v42, v53, v54, v60, v61, v73, v74, v85, v86, v92, v93, v104, v105,
        v116, v117, v123, v124, v129, v131, v133, v134, v135, v145, v146, v152, v153, v172, v173, v184,
        v185, v191, v192, v205, v206, v217, v218, v224, v225, v238, v239, v250, v251, v257, v258, v270,
        v271, v282, v283, v289, v290, v296, v298, v300, v301, v302;
    int32_t v31, v63, v162, v195, v228, v260;
    struct s_143e206e0_1 *v158;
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
                v8 = a1->f0x20_32 - 1;
                a1->f0x20_32 = v8;
                if ((uint8_t)v8 == 0) {
                    if ((v8 & 0xff0000) == 0) {
                        if ((v8 & 0xff00) != 0) {
                            v9 = a1->f0x20_32;
                            for (;;) {
                                v10 = a1->f0x20_32;
                                v11 = v9 == v10;
                                a1->f0x20_32 = v11 ? v9 & 0xffff00ff : v10;
                                v12 = v11 ? (uint64_t)v9 : (uint64_t)v10;
                                if (v9 != v10) {
                                    v9 = v12;
                                } else {
                                    break;
                                }
                            }
                            v13 = (v12 >> 8) & 0xff;
                            if (v13 != 0) {
                                v14 = a1->f0x28_64;
                                *(uint64_u *)local_60 = v14;
                                for (;;) {
                                    if (v14 < 0) {
                                        if ((uint8_t)sub_1400062d0((void *)a1 + 40, v13, local_60) != 0) break;
                                        v14 = *(uint64_u *)local_60;
                                    } else {
                                        v15 = a1->f0x28_64;
                                        v16 = v14 == v15;
                                        a1->f0x28_64 = v16 ? v14 + ((uint64_t)v13 << 32) : (uint64_t)v15;
                                        v14 = v16 ? v14 : v15;
                                        if (*(uint64_u *)local_60 == (uint64_t)v14) break;
                                        *(uint64_u *)local_60 = v14;
                                    }
                                }
                            }
                        }
                    } else {
                        v17 = v8;
                        for (;;) {
                            if (((uint32_t)v17 & 0xff0000) == 0) break;
                            v18 = a1->f0x20_32;
                            v19 = (uint32_t)v17 == v18;
                            a1->f0x20_32 = v19 ? (uint32_t)(v17 - 0x10000) : v18;
                            v20 = (uint32_t)v17 != v18;
                            if (v20) {
                                v17 = v19 ? (uint64_t)(uint32_t)v17 : (uint64_t)v18;
                            } else {
                                v21 = a1->f0x30_64;
                                for (;;) {
                                    *(uint64_u *)local_60 = v21;
                                    for (;;) {
                                        if (v21 > -1) {
                                            v22 = a1->f0x30_64;
                                            v23 = v21 == v22;
                                            a1->f0x30_64 = v23 ? v21 + 4294967296 : v22;
                                            v21 = v23 ? v21 : v22;
                                            if (*(uint64_u *)local_60 == (uint64_t)v21) goto break_b281;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0((void *)a1 + 48, 1, local_60) != 0) goto break_b281;
                                        v21 = *(uint64_u *)local_60;
                                    }
                                }
                            }
                        break_b281:
                            if (!v20) break;
                        }
                    }
                }
            }
            v24 = v7 + 5216;
            v25 = a1->f0x20_32;
            for (;;) {
                v26 = v25;
                if ((v25 & 0x10000ff) == 0) {
                    v27 = a1->f0x20_32;
                    v28 = v25 == v27;
                    a1->f0x20_32 = v28 ? v25 | 0x1000000 : v27;
                    if (v25 != v27) {
                        v25 = v28 ? v26 : (uint64_t)v27;
                        continue;
                    }
                    v29 = a6;
                    v30 = a5;
                    a1->f0x38_8 = 1;
                    v4 = (void *)sub_143e20c70(*(uint64_u *)&local_60[16], *(uint64_u *)&local_60[24], a3, a4, v30, v29, a8);
                    if (v4 != NULL) {
                        v31 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3936);
                        if (v31 != -1) {
                            *(uint8_t *)(g_1498c1eb0 + (int64_t)v31 * 288) = 0;
                        }
                        if (*(int32_u *)(v24 + ((uint64_t)a1->f0x3988_32 << 2)) >= 1) {
                            v32 = a1->f0x20_32;
                            for (;;) {
                                v33 = ((uint32_t)v32 & 0xfeffffff) + 1;
                                v34 = a1->f0x20_32;
                                v35 = (uint32_t)v32 == v34;
                                a1->f0x20_32 = v35 ? v33 : v34;
                                if ((uint32_t)v32 != v34) {
                                    v32 = v35 ? v32 : (uint64_t)v34;
                                } else {
                                    break;
                                }
                            }
                            if ((v33 & 0xff00) == 0) {
                                a1->f0x38_8 = 0;
                                return v4;
                            }
                            v36 = a1->f0x20_32;
                            for (;;) {
                                v37 = a1->f0x20_32;
                                v38 = v36 == v37;
                                a1->f0x20_32 = v38 ? v36 & 0xffff00ff : v37;
                                v39 = v38 ? (uint64_t)v36 : (uint64_t)v37;
                                if (v36 != v37) {
                                    v36 = v39;
                                } else {
                                    break;
                                }
                            }
                            v40 = (v39 >> 8) & 0xff;
                            if (v40 == 0) {
                                a1->f0x38_8 = 0;
                                return v4;
                            }
                            v41 = a1->f0x28_64;
                            *(uint64_u *)local_60 = v41;
                            for (;;) {
                                if (v41 < 0) {
                                    if ((uint8_t)sub_1400062d0((void *)a1 + 40, v40, local_60) != 0) {
                                        a1->f0x38_8 = 0;
                                        return v4;
                                    }
                                    v41 = *(uint64_u *)local_60;
                                } else {
                                    v42 = a1->f0x28_64;
                                    v43 = v41 == v42;
                                    a1->f0x28_64 = v43 ? v41 + ((uint64_t)v40 << 32) : (uint64_t)v42;
                                    v41 = v43 ? v41 : v42;
                                    if (*(uint64_u *)local_60 == (uint64_t)v41) {
                                        a1->f0x38_8 = 0;
                                        return v4;
                                    }
                                    *(uint64_u *)local_60 = v41;
                                }
                            }
                        }
                        v44 = a1->f0x20_32;
                        for (;;) {
                            v45 = a1->f0x20_32;
                            v46 = v44 == v45;
                            a1->f0x20_32 = v46 ? v44 & 0xfeffffff : v45;
                            v47 = v46 ? (uint64_t)v44 : (uint64_t)v45;
                            if (v44 != v45) {
                                v44 = v47;
                            } else {
                                break;
                            }
                        }
                        if ((v47 & 0xff0000) == 0) {
                            if ((v47 & 0xff00) == 0) {
                                a1->f0x38_8 = 0;
                                return v4;
                            }
                            v48 = a1->f0x20_32;
                            for (;;) {
                                v49 = a1->f0x20_32;
                                v50 = v48 == v49;
                                a1->f0x20_32 = v50 ? v48 & 0xffff00ff : v49;
                                v51 = v50 ? (uint64_t)v48 : (uint64_t)v49;
                                if (v48 != v49) {
                                    v48 = v51;
                                } else {
                                    break;
                                }
                            }
                            v52 = (v51 >> 8) & 0xff;
                            if (v52 == 0) {
                                a1->f0x38_8 = 0;
                                return v4;
                            }
                            v53 = a1->f0x28_64;
                            *(uint64_u *)local_60 = v53;
                            for (;;) {
                                if (v53 < 0) {
                                    if ((uint8_t)sub_1400062d0((void *)a1 + 40, v52, local_60) != 0) {
                                        a1->f0x38_8 = 0;
                                        return v4;
                                    }
                                    v53 = *(uint64_u *)local_60;
                                } else {
                                    v54 = a1->f0x28_64;
                                    v55 = v53 == v54;
                                    a1->f0x28_64 = v55 ? v53 + ((uint64_t)v52 << 32) : (uint64_t)v54;
                                    v53 = v55 ? v53 : v54;
                                    if (*(uint64_u *)local_60 == (uint64_t)v53) {
                                        a1->f0x38_8 = 0;
                                        return v4;
                                    }
                                    *(uint64_u *)local_60 = v53;
                                }
                            }
                        }
                        v56 = v47 & 0xfeffffff;
                        do {
                            if (((uint32_t)v56 & 0xff0000) == 0) {
                                a1->f0x38_8 = 0;
                                return v4;
                            }
                            v57 = a1->f0x20_32;
                            v58 = (uint32_t)v56 == v57;
                            a1->f0x20_32 = v58 ? (uint32_t)(v56 - 0x10000) : v57;
                            v59 = (uint32_t)v56 != v57;
                            if (v59) {
                                v56 = v58 ? (uint64_t)(uint32_t)v56 : (uint64_t)v57;
                            } else {
                                v60 = a1->f0x30_64;
                                for (;;) {
                                    *(uint64_u *)local_60 = v60;
                                    for (;;) {
                                        if (v60 > -1) {
                                            v61 = a1->f0x30_64;
                                            v62 = v60 == v61;
                                            a1->f0x30_64 = v62 ? v60 + 4294967296 : v61;
                                            v60 = v62 ? v60 : v61;
                                            if (*(uint64_u *)local_60 == (uint64_t)v60) goto break_b297;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0((void *)a1 + 48, 1, local_60) != 0) goto break_b297;
                                        v60 = *(uint64_u *)local_60;
                                    }
                                }
                            }
                        break_b297:;
                        } while (v59);
                        a1->f0x38_8 = 0;
                        return v4;
                    }
                    sub_143e20780(a1, a3, 1);
                    v4 = (void *)sub_143e20c70(*(uint64_u *)&local_60[16], *(uint64_u *)&local_60[24], a3, a4, a5, a6, a8);
                    v63 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3936);
                    if (v4 == NULL) {
                        if (v63 != -1) {
                            *(uint8_t *)(g_1498c1eb0 + (int64_t)v63 * 288) = 0;
                        }
                        if (*(int32_u *)(v24 + ((uint64_t)a1->f0x3988_32 << 2)) >= 1) {
                            v64 = a1->f0x20_32;
                            for (;;) {
                                v65 = ((uint32_t)v64 & 0xfeffffff) + 1;
                                v66 = a1->f0x20_32;
                                v67 = (uint32_t)v64 == v66;
                                a1->f0x20_32 = v67 ? v65 : v66;
                                if ((uint32_t)v64 != v66) {
                                    v64 = v67 ? v64 : (uint64_t)v66;
                                } else {
                                    break;
                                }
                            }
                            if ((v65 & 0xff00) == 0) {
                                a1->f0x38_8 = 0;
                                __trap("bp");
                            }
                            v68 = a1->f0x20_32;
                            for (;;) {
                                v69 = a1->f0x20_32;
                                v70 = v68 == v69;
                                a1->f0x20_32 = v70 ? v68 & 0xffff00ff : v69;
                                v71 = v70 ? (uint64_t)v68 : (uint64_t)v69;
                                if (v68 != v69) {
                                    v68 = v71;
                                } else {
                                    break;
                                }
                            }
                            v72 = (v71 >> 8) & 0xff;
                            if (v72 == 0) {
                                a1->f0x38_8 = 0;
                                __trap("bp");
                            }
                            v73 = a1->f0x28_64;
                            *(uint64_u *)local_60 = v73;
                            for (;;) {
                                if (v73 < 0) {
                                    if ((uint8_t)sub_1400062d0((void *)a1 + 40, v72, local_60) != 0) {
                                        a1->f0x38_8 = 0;
                                        __trap("bp");
                                    }
                                    v73 = *(uint64_u *)local_60;
                                } else {
                                    v74 = a1->f0x28_64;
                                    v75 = v73 == v74;
                                    a1->f0x28_64 = v75 ? v73 + ((uint64_t)v72 << 32) : (uint64_t)v74;
                                    v73 = v75 ? v73 : v74;
                                    if (*(uint64_u *)local_60 == (uint64_t)v73) {
                                        a1->f0x38_8 = 0;
                                        __trap("bp");
                                    }
                                    *(uint64_u *)local_60 = v73;
                                }
                            }
                        }
                        v76 = a1->f0x20_32;
                        for (;;) {
                            v77 = a1->f0x20_32;
                            v78 = v76 == v77;
                            a1->f0x20_32 = v78 ? v76 & 0xfeffffff : v77;
                            v79 = v78 ? (uint64_t)v76 : (uint64_t)v77;
                            if (v76 != v77) {
                                v76 = v79;
                            } else {
                                break;
                            }
                        }
                        if ((v79 & 0xff0000) == 0) {
                            if ((v79 & 0xff00) == 0) {
                                a1->f0x38_8 = 0;
                                __trap("bp");
                            }
                            v80 = a1->f0x20_32;
                            for (;;) {
                                v81 = a1->f0x20_32;
                                v82 = v80 == v81;
                                a1->f0x20_32 = v82 ? v80 & 0xffff00ff : v81;
                                v83 = v82 ? (uint64_t)v80 : (uint64_t)v81;
                                if (v80 != v81) {
                                    v80 = v83;
                                } else {
                                    break;
                                }
                            }
                            v84 = (v83 >> 8) & 0xff;
                            if (v84 == 0) {
                                a1->f0x38_8 = 0;
                                __trap("bp");
                            }
                            v85 = a1->f0x28_64;
                            *(uint64_u *)local_60 = v85;
                            for (;;) {
                                if (v85 < 0) {
                                    if ((uint8_t)sub_1400062d0((void *)a1 + 40, v84, local_60) != 0) {
                                        a1->f0x38_8 = 0;
                                        __trap("bp");
                                    }
                                    v85 = *(uint64_u *)local_60;
                                } else {
                                    v86 = a1->f0x28_64;
                                    v87 = v85 == v86;
                                    a1->f0x28_64 = v87 ? v85 + ((uint64_t)v84 << 32) : (uint64_t)v86;
                                    v85 = v87 ? v85 : v86;
                                    if (*(uint64_u *)local_60 == (uint64_t)v85) {
                                        a1->f0x38_8 = 0;
                                        __trap("bp");
                                    }
                                    *(uint64_u *)local_60 = v85;
                                }
                            }
                        }
                        v88 = v79 & 0xfeffffff;
                        for (;;) {
                            if (((uint32_t)v88 & 0xff0000) == 0) {
                                a1->f0x38_8 = 0;
                                __trap("bp");
                            }
                            v89 = a1->f0x20_32;
                            v90 = (uint32_t)v88 == v89;
                            a1->f0x20_32 = v90 ? (uint32_t)(v88 - 0x10000) : v89;
                            v91 = (uint32_t)v88 != v89;
                            if (v91) {
                                v88 = v90 ? (uint64_t)(uint32_t)v88 : (uint64_t)v89;
                            } else {
                                v92 = a1->f0x30_64;
                                for (;;) {
                                    *(uint64_u *)local_60 = v92;
                                    for (;;) {
                                        if (v92 > -1) {
                                            v93 = a1->f0x30_64;
                                            v94 = v92 == v93;
                                            a1->f0x30_64 = v94 ? v92 + 4294967296 : v93;
                                            v92 = v94 ? v92 : v93;
                                            if (*(uint64_u *)local_60 == (uint64_t)v92) goto break_b364;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0((void *)a1 + 48, 1, local_60) != 0) goto break_b364;
                                        v92 = *(uint64_u *)local_60;
                                    }
                                }
                            }
                        break_b364:
                            if (!v91) {
                                a1->f0x38_8 = 0;
                                __trap("bp");
                            }
                        }
                    }
                    if (v63 != -1) {
                        *(uint8_t *)(g_1498c1eb0 + (int64_t)v63 * 288) = 0;
                    }
                    if (*(int32_u *)(v24 + ((uint64_t)a1->f0x3988_32 << 2)) >= 1) {
                        v95 = a1->f0x20_32;
                        for (;;) {
                            v96 = ((uint32_t)v95 & 0xfeffffff) + 1;
                            v97 = a1->f0x20_32;
                            v98 = (uint32_t)v95 == v97;
                            a1->f0x20_32 = v98 ? v96 : v97;
                            if ((uint32_t)v95 != v97) {
                                v95 = v98 ? v95 : (uint64_t)v97;
                            } else {
                                break;
                            }
                        }
                        if ((v96 & 0xff00) == 0) {
                            a1->f0x38_8 = 0;
                            return v4;
                        }
                        v99 = a1->f0x20_32;
                        for (;;) {
                            v100 = a1->f0x20_32;
                            v101 = v99 == v100;
                            a1->f0x20_32 = v101 ? v99 & 0xffff00ff : v100;
                            v102 = v101 ? (uint64_t)v99 : (uint64_t)v100;
                            if (v99 != v100) {
                                v99 = v102;
                            } else {
                                break;
                            }
                        }
                        v103 = (v102 >> 8) & 0xff;
                        if (v103 == 0) {
                            a1->f0x38_8 = 0;
                            return v4;
                        }
                        v104 = a1->f0x28_64;
                        *(uint64_u *)local_60 = v104;
                        for (;;) {
                            if (v104 < 0) {
                                if ((uint8_t)sub_1400062d0((void *)a1 + 40, v103, local_60) != 0) {
                                    a1->f0x38_8 = 0;
                                    return v4;
                                }
                                v104 = *(uint64_u *)local_60;
                            } else {
                                v105 = a1->f0x28_64;
                                v106 = v104 == v105;
                                a1->f0x28_64 = v106 ? v104 + ((uint64_t)v103 << 32) : (uint64_t)v105;
                                v104 = v106 ? v104 : v105;
                                if (*(uint64_u *)local_60 == (uint64_t)v104) {
                                    a1->f0x38_8 = 0;
                                    return v4;
                                }
                                *(uint64_u *)local_60 = v104;
                            }
                        }
                    }
                    v107 = a1->f0x20_32;
                    for (;;) {
                        v108 = a1->f0x20_32;
                        v109 = v107 == v108;
                        a1->f0x20_32 = v109 ? v107 & 0xfeffffff : v108;
                        v110 = v109 ? (uint64_t)v107 : (uint64_t)v108;
                        if (v107 != v108) {
                            v107 = v110;
                        } else {
                            break;
                        }
                    }
                    if ((v110 & 0xff0000) == 0) {
                        if ((v110 & 0xff00) == 0) {
                            a1->f0x38_8 = 0;
                            return v4;
                        }
                        v111 = a1->f0x20_32;
                        for (;;) {
                            v112 = a1->f0x20_32;
                            v113 = v111 == v112;
                            a1->f0x20_32 = v113 ? v111 & 0xffff00ff : v112;
                            v114 = v113 ? (uint64_t)v111 : (uint64_t)v112;
                            if (v111 != v112) {
                                v111 = v114;
                            } else {
                                break;
                            }
                        }
                        v115 = (v114 >> 8) & 0xff;
                        if (v115 == 0) {
                            a1->f0x38_8 = 0;
                            return v4;
                        }
                        v116 = a1->f0x28_64;
                        *(uint64_u *)local_60 = v116;
                        for (;;) {
                            if (v116 < 0) {
                                if ((uint8_t)sub_1400062d0((void *)a1 + 40, v115, local_60) != 0) {
                                    a1->f0x38_8 = 0;
                                    return v4;
                                }
                                v116 = *(uint64_u *)local_60;
                            } else {
                                v117 = a1->f0x28_64;
                                v118 = v116 == v117;
                                a1->f0x28_64 = v118 ? v116 + ((uint64_t)v115 << 32) : (uint64_t)v117;
                                v116 = v118 ? v116 : v117;
                                if (*(uint64_u *)local_60 == (uint64_t)v116) {
                                    a1->f0x38_8 = 0;
                                    return v4;
                                }
                                *(uint64_u *)local_60 = v116;
                            }
                        }
                    }
                    v119 = v110 & 0xfeffffff;
                    do {
                        if (((uint32_t)v119 & 0xff0000) == 0) {
                            a1->f0x38_8 = 0;
                            return v4;
                        }
                        v120 = a1->f0x20_32;
                        v121 = (uint32_t)v119 == v120;
                        a1->f0x20_32 = v121 ? (uint32_t)(v119 - 0x10000) : v120;
                        v122 = (uint32_t)v119 != v120;
                        if (v122) {
                            v119 = v121 ? (uint64_t)(uint32_t)v119 : (uint64_t)v120;
                        } else {
                            v123 = a1->f0x30_64;
                            for (;;) {
                                *(uint64_u *)local_60 = v123;
                                for (;;) {
                                    if (v123 > -1) {
                                        v124 = a1->f0x30_64;
                                        v125 = v123 == v124;
                                        a1->f0x30_64 = v125 ? v123 + 4294967296 : v124;
                                        v123 = v125 ? v123 : v124;
                                        if (*(uint64_u *)local_60 == (uint64_t)v123) goto break_b328;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0((void *)a1 + 48, 1, local_60) != 0) goto break_b328;
                                    v123 = *(uint64_u *)local_60;
                                }
                            }
                        }
                    break_b328:;
                    } while (v122);
                    a1->f0x38_8 = 0;
                    return v4;
                }
                v126 = a1->f0x20_32;
                v127 = v25 == v126;
                a1->f0x20_32 = v127 ? v25 + 0x10000 : v126;
                if (v25 != v126) {
                    v25 = v127 ? v26 : (uint64_t)v126;
                    continue;
                }
                v128 = ((uint32_t)a1->f0x30_64 >> 7) & 0xffffff;
                v129 = a1->f0x30_64;
                v130 = v128;
                while (v130 != 0) {
                    if (v129 < 4294967296) {
                        pause();
                        v129 = a1->f0x30_64;
                    } else {
                        v131 = a1->f0x30_64;
                        v132 = v129 == v131;
                        a1->f0x30_64 = v132 ? v129 + -4294967296 : v131;
                        v133 = v132 ? v129 : v131;
                        if (v129 == v133) goto L_b237;
                        v129 = v133;
                    }
                    v130 = v130 - 1;
                }
                v134 = a1->f0x30_64;
                do {
                    *(uint64_u *)local_60 = v134;
                    for (; v134 <= 4294967295; v134 = *(uint64_u *)local_60) {
                        if ((uint8_t)sub_140006180((void *)a1 + 48, 1, local_60) != 0) goto L_b237;
                    }
                    v135 = a1->f0x30_64;
                    v136 = v134 == v135;
                    a1->f0x30_64 = v136 ? v134 + -4294967296 : v135;
                    v134 = v136 ? v134 : v135;
                } while (*(uint64_u *)local_60 != (uint64_t)v134);
            L_b237:
                v25 = v26;
            }
        }
    }
    if (a1->f0x398c_8 == 1) {
        __trap("bp");
    }
    v137 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_60[16] = a4;
    v138 = *(ptr_u *)v137;
    if (*(int32_u *)(v138 + ((uint64_t)a1->f0x3988_32 << 2) + 5216) >= 1) {
        sub_143e1b0d0(a1);
        v139 = a1->f0x20_32 - 1;
        a1->f0x20_32 = v139;
        if ((uint8_t)v139 == 0) {
            if ((v139 & 0xff0000) == 0) {
                if ((v139 & 0xff00) != 0) {
                    v140 = a1->f0x20_32;
                    for (;;) {
                        v141 = a1->f0x20_32;
                        v142 = v140 == v141;
                        a1->f0x20_32 = v142 ? v140 & 0xffff00ff : v141;
                        v143 = v142 ? (uint64_t)v140 : (uint64_t)v141;
                        if (v140 != v141) {
                            v140 = v143;
                        } else {
                            break;
                        }
                    }
                    v144 = (v143 >> 8) & 0xff;
                    if (v144 != 0) {
                        v145 = a1->f0x28_64;
                        *(uint64_u *)local_60 = v145;
                        for (;;) {
                            if (v145 < 0) {
                                if ((uint8_t)sub_1400062d0((void *)a1 + 40, v144, local_60) != 0) break;
                                v145 = *(uint64_u *)local_60;
                            } else {
                                v146 = a1->f0x28_64;
                                v147 = v145 == v146;
                                a1->f0x28_64 = v147 ? v145 + ((uint64_t)v144 << 32) : (uint64_t)v146;
                                v145 = v147 ? v145 : v146;
                                if (*(uint64_u *)local_60 == (uint64_t)v145) break;
                                *(uint64_u *)local_60 = v145;
                            }
                        }
                    }
                }
            } else {
                v148 = v139;
                for (;;) {
                    if (((uint32_t)v148 & 0xff0000) == 0) break;
                    v149 = a1->f0x20_32;
                    v150 = (uint32_t)v148 == v149;
                    a1->f0x20_32 = v150 ? (uint32_t)(v148 - 0x10000) : v149;
                    v151 = (uint32_t)v148 != v149;
                    if (v151) {
                        v148 = v150 ? (uint64_t)(uint32_t)v148 : (uint64_t)v149;
                    } else {
                        v152 = a1->f0x30_64;
                        for (;;) {
                            *(uint64_u *)local_60 = v152;
                            for (;;) {
                                if (v152 > -1) {
                                    v153 = a1->f0x30_64;
                                    v154 = v152 == v153;
                                    a1->f0x30_64 = v154 ? v152 + 4294967296 : v153;
                                    v152 = v154 ? v152 : v153;
                                    if (*(uint64_u *)local_60 == (uint64_t)v152) goto break_b53;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0((void *)a1 + 48, 1, local_60) != 0) goto break_b53;
                                v152 = *(uint64_u *)local_60;
                            }
                        }
                    }
                break_b53:
                    if (!v151) break;
                }
            }
        }
    }
    *(ptr_u *)&local_60[8] = v138 + 5216;
    v155 = a1->f0x20_32;
    for (;;) {
        if ((v155 & 0x10000ff) == 0) {
            v156 = a1->f0x20_32;
            v157 = v155 == v156;
            a1->f0x20_32 = v157 ? v155 | 0x1000000 : v156;
            if (v155 != v156) {
                v155 = v157 ? (uint64_t)v155 : (uint64_t)v156;
                continue;
            }
            v158 = *(ptr_u *)&local_60[24];
            v159 = *(uint64_u *)&local_60[16];
            v160 = a6;
            v161 = a5;
            a1->f0x38_8 = 1;
            v4 = (void *)sub_143e206e0(a1, v158, a3, v159, v161, v160, v1);
            if (v4 != NULL) {
                v162 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3936);
                if (v162 != -1) {
                    *(uint8_t *)(g_1498c1eb0 + (int64_t)v162 * 288) = 0;
                }
                if (*(int32_u *)(*(uint64_u *)&local_60[8] + ((uint64_t)a1->f0x3988_32 << 2)) >= 1) {
                    v163 = a1->f0x20_32;
                    for (;;) {
                        v164 = ((uint32_t)v163 & 0xfeffffff) + 1;
                        v165 = a1->f0x20_32;
                        v166 = (uint32_t)v163 == v165;
                        a1->f0x20_32 = v166 ? v164 : v165;
                        if ((uint32_t)v163 != v165) {
                            v163 = v166 ? v163 : (uint64_t)v165;
                        } else {
                            break;
                        }
                    }
                    if ((v164 & 0xff00) == 0) {
                        a1->f0x38_8 = 0;
                        return v4;
                    }
                    v167 = a1->f0x20_32;
                    for (;;) {
                        v168 = a1->f0x20_32;
                        v169 = v167 == v168;
                        a1->f0x20_32 = v169 ? v167 & 0xffff00ff : v168;
                        v170 = v169 ? (uint64_t)v167 : (uint64_t)v168;
                        if (v167 != v168) {
                            v167 = v170;
                        } else {
                            break;
                        }
                    }
                    v171 = (v170 >> 8) & 0xff;
                    if (v171 == 0) {
                        a1->f0x38_8 = 0;
                        return v4;
                    }
                    v172 = a1->f0x28_64;
                    *(uint64_u *)local_60 = v172;
                    for (;;) {
                        if (v172 < 0) {
                            if ((uint8_t)sub_1400062d0((void *)a1 + 40, v171, local_60) != 0) {
                                a1->f0x38_8 = 0;
                                return v4;
                            }
                            v172 = *(uint64_u *)local_60;
                        } else {
                            v173 = a1->f0x28_64;
                            v174 = v172 == v173;
                            a1->f0x28_64 = v174 ? v172 + ((uint64_t)v171 << 32) : (uint64_t)v173;
                            v172 = v174 ? v172 : v173;
                            if (*(uint64_u *)local_60 == (uint64_t)v172) {
                                a1->f0x38_8 = 0;
                                return v4;
                            }
                            *(uint64_u *)local_60 = v172;
                        }
                    }
                }
                v175 = a1->f0x20_32;
                for (;;) {
                    v176 = a1->f0x20_32;
                    v177 = v175 == v176;
                    a1->f0x20_32 = v177 ? v175 & 0xfeffffff : v176;
                    v178 = v177 ? (uint64_t)v175 : (uint64_t)v176;
                    if (v175 != v176) {
                        v175 = v178;
                    } else {
                        break;
                    }
                }
                if ((v178 & 0xff0000) == 0) {
                    if ((v178 & 0xff00) == 0) {
                        a1->f0x38_8 = 0;
                        return v4;
                    }
                    v179 = a1->f0x20_32;
                    for (;;) {
                        v180 = a1->f0x20_32;
                        v181 = v179 == v180;
                        a1->f0x20_32 = v181 ? v179 & 0xffff00ff : v180;
                        v182 = v181 ? (uint64_t)v179 : (uint64_t)v180;
                        if (v179 != v180) {
                            v179 = v182;
                        } else {
                            break;
                        }
                    }
                    v183 = (v182 >> 8) & 0xff;
                    if (v183 == 0) {
                        a1->f0x38_8 = 0;
                        return v4;
                    }
                    v184 = a1->f0x28_64;
                    *(uint64_u *)local_60 = v184;
                    for (;;) {
                        if (v184 < 0) {
                            if ((uint8_t)sub_1400062d0((void *)a1 + 40, v183, local_60) != 0) {
                                a1->f0x38_8 = 0;
                                return v4;
                            }
                            v184 = *(uint64_u *)local_60;
                        } else {
                            v185 = a1->f0x28_64;
                            v186 = v184 == v185;
                            a1->f0x28_64 = v186 ? v184 + ((uint64_t)v183 << 32) : (uint64_t)v185;
                            v184 = v186 ? v184 : v185;
                            if (*(uint64_u *)local_60 == (uint64_t)v184) {
                                a1->f0x38_8 = 0;
                                return v4;
                            }
                            *(uint64_u *)local_60 = v184;
                        }
                    }
                }
                v187 = v178 & 0xfeffffff;
                do {
                    if (((uint32_t)v187 & 0xff0000) == 0) {
                        a1->f0x38_8 = 0;
                        return v4;
                    }
                    v188 = a1->f0x20_32;
                    v189 = (uint32_t)v187 == v188;
                    a1->f0x20_32 = v189 ? (uint32_t)(v187 - 0x10000) : v188;
                    v190 = (uint32_t)v187 != v188;
                    if (v190) {
                        v187 = v189 ? (uint64_t)(uint32_t)v187 : (uint64_t)v188;
                    } else {
                        v191 = a1->f0x30_64;
                        for (;;) {
                            *(uint64_u *)local_60 = v191;
                            for (;;) {
                                if (v191 > -1) {
                                    v192 = a1->f0x30_64;
                                    v193 = v191 == v192;
                                    a1->f0x30_64 = v193 ? v191 + 4294967296 : v192;
                                    v191 = v193 ? v191 : v192;
                                    if (*(uint64_u *)local_60 == (uint64_t)v191) goto break_b69;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0((void *)a1 + 48, 1, local_60) != 0) goto break_b69;
                                v191 = *(uint64_u *)local_60;
                            }
                        }
                    }
                break_b69:;
                } while (v190);
                a1->f0x38_8 = 0;
                return v4;
            }
            if ((uint8_t)sub_143e20780(a1, a3, v1) == 0) {
                v4 = (void *)sub_143e206e0(a1, v158, a3, v159, v161, a6, v1);
            } else {
                v194 = a6;
                a1->f0x1090_8 = 1;
                v4 = (void *)sub_143e206e0(a1, v158, a3, v159, v161, v194, v1);
                a1->f0x1090_8 = 0;
            }
            if (v4 != NULL) {
                v195 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3936);
                if (v195 != -1) {
                    *(uint8_t *)(g_1498c1eb0 + (int64_t)v195 * 288) = 0;
                }
                if (*(int32_u *)(*(uint64_u *)&local_60[8] + ((uint64_t)a1->f0x3988_32 << 2)) >= 1) {
                    v196 = a1->f0x20_32;
                    for (;;) {
                        v197 = ((uint32_t)v196 & 0xfeffffff) + 1;
                        v198 = a1->f0x20_32;
                        v199 = (uint32_t)v196 == v198;
                        a1->f0x20_32 = v199 ? v197 : v198;
                        if ((uint32_t)v196 != v198) {
                            v196 = v199 ? v196 : (uint64_t)v198;
                        } else {
                            break;
                        }
                    }
                    if ((v197 & 0xff00) == 0) {
                        a1->f0x38_8 = 0;
                        return v4;
                    }
                    v200 = a1->f0x20_32;
                    for (;;) {
                        v201 = a1->f0x20_32;
                        v202 = v200 == v201;
                        a1->f0x20_32 = v202 ? v200 & 0xffff00ff : v201;
                        v203 = v202 ? (uint64_t)v200 : (uint64_t)v201;
                        if (v200 != v201) {
                            v200 = v203;
                        } else {
                            break;
                        }
                    }
                    v204 = (v203 >> 8) & 0xff;
                    if (v204 == 0) {
                        a1->f0x38_8 = 0;
                        return v4;
                    }
                    v205 = a1->f0x28_64;
                    *(uint64_u *)local_60 = v205;
                    for (;;) {
                        if (v205 < 0) {
                            if ((uint8_t)sub_1400062d0((void *)a1 + 40, v204, local_60) != 0) {
                                a1->f0x38_8 = 0;
                                return v4;
                            }
                            v205 = *(uint64_u *)local_60;
                        } else {
                            v206 = a1->f0x28_64;
                            v207 = v205 == v206;
                            a1->f0x28_64 = v207 ? v205 + ((uint64_t)v204 << 32) : (uint64_t)v206;
                            v205 = v207 ? v205 : v206;
                            if (*(uint64_u *)local_60 == (uint64_t)v205) {
                                a1->f0x38_8 = 0;
                                return v4;
                            }
                            *(uint64_u *)local_60 = v205;
                        }
                    }
                }
                v208 = a1->f0x20_32;
                for (;;) {
                    v209 = a1->f0x20_32;
                    v210 = v208 == v209;
                    a1->f0x20_32 = v210 ? v208 & 0xfeffffff : v209;
                    v211 = v210 ? (uint64_t)v208 : (uint64_t)v209;
                    if (v208 != v209) {
                        v208 = v211;
                    } else {
                        break;
                    }
                }
                if ((v211 & 0xff0000) == 0) {
                    if ((v211 & 0xff00) == 0) {
                        a1->f0x38_8 = 0;
                        return v4;
                    }
                    v212 = a1->f0x20_32;
                    for (;;) {
                        v213 = a1->f0x20_32;
                        v214 = v212 == v213;
                        a1->f0x20_32 = v214 ? v212 & 0xffff00ff : v213;
                        v215 = v214 ? (uint64_t)v212 : (uint64_t)v213;
                        if (v212 != v213) {
                            v212 = v215;
                        } else {
                            break;
                        }
                    }
                    v216 = (v215 >> 8) & 0xff;
                    if (v216 == 0) {
                        a1->f0x38_8 = 0;
                        return v4;
                    }
                    v217 = a1->f0x28_64;
                    *(uint64_u *)local_60 = v217;
                    for (;;) {
                        if (v217 < 0) {
                            if ((uint8_t)sub_1400062d0((void *)a1 + 40, v216, local_60) != 0) {
                                a1->f0x38_8 = 0;
                                return v4;
                            }
                            v217 = *(uint64_u *)local_60;
                        } else {
                            v218 = a1->f0x28_64;
                            v219 = v217 == v218;
                            a1->f0x28_64 = v219 ? v217 + ((uint64_t)v216 << 32) : (uint64_t)v218;
                            v217 = v219 ? v217 : v218;
                            if (*(uint64_u *)local_60 == (uint64_t)v217) {
                                a1->f0x38_8 = 0;
                                return v4;
                            }
                            *(uint64_u *)local_60 = v217;
                        }
                    }
                }
                v220 = v211 & 0xfeffffff;
                do {
                    if (((uint32_t)v220 & 0xff0000) == 0) {
                        a1->f0x38_8 = 0;
                        return v4;
                    }
                    v221 = a1->f0x20_32;
                    v222 = (uint32_t)v220 == v221;
                    a1->f0x20_32 = v222 ? (uint32_t)(v220 - 0x10000) : v221;
                    v223 = (uint32_t)v220 != v221;
                    if (v223) {
                        v220 = v222 ? (uint64_t)(uint32_t)v220 : (uint64_t)v221;
                    } else {
                        v224 = a1->f0x30_64;
                        for (;;) {
                            *(uint64_u *)local_60 = v224;
                            for (;;) {
                                if (v224 > -1) {
                                    v225 = a1->f0x30_64;
                                    v226 = v224 == v225;
                                    a1->f0x30_64 = v226 ? v224 + 4294967296 : v225;
                                    v224 = v226 ? v224 : v225;
                                    if (*(uint64_u *)local_60 == (uint64_t)v224) goto break_b154;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0((void *)a1 + 48, 1, local_60) != 0) goto break_b154;
                                v224 = *(uint64_u *)local_60;
                            }
                        }
                    }
                break_b154:;
                } while (v223);
                a1->f0x38_8 = 0;
                return v4;
            }
            if (a1->f0xc8_8 == 0) {
                v227 = a6;
                a1->f0x3a18_8 = 1;
                v4 = (void *)sub_1401c34e0((void *)a1 + 256, v158, a3, v159, v161, v227);
                if (v4 != NULL) {
                    v228 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3936);
                    if (v228 != -1) {
                        *(uint8_t *)(g_1498c1eb0 + (int64_t)v228 * 288) = 0;
                    }
                    if (*(int32_u *)(*(uint64_u *)&local_60[8] + ((uint64_t)a1->f0x3988_32 << 2)) >= 1) {
                        v229 = a1->f0x20_32;
                        for (;;) {
                            v230 = ((uint32_t)v229 & 0xfeffffff) + 1;
                            v231 = a1->f0x20_32;
                            v232 = (uint32_t)v229 == v231;
                            a1->f0x20_32 = v232 ? v230 : v231;
                            if ((uint32_t)v229 != v231) {
                                v229 = v232 ? v229 : (uint64_t)v231;
                            } else {
                                break;
                            }
                        }
                        if ((v230 & 0xff00) == 0) {
                            a1->f0x38_8 = 0;
                            return v4;
                        }
                        v233 = a1->f0x20_32;
                        for (;;) {
                            v234 = a1->f0x20_32;
                            v235 = v233 == v234;
                            a1->f0x20_32 = v235 ? v233 & 0xffff00ff : v234;
                            v236 = v235 ? (uint64_t)v233 : (uint64_t)v234;
                            if (v233 != v234) {
                                v233 = v236;
                            } else {
                                break;
                            }
                        }
                        v237 = (v236 >> 8) & 0xff;
                        if (v237 == 0) {
                            a1->f0x38_8 = 0;
                            return v4;
                        }
                        v238 = a1->f0x28_64;
                        *(uint64_u *)local_60 = v238;
                        for (;;) {
                            if (v238 < 0) {
                                if ((uint8_t)sub_1400062d0((void *)a1 + 40, v237, local_60) != 0) {
                                    a1->f0x38_8 = 0;
                                    return v4;
                                }
                                v238 = *(uint64_u *)local_60;
                            } else {
                                v239 = a1->f0x28_64;
                                v240 = v238 == v239;
                                a1->f0x28_64 = v240 ? v238 + ((uint64_t)v237 << 32) : (uint64_t)v239;
                                v238 = v240 ? v238 : v239;
                                if (*(uint64_u *)local_60 == (uint64_t)v238) {
                                    a1->f0x38_8 = 0;
                                    return v4;
                                }
                                *(uint64_u *)local_60 = v238;
                            }
                        }
                    }
                    v241 = a1->f0x20_32;
                    for (;;) {
                        v242 = a1->f0x20_32;
                        v243 = v241 == v242;
                        a1->f0x20_32 = v243 ? v241 & 0xfeffffff : v242;
                        v244 = v243 ? (uint64_t)v241 : (uint64_t)v242;
                        if (v241 != v242) {
                            v241 = v244;
                        } else {
                            break;
                        }
                    }
                    if ((v244 & 0xff0000) == 0) {
                        if ((v244 & 0xff00) == 0) {
                            a1->f0x38_8 = 0;
                            return v4;
                        }
                        v245 = a1->f0x20_32;
                        for (;;) {
                            v246 = a1->f0x20_32;
                            v247 = v245 == v246;
                            a1->f0x20_32 = v247 ? v245 & 0xffff00ff : v246;
                            v248 = v247 ? (uint64_t)v245 : (uint64_t)v246;
                            if (v245 != v246) {
                                v245 = v248;
                            } else {
                                break;
                            }
                        }
                        v249 = (v248 >> 8) & 0xff;
                        if (v249 == 0) {
                            a1->f0x38_8 = 0;
                            return v4;
                        }
                        v250 = a1->f0x28_64;
                        *(uint64_u *)local_60 = v250;
                        for (;;) {
                            if (v250 < 0) {
                                if ((uint8_t)sub_1400062d0((void *)a1 + 40, v249, local_60) != 0) {
                                    a1->f0x38_8 = 0;
                                    return v4;
                                }
                                v250 = *(uint64_u *)local_60;
                            } else {
                                v251 = a1->f0x28_64;
                                v252 = v250 == v251;
                                a1->f0x28_64 = v252 ? v250 + ((uint64_t)v249 << 32) : (uint64_t)v251;
                                v250 = v252 ? v250 : v251;
                                if (*(uint64_u *)local_60 == (uint64_t)v250) {
                                    a1->f0x38_8 = 0;
                                    return v4;
                                }
                                *(uint64_u *)local_60 = v250;
                            }
                        }
                    }
                    v253 = v244 & 0xfeffffff;
                    do {
                        if (((uint32_t)v253 & 0xff0000) == 0) {
                            a1->f0x38_8 = 0;
                            return v4;
                        }
                        v254 = a1->f0x20_32;
                        v255 = (uint32_t)v253 == v254;
                        a1->f0x20_32 = v255 ? (uint32_t)(v253 - 0x10000) : v254;
                        v256 = (uint32_t)v253 != v254;
                        if (v256) {
                            v253 = v255 ? (uint64_t)(uint32_t)v253 : (uint64_t)v254;
                        } else {
                            v257 = a1->f0x30_64;
                            for (;;) {
                                *(uint64_u *)local_60 = v257;
                                for (;;) {
                                    if (v257 > -1) {
                                        v258 = a1->f0x30_64;
                                        v259 = v257 == v258;
                                        a1->f0x30_64 = v259 ? v257 + 4294967296 : v258;
                                        v257 = v259 ? v257 : v258;
                                        if (*(uint64_u *)local_60 == (uint64_t)v257) goto break_b195;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0((void *)a1 + 48, 1, local_60) != 0) goto break_b195;
                                    v257 = *(uint64_u *)local_60;
                                }
                            }
                        }
                    break_b195:;
                    } while (v256);
                    a1->f0x38_8 = 0;
                    return v4;
                }
            }
            v260 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3936);
            if (v260 != -1) {
                *(uint8_t *)(g_1498c1eb0 + (int64_t)v260 * 288) = 0;
            }
            if (*(int32_u *)(*(uint64_u *)&local_60[8] + ((uint64_t)a1->f0x3988_32 << 2)) >= 1) {
                v261 = a1->f0x20_32;
                for (;;) {
                    v262 = ((uint32_t)v261 & 0xfeffffff) + 1;
                    v263 = a1->f0x20_32;
                    v264 = (uint32_t)v261 == v263;
                    a1->f0x20_32 = v264 ? v262 : v263;
                    if ((uint32_t)v261 != v263) {
                        v261 = v264 ? v261 : (uint64_t)v263;
                    } else {
                        break;
                    }
                }
                if ((v262 & 0xff00) == 0) {
                    a1->f0x38_8 = 0;
                    __trap("bp");
                }
                v265 = a1->f0x20_32;
                for (;;) {
                    v266 = a1->f0x20_32;
                    v267 = v265 == v266;
                    a1->f0x20_32 = v267 ? v265 & 0xffff00ff : v266;
                    v268 = v267 ? (uint64_t)v265 : (uint64_t)v266;
                    if (v265 != v266) {
                        v265 = v268;
                    } else {
                        break;
                    }
                }
                v269 = (v268 >> 8) & 0xff;
                if (v269 == 0) {
                    a1->f0x38_8 = 0;
                    __trap("bp");
                }
                v270 = a1->f0x28_64;
                *(uint64_u *)local_60 = v270;
                for (;;) {
                    if (v270 < 0) {
                        if ((uint8_t)sub_1400062d0((void *)a1 + 40, v269, local_60) != 0) {
                            a1->f0x38_8 = 0;
                            __trap("bp");
                        }
                        v270 = *(uint64_u *)local_60;
                    } else {
                        v271 = a1->f0x28_64;
                        v272 = v270 == v271;
                        a1->f0x28_64 = v272 ? v270 + ((uint64_t)v269 << 32) : (uint64_t)v271;
                        v270 = v272 ? v270 : v271;
                        if (*(uint64_u *)local_60 == (uint64_t)v270) {
                            a1->f0x38_8 = 0;
                            __trap("bp");
                        }
                        *(uint64_u *)local_60 = v270;
                    }
                }
            }
            v273 = a1->f0x20_32;
            for (;;) {
                v274 = a1->f0x20_32;
                v275 = v273 == v274;
                a1->f0x20_32 = v275 ? v273 & 0xfeffffff : v274;
                v276 = v275 ? (uint64_t)v273 : (uint64_t)v274;
                if (v273 != v274) {
                    v273 = v276;
                } else {
                    break;
                }
            }
            if ((v276 & 0xff0000) == 0) {
                if ((v276 & 0xff00) == 0) {
                    a1->f0x38_8 = 0;
                    __trap("bp");
                }
                v277 = a1->f0x20_32;
                for (;;) {
                    v278 = a1->f0x20_32;
                    v279 = v277 == v278;
                    a1->f0x20_32 = v279 ? v277 & 0xffff00ff : v278;
                    v280 = v279 ? (uint64_t)v277 : (uint64_t)v278;
                    if (v277 != v278) {
                        v277 = v280;
                    } else {
                        break;
                    }
                }
                v281 = (v280 >> 8) & 0xff;
                if (v281 == 0) {
                    a1->f0x38_8 = 0;
                    __trap("bp");
                }
                v282 = a1->f0x28_64;
                *(uint64_u *)local_60 = v282;
                for (;;) {
                    if (v282 < 0) {
                        if ((uint8_t)sub_1400062d0((void *)a1 + 40, v281, local_60) != 0) {
                            a1->f0x38_8 = 0;
                            __trap("bp");
                        }
                        v282 = *(uint64_u *)local_60;
                    } else {
                        v283 = a1->f0x28_64;
                        v284 = v282 == v283;
                        a1->f0x28_64 = v284 ? v282 + ((uint64_t)v281 << 32) : (uint64_t)v283;
                        v282 = v284 ? v282 : v283;
                        if (*(uint64_u *)local_60 == (uint64_t)v282) {
                            a1->f0x38_8 = 0;
                            __trap("bp");
                        }
                        *(uint64_u *)local_60 = v282;
                    }
                }
            }
            v285 = v276 & 0xfeffffff;
            for (;;) {
                if (((uint32_t)v285 & 0xff0000) == 0) {
                    a1->f0x38_8 = 0;
                    __trap("bp");
                }
                v286 = a1->f0x20_32;
                v287 = (uint32_t)v285 == v286;
                a1->f0x20_32 = v287 ? (uint32_t)(v285 - 0x10000) : v286;
                v288 = (uint32_t)v285 != v286;
                if (v288) {
                    v285 = v287 ? (uint64_t)(uint32_t)v285 : (uint64_t)v286;
                } else {
                    v289 = a1->f0x30_64;
                    for (;;) {
                        *(uint64_u *)local_60 = v289;
                        for (;;) {
                            if (v289 > -1) {
                                v290 = a1->f0x30_64;
                                v291 = v289 == v290;
                                a1->f0x30_64 = v291 ? v289 + 4294967296 : v290;
                                v289 = v291 ? v289 : v290;
                                if (*(uint64_u *)local_60 == (uint64_t)v289) goto break_b170;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0((void *)a1 + 48, 1, local_60) != 0) goto break_b170;
                            v289 = *(uint64_u *)local_60;
                        }
                    }
                }
            break_b170:
                if (!v288) {
                    a1->f0x38_8 = 0;
                    __trap("bp");
                }
            }
        } else {
            v292 = v155;
            v293 = a1->f0x20_32;
            v294 = v155 == v293;
            a1->f0x20_32 = v294 ? v155 + 0x10000 : v293;
            if (v155 != v293) {
                v155 = v294 ? v292 : (uint64_t)v293;
                continue;
            }
            v295 = ((uint32_t)a1->f0x30_64 >> 7) & 0xffffff;
            v296 = a1->f0x30_64;
            v297 = v295;
            while (v297 != 0) {
                if (v296 < 4294967296) {
                    pause();
                    v296 = a1->f0x30_64;
                } else {
                    v298 = a1->f0x30_64;
                    v299 = v296 == v298;
                    a1->f0x30_64 = v299 ? v296 + -4294967296 : v298;
                    v300 = v299 ? v296 : v298;
                    if (v296 == v300) goto L_b23;
                    v296 = v300;
                }
                v297 = v297 - 1;
            }
            v301 = a1->f0x30_64;
            do {
                *(uint64_u *)local_60 = v301;
                for (; v301 <= 4294967295; v301 = *(uint64_u *)local_60) {
                    if ((uint8_t)sub_140006180((void *)a1 + 48, 1, local_60) != 0) goto L_b23;
                }
                v302 = a1->f0x30_64;
                v303 = v301 == v302;
                a1->f0x30_64 = v303 ? v301 + -4294967296 : v302;
                v301 = v303 ? v301 : v302;
            } while (*(uint64_u *)local_60 != (uint64_t)v301);
        L_b23:
            v155 = v292;
        }
    }
}
