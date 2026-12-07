#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1454ab5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"
#include "americas/src/sub_story/game/animation/animation_145ec3620.h"

void sub_1454ab5d0(void *a1, void *a2, uint64_t a3, struct s_1454ab5d0_3 *a4)
{
    void *rbp;
    uint64_t v1, v4, v5, v6, v7, v10, v18, v28, v43, v56, v66, v68, v69, v82, v84, v85, v92, v113, v121,
        v125, v132, v133, v141, v152, v156, v172, v184, v194, v199, v204, v289;
    void *v2, *v9, *v11, *v13, *v23, *v25, *v27, *v31, *v32, *v37, *v38, *v39, *v49, *v51, *v61, *v70,
        *v73, *v74, *v83, *v86, *v88, *v97, *v104, *v105, *v114, *v115, *v117, *v127, *v136, *v137, *v146,
        *v147, *v157, *v159, *v167, *v168, *v178, *v180, *v189, *v195, *v196, *v198, *v200, *v212, *v213,
        *v216, *v225, *v226, *v227, *v228, *v230, *v231, *v243, *v247, *v253, *v254, *v266, *v267, *v270,
        *v271, *v272, *v275, *v276, *v277, *v282, *v284, *v295;
    int64_t v3, v14, v17, v19, v20, v21, v24, v29, v33;
    uint32_t v8, v12, v15, v16, v22, v26, v30, v34, v35, v40, v46, v50, v57, v60, v63, v67, v71, v75,
        v87, v96, v102, v103, v106, v116, v126, v134, v135, v138, v148, v158, v165, v166, v169, v179,
        v188, v191, v206, v229, v236, v244, v245, v246, v248, v249, v250, v251, v252, v258, v265, v268,
        v283;
    float v36, v41, v44, v52, v54, v72, v76, v89, v107, v118, v139, v149, v170, v173, v181, v205, v208,
        v215, v221, v238, v239, v260, v261, v269, v273;
    uint16_t v42, v53, v77, v90, v108, v119, v140, v150, v171, v182, v201, v214, v232, v233, v255, v256,
        v274;
    uint8_t v45, v47, v48, v55, v58, v59, v62, v64, v65, v78, v79, v80, v81, v91, v93, v94, v95, v98,
        v99, v100, v101, v109, v110, v111, v112, v120, v122, v123, v124, v128, v129, v130, v131, v142,
        v143, v144, v145, v151, v153, v154, v155, v161, v162, v163, v164, v174, v175, v176, v177, v183,
        v185, v186, v187, v190, v192, v193, v197, v202, v203, v207, v209, v210, v211, v217, v218, v219,
        v220, v222, v223, v224, v235, v237, v240, v241, v242, v257, v259, v262, v263, v264, v278, v279,
        v280, v281, v285, v286, v287, v288, v291, v292, v293, v294;
    bool v160, v234;
    struct s_1454ab5d0_33 *v290;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 129) {
        v2 = a2;
        for (;;) {
            local_90 = (uint64_t)a1;
            v3 = v1 >> 3;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 2) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    *(uint32_u *)local_78 = *(uint32_u *)(a1 + (v3 << 2) - 4);
                    if (v3 > (int64_t)v5) {
                        v7 = v6;
                    } else {
                        v8 = a4->f0x8_32;
                        v9 = *(ptr_u *)(a4->f0x0_64 + 8);
                        v10 = v6;
                        do {
                            v11 = a1 + (v10 << 3);
                            if ((uint8_t)sub_145ec3d30(v9, v8, *(uint32_u *)(v11 + 8), *(uint32_u *)(v11 + 4)) != 0) {
                                v7 = (v10 << 1) + 1;
                            } else {
                                v7 = (v10 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v10 << 2)) = *(uint32_u *)(a1 + (v7 << 2));
                            v10 = v7;
                        } while (v10 < v5);
                    }
                    if (((uint8_t)v1 & 4) == 0 && v7 == v5) {
                        *(uint32_u *)(a1 + (v5 << 2)) = *(uint32_u *)(a1 + (v1 & 0xfffffffffffffffc) - 4);
                        v7 = v4;
                    }
                    if ((int64_t)v7 >= v3) {
                        v12 = a4->f0x8_32;
                        v13 = *(ptr_u *)(a4->f0x0_64 + 8);
                        for (;;) {
                            v14 = (int64_t)(v7 - 1) >> 1;
                            v15 = *(uint32_u *)(a1 + (v14 << 2));
                            if ((uint8_t)sub_145ec3d30(v13, v12, v15, *(uint32_u *)local_78) == 0) break;
                            *(uint32_u *)(a1 + (v7 << 2)) = v15;
                            if (v14 < v3) {
                                v7 = v14;
                                goto continue_b187;
                            }
                            v7 = v14;
                        }
                    }
                continue_b187:
                    *(uint32_u *)(a1 + (v7 << 2)) = *(uint32_u *)local_78;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
                    return;
                }
                do {
                    a2 = a2 - 4;
                    v16 = *(uint32_u *)a2;
                    v17 = (uint64_t)a2 - (uint64_t)a1;
                    v18 = v17 >> 2;
                    *(uint32_u *)a2 = *(uint32_u *)a1;
                    v19 = v18 - 1;
                    v20 = v19 >> 1;
                    if (v20 < 1) {
                        v21 = 0;
                    } else {
                        v22 = a4->f0x8_32;
                        v23 = *(ptr_u *)(a4->f0x0_64 + 8);
                        v24 = 0;
                        do {
                            v25 = a1 + (v24 << 3);
                            if ((uint8_t)sub_145ec3d30(v23, v22, *(uint32_u *)(v25 + 8), *(uint32_u *)(v25 + 4)) != 0) {
                                v21 = (v24 << 1) + 1;
                            } else {
                                v21 = (v24 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v24 << 2)) = *(uint32_u *)(a1 + (v21 << 2));
                            v24 = v21;
                        } while (v24 < v20);
                    }
                    if (((uint8_t)v17 & 4) == 0 && v21 == v20) {
                        *(uint32_u *)(a1 + (v20 << 2)) = *(uint32_u *)(a1 + (v18 << 2) - 4);
                        v21 = v19;
                    }
                    if (v21 < 1) goto continue_b207;
                    v26 = a4->f0x8_32;
                    v27 = *(ptr_u *)(a4->f0x0_64 + 8);
                    for (;;) {
                        v28 = v21 - 1;
                        v29 = v28 >> 1;
                        v30 = *(uint32_u *)(a1 + (v29 << 2));
                        if ((uint8_t)sub_145ec3d30(v27, v26, v30, v16) == 0) break;
                        *(uint32_u *)(a1 + (v21 << 2)) = v30;
                        if (v28 <= 1) {
                            v21 = 0;
                            break;
                        }
                        v21 = v29;
                    }
                continue_b207:
                    *(uint32_u *)(a1 + (v21 << 2)) = v16;
                } while (v17 > 4);
                return;
            }
            v31 = a2 - 4;
            local_80 = (uint64_t)v31;
            v32 = a1 + (v3 << 2);
            v33 = (int64_t)((uint64_t)v31 - (uint64_t)a1) >> 2;
            local_88 = (uint64_t)v32;
            if (v33 < 41) {
                v34 = *(uint32_u *)v32;
                v35 = *(uint32_u *)a1;
                v36 = a4->f0x8_f32;
                v37 = *(ptr_u *)(a4->f0x0_64 + 8);
                v38 = v37 + (uint64_t)v34 * 224;
                v39 = v37 + (uint64_t)v35 * 224;
                v40 = (uint32_t)*(uint16_u *)(v38 + 194) & 0x80;
                v41 = v36 * (float)(int32_t)(uint32_t)*(uint8_t *)(v38 + 121);
                if ((uint16_t)v40 != (*(uint16_u *)(v39 + 194) & 0x80)) {
                    if ((uint16_t)v40 == 0) {
                        v42 = 0;
                        v43 = v34;
                        v44 = v41;
                        goto L_b128;
                    }
                } else {
                    v45 = *(uint8_t *)(v38 + 204);
                    v46 = *(uint32_u *)(v39 + 204);
                    v47 = v45 & 2;
                    if (v47 >> 1 != (uint8_t)((v46 >> 1) & 1)) {
                        if (v47 == 0) {
                            v42 = v40;
                            v43 = v34;
                            v44 = v41;
                            rbp = (void *)(uint64_t)v46;
                            goto L_b128;
                        }
                        rbp = (void *)(uint64_t)v46;
                    } else {
                        v48 = v45 & 4;
                        if (v48 >> 2 != (uint8_t)((v46 >> 2) & 1)) {
                            if (v48 == 0) {
                                v42 = v40;
                                v43 = v34;
                                v44 = v41;
                                rbp = (void *)(uint64_t)v46;
                                goto L_b128;
                            }
                            rbp = (void *)(uint64_t)v46;
                        } else {
                            if (!(v36 * (float)(int32_t)(uint32_t)*(uint8_t *)(v39 + 121) + *(float_u *)(v39 + 100) > v41 + *(float_u *)(v38 + 100))) {
                                v42 = v40;
                                v43 = v34;
                                v44 = v41;
                                rbp = (void *)(uint64_t)v46;
                                goto L_b128;
                            }
                            rbp = (void *)(uint64_t)v46;
                        }
                    }
                }
                *(uint32_u *)v32 = v35;
                *(uint32_u *)a1 = v34;
                v43 = *(uint32_u *)v32;
                v49 = v37 + v43 * 224;
                v42 = (uint32_t)*(uint16_u *)(v49 + 194) & 0x80;
                v44 = v36 * (float)(int32_t)(uint32_t)*(uint8_t *)(v49 + 121);
            L_b128:
                v50 = *(uint32_u *)v31;
                v51 = v37 + (uint64_t)v50 * 224;
                v52 = v36 * (float)(int32_t)(uint32_t)*(uint8_t *)(v51 + 121);
                v53 = *(uint16_u *)(v51 + 194) & 0x80;
                if (v53 != v42) {
                    if (v53 == 0) {
                        v54 = v36;
                        goto L_b61;
                    }
                } else {
                    v55 = *(uint8_t *)(v51 + 204);
                    v56 = v43 * 224 + (uint64_t)v37;
                    v57 = *(uint32_u *)(v56 + 204);
                    v58 = v55 & 2;
                    if (v58 >> 1 != (uint8_t)((v57 >> 1) & 1)) {
                        if (v58 == 0) {
                            rbp = (void *)(uint64_t)v57;
                            v54 = v36;
                            goto L_b61;
                        }
                        rbp = (void *)(uint64_t)v57;
                    } else {
                        v59 = v55 & 4;
                        if (v59 >> 2 != (uint8_t)((v57 >> 2) & 1)) {
                            if (v59 == 0) {
                                rbp = (void *)(uint64_t)v57;
                                v54 = v36;
                                goto L_b61;
                            }
                            rbp = (void *)(uint64_t)v57;
                        } else {
                            if (!(v44 + *(float_u *)(v56 + 100) > v52 + *(float_u *)(v51 + 100))) {
                                rbp = (void *)(uint64_t)v57;
                                v54 = v36;
                                goto L_b61;
                            }
                            rbp = (void *)(uint64_t)v57;
                        }
                    }
                }
                *(uint32_u *)v31 = v43;
                *(uint32_u *)v32 = v50;
                v60 = *(uint32_u *)a1;
                v61 = v37 + (uint64_t)v60 * 224;
                if (v53 != (*(uint16_u *)(v61 + 194) & 0x80)) {
                    if (v53 == 0) {
                        v54 = v36;
                        goto L_b61;
                    }
                } else {
                    v62 = *(uint8_t *)(v51 + 204);
                    v63 = *(uint32_u *)(v61 + 204);
                    v64 = v62 & 2;
                    if (v64 >> 1 != (uint8_t)((v63 >> 1) & 1)) {
                        if (v64 == 0) {
                            rbp = (void *)(uint64_t)v63;
                            v54 = v36;
                            goto L_b61;
                        }
                        rbp = (void *)(uint64_t)v63;
                    } else {
                        v65 = v62 & 4;
                        if (v65 >> 2 != (uint8_t)((v63 >> 2) & 1)) {
                            if (v65 == 0) {
                                rbp = (void *)(uint64_t)v63;
                                v54 = v36;
                                goto L_b61;
                            }
                            rbp = (void *)(uint64_t)v63;
                        } else {
                            if (!(v36 * (float)(int32_t)(uint32_t)*(uint8_t *)(v61 + 121) + *(float_u *)(v61 + 100) > v52 + *(float_u *)(v51 + 100))) {
                                rbp = (void *)(uint64_t)v63;
                                v54 = v36;
                                goto L_b61;
                            }
                            rbp = (void *)(uint64_t)v63;
                        }
                    }
                }
                *(uint32_u *)v32 = v60;
                *(uint32_u *)a1 = v50;
                v54 = v36;
            } else {
                v66 = v33 + 1;
                v67 = *(uint32_u *)a1;
                v68 = v66 >> 3;
                v69 = v68 << 2;
                v70 = a1 + v69;
                v71 = *(uint32_u *)v70;
                v72 = a4->f0x8_f32;
                v37 = *(ptr_u *)(a4->f0x0_64 + 8);
                v73 = v37 + (uint64_t)v71 * 224;
                v74 = v37 + (uint64_t)v67 * 224;
                v75 = (uint32_t)*(uint16_u *)(v73 + 194) & 0x80;
                v76 = v72 * (float)(int32_t)(uint32_t)*(uint8_t *)(v73 + 121);
                if ((uint16_t)v75 != (*(uint16_u *)(v74 + 194) & 0x80)) {
                    if ((uint16_t)v75 != 0) goto L_b122;
                    v77 = 0;
                } else {
                    v78 = *(uint8_t *)(v73 + 204);
                    v79 = *(uint32_u *)(v74 + 204);
                    v80 = v78 & 2;
                    if (v80 >> 1 != (uint8_t)((v79 >> 1) & 1)) {
                        if (v80 != 0) goto L_b122;
                        v77 = v75;
                    } else {
                        v81 = v78 & 4;
                        if (v81 >> 2 != (uint8_t)((v79 >> 2) & 1)) {
                            if (v81 != 0) goto L_b122;
                            v77 = v75;
                        } else {
                            if (v72 * (float)(int32_t)(uint32_t)*(uint8_t *)(v74 + 121) + *(float_u *)(v74 + 100) > v76 + *(float_u *)(v73 + 100)) goto L_b122;
                            v77 = v75;
                        }
                    }
                }
                v82 = v71;
                goto L_b9;
            L_b122:
                *(uint32_u *)v70 = v67;
                *(uint32_u *)a1 = v71;
                v82 = *(uint32_u *)v70;
                v83 = v37 + v82 * 224;
                v77 = (uint32_t)*(uint16_u *)(v83 + 194) & 0x80;
                v76 = v72 * (float)(int32_t)(uint32_t)*(uint8_t *)(v83 + 121);
            L_b9:
                v84 = v68 << 1;
                v85 = v66 & 0xfffffffffffffff8;
                v86 = a1 + v85;
                v87 = *(uint32_u *)v86;
                v88 = v37 + (uint64_t)v87 * 224;
                v89 = v72 * (float)(int32_t)(uint32_t)*(uint8_t *)(v88 + 121);
                v90 = *(uint16_u *)(v88 + 194) & 0x80;
                if (v90 != v77) {
                    if (v90 == 0) goto L_b18;
                } else {
                    v91 = *(uint8_t *)(v88 + 204);
                    v92 = v82 * 224 + (uint64_t)v37;
                    v93 = *(uint32_u *)(v92 + 204);
                    v94 = v91 & 2;
                    if (v94 >> 1 != (uint8_t)((v93 >> 1) & 1)) {
                        if (v94 == 0) goto L_b18;
                    } else {
                        v95 = v91 & 4;
                        if (v95 >> 2 != (uint8_t)((v93 >> 2) & 1)) {
                            if (v95 == 0) goto L_b18;
                        } else if (!(v76 + *(float_u *)(v92 + 100) > v89 + *(float_u *)(v88 + 100))) goto L_b18;
                    }
                }
                *(uint32_u *)v86 = v82;
                *(uint32_u *)v70 = v87;
                v96 = *(uint32_u *)a1;
                v97 = v37 + (uint64_t)v96 * 224;
                if (v90 != (*(uint16_u *)(v97 + 194) & 0x80)) {
                    if (v90 == 0) goto L_b18;
                } else {
                    v98 = *(uint8_t *)(v88 + 204);
                    v99 = *(uint32_u *)(v97 + 204);
                    v100 = v98 & 2;
                    if (v100 >> 1 != (uint8_t)((v99 >> 1) & 1)) {
                        if (v100 == 0) goto L_b18;
                    } else {
                        v101 = v98 & 4;
                        if (v101 >> 2 != (uint8_t)((v99 >> 2) & 1)) {
                            if (v101 == 0) goto L_b18;
                        } else if (!(v72 * (float)(int32_t)(uint32_t)*(uint8_t *)(v97 + 121) + *(float_u *)(v97 + 100) > v89 + *(float_u *)(v88 + 100))) goto L_b18;
                    }
                }
                *(uint32_u *)v70 = v96;
                *(uint32_u *)a1 = v87;
            L_b18:
                *(uint64_u *)local_78 = -v68;
                v102 = *(uint32_u *)v32;
                v103 = *(uint32_u *)(v32 - v69);
                v104 = v37 + (uint64_t)v102 * 224;
                v105 = v37 + (uint64_t)v103 * 224;
                v106 = (uint32_t)*(uint16_u *)(v104 + 194) & 0x80;
                v107 = v72 * (float)(int32_t)(uint32_t)*(uint8_t *)(v104 + 121);
                if ((uint16_t)v106 != (*(uint16_u *)(v105 + 194) & 0x80)) {
                    if ((uint16_t)v106 != 0) goto L_b23;
                    v108 = 0;
                } else {
                    v109 = *(uint8_t *)(v104 + 204);
                    v110 = *(uint32_u *)(v105 + 204);
                    v111 = v109 & 2;
                    if (v111 >> 1 != (uint8_t)((v110 >> 1) & 1)) {
                        if (v111 != 0) goto L_b23;
                        v108 = v106;
                    } else {
                        v112 = v109 & 4;
                        if (v112 >> 2 != (uint8_t)((v110 >> 2) & 1)) {
                            if (v112 != 0) goto L_b23;
                            v108 = v106;
                        } else {
                            if (v72 * (float)(int32_t)(uint32_t)*(uint8_t *)(v105 + 121) + *(float_u *)(v105 + 100) > v107 + *(float_u *)(v104 + 100)) goto L_b23;
                            v108 = v106;
                        }
                    }
                }
                v113 = v102;
                goto L_b24;
            L_b23:
                *(uint32_u *)v32 = v103;
                *(uint32_u *)(v32 + (*(uint64_u *)local_78 << 2)) = v102;
                v113 = *(uint32_u *)v32;
                v114 = v37 + v113 * 224;
                v108 = (uint32_t)*(uint16_u *)(v114 + 194) & 0x80;
                v107 = v72 * (float)(int32_t)(uint32_t)*(uint8_t *)(v114 + 121);
            L_b24:
                v115 = v32 + v69;
                v116 = *(uint32_u *)v115;
                v117 = v37 + (uint64_t)v116 * 224;
                v118 = v72 * (float)(int32_t)(uint32_t)*(uint8_t *)(v117 + 121);
                v119 = *(uint16_u *)(v117 + 194) & 0x80;
                if (v119 != v108) {
                    if (v119 == 0) goto L_b33;
                } else {
                    v120 = *(uint8_t *)(v117 + 204);
                    v121 = v113 * 224 + (uint64_t)v37;
                    v122 = *(uint32_u *)(v121 + 204);
                    v123 = v120 & 2;
                    if (v123 >> 1 != (uint8_t)((v122 >> 1) & 1)) {
                        if (v123 == 0) goto L_b33;
                    } else {
                        v124 = v120 & 4;
                        if (v124 >> 2 != (uint8_t)((v122 >> 2) & 1)) {
                            if (v124 == 0) goto L_b33;
                        } else if (!(v107 + *(float_u *)(v121 + 100) > v118 + *(float_u *)(v117 + 100))) goto L_b33;
                    }
                }
                v125 = *(uint64_u *)local_78;
                *(uint32_u *)v115 = v113;
                *(uint32_u *)v32 = v116;
                v126 = *(uint32_u *)(v32 + (v125 << 2));
                v127 = v37 + (uint64_t)v126 * 224;
                if (v119 != (*(uint16_u *)(v127 + 194) & 0x80)) {
                    if (v119 == 0) goto L_b33;
                } else {
                    v128 = *(uint8_t *)(v117 + 204);
                    v129 = *(uint32_u *)(v127 + 204);
                    v130 = v128 & 2;
                    if (v130 >> 1 != (uint8_t)((v129 >> 1) & 1)) {
                        if (v130 == 0) goto L_b33;
                    } else {
                        v131 = v128 & 4;
                        if (v131 >> 2 != (uint8_t)((v129 >> 2) & 1)) {
                            if (v131 == 0) goto L_b33;
                        } else if (!(v72 * (float)(int32_t)(uint32_t)*(uint8_t *)(v127 + 121) + *(float_u *)(v127 + 100) > v118 + *(float_u *)(v117 + 100))) goto L_b33;
                    }
                }
                v132 = *(uint64_u *)local_78;
                *(uint32_u *)v32 = v126;
                *(uint32_u *)(v32 + (v132 << 2)) = v116;
            L_b33:
                v133 = -v84;
                v134 = *(uint32_u *)(v31 + (*(uint64_u *)local_78 << 2));
                v135 = *(uint32_u *)(v31 - v85);
                v136 = v37 + (uint64_t)v134 * 224;
                v137 = v37 + (uint64_t)v135 * 224;
                v138 = (uint32_t)*(uint16_u *)(v136 + 194) & 0x80;
                v139 = v72 * (float)(int32_t)(uint32_t)*(uint8_t *)(v136 + 121);
                if ((uint16_t)v138 != (*(uint16_u *)(v137 + 194) & 0x80)) {
                    if ((uint16_t)v138 == 0) {
                        v140 = 0;
                        v141 = v134;
                        goto L_b38;
                    }
                } else {
                    v142 = *(uint8_t *)(v136 + 204);
                    v143 = *(uint32_u *)(v137 + 204);
                    v144 = v142 & 2;
                    if (v144 >> 1 != (uint8_t)((v143 >> 1) & 1)) {
                        if (v144 == 0) {
                            v140 = v138;
                            v141 = v134;
                            goto L_b38;
                        }
                    } else {
                        v145 = v142 & 4;
                        if (v145 >> 2 != (uint8_t)((v143 >> 2) & 1)) {
                            if (v145 == 0) {
                                v140 = v138;
                                v141 = v134;
                                goto L_b38;
                            }
                        } else if (!(v72 * (float)(int32_t)(uint32_t)*(uint8_t *)(v137 + 121) + *(float_u *)(v137 + 100) > v139 + *(float_u *)(v136 + 100))) {
                            v140 = v138;
                            v141 = v134;
                            goto L_b38;
                        }
                    }
                }
                v146 = v31 + (*(uint64_u *)local_78 << 2);
                *(uint32_u *)v146 = v135;
                *(uint32_u *)(v31 + (v133 << 2)) = v134;
                v141 = *(uint32_u *)v146;
                v147 = v37 + v141 * 224;
                v140 = (uint32_t)*(uint16_u *)(v147 + 194) & 0x80;
                v139 = v72 * (float)(int32_t)(uint32_t)*(uint8_t *)(v147 + 121);
            L_b38:
                v148 = *(uint32_u *)v31;
                rbp = v37 + (uint64_t)v148 * 224;
                v149 = v72 * (float)(int32_t)(uint32_t)*(uint8_t *)(rbp + 121);
                v150 = *(uint16_u *)(rbp + 194) & 0x80;
                if (v150 != v140) {
                    if (v150 == 0) goto L_b47;
                } else {
                    v151 = *(uint8_t *)(rbp + 204);
                    v152 = v141 * 224 + (uint64_t)v37;
                    v153 = *(uint32_u *)(v152 + 204);
                    v154 = v151 & 2;
                    if (v154 >> 1 != (uint8_t)((v153 >> 1) & 1)) {
                        if (v154 == 0) goto L_b47;
                    } else {
                        v155 = v151 & 4;
                        if (v155 >> 2 != (uint8_t)((v153 >> 2) & 1)) {
                            if (v155 == 0) goto L_b47;
                        } else if (!(v139 + *(float_u *)(v152 + 100) > v149 + *(float_u *)(rbp + 100))) goto L_b47;
                    }
                }
                v156 = *(uint64_u *)local_78;
                *(uint32_u *)v31 = v141;
                *(uint32_u *)(v31 + (v156 << 2)) = v148;
                v157 = v31 + (v133 << 2);
                v158 = *(uint32_u *)v157;
                v159 = v37 + (uint64_t)v158 * 224;
                if (v150 != (*(uint16_u *)(v159 + 194) & 0x80)) {
                    v160 = v150 == 0;
                } else {
                    v161 = *(uint8_t *)(rbp + 204);
                    v162 = *(uint32_u *)(v159 + 204);
                    v163 = v161 & 2;
                    if (v163 >> 1 != (uint8_t)((v162 >> 1) & 1)) {
                        v160 = v163 == 0;
                    } else {
                        v164 = v161 & 4;
                        if (v164 >> 2 != (uint8_t)((v162 >> 2) & 1)) {
                            v160 = v164 == 0;
                        } else {
                            if (!(v72 * (float)(int32_t)(uint32_t)*(uint8_t *)(v159 + 121) + *(float_u *)(v159 + 100) > v149 + *(float_u *)(rbp + 100))) goto L_b47;
                            v160 = 0;
                        }
                    }
                }
                if (!v160) {
                    *(uint32_u *)(v31 + (*(uint64_u *)local_78 << 2)) = v158;
                    *(uint32_u *)v157 = v148;
                }
            L_b47:
                v165 = *(uint32_u *)v32;
                v166 = *(uint32_u *)v70;
                v167 = v37 + (uint64_t)v165 * 224;
                v168 = v37 + (uint64_t)v166 * 224;
                v169 = (uint32_t)*(uint16_u *)(v167 + 194) & 0x80;
                v170 = v72 * (float)(int32_t)(uint32_t)*(uint8_t *)(v167 + 121);
                if ((uint16_t)v169 != (*(uint16_u *)(v168 + 194) & 0x80)) {
                    if ((uint16_t)v169 == 0) {
                        v171 = 0;
                        v172 = v165;
                        v173 = v170;
                        goto L_b52;
                    }
                } else {
                    v174 = *(uint8_t *)(v167 + 204);
                    v175 = *(uint32_u *)(v168 + 204);
                    v176 = v174 & 2;
                    if (v176 >> 1 != (uint8_t)((v175 >> 1) & 1)) {
                        if (v176 == 0) {
                            v171 = v169;
                            v172 = v165;
                            v173 = v170;
                            goto L_b52;
                        }
                    } else {
                        v177 = v174 & 4;
                        if (v177 >> 2 != (uint8_t)((v175 >> 2) & 1)) {
                            if (v177 == 0) {
                                v171 = v169;
                                v172 = v165;
                                v173 = v170;
                                goto L_b52;
                            }
                        } else if (!(v72 * (float)(int32_t)(uint32_t)*(uint8_t *)(v168 + 121) + *(float_u *)(v168 + 100) > v170 + *(float_u *)(v167 + 100))) {
                            v171 = v169;
                            v172 = v165;
                            v173 = v170;
                            goto L_b52;
                        }
                    }
                }
                *(uint32_u *)v32 = v166;
                *(uint32_u *)v70 = v165;
                v172 = *(uint32_u *)v32;
                v178 = v37 + v172 * 224;
                v171 = (uint32_t)*(uint16_u *)(v178 + 194) & 0x80;
                v173 = v72 * (float)(int32_t)(uint32_t)*(uint8_t *)(v178 + 121);
            L_b52:
                v179 = *(uint32_u *)(v31 + (*(uint64_u *)local_78 << 2));
                v180 = v37 + (uint64_t)v179 * 224;
                v181 = v72 * (float)(int32_t)(uint32_t)*(uint8_t *)(v180 + 121);
                v182 = *(uint16_u *)(v180 + 194) & 0x80;
                if (v182 != v171) {
                    if (v182 == 0) {
                        v54 = v72;
                        goto L_b61;
                    }
                } else {
                    v183 = *(uint8_t *)(v180 + 204);
                    v184 = v172 * 224 + (uint64_t)v37;
                    v185 = *(uint32_u *)(v184 + 204);
                    v186 = v183 & 2;
                    if (v186 >> 1 != (uint8_t)((v185 >> 1) & 1)) {
                        if (v186 == 0) {
                            v54 = v72;
                            goto L_b61;
                        }
                    } else {
                        v187 = v183 & 4;
                        if (v187 >> 2 != (uint8_t)((v185 >> 2) & 1)) {
                            if (v187 == 0) {
                                v54 = v72;
                                goto L_b61;
                            }
                        } else if (!(v173 + *(float_u *)(v184 + 100) > v181 + *(float_u *)(v180 + 100))) {
                            v54 = v72;
                            goto L_b61;
                        }
                    }
                }
                *(uint32_u *)(v31 + (*(uint64_u *)local_78 << 2)) = v172;
                *(uint32_u *)v32 = v179;
                v188 = *(uint32_u *)v70;
                v189 = v37 + (uint64_t)v188 * 224;
                if (v182 != (*(uint16_u *)(v189 + 194) & 0x80)) {
                    if (v182 == 0) {
                        v54 = v72;
                        goto L_b61;
                    }
                } else {
                    v190 = *(uint8_t *)(v180 + 204);
                    v191 = *(uint32_u *)(v189 + 204);
                    v192 = v190 & 2;
                    if (v192 >> 1 != (uint8_t)((v191 >> 1) & 1)) {
                        if (v192 == 0) {
                            rbp = (void *)(uint64_t)v191;
                            v54 = v72;
                            goto L_b61;
                        }
                        rbp = (void *)(uint64_t)v191;
                    } else {
                        v193 = v190 & 4;
                        if (v193 >> 2 != (uint8_t)((v191 >> 2) & 1)) {
                            if (v193 == 0) {
                                rbp = (void *)(uint64_t)v191;
                                v54 = v72;
                                goto L_b61;
                            }
                            rbp = (void *)(uint64_t)v191;
                        } else {
                            if (!(v72 * (float)(int32_t)(uint32_t)*(uint8_t *)(v189 + 121) + *(float_u *)(v189 + 100) > v181 + *(float_u *)(v180 + 100))) {
                                rbp = (void *)(uint64_t)v191;
                                v54 = v72;
                                goto L_b61;
                            }
                            rbp = (void *)(uint64_t)v191;
                        }
                    }
                }
                *(uint32_u *)v32 = v188;
                *(uint32_u *)v70 = v179;
                v54 = v72;
            }
        L_b61:
            v194 = *(uint32_u *)v32;
            v195 = v37 + v194 * 224;
            v196 = v32;
            v197 = *(uint16_u *)(v195 + 194);
            rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | *(uint8_t *)(v195 + 121));
            for (;;) {
                v198 = v196 - 4;
                v199 = *(uint32_u *)v198;
                v200 = v37 + v199 * 224;
                v201 = *(uint16_u *)(v200 + 194);
                v202 = *(uint8_t *)(v200 + 121);
                if ((int8_t)(v197 ^ (uint8_t)v201) < 0) {
                    if ((int8_t)(v197 | (uint8_t)v201) < 0) break;
                } else {
                    v203 = *(uint8_t *)(v200 + 204);
                    v204 = (uint64_t)(uint32_t)v194 * 224 + (uint64_t)v37;
                    v205 = v54 * (float)(int32_t)(uint32_t)v202;
                    v206 = *(uint32_u *)(v204 + 204);
                    v207 = v203 & 2;
                    v208 = v54 * (float)(int32_t)(uint32_t)(uint8_t)(uint64_t)rbp;
                    if (v207 >> 1 != (uint8_t)((v206 >> 1) & 1)) {
                        if (v207 != 0) {
                            rbp = (void *)(uint64_t)v206;
                            break;
                        }
                    } else {
                        v209 = v203 & 4;
                        if (v209 >> 2 != (uint8_t)((v206 >> 2) & 1)) {
                            if (v209 != 0) {
                                rbp = (void *)(uint64_t)v206;
                                break;
                            }
                        } else if (v208 + *(float_u *)(v204 + 100) > v205 + *(float_u *)(v200 + 100)) {
                            rbp = (void *)(uint64_t)v206;
                            break;
                        }
                    }
                    v210 = (uint8_t)v206 & 2;
                    if (v210 >> 1 != (uint8_t)((v203 >> 1) & 1)) {
                        if (v210 != 0) {
                            rbp = (void *)(uint64_t)v206;
                            break;
                        }
                    } else {
                        v211 = (uint8_t)v206 & 4;
                        rbp = (void *)(((uint64_t)v206 & 0xffffffffffffff00) | v211);
                        if (v211 >> 2 != (uint8_t)((v203 >> 2) & 1)) {
                            if (v211 != 0) break;
                        } else if (v205 + *(float_u *)(v200 + 100) > v208 + *(float_u *)(v204 + 100)) break;
                    }
                }
                if ((uint64_t)v198 <= (uint64_t)a1) {
                    v196 = v198;
                    rbp = (void *)(uint64_t)v202;
                    break;
                }
                v196 = v198;
                v197 = v201;
                v194 = v199;
                rbp = (void *)(uint64_t)v202;
            }
            v212 = v32 + 4;
            if ((uint64_t)v212 < (uint64_t)a2) {
                v213 = v37 + (uint64_t)*(uint32_u *)v196 * 224;
                v214 = *(uint16_u *)(v213 + 194);
                v215 = v54 * (float)(int32_t)(uint32_t)*(uint8_t *)(v213 + 121);
                for (;;) {
                    v216 = v37 + (uint64_t)*(uint32_u *)v212 * 224;
                    v217 = *(uint16_u *)(v216 + 194);
                    if ((int8_t)((uint8_t)v214 ^ v217) < 0) {
                        if ((int8_t)(v217 | (uint8_t)v214) < 0) break;
                    } else {
                        v218 = *(uint8_t *)(v216 + 204);
                        v219 = *(uint32_u *)(v213 + 204);
                        v220 = v218 & 2;
                        rbp = (void *)(((uint64_t)v214 & 0xffffffffffffff00) | v220);
                        v221 = v54 * (float)(int32_t)(uint32_t)*(uint8_t *)(v216 + 121);
                        if (v220 >> 1 != (uint8_t)((v219 >> 1) & 1)) {
                            if (v220 != 0) break;
                        } else {
                            rbp = (void *)(uint64_t)v219;
                            v222 = v218 & 4;
                            if (v222 >> 2 != (uint8_t)((v219 >> 2) & 1)) {
                                if (v222 != 0) break;
                            } else if (v215 + *(float_u *)(v213 + 100) > v221 + *(float_u *)(v216 + 100)) break;
                        }
                        v223 = v219 & 2;
                        if (v223 >> 1 != (uint8_t)((v218 >> 1) & 1)) {
                            if (v223 != 0) break;
                        } else {
                            v224 = v219 & 4;
                            if (v224 >> 2 != (uint8_t)((v218 >> 2) & 1)) {
                                if (v224 != 0) break;
                            } else if (v221 + *(float_u *)(v216 + 100) > v215 + *(float_u *)(v213 + 100)) break;
                        }
                    }
                    v212 = v212 + 4;
                    if ((uint64_t)v212 >= (uint64_t)a2) break;
                }
            }
            v225 = v196;
            v226 = v212;
            for (;;) {
            continue_b81:
                if ((uint64_t)v212 >= (uint64_t)a2) {
                    for (;;) {
                    L_b89:
                        if ((uint64_t)v225 <= (uint64_t)a1) {
                            v227 = v196;
                        } else {
                            do {
                                v228 = v225 - 4;
                                v229 = *(uint32_u *)v228;
                                v230 = v37 + (uint64_t)*(uint32_u *)v196 * 224;
                                v231 = v37 + (uint64_t)v229 * 224;
                                v232 = *(uint16_u *)(v231 + 194) & 0x80;
                                v233 = *(uint16_u *)(v230 + 194) & 0x80;
                                if (v232 != v233) {
                                    if (v232 != 0) goto continue_b95;
                                    v234 = v233 == 0;
                                } else {
                                    v235 = *(uint8_t *)(v231 + 204);
                                    v236 = *(uint32_u *)(v230 + 204);
                                    v237 = v235 & 2;
                                    v238 = v54 * (float)(int32_t)(uint32_t)*(uint8_t *)(v231 + 121);
                                    v239 = v54 * (float)(int32_t)(uint32_t)*(uint8_t *)(v230 + 121);
                                    if (v237 >> 1 != (uint8_t)((v236 >> 1) & 1)) {
                                        if (v237 != 0) {
                                            rbp = (void *)(uint64_t)v236;
                                            goto continue_b95;
                                        }
                                    } else {
                                        v240 = v235 & 4;
                                        if (v240 >> 2 != (uint8_t)((v236 >> 2) & 1)) {
                                            if (v240 != 0) {
                                                rbp = (void *)(uint64_t)v236;
                                                goto continue_b95;
                                            }
                                        } else if (v239 + *(float_u *)(v230 + 100) > v238 + *(float_u *)(v231 + 100)) {
                                            rbp = (void *)(uint64_t)v236;
                                            goto continue_b95;
                                        }
                                    }
                                    v241 = (uint8_t)v236 & 2;
                                    if (v241 >> 1 != (uint8_t)((v235 >> 1) & 1)) {
                                        v234 = v241 == 0;
                                        rbp = (void *)(uint64_t)v236;
                                    } else {
                                        v242 = (uint8_t)v236 & 4;
                                        rbp = (void *)(((uint64_t)v236 & 0xffffffffffffff00) | v242);
                                        if (v242 >> 2 == (uint8_t)((v235 >> 2) & 1)) {
                                            if (!(v238 + *(float_u *)(v231 + 100) > v239 + *(float_u *)(v230 + 100))) goto L_b115;
                                            v227 = v196;
                                            goto L_b101;
                                        }
                                        v234 = v242 == 0;
                                    }
                                }
                                if (!v234) {
                                    v227 = v196;
                                    goto L_b101;
                                }
                            L_b115:
                                v243 = v196 - 4;
                                if (v225 == v196) {
                                    v196 = v243;
                                } else {
                                    v244 = *(uint32_u *)v243;
                                    *(uint32_u *)v243 = v229;
                                    *(uint32_u *)v228 = v244;
                                    v196 = v243;
                                }
                            continue_b95:
                                v225 = v228;
                            } while ((uint64_t)v225 > (uint64_t)a1);
                            v225 = v228;
                            v227 = v196;
                        }
                    L_b101:
                        if (v212 == a2 && v225 == a1) {
                            a3 = (a3 >> 2) + (a3 >> 1);
                            if ((int64_t)((uint64_t)v227 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v226)) {
                                sub_1454ab5d0(a1, v227, a3, a4);
                                v2 = a2;
                                a1 = v226;
                            } else {
                                sub_1454ab5d0(v226, a2, a3, a4);
                                v2 = v227;
                                a2 = v227;
                                v226 = a1;
                            }
                            v1 = (uint64_t)v2 - (uint64_t)a1;
                            if ((int64_t)v1 >= 129) goto break_1454ac4ab;
                            a1 = v226;
                            goto break_b137;
                        }
                        if (v225 == a1) {
                            v245 = *(uint32_u *)v227;
                            if (v226 == v212) {
                                v246 = v245;
                            } else {
                                *(uint32_u *)v227 = *(uint32_u *)v226;
                                *(uint32_u *)v226 = v245;
                                v246 = *(uint32_u *)v227;
                            }
                            *(uint32_u *)v227 = *(uint32_u *)v212;
                            *(uint32_u *)v212 = v246;
                            v212 = v212 + 4;
                            v196 = v227 + 4;
                            v226 = v226 + 4;
                            goto continue_b81;
                        }
                        v247 = v225 - 4;
                        if (v212 == a2) {
                            v196 = v227 - 4;
                            v248 = *(uint32_u *)v196;
                            if (v225 == v227) {
                                v249 = v248;
                            } else {
                                v250 = *(uint32_u *)v247;
                                *(uint32_u *)v247 = v248;
                                *(uint32_u *)v196 = v250;
                                v249 = v250;
                            }
                            v226 = v226 - 4;
                            *(uint32_u *)v196 = *(uint32_u *)v226;
                            *(uint32_u *)v226 = v249;
                            v225 = v247;
                            goto continue_b81;
                        }
                        v251 = *(uint32_u *)v212;
                        *(uint32_u *)v212 = *(uint32_u *)v247;
                        *(uint32_u *)v247 = v251;
                        v212 = v212 + 4;
                        if ((uint64_t)v212 < (uint64_t)a2) {
                            v196 = v227;
                            v225 = v247;
                            break;
                        }
                        v225 = v247;
                        v196 = v227;
                    }
                }
                v252 = *(uint32_u *)v212;
                v253 = v37 + (uint64_t)*(uint32_u *)v196 * 224;
                v254 = v37 + (uint64_t)v252 * 224;
                v255 = *(uint16_u *)(v253 + 194) & 0x80;
                v256 = *(uint16_u *)(v254 + 194) & 0x80;
                if (v255 != v256) {
                    if (v255 != 0) {
                        v212 = v212 + 4;
                        continue;
                    }
                    if (v256 != 0) goto L_b89;
                } else {
                    v257 = *(uint8_t *)(v253 + 204);
                    v258 = *(uint32_u *)(v254 + 204);
                    v259 = v257 & 2;
                    v260 = v54 * (float)(int32_t)(uint32_t)*(uint8_t *)(v253 + 121);
                    v261 = v54 * (float)(int32_t)(uint32_t)*(uint8_t *)(v254 + 121);
                    if (v259 >> 1 != (uint8_t)((v258 >> 1) & 1)) {
                        if (v259 != 0) {
                            rbp = (void *)(uint64_t)v258;
                            v212 = v212 + 4;
                            continue;
                        }
                    } else {
                        v262 = v257 & 4;
                        if (v262 >> 2 != (uint8_t)((v258 >> 2) & 1)) {
                            if (v262 != 0) {
                                rbp = (void *)(uint64_t)v258;
                                v212 = v212 + 4;
                                continue;
                            }
                        } else if (v261 + *(float_u *)(v254 + 100) > v260 + *(float_u *)(v253 + 100)) {
                            rbp = (void *)(uint64_t)v258;
                            v212 = v212 + 4;
                            continue;
                        }
                    }
                    v263 = (uint8_t)v258 & 2;
                    if (v263 >> 1 != (uint8_t)((v257 >> 1) & 1)) {
                        if (v263 != 0) {
                            rbp = (void *)(uint64_t)v258;
                            goto L_b89;
                        }
                        rbp = (void *)(uint64_t)v258;
                    } else {
                        v264 = (uint8_t)v258 & 4;
                        rbp = (void *)(((uint64_t)v258 & 0xffffffffffffff00) | v264);
                        if (v264 >> 2 != (uint8_t)((v257 >> 2) & 1)) {
                            if (v264 != 0) goto L_b89;
                        } else if (v260 + *(float_u *)(v253 + 100) > v261 + *(float_u *)(v254 + 100)) goto L_b89;
                    }
                }
                if (v212 == v226) {
                    v226 = v226 + 4;
                } else {
                    v265 = *(uint32_u *)v226;
                    *(uint32_u *)v226 = v252;
                    *(uint32_u *)v212 = v265;
                    v226 = v226 + 4;
                }
                v212 = v212 + 4;
            }
        break_1454ac4ab:;
        }
    }
break_b137:
    if (a1 == a2) {
        return;
    }
    v266 = a1 + 4;
    if (v266 == a2) {
        return;
    }
    v267 = a1;
    for (;;) {
        v268 = *(uint32_u *)(v267 + 4);
        v269 = a4->f0x8_f32;
        v270 = *(ptr_u *)(a4->f0x0_64 + 8);
        v271 = v270 + (uint64_t)v268 * 224;
        v272 = v270 + (uint64_t)*(uint32_u *)a1 * 224;
        v273 = v269 * (float)(int32_t)(uint32_t)*(uint8_t *)(v271 + 121);
        v274 = (uint32_t)*(uint16_u *)(v271 + 194) & 0x80;
        if (v274 != (*(uint16_u *)(v272 + 194) & 0x80)) {
            if (v274 != 0) {
                sub_14503ae80(a1, v266, v267 + 8);
                v275 = a1;
                goto continue_b304;
            }
            v276 = v271 + 204;
            v277 = v271 + 100;
        } else {
            v276 = v271 + 204;
            v278 = *(uint8_t *)v276;
            v279 = *(uint32_u *)(v272 + 204);
            v280 = v278 & 2;
            if (v280 >> 1 != (uint8_t)((v279 >> 1) & 1)) {
                if (v280 != 0) {
                    sub_14503ae80(a1, v266, v267 + 8);
                    v275 = a1;
                    goto continue_b304;
                }
            } else {
                v281 = v278 & 4;
                if (v281 >> 2 != (uint8_t)((v279 >> 2) & 1)) {
                    if (v281 != 0) {
                        sub_14503ae80(a1, v266, v267 + 8);
                        v275 = a1;
                        goto continue_b304;
                    }
                } else if (v269 * (float)(int32_t)(uint32_t)*(uint8_t *)(v272 + 121) + *(float_u *)(v272 + 100) > v273 + *(float_u *)(v271 + 100)) {
                    sub_14503ae80(a1, v266, v267 + 8);
                    v275 = a1;
                    goto continue_b304;
                }
            }
            v277 = v271 + 100;
            if (v274 != 0) {
                v275 = v266;
                for (;;) {
                    v282 = v275 - 4;
                    v283 = *(uint32_u *)v282;
                    v284 = v270 + (uint64_t)v283 * 224;
                    if (v274 != (*(uint16_u *)(v284 + 194) & 0x80)) goto continue_1454acf49;
                    v285 = *(uint8_t *)v276;
                    v286 = *(uint32_u *)(v284 + 204);
                    v287 = v285 & 2;
                    if (v287 >> 1 != (uint8_t)((v286 >> 1) & 1)) {
                        if (v287 == 0) goto continue_b304;
                    } else {
                        v288 = v285 & 4;
                        if (v288 >> 2 != (uint8_t)((v286 >> 2) & 1)) {
                            if (v288 == 0) goto continue_b304;
                        } else if (!(v269 * (float)(int32_t)(uint32_t)*(uint8_t *)(v284 + 121) + *(float_u *)(v284 + 100) > v273 + *(float_u *)v277)) goto continue_b304;
                    }
                continue_1454acf49:
                    *(uint32_u *)v275 = v283;
                    v275 = v282;
                }
            }
        }
        v289 = *(uint32_u *)(v266 - 4);
        v290 = v270 + v289 * 224;
        if (*(int8_t *)((void *)v290 + 194) < 0) {
            v275 = v266;
            goto continue_b304;
        }
        v275 = v266;
        for (;;) {
            v291 = *(uint8_t *)v276;
            v292 = v290->f0xcc_32;
            v293 = v291 & 2;
            if (v293 >> 1 != (uint8_t)((v292 >> 1) & 1)) {
                if (v293 == 0) break;
            } else {
                v294 = v291 & 4;
                if (v294 >> 2 != (uint8_t)((v292 >> 2) & 1)) {
                    if (v294 == 0) break;
                } else if (!(v269 * (float)(int32_t)(uint32_t)v290->f0x79_8 + v290->f0x64_f32 > v273 + *(float_u *)v277)) break;
            }
            *(uint32_u *)v275 = v289;
            v289 = *(uint32_u *)(v275 - 8);
            v275 = v275 - 4;
            v290 = v270 + v289 * 224;
            if (*(int8_t *)((void *)v290 + 194) <= -1) break;
        }
    continue_b304:
        v295 = v266 + 4;
        *(uint32_u *)v275 = v268;
        if (v295 == a2) {
            return;
        }
        v267 = v266;
        v266 = v295;
    }
}
