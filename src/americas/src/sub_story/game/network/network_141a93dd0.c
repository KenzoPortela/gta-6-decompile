#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a93dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"
#include "americas/src/sub_story/game/animation/animation_145ec3620.h"

void sub_141a93dd0(void *a1, void *a2, uint64_t a3, struct s_141a93dd0_3 *a4)
{
    uint64_t r15;
    uint64_t v1, v4, v5, v6, v7, v10, v18, v28, v43, v45, v58, v69, v71, v72, v81, v87, v88, v95, v106,
        v119, v126, v131, v141, v148, v159, v177, v190, v202, v206, v211, v252, v296;
    void *v2, *v9, *v11, *v13, *v23, *v25, *v27, *v31, *v32, *v37, *v38, *v39, *v50, *v51, *v53, *v62,
        *v64, *v73, *v76, *v77, *v86, *v89, *v91, *v100, *v105, *v109, *v110, *v118, *v120, *v122, *v130,
        *v133, *v138, *v139, *v143, *v144, *v153, *v155, *v163, *v165, *v172, *v173, *v183, *v184, *v186,
        *v194, *v196, *v201, *v203, *v205, *v207, *v219, *v220, *v221, *v222, *v224, *v236, *v237, *v250,
        *v253, *v264, *v268, *v273, *v274, *v277, *v278, *v279, *v282, *v283, *v284, *v289, *v291, *v302;
    uint64_t v3, v14, v17, v19, v20, v21, v24, v29, v33;
    uint32_t v8, v12, v15, v16, v22, v26, v30, v34, v35, v40, v52, v63, v70, v74, v78, v90, v99, v107,
        v108, v111, v121, v132, v140, v142, v145, v154, v164, v170, v171, v174, v185, v187, v195, v213,
        v235, v242, v249, v251, v265, v266, v267, v269, v270, v271, v272, v275, v290;
    float v36, v41, v44, v54, v56, v75, v79, v92, v112, v123, v146, v156, v175, v178, v188, v212, v215,
        v229, v230, v244, v245, v258, v260, v276, v280;
    uint16_t v42, v55, v80, v93, v113, v124, v147, v157, v176, v208, v223, v238, v239, v254, v255, v281;
    uint8_t v46, v47, v48, v49, v57, v59, v60, v61, v65, v66, v67, v68, v82, v83, v84, v85, v94, v96,
        v97, v98, v101, v102, v103, v104, v114, v115, v116, v117, v125, v127, v128, v129, v134, v135,
        v136, v137, v149, v150, v151, v152, v158, v160, v161, v162, v166, v167, v168, v169, v179, v180,
        v181, v182, v189, v191, v192, v193, v197, v198, v199, v200, v204, v209, v210, v214, v216, v217,
        v218, v225, v226, v227, v228, v231, v232, v234, v241, v243, v246, v247, v248, v256, v257, v259,
        v261, v262, v263, v285, v286, v287, v288, v292, v293, v294, v295, v298, v299, v300, v301;
    bool v233, v240;
    struct s_141a93dd0_33 *v297;
    uint64_t local_88;
    uint8_t local_78[8];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 >= 129), 0)) {
        v2 = a2;
        for (;;) {
            local_88 = (uint64_t)a1;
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
                            if ((uint8_t)sub_145ec3c60(v9, v8, *(uint32_u *)(v11 + 8), *(uint32_u *)(v11 + 4)) != 0) {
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
                    if (__builtin_expect(!!((int64_t)v7 >= v3), 0)) {
                        v12 = a4->f0x8_32;
                        v13 = *(ptr_u *)(a4->f0x0_64 + 8);
                        for (;;) {
                            v14 = (int64_t)(v7 - 1) >> 1;
                            v15 = *(uint32_u *)(a1 + (v14 << 2));
                            if ((uint8_t)sub_145ec3c60(v13, v12, v15, *(uint32_u *)local_78) == 0) break;
                            *(uint32_u *)(a1 + (v7 << 2)) = v15;
                            if (__builtin_expect(!!(v14 < v3), 1)) {
                                v7 = v14;
                                goto continue_b284;
                            }
                            v7 = v14;
                        }
                    }
                continue_b284:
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
                    v19 = v18 - 1;
                    *(uint32_u *)a2 = *(uint32_u *)a1;
                    v20 = v19 >> 1;
                    if (v20 < 1) {
                        v21 = 0;
                    } else {
                        v22 = a4->f0x8_32;
                        v23 = *(ptr_u *)(a4->f0x0_64 + 8);
                        v24 = 0;
                        do {
                            v25 = a1 + (v24 << 3);
                            if ((uint8_t)sub_145ec3c60(v23, v22, *(uint32_u *)(v25 + 8), *(uint32_u *)(v25 + 4)) != 0) {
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
                    if (v21 < 1) goto continue_b307;
                    v26 = a4->f0x8_32;
                    v27 = *(ptr_u *)(a4->f0x0_64 + 8);
                    for (;;) {
                        v28 = v21 - 1;
                        v29 = v28 >> 1;
                        v30 = *(uint32_u *)(a1 + (v29 << 2));
                        if ((uint8_t)sub_145ec3c60(v27, v26, v30, v16) == 0) break;
                        *(uint32_u *)(a1 + (v21 << 2)) = v30;
                        if (v28 <= 1) {
                            v21 = 0;
                            break;
                        }
                        v21 = v29;
                    }
                continue_b307:
                    *(uint32_u *)(a1 + (v21 << 2)) = v16;
                } while (v17 > 4);
                return;
            }
            v31 = a2 - 4;
            v32 = a1 + (v3 << 2);
            *(ptr_u *)local_78 = v32;
            v33 = (int64_t)((uint64_t)v31 - (uint64_t)a1) >> 2;
            if (v33 < 41) {
                v34 = *(uint32_u *)v32;
                v35 = *(uint32_u *)a1;
                v36 = a4->f0x8_f32;
                v37 = *(ptr_u *)(a4->f0x0_64 + 8);
                v38 = v37 + (uint64_t)v34 * 224;
                v39 = v37 + (uint64_t)v35 * 224;
                v40 = (uint32_t)*(uint16_u *)(v38 + 194) & 0x80;
                v41 = v36 * (float)(int32_t)(uint32_t)*(uint8_t *)(v38 + 136);
                if ((uint16_t)v40 != (*(uint16_u *)(v39 + 194) & 0x80)) {
                    if ((uint16_t)v40 == 0) {
                        v42 = 0;
                        v43 = v34;
                        v44 = v41;
                        v45 = r15;
                        goto L_b129;
                    }
                    v45 = r15;
                } else {
                    v46 = *(uint8_t *)(v38 + 204);
                    v45 = (r15 & 0xffffffffffffff00) | v46;
                    v47 = *(uint32_u *)(v39 + 204);
                    v48 = v46 & 2;
                    if (v48 >> 1 != (uint8_t)((v47 >> 1) & 1)) {
                        if (v48 == 0) {
                            v42 = v40;
                            v43 = v34;
                            v44 = v41;
                            goto L_b129;
                        }
                    } else {
                        v49 = v46 & 4;
                        v45 = (r15 & 0xffffffffffffff00) | v49;
                        if (__builtin_expect(!!(v49 >> 2 != (uint8_t)((v47 >> 2) & 1)), 1)) {
                            if (v49 == 0) {
                                v42 = v40;
                                v43 = v34;
                                v44 = v41;
                                goto L_b129;
                            }
                        } else if (!(v36 * (float)(int32_t)(uint32_t)*(uint8_t *)(v39 + 136) + *(float_u *)(v39 + 116) > v41 + *(float_u *)(v38 + 116))) {
                            v42 = v40;
                            v43 = v34;
                            v44 = v41;
                            goto L_b129;
                        }
                    }
                }
                v50 = *(ptr_u *)local_78;
                *(uint32_u *)v50 = v35;
                *(uint32_u *)a1 = v34;
                v43 = *(uint32_u *)v50;
                v51 = v37 + v43 * 224;
                v42 = (uint32_t)*(uint16_u *)(v51 + 194) & 0x80;
                v44 = v36 * (float)(int32_t)(uint32_t)*(uint8_t *)(v51 + 136);
            L_b129:
                v52 = *(uint32_u *)v31;
                v53 = v37 + (uint64_t)v52 * 224;
                v54 = v36 * (float)(int32_t)(uint32_t)*(uint8_t *)(v53 + 136);
                v55 = *(uint16_u *)(v53 + 194) & 0x80;
                if (v55 != v42) {
                    if (v55 == 0) {
                        v56 = v36;
                        goto L_b59;
                    }
                } else {
                    v57 = *(uint8_t *)(v53 + 204);
                    v58 = v43 * 224 + (uint64_t)v37;
                    v59 = *(uint32_u *)(v58 + 204);
                    v60 = v57 & 2;
                    if (v60 >> 1 != (uint8_t)((v59 >> 1) & 1)) {
                        if (v60 == 0) {
                            v56 = v36;
                            goto L_b59;
                        }
                    } else {
                        v61 = v57 & 4;
                        if (v61 >> 2 != (uint8_t)((v59 >> 2) & 1)) {
                            if (v61 == 0) {
                                v56 = v36;
                                goto L_b59;
                            }
                        } else if (!(v44 + *(float_u *)(v58 + 116) > v54 + *(float_u *)(v53 + 116))) {
                            v56 = v36;
                            goto L_b59;
                        }
                    }
                }
                v62 = *(ptr_u *)local_78;
                *(uint32_u *)v31 = v43;
                *(uint32_u *)v62 = v52;
                v63 = *(uint32_u *)a1;
                v64 = v37 + (uint64_t)v63 * 224;
                if (v55 != (*(uint16_u *)(v64 + 194) & 0x80)) {
                    if (v55 == 0) {
                        v56 = v36;
                        goto L_b59;
                    }
                } else {
                    v65 = *(uint8_t *)(v53 + 204);
                    v66 = *(uint32_u *)(v64 + 204);
                    v67 = v65 & 2;
                    if (v67 >> 1 != (uint8_t)((v66 >> 1) & 1)) {
                        if (v67 == 0) {
                            v56 = v36;
                            goto L_b59;
                        }
                    } else {
                        v68 = v65 & 4;
                        if (__builtin_expect(!!(v68 >> 2 != (uint8_t)((v66 >> 2) & 1)), 1)) {
                            if (v68 == 0) {
                                v56 = v36;
                                goto L_b59;
                            }
                        } else if (!(v36 * (float)(int32_t)(uint32_t)*(uint8_t *)(v64 + 136) + *(float_u *)(v64 + 116) > v54 + *(float_u *)(v53 + 116))) {
                            v56 = v36;
                            goto L_b59;
                        }
                    }
                }
                *(uint32_u *)*(uint64_u *)local_78 = v63;
                *(uint32_u *)a1 = v52;
                v56 = v36;
            } else {
                v69 = v33 + 1;
                v70 = *(uint32_u *)a1;
                v71 = v69 >> 3;
                v72 = v71 << 2;
                v73 = a1 + v72;
                v74 = *(uint32_u *)v73;
                v75 = a4->f0x8_f32;
                v37 = *(ptr_u *)(a4->f0x0_64 + 8);
                v76 = v37 + (uint64_t)v74 * 224;
                v77 = v37 + (uint64_t)v70 * 224;
                v78 = (uint32_t)*(uint16_u *)(v76 + 194) & 0x80;
                v79 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v76 + 136);
                if ((uint16_t)v78 != (*(uint16_u *)(v77 + 194) & 0x80)) {
                    if ((uint16_t)v78 == 0) {
                        v80 = 0;
                        v81 = v74;
                        goto L_b8;
                    }
                } else {
                    v82 = *(uint8_t *)(v76 + 204);
                    v83 = *(uint32_u *)(v77 + 204);
                    v84 = v82 & 2;
                    if (v84 >> 1 != (uint8_t)((v83 >> 1) & 1)) {
                        if (v84 == 0) {
                            v80 = v78;
                            v81 = v74;
                            goto L_b8;
                        }
                    } else {
                        v85 = v82 & 4;
                        if (v85 >> 2 != (uint8_t)((v83 >> 2) & 1)) {
                            if (v85 == 0) {
                                v80 = v78;
                                v81 = v74;
                                goto L_b8;
                            }
                        } else if (!(v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v77 + 136) + *(float_u *)(v77 + 116) > v79 + *(float_u *)(v76 + 116))) {
                            v80 = v78;
                            v81 = v74;
                            goto L_b8;
                        }
                    }
                }
                *(uint32_u *)v73 = v70;
                *(uint32_u *)a1 = v74;
                v81 = *(uint32_u *)v73;
                v86 = v37 + v81 * 224;
                v80 = (uint32_t)*(uint16_u *)(v86 + 194) & 0x80;
                v79 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v86 + 136);
            L_b8:
                v87 = v71 << 1;
                v88 = v69 & 0xfffffffffffffff8;
                v89 = a1 + v88;
                v90 = *(uint32_u *)v89;
                v91 = v37 + (uint64_t)v90 * 224;
                v92 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v91 + 136);
                v93 = *(uint16_u *)(v91 + 194) & 0x80;
                if (__builtin_expect(!!(v93 != v80), 0)) {
                    if (v93 == 0) goto L_b17;
                } else {
                    v94 = *(uint8_t *)(v91 + 204);
                    v95 = v81 * 224 + (uint64_t)v37;
                    v96 = *(uint32_u *)(v95 + 204);
                    v97 = v94 & 2;
                    if (v97 >> 1 != (uint8_t)((v96 >> 1) & 1)) {
                        if (v97 == 0) goto L_b17;
                    } else {
                        v98 = v94 & 4;
                        if (v98 >> 2 != (uint8_t)((v96 >> 2) & 1)) {
                            if (v98 == 0) goto L_b17;
                        } else if (!(v79 + *(float_u *)(v95 + 116) > v92 + *(float_u *)(v91 + 116))) goto L_b17;
                    }
                }
                *(uint32_u *)v89 = v81;
                *(uint32_u *)v73 = v90;
                v99 = *(uint32_u *)a1;
                v100 = v37 + (uint64_t)v99 * 224;
                if (v93 != (*(uint16_u *)(v100 + 194) & 0x80)) {
                    if (v93 == 0) goto L_b17;
                } else {
                    v101 = *(uint8_t *)(v91 + 204);
                    v102 = *(uint32_u *)(v100 + 204);
                    v103 = v101 & 2;
                    if (v103 >> 1 != (uint8_t)((v102 >> 1) & 1)) {
                        if (v103 == 0) goto L_b17;
                    } else {
                        v104 = v101 & 4;
                        if (v104 >> 2 != (uint8_t)((v102 >> 2) & 1)) {
                            if (v104 == 0) goto L_b17;
                        } else if (!(v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v100 + 136) + *(float_u *)(v100 + 116) > v92 + *(float_u *)(v91 + 116))) goto L_b17;
                    }
                }
                *(uint32_u *)v73 = v99;
                *(uint32_u *)a1 = v90;
            L_b17:
                v105 = *(ptr_u *)local_78;
                v106 = -v71;
                v107 = *(uint32_u *)v105;
                v108 = *(uint32_u *)(v105 - v72);
                v109 = v37 + (uint64_t)v107 * 224;
                v110 = v37 + (uint64_t)v108 * 224;
                v111 = (uint32_t)*(uint16_u *)(v109 + 194) & 0x80;
                v112 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v109 + 136);
                if (__builtin_expect(!!((uint16_t)v111 != (*(uint16_u *)(v110 + 194) & 0x80)), 0)) {
                    if ((uint16_t)v111 != 0) goto L_b21;
                    v113 = 0;
                } else {
                    v114 = *(uint8_t *)(v109 + 204);
                    v115 = *(uint32_u *)(v110 + 204);
                    v116 = v114 & 2;
                    if (v116 >> 1 != (uint8_t)((v115 >> 1) & 1)) {
                        if (v116 != 0) goto L_b21;
                        v113 = v111;
                    } else {
                        v117 = v114 & 4;
                        if (v117 >> 2 != (uint8_t)((v115 >> 2) & 1)) {
                            if (v117 != 0) goto L_b21;
                            v113 = v111;
                        } else {
                            if (v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v110 + 136) + *(float_u *)(v110 + 116) > v112 + *(float_u *)(v109 + 116)) goto L_b21;
                            v113 = v111;
                        }
                    }
                }
                v118 = *(ptr_u *)local_78;
                v119 = v107;
                goto L_b22;
            L_b21:
                v118 = *(ptr_u *)local_78;
                *(uint32_u *)v118 = v108;
                *(uint32_u *)(v118 + (v106 << 2)) = v107;
                v119 = *(uint32_u *)v118;
                v120 = v37 + v119 * 224;
                v113 = (uint32_t)*(uint16_u *)(v120 + 194) & 0x80;
                v112 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v120 + 136);
            L_b22:
                v121 = *(uint32_u *)(v118 + v72);
                v122 = v37 + (uint64_t)v121 * 224;
                v123 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v122 + 136);
                v124 = *(uint16_u *)(v122 + 194) & 0x80;
                if (__builtin_expect(!!(v124 != v113), 0)) {
                    if (v124 == 0) goto L_b31;
                } else {
                    v125 = *(uint8_t *)(v122 + 204);
                    v126 = v119 * 224 + (uint64_t)v37;
                    v127 = *(uint32_u *)(v126 + 204);
                    v128 = v125 & 2;
                    if (v128 >> 1 != (uint8_t)((v127 >> 1) & 1)) {
                        if (v128 == 0) goto L_b31;
                    } else {
                        v129 = v125 & 4;
                        if (v129 >> 2 != (uint8_t)((v127 >> 2) & 1)) {
                            if (v129 == 0) goto L_b31;
                        } else if (!(v112 + *(float_u *)(v126 + 116) > v123 + *(float_u *)(v122 + 116))) goto L_b31;
                    }
                }
                v130 = *(ptr_u *)local_78;
                *(uint32_u *)(v130 + v72) = v119;
                *(uint32_u *)v130 = v121;
                v131 = v106 << 2;
                v132 = *(uint32_u *)(v130 + v131);
                v133 = v37 + (uint64_t)v132 * 224;
                if (v124 != (*(uint16_u *)(v133 + 194) & 0x80)) {
                    if (v124 == 0) goto L_b31;
                } else {
                    v134 = *(uint8_t *)(v122 + 204);
                    v135 = *(uint32_u *)(v133 + 204);
                    v136 = v134 & 2;
                    if (v136 >> 1 != (uint8_t)((v135 >> 1) & 1)) {
                        if (v136 == 0) goto L_b31;
                    } else {
                        v137 = v134 & 4;
                        if (v137 >> 2 != (uint8_t)((v135 >> 2) & 1)) {
                            if (v137 == 0) goto L_b31;
                        } else if (!(v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v133 + 136) + *(float_u *)(v133 + 116) > v123 + *(float_u *)(v122 + 116))) goto L_b31;
                    }
                }
                v138 = *(ptr_u *)local_78;
                *(uint32_u *)v138 = v132;
                *(uint32_u *)(v138 + v131) = v121;
            L_b31:
                v139 = v31 + (v106 << 2);
                v140 = *(uint32_u *)v139;
                v141 = -v87;
                v142 = *(uint32_u *)(v31 - v88);
                v143 = v37 + (uint64_t)v140 * 224;
                v144 = v37 + (uint64_t)v142 * 224;
                v145 = (uint32_t)*(uint16_u *)(v143 + 194) & 0x80;
                v146 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v143 + 136);
                if ((uint16_t)v145 != (*(uint16_u *)(v144 + 194) & 0x80)) {
                    if ((uint16_t)v145 == 0) {
                        v147 = 0;
                        v148 = v140;
                        goto L_b36;
                    }
                } else {
                    v149 = *(uint8_t *)(v143 + 204);
                    v150 = *(uint32_u *)(v144 + 204);
                    v151 = v149 & 2;
                    if (v151 >> 1 != (uint8_t)((v150 >> 1) & 1)) {
                        if (v151 == 0) {
                            v147 = v145;
                            v148 = v140;
                            goto L_b36;
                        }
                    } else {
                        v152 = v149 & 4;
                        if (__builtin_expect(!!(v152 >> 2 != (uint8_t)((v150 >> 2) & 1)), 0)) {
                            if (v152 == 0) {
                                v147 = v145;
                                v148 = v140;
                                goto L_b36;
                            }
                        } else if (!(v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v144 + 136) + *(float_u *)(v144 + 116) > v146 + *(float_u *)(v143 + 116))) {
                            v147 = v145;
                            v148 = v140;
                            goto L_b36;
                        }
                    }
                }
                *(uint32_u *)v139 = v142;
                *(uint32_u *)(v31 + (v141 << 2)) = v140;
                v148 = *(uint32_u *)v139;
                v153 = v37 + v148 * 224;
                v147 = (uint32_t)*(uint16_u *)(v153 + 194) & 0x80;
                v146 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v153 + 136);
            L_b36:
                v154 = *(uint32_u *)v31;
                v155 = v37 + (uint64_t)v154 * 224;
                v156 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v155 + 136);
                v157 = *(uint16_u *)(v155 + 194) & 0x80;
                if (v157 != v147) {
                    if (v157 == 0) goto L_b45;
                } else {
                    v158 = *(uint8_t *)(v155 + 204);
                    v159 = v148 * 224 + (uint64_t)v37;
                    v160 = *(uint32_u *)(v159 + 204);
                    v161 = v158 & 2;
                    if (v161 >> 1 != (uint8_t)((v160 >> 1) & 1)) {
                        if (v161 == 0) goto L_b45;
                    } else {
                        v162 = v158 & 4;
                        if (v162 >> 2 != (uint8_t)((v160 >> 2) & 1)) {
                            if (v162 == 0) goto L_b45;
                        } else if (!(v146 + *(float_u *)(v159 + 116) > v156 + *(float_u *)(v155 + 116))) goto L_b45;
                    }
                }
                *(uint32_u *)v31 = v148;
                *(uint32_u *)v139 = v154;
                v163 = v31 + (v141 << 2);
                v164 = *(uint32_u *)v163;
                v165 = v37 + (uint64_t)v164 * 224;
                if (v157 != (*(uint16_u *)(v165 + 194) & 0x80)) {
                    if (v157 == 0) goto L_b45;
                } else {
                    v166 = *(uint8_t *)(v155 + 204);
                    v167 = *(uint32_u *)(v165 + 204);
                    v168 = v166 & 2;
                    if (v168 >> 1 != (uint8_t)((v167 >> 1) & 1)) {
                        if (v168 == 0) goto L_b45;
                    } else {
                        v169 = v166 & 4;
                        if (v169 >> 2 != (uint8_t)((v167 >> 2) & 1)) {
                            if (v169 == 0) goto L_b45;
                        } else if (!(v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v165 + 136) + *(float_u *)(v165 + 116) > v156 + *(float_u *)(v155 + 116))) goto L_b45;
                    }
                }
                *(uint32_u *)v139 = v164;
                *(uint32_u *)v163 = v154;
            L_b45:
                v170 = *(uint32_u *)*(uint64_u *)local_78;
                v171 = *(uint32_u *)v73;
                v172 = v37 + (uint64_t)v170 * 224;
                v173 = v37 + (uint64_t)v171 * 224;
                v174 = (uint32_t)*(uint16_u *)(v172 + 194) & 0x80;
                v175 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v172 + 136);
                if ((uint16_t)v174 != (*(uint16_u *)(v173 + 194) & 0x80)) {
                    if ((uint16_t)v174 == 0) {
                        v176 = 0;
                        v177 = v170;
                        v178 = v175;
                        goto L_b50;
                    }
                } else {
                    v179 = *(uint8_t *)(v172 + 204);
                    v180 = *(uint32_u *)(v173 + 204);
                    v181 = v179 & 2;
                    if (v181 >> 1 != (uint8_t)((v180 >> 1) & 1)) {
                        if (v181 == 0) {
                            v176 = v174;
                            v177 = v170;
                            v178 = v175;
                            goto L_b50;
                        }
                    } else {
                        v182 = v179 & 4;
                        if (v182 >> 2 != (uint8_t)((v180 >> 2) & 1)) {
                            if (v182 == 0) {
                                v176 = v174;
                                v177 = v170;
                                v178 = v175;
                                goto L_b50;
                            }
                        } else if (!(v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v173 + 136) + *(float_u *)(v173 + 116) > v175 + *(float_u *)(v172 + 116))) {
                            v176 = v174;
                            v177 = v170;
                            v178 = v175;
                            goto L_b50;
                        }
                    }
                }
                v183 = *(ptr_u *)local_78;
                *(uint32_u *)v183 = v171;
                *(uint32_u *)v73 = v170;
                v177 = *(uint32_u *)v183;
                v184 = v37 + v177 * 224;
                v176 = (uint32_t)*(uint16_u *)(v184 + 194) & 0x80;
                v178 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v184 + 136);
            L_b50:
                v185 = *(uint32_u *)v139;
                v186 = v37 + (uint64_t)v185 * 224;
                v187 = (uint32_t)*(uint16_u *)(v186 + 194) & 0x80;
                v188 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v186 + 136);
                if ((uint16_t)v187 != v176) {
                    if ((uint16_t)v187 == 0) {
                        v45 = v187;
                        v56 = v75;
                        goto L_b59;
                    }
                } else {
                    v189 = *(uint8_t *)(v186 + 204);
                    v190 = v177 * 224 + (uint64_t)v37;
                    v191 = *(uint32_u *)(v190 + 204);
                    v192 = v189 & 2;
                    if (v192 >> 1 != (uint8_t)((v191 >> 1) & 1)) {
                        if (v192 == 0) {
                            v45 = v187;
                            v56 = v75;
                            goto L_b59;
                        }
                    } else {
                        v193 = v189 & 4;
                        if (v193 >> 2 != (uint8_t)((v191 >> 2) & 1)) {
                            if (v193 == 0) {
                                v45 = v187;
                                v56 = v75;
                                goto L_b59;
                            }
                        } else if (!(v178 + *(float_u *)(v190 + 116) > v188 + *(float_u *)(v186 + 116))) {
                            v45 = v187;
                            v56 = v75;
                            goto L_b59;
                        }
                    }
                }
                v194 = *(ptr_u *)local_78;
                *(uint32_u *)v139 = v177;
                *(uint32_u *)v194 = v185;
                v195 = *(uint32_u *)v73;
                v196 = v37 + (uint64_t)v195 * 224;
                if ((uint16_t)v187 != (*(uint16_u *)(v196 + 194) & 0x80)) {
                    if ((uint16_t)v187 == 0) {
                        v45 = v187;
                        v56 = v75;
                        goto L_b59;
                    }
                    v45 = v187;
                } else {
                    v197 = *(uint8_t *)(v186 + 204);
                    v45 = ((uint64_t)v187 & 0xffffffffffffff00) | v197;
                    v198 = *(uint32_u *)(v196 + 204);
                    v199 = v197 & 2;
                    if (v199 >> 1 != (uint8_t)((v198 >> 1) & 1)) {
                        if (v199 == 0) {
                            v56 = v75;
                            goto L_b59;
                        }
                    } else {
                        v200 = v197 & 4;
                        v45 = ((uint64_t)v187 & 0xffffffffffffff00) | v200;
                        if (v200 >> 2 != (uint8_t)((v198 >> 2) & 1)) {
                            if (v200 == 0) {
                                v56 = v75;
                                goto L_b59;
                            }
                        } else if (!(v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v196 + 136) + *(float_u *)(v196 + 116) > v188 + *(float_u *)(v186 + 116))) {
                            v56 = v75;
                            goto L_b59;
                        }
                    }
                }
                *(uint32_u *)*(uint64_u *)local_78 = v195;
                *(uint32_u *)v73 = v185;
                v56 = v75;
            }
        L_b59:
            v201 = *(ptr_u *)local_78;
            v202 = *(uint32_u *)v201;
            v203 = v37 + v202 * 224;
            v204 = *(uint16_u *)(v203 + 194);
            r15 = (v45 & 0xffffffffffffff00) | *(uint8_t *)(v203 + 136);
            for (;;) {
                v205 = v201 - 4;
                v206 = *(uint32_u *)v205;
                v207 = v37 + v206 * 224;
                v208 = *(uint16_u *)(v207 + 194);
                v209 = *(uint8_t *)(v207 + 136);
                if ((int8_t)(v204 ^ (uint8_t)v208) < 0) {
                    if ((int8_t)(v204 | (uint8_t)v208) < 0) break;
                } else {
                    v210 = *(uint8_t *)(v207 + 204);
                    v211 = (uint64_t)(uint32_t)v202 * 224 + (uint64_t)v37;
                    v212 = v56 * (float)(int32_t)(uint32_t)v209;
                    v213 = *(uint32_u *)(v211 + 204);
                    v214 = v210 & 2;
                    v215 = v56 * (float)(int32_t)(uint32_t)(uint8_t)r15;
                    if (v214 >> 1 != (uint8_t)((v213 >> 1) & 1)) {
                        if (v214 != 0) {
                            r15 = v213;
                            break;
                        }
                    } else {
                        v216 = v210 & 4;
                        if (v216 >> 2 != (uint8_t)((v213 >> 2) & 1)) {
                            if (v216 != 0) {
                                r15 = v213;
                                break;
                            }
                        } else if (v215 + *(float_u *)(v211 + 116) > v212 + *(float_u *)(v207 + 116)) {
                            r15 = v213;
                            break;
                        }
                    }
                    v217 = (uint8_t)v213 & 2;
                    if (v217 >> 1 != (uint8_t)((v210 >> 1) & 1)) {
                        if (v217 != 0) {
                            r15 = v213;
                            break;
                        }
                    } else {
                        v218 = (uint8_t)v213 & 4;
                        r15 = ((uint64_t)v213 & 0xffffffffffffff00) | v218;
                        if (v218 >> 2 != (uint8_t)((v210 >> 2) & 1)) {
                            if (v218 != 0) break;
                        } else if (v212 + *(float_u *)(v207 + 116) > v215 + *(float_u *)(v211 + 116)) break;
                    }
                }
                if ((uint64_t)v205 <= (uint64_t)a1) {
                    v201 = v205;
                    r15 = v209;
                    break;
                }
                v201 = v205;
                v204 = v208;
                v202 = v206;
                r15 = v209;
            }
            v219 = (void *)(*(uint64_u *)local_78 + 4);
            if ((uint64_t)v219 >= (uint64_t)a2) {
                v220 = v219;
                v221 = v201;
            } else {
                v222 = v37 + (uint64_t)*(uint32_u *)v201 * 224;
                v223 = *(uint16_u *)(v222 + 194);
                do {
                    v224 = v37 + (uint64_t)*(uint32_u *)v219 * 224;
                    v225 = *(uint16_u *)(v224 + 194);
                    if ((int8_t)((uint8_t)v223 ^ v225) < 0) {
                        if (__builtin_expect(!!((int8_t)(v225 | (uint8_t)v223) < 0), 1)) {
                            v220 = v219;
                            v221 = v201;
                            goto L_b79;
                        }
                    } else {
                        v226 = *(uint8_t *)(v224 + 204);
                        v227 = v226 & 2;
                        r15 = ((uint64_t)v223 & 0xffffffffffffff00) | v227;
                        v228 = *(uint32_u *)(v222 + 204);
                        v229 = v56 * (float)(int32_t)(uint32_t)*(uint8_t *)(v224 + 136);
                        v230 = v56 * (float)(int32_t)(uint32_t)*(uint8_t *)(v222 + 136);
                        if (__builtin_expect(!!(v227 >> 1 != (uint8_t)((v228 >> 1) & 1)), 0)) {
                            if (v227 != 0) {
                                v220 = v219;
                                v221 = v201;
                                goto L_b79;
                            }
                        } else {
                            v231 = v226 & 4;
                            if (v231 >> 2 != (uint8_t)((v228 >> 2) & 1)) {
                                if (v231 != 0) {
                                    v220 = v219;
                                    v221 = v201;
                                    goto L_b79;
                                }
                            } else if (v230 + *(float_u *)(v222 + 116) > v229 + *(float_u *)(v224 + 116)) {
                                v220 = v219;
                                v221 = v201;
                                goto L_b79;
                            }
                        }
                        v232 = v228 & 2;
                        if (__builtin_expect(!!(v232 >> 1 != (uint8_t)((v226 >> 1) & 1)), 1)) {
                            v233 = v232 == 0;
                        } else {
                            v234 = v228 & 4;
                            if (v234 >> 2 == (uint8_t)((v226 >> 2) & 1)) {
                                if (v229 + *(float_u *)(v224 + 116) > v230 + *(float_u *)(v222 + 116)) {
                                    v220 = v219;
                                    v221 = v201;
                                    goto L_b79;
                                }
                                goto continue_b291;
                            }
                            v233 = v234 == 0;
                        }
                        if (!v233) {
                            v220 = v219;
                            v221 = v201;
                            goto L_b79;
                        }
                    }
                continue_b291:
                    v219 = v219 + 4;
                } while ((uint64_t)v219 < (uint64_t)a2);
                v220 = v219;
                v221 = v201;
            }
            for (;;) {
            L_b79:
                if ((uint64_t)v219 < (uint64_t)a2) {
                    v235 = *(uint32_u *)v219;
                    r15 = (uint64_t)v235 * 224;
                    v236 = v37 + (uint64_t)*(uint32_u *)v201 * 224;
                    v237 = v37 + r15;
                    v238 = *(uint16_u *)(v236 + 194) & 0x80;
                    v239 = *(uint16_u *)(v237 + 194) & 0x80;
                    if (v238 != v239) {
                        if (__builtin_expect(!!(v238 != 0), 0)) {
                            v219 = v219 + 4;
                            continue;
                        }
                        v240 = v239 == 0;
                    } else {
                        v241 = *(uint8_t *)(v236 + 204);
                        v242 = *(uint32_u *)(v237 + 204);
                        v243 = v241 & 2;
                        v244 = v56 * (float)(int32_t)(uint32_t)*(uint8_t *)(v236 + 136);
                        v245 = v56 * (float)(int32_t)(uint32_t)*(uint8_t *)(v237 + 136);
                        if (v243 >> 1 != (uint8_t)((v242 >> 1) & 1)) {
                            if (v243 != 0) {
                                r15 = v242;
                                v219 = v219 + 4;
                                continue;
                            }
                        } else {
                            v246 = v241 & 4;
                            if (v246 >> 2 != (uint8_t)((v242 >> 2) & 1)) {
                                if (v246 != 0) {
                                    r15 = v242;
                                    v219 = v219 + 4;
                                    continue;
                                }
                            } else if (v245 + *(float_u *)(v237 + 116) > v244 + *(float_u *)(v236 + 116)) {
                                r15 = v242;
                                v219 = v219 + 4;
                                continue;
                            }
                        }
                        v247 = (uint8_t)v242 & 2;
                        if (v247 >> 1 != (uint8_t)((v241 >> 1) & 1)) {
                            v240 = v247 == 0;
                            r15 = v242;
                        } else {
                            v248 = (uint8_t)v242 & 4;
                            r15 = ((uint64_t)v242 & 0xffffffffffffff00) | v248;
                            if (v248 >> 2 == (uint8_t)((v241 >> 2) & 1)) {
                                if (!(v244 + *(float_u *)(v236 + 116) > v245 + *(float_u *)(v237 + 116))) goto L_b170;
                                goto L_b90;
                            }
                            v240 = v248 == 0;
                        }
                    }
                    if (!v240) goto L_b90;
                L_b170:
                    if (v219 != v220) {
                        v249 = *(uint32_u *)v220;
                        *(uint32_u *)v220 = v235;
                        *(uint32_u *)v219 = v249;
                    }
                    v220 = v220 + 4;
                    v219 = v219 + 4;
                    continue;
                }
            L_b90:
                if (__builtin_expect(!!((uint64_t)v221 <= (uint64_t)a1), 0)) {
                    v250 = v221;
                } else {
                    for (;;) {
                        v250 = v221 - 4;
                        v251 = *(uint32_u *)v250;
                        v252 = (uint64_t)v37 + (uint64_t)*(uint32_u *)v201 * 224;
                        v253 = v37 + (uint64_t)v251 * 224;
                        v254 = *(uint16_u *)(v253 + 194) & 0x80;
                        v255 = *(uint16_u *)(v252 + 194) & 0x80;
                        if (v254 != v255) {
                            if (v254 != 0) goto continue_b100;
                            if (v255 != 0) {
                                v252 = r15;
                                break;
                            }
                            v252 = r15;
                        } else {
                            v256 = *(uint32_u *)(v252 + 204);
                            v257 = *(uint8_t *)(v253 + 204);
                            v258 = v56 * (float)(int32_t)(uint32_t)*(uint8_t *)(v253 + 136);
                            v259 = v257 & 2;
                            v260 = v56 * (float)(int32_t)(uint32_t)*(uint8_t *)(v252 + 136);
                            if (v259 >> 1 != (uint8_t)((v256 >> 1) & 1)) {
                                if (v259 != 0) {
                                    r15 = v252;
                                    goto continue_b100;
                                }
                            } else {
                                v261 = v257 & 4;
                                if (v261 >> 2 != (uint8_t)((v256 >> 2) & 1)) {
                                    if (v261 != 0) {
                                        r15 = v252;
                                        goto continue_b100;
                                    }
                                } else if (v260 + *(float_u *)(v252 + 116) > v258 + *(float_u *)(v253 + 116)) {
                                    r15 = v252;
                                    goto continue_b100;
                                }
                            }
                            v262 = v256 & 2;
                            if (v262 >> 1 != (uint8_t)((v257 >> 1) & 1)) {
                                if (v262 != 0) break;
                            } else {
                                v263 = v256 & 4;
                                if (v263 >> 2 != (uint8_t)((v257 >> 2) & 1)) {
                                    if (v263 != 0) break;
                                } else if (v258 + *(float_u *)(v253 + 116) > v260 + *(float_u *)(v252 + 116)) break;
                            }
                        }
                        v264 = v201 - 4;
                        if (v221 == v201) {
                            v201 = v264;
                            r15 = v252;
                        } else {
                            v265 = *(uint32_u *)v264;
                            *(uint32_u *)v264 = v251;
                            *(uint32_u *)v250 = v265;
                            v201 = v264;
                            r15 = v252;
                        }
                    continue_b100:
                        if ((uint64_t)v250 <= (uint64_t)a1) goto L_b104;
                        v221 = v250;
                    }
                    v250 = v221;
                    r15 = v252;
                }
            L_b104:
                if (v219 == a2 && v250 == a1) break;
                if (!(v250 == a1)) {
                    v221 = v250 - 4;
                    if (v219 == a2) {
                        v268 = v201 - 4;
                        v269 = *(uint32_u *)v268;
                        if (v250 == v201) {
                            v270 = v269;
                        } else {
                            v271 = *(uint32_u *)v221;
                            *(uint32_u *)v221 = v269;
                            *(uint32_u *)v268 = v271;
                            v270 = v271;
                        }
                        v220 = v220 - 4;
                        *(uint32_u *)v268 = *(uint32_u *)v220;
                        *(uint32_u *)v220 = v270;
                        v201 = v268;
                    } else {
                        v272 = *(uint32_u *)v219;
                        *(uint32_u *)v219 = *(uint32_u *)v221;
                        *(uint32_u *)v221 = v272;
                        v219 = v219 + 4;
                    }
                } else {
                    v266 = *(uint32_u *)v201;
                    if (v220 == v219) {
                        v267 = v266;
                    } else {
                        *(uint32_u *)v201 = *(uint32_u *)v220;
                        *(uint32_u *)v220 = v266;
                        v267 = *(uint32_u *)v201;
                    }
                    *(uint32_u *)v201 = *(uint32_u *)v219;
                    *(uint32_u *)v219 = v267;
                    v219 = v219 + 4;
                    v201 = v201 + 4;
                    v220 = v220 + 4;
                    v221 = v250;
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v201 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v220)) {
                sub_141a93dd0(v220, a2, a3, a4);
                v2 = v201;
                a2 = v201;
                v220 = a1;
            } else {
                sub_141a93dd0(a1, v201, a3, a4);
                v2 = a2;
                a1 = v220;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 129) {
                a1 = v220;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    v273 = a1 + 4;
    if (v273 == a2) {
        return;
    }
    v274 = a1;
    do {
        v275 = *(uint32_u *)(v274 + 4);
        v276 = a4->f0x8_f32;
        v277 = *(ptr_u *)(a4->f0x0_64 + 8);
        v278 = v277 + (uint64_t)v275 * 224;
        v279 = v277 + (uint64_t)*(uint32_u *)a1 * 224;
        v280 = v276 * (float)(int32_t)(uint32_t)*(uint8_t *)(v278 + 136);
        v281 = (uint32_t)*(uint16_u *)(v278 + 194) & 0x80;
        if (v281 != (*(uint16_u *)(v279 + 194) & 0x80)) {
            if (v281 != 0) {
                sub_14503ae80(a1, v273, v274 + 8);
                v282 = a1;
                goto continue_b156;
            }
            v283 = v278 + 204;
            v284 = v278 + 116;
        } else {
            v283 = v278 + 204;
            v285 = *(uint8_t *)v283;
            v286 = *(uint32_u *)(v279 + 204);
            v287 = v285 & 2;
            if (v287 >> 1 != (uint8_t)((v286 >> 1) & 1)) {
                if (v287 != 0) {
                    sub_14503ae80(a1, v273, v274 + 8);
                    v282 = a1;
                    goto continue_b156;
                }
            } else {
                v288 = v285 & 4;
                if (v288 >> 2 != (uint8_t)((v286 >> 2) & 1)) {
                    if (v288 != 0) {
                        sub_14503ae80(a1, v273, v274 + 8);
                        v282 = a1;
                        goto continue_b156;
                    }
                } else if (v276 * (float)(int32_t)(uint32_t)*(uint8_t *)(v279 + 136) + *(float_u *)(v279 + 116) > v280 + *(float_u *)(v278 + 116)) {
                    sub_14503ae80(a1, v273, v274 + 8);
                    v282 = a1;
                    goto continue_b156;
                }
            }
            v284 = v278 + 116;
            if (v281 != 0) {
                v282 = v273;
                for (;;) {
                    v289 = v282 - 4;
                    v290 = *(uint32_u *)v289;
                    v291 = v277 + (uint64_t)v290 * 224;
                    if (v281 != (*(uint16_u *)(v291 + 194) & 0x80)) goto continue_141a9502f;
                    v292 = *(uint8_t *)v283;
                    v293 = *(uint32_u *)(v291 + 204);
                    v294 = v292 & 2;
                    if (v294 >> 1 != (uint8_t)((v293 >> 1) & 1)) {
                        if (v294 == 0) goto continue_b156;
                    } else {
                        v295 = v292 & 4;
                        if (v295 >> 2 != (uint8_t)((v293 >> 2) & 1)) {
                            if (v295 == 0) goto continue_b156;
                        } else if (!(v276 * (float)(int32_t)(uint32_t)*(uint8_t *)(v291 + 136) + *(float_u *)(v291 + 116) > v280 + *(float_u *)v284)) goto continue_b156;
                    }
                continue_141a9502f:
                    *(uint32_u *)v282 = v290;
                    v282 = v289;
                }
            }
        }
        v296 = *(uint32_u *)(v273 - 4);
        v297 = v277 + v296 * 224;
        if (*(int8_t *)((void *)v297 + 194) < 0) {
            v282 = v273;
            goto continue_b156;
        }
        v282 = v273;
        for (;;) {
            v298 = *(uint8_t *)v283;
            v299 = v297->f0xcc_32;
            v300 = v298 & 2;
            if (v300 >> 1 != (uint8_t)((v299 >> 1) & 1)) {
                if (v300 == 0) break;
            } else {
                v301 = v298 & 4;
                if (v301 >> 2 != (uint8_t)((v299 >> 2) & 1)) {
                    if (v301 == 0) break;
                } else if (!(v276 * (float)(int32_t)(uint32_t)v297->f0x88_8 + v297->f0x74_f32 > v280 + *(float_u *)v284)) break;
            }
            *(uint32_u *)v282 = v296;
            v296 = *(uint32_u *)(v282 - 8);
            v282 = v282 - 4;
            v297 = v277 + v296 * 224;
            if (*(int8_t *)((void *)v297 + 194) <= -1) break;
        }
    continue_b156:
        v302 = v273 + 4;
        *(uint32_u *)v282 = v275;
        v274 = v273;
        v273 = v302;
    } while (v273 != a2);
    return;
}
