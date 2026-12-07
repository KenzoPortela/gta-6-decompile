#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1454afdf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"
#include "americas/src/sub_story/game/animation/animation_145ec3620.h"

void sub_1454afdf0(void *a1, void *a2, uint64_t a3, struct s_1454afdf0_3 *a4)
{
    void *rbp;
    uint64_t v1, v5, v6, v7, v8, v11, v19, v29, v32, v44, v58, v69, v71, v72, v81, v87, v88, v95, v116,
        v124, v128, v135, v136, v148, v156, v160, v175, v187, v197, v202, v207, v215, v292, v321;
    void *v2, *v3, *v10, *v12, *v14, *v24, *v26, *v28, *v33, *v38, *v39, *v40, *v51, *v53, *v64, *v73,
        *v76, *v77, *v86, *v89, *v91, *v100, *v107, *v108, *v117, *v118, *v120, *v130, *v139, *v140, *v149,
        *v150, *v152, *v161, *v163, *v170, *v171, *v181, *v183, *v192, *v198, *v199, *v201, *v203, *v216,
        *v219, *v228, *v229, *v231, *v232, *v243, *v248, *v254, *v255, *v267, *v270, *v273, *v274, *v275,
        *v278, *v279, *v280, *v285, *v287, *v298, *v299, *v302, *v303, *v304, *v307, *v308, *v309, *v314,
        *v316, *v327;
    int64_t v4, v15, v18, v20, v21, v22, v25, v30, v34;
    uint32_t v9, v13, v16, v17, v23, v27, v31, v35, v36, v41, v47, v52, v59, v63, v66, v70, v74, v78,
        v90, v99, v105, v106, v109, v119, v129, v137, v138, v141, v151, v162, v168, v169, v172, v182,
        v191, v194, v209, v230, v236, v244, v245, v246, v247, v249, v250, v251, v252, v253, v259, v266,
        v271, v286, v300, v315;
    float v37, v42, v45, v54, v62, v75, v79, v92, v110, v121, v142, v153, v173, v176, v184, v208, v211,
        v218, v224, v238, v239, v261, v262, v272, v276, v301, v305;
    uint16_t v43, v55, v80, v93, v111, v122, v143, v154, v174, v185, v204, v217, v233, v234, v256, v257,
        v277, v306;
    uint8_t v46, v48, v50, v57, v60, v61, v65, v67, v68, v82, v83, v84, v85, v94, v96, v97, v98, v101,
        v102, v103, v104, v112, v113, v114, v115, v123, v125, v126, v127, v131, v132, v133, v134, v144,
        v145, v146, v147, v155, v157, v158, v159, v164, v165, v166, v167, v177, v178, v179, v180, v186,
        v188, v189, v190, v193, v195, v196, v200, v205, v206, v210, v212, v213, v214, v220, v221, v222,
        v223, v225, v226, v227, v235, v237, v240, v241, v242, v258, v260, v263, v264, v265, v281, v282,
        v283, v284, v288, v289, v290, v291, v294, v295, v296, v297, v310, v311, v312, v313, v317, v318,
        v319, v320, v323, v324, v325, v326;
    bool v49, v56, v268, v269;
    struct s_1454afdf0_34 *v293;
    struct s_1454afdf0_33 *v322;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 < 129), 0)) {
        v2 = a1;
    } else {
        v3 = a2;
        for (;;) {
            v4 = v1 >> 3;
            if ((int64_t)a3 < 1) {
                v5 = (v1 >> 2) - 1;
                v6 = v5 >> 1;
                for (;;) {
                    v7 = v4 - 1;
                    *(uint32_u *)local_78 = *(uint32_u *)(a1 + (v4 << 2) - 4);
                    if (v4 > (int64_t)v6) {
                        v8 = v7;
                    } else {
                        v9 = a4->f0x8_32;
                        v10 = *(ptr_u *)(a4->f0x0_64 + 8);
                        v11 = v7;
                        do {
                            v12 = a1 + (v11 << 3);
                            if (__builtin_expect(!!((uint8_t)sub_145ec3e00(v10, v9, *(uint32_u *)(v12 + 8), *(uint32_u *)(v12 + 4)) != 0), 0)) {
                                v8 = (v11 << 1) + 1;
                            } else {
                                v8 = (v11 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v11 << 2)) = *(uint32_u *)(a1 + (v8 << 2));
                            v11 = v8;
                        } while (v11 < v6);
                    }
                    if (((uint8_t)v1 & 4) == 0 && v8 == v6) {
                        *(uint32_u *)(a1 + (v6 << 2)) = *(uint32_u *)(a1 + (v1 & 0xfffffffffffffffc) - 4);
                        v8 = v5;
                    }
                    if (__builtin_expect(!!((int64_t)v8 >= v4), 1)) {
                        v13 = a4->f0x8_32;
                        v14 = *(ptr_u *)(a4->f0x0_64 + 8);
                        for (;;) {
                            v15 = (int64_t)(v8 - 1) >> 1;
                            v16 = *(uint32_u *)(a1 + (v15 << 2));
                            if ((uint8_t)sub_145ec3e00(v14, v13, v16, *(uint32_u *)local_78) == 0) break;
                            *(uint32_u *)(a1 + (v8 << 2)) = v16;
                            if (v15 < v4) {
                                v8 = v15;
                                goto continue_b280;
                            }
                            v8 = v15;
                        }
                    }
                continue_b280:
                    *(uint32_u *)(a1 + (v8 << 2)) = *(uint32_u *)local_78;
                    if (v4 > 1) {
                        v4 = v7;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
                    return;
                }
                do {
                    a2 = a2 - 4;
                    v17 = *(uint32_u *)a2;
                    *(uint32_u *)a2 = *(uint32_u *)a1;
                    v18 = (uint64_t)a2 - (uint64_t)a1;
                    v19 = v18 >> 2;
                    v20 = v19 - 1;
                    *(uint64_u *)local_78 = v20;
                    v21 = v20 >> 1;
                    if (v21 < 1) {
                        v22 = 0;
                    } else {
                        v23 = a4->f0x8_32;
                        v24 = *(ptr_u *)(a4->f0x0_64 + 8);
                        v25 = 0;
                        do {
                            v26 = a1 + (v25 << 3);
                            if ((uint8_t)sub_145ec3e00(v24, v23, *(uint32_u *)(v26 + 8), *(uint32_u *)(v26 + 4)) != 0) {
                                v22 = (v25 << 1) + 1;
                            } else {
                                v22 = (v25 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v25 << 2)) = *(uint32_u *)(a1 + (v22 << 2));
                            v25 = v22;
                        } while (v25 < v21);
                    }
                    if (((uint8_t)v18 & 4) == 0 && v22 == v21) {
                        v22 = *(uint64_u *)local_78;
                        *(uint32_u *)(a1 + (v21 << 2)) = *(uint32_u *)(a1 + (v19 << 2) - 4);
                    }
                    if (v22 < 1) goto continue_b300;
                    v27 = a4->f0x8_32;
                    v28 = *(ptr_u *)(a4->f0x0_64 + 8);
                    for (;;) {
                        v29 = v22 - 1;
                        v30 = v29 >> 1;
                        v31 = *(uint32_u *)(a1 + (v30 << 2));
                        if ((uint8_t)sub_145ec3e00(v28, v27, v31, v17) == 0) break;
                        *(uint32_u *)(a1 + (v22 << 2)) = v31;
                        if (v29 <= 1) {
                            v22 = 0;
                            break;
                        }
                        v22 = v30;
                    }
                continue_b300:
                    *(uint32_u *)(a1 + (v22 << 2)) = v17;
                } while (v18 > 4);
                return;
            }
            v32 = (uint64_t)a2 - 4;
            v33 = a1 + (v4 << 2);
            local_80 = v32;
            v34 = (int64_t)(v32 - (uint64_t)a1) >> 2;
            if (v34 < 41) {
                v35 = *(uint32_u *)a1;
                v36 = *(uint32_u *)v33;
                v37 = a4->f0x8_f32;
                v38 = *(ptr_u *)(a4->f0x0_64 + 8);
                v39 = v38 + (uint64_t)v36 * 224;
                v40 = v38 + (uint64_t)v35 * 224;
                v41 = (uint32_t)*(uint16_u *)(v39 + 194) & 0x80;
                v42 = v37 * (float)(int32_t)(uint32_t)*(uint8_t *)(v39 + 121);
                if (__builtin_expect(!!((uint16_t)v41 != (*(uint16_u *)(v40 + 194) & 0x80)), 1)) {
                    if ((uint16_t)v41 == 0) {
                        v43 = 0;
                        v44 = v36;
                        v45 = v42;
                        goto L_b128;
                    }
                } else {
                    v46 = *(uint8_t *)(v39 + 204);
                    v47 = *(uint32_u *)(v40 + 204);
                    v48 = v46 & 2;
                    if (__builtin_expect(!!(v48 >> 1 != (uint8_t)((v47 >> 1) & 1)), 0)) {
                        v49 = v48 == 0;
                    } else {
                        v50 = v46 & 4;
                        if (v50 >> 2 == (uint8_t)((v47 >> 2) & 1)) {
                            if (v37 * (float)(int32_t)(uint32_t)*(uint8_t *)(v40 + 121) + *(float_u *)(v40 + 108) > v42 + *(float_u *)(v39 + 108)) {
                                rbp = (void *)(uint64_t)v47;
                                goto L_b247;
                            }
                            v43 = v41;
                            v44 = v36;
                            v45 = v42;
                            rbp = (void *)(uint64_t)v47;
                            goto L_b128;
                        }
                        v49 = v50 == 0;
                    }
                    if (v49) {
                        v43 = v41;
                        v44 = v36;
                        v45 = v42;
                        rbp = (void *)(uint64_t)v47;
                        goto L_b128;
                    }
                    rbp = (void *)(uint64_t)v47;
                }
            L_b247:
                *(uint32_u *)v33 = v35;
                *(uint32_u *)a1 = v36;
                v44 = *(uint32_u *)v33;
                v51 = v38 + v44 * 224;
                v43 = (uint32_t)*(uint16_u *)(v51 + 194) & 0x80;
                v45 = v37 * (float)(int32_t)(uint32_t)*(uint8_t *)(v51 + 121);
            L_b128:
                v52 = *(uint32_u *)v32;
                v53 = v38 + (uint64_t)v52 * 224;
                v54 = v37 * (float)(int32_t)(uint32_t)*(uint8_t *)(v53 + 121);
                v55 = *(uint16_u *)(v53 + 194) & 0x80;
                if (v55 != v43) {
                    v56 = v55 == 0;
                } else {
                    v57 = *(uint8_t *)(v53 + 204);
                    v58 = v44 * 224 + (uint64_t)v38;
                    v59 = *(uint32_u *)(v58 + 204);
                    v60 = v57 & 2;
                    if (v60 >> 1 != (uint8_t)((v59 >> 1) & 1)) {
                        v56 = v60 == 0;
                        rbp = (void *)(uint64_t)v59;
                    } else {
                        v61 = v57 & 4;
                        if (v61 >> 2 == (uint8_t)((v59 >> 2) & 1)) {
                            if (v45 + *(float_u *)(v58 + 108) > v54 + *(float_u *)(v53 + 108)) {
                                rbp = (void *)(uint64_t)v59;
                                goto L_b132;
                            }
                            v32 = v59;
                            v62 = v37;
                            goto L_b60;
                        }
                        v56 = v61 == 0;
                        rbp = (void *)(uint64_t)v59;
                    }
                }
                if (v56) {
                    v32 = (uint64_t)rbp;
                    v62 = v37;
                    goto L_b60;
                }
            L_b132:
                *(uint32_u *)v32 = v44;
                *(uint32_u *)v33 = v52;
                v63 = *(uint32_u *)a1;
                v64 = v38 + (uint64_t)v63 * 224;
                if (v55 != (*(uint16_u *)(v64 + 194) & 0x80)) {
                    if (v55 == 0) {
                        v32 = (uint64_t)rbp;
                        v62 = v37;
                        goto L_b60;
                    }
                } else {
                    v65 = *(uint8_t *)(v53 + 204);
                    v66 = *(uint32_u *)(v64 + 204);
                    v67 = v65 & 2;
                    if (v67 >> 1 != (uint8_t)((v66 >> 1) & 1)) {
                        if (v67 == 0) {
                            v32 = v66;
                            v62 = v37;
                            goto L_b60;
                        }
                        rbp = (void *)(uint64_t)v66;
                    } else {
                        v68 = v65 & 4;
                        if (v68 >> 2 != (uint8_t)((v66 >> 2) & 1)) {
                            if (v68 == 0) {
                                v32 = v66;
                                v62 = v37;
                                goto L_b60;
                            }
                            rbp = (void *)(uint64_t)v66;
                        } else {
                            if (!(v37 * (float)(int32_t)(uint32_t)*(uint8_t *)(v64 + 121) + *(float_u *)(v64 + 108) > v54 + *(float_u *)(v53 + 108))) {
                                v32 = v66;
                                v62 = v37;
                                goto L_b60;
                            }
                            rbp = (void *)(uint64_t)v66;
                        }
                    }
                }
                *(uint32_u *)v33 = v63;
                *(uint32_u *)a1 = v52;
                v32 = (uint64_t)rbp;
                v62 = v37;
            } else {
                v69 = v34 + 1;
                v70 = *(uint32_u *)a1;
                v71 = v69 >> 3;
                v72 = v71 << 2;
                v73 = a1 + v72;
                v74 = *(uint32_u *)v73;
                v75 = a4->f0x8_f32;
                v38 = *(ptr_u *)(a4->f0x0_64 + 8);
                v76 = v38 + (uint64_t)v74 * 224;
                v77 = v38 + (uint64_t)v70 * 224;
                v78 = (uint32_t)*(uint16_u *)(v76 + 194) & 0x80;
                v79 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v76 + 121);
                if (__builtin_expect(!!((uint16_t)v78 != (*(uint16_u *)(v77 + 194) & 0x80)), 0)) {
                    if ((uint16_t)v78 == 0) {
                        v80 = 0;
                        v81 = v74;
                        goto L_b9;
                    }
                } else {
                    v82 = *(uint8_t *)(v76 + 204);
                    v83 = *(uint32_u *)(v77 + 204);
                    v84 = v82 & 2;
                    if (v84 >> 1 != (uint8_t)((v83 >> 1) & 1)) {
                        if (__builtin_expect(!!(v84 == 0), 0)) {
                            v80 = v78;
                            v81 = v74;
                            goto L_b9;
                        }
                    } else {
                        v85 = v82 & 4;
                        if (v85 >> 2 != (uint8_t)((v83 >> 2) & 1)) {
                            if (v85 == 0) {
                                v80 = v78;
                                v81 = v74;
                                goto L_b9;
                            }
                        } else if (!(v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v77 + 121) + *(float_u *)(v77 + 108) > v79 + *(float_u *)(v76 + 108))) {
                            v80 = v78;
                            v81 = v74;
                            goto L_b9;
                        }
                    }
                }
                *(uint32_u *)v73 = v70;
                *(uint32_u *)a1 = v74;
                v81 = *(uint32_u *)v73;
                v86 = v38 + v81 * 224;
                v80 = (uint32_t)*(uint16_u *)(v86 + 194) & 0x80;
                v79 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v86 + 121);
            L_b9:
                v87 = v71 << 1;
                v88 = v69 & 0xfffffffffffffff8;
                v89 = a1 + v88;
                v90 = *(uint32_u *)v89;
                v91 = v38 + (uint64_t)v90 * 224;
                v92 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v91 + 121);
                v93 = *(uint16_u *)(v91 + 194) & 0x80;
                if (__builtin_expect(!!(v93 != v80), 0)) {
                    if (v93 == 0) goto L_b18;
                } else {
                    v94 = *(uint8_t *)(v91 + 204);
                    v95 = v81 * 224 + (uint64_t)v38;
                    v96 = *(uint32_u *)(v95 + 204);
                    v97 = v94 & 2;
                    if (v97 >> 1 != (uint8_t)((v96 >> 1) & 1)) {
                        if (v97 == 0) goto L_b18;
                    } else {
                        v98 = v94 & 4;
                        if (v98 >> 2 != (uint8_t)((v96 >> 2) & 1)) {
                            if (v98 == 0) goto L_b18;
                        } else if (!(v79 + *(float_u *)(v95 + 108) > v92 + *(float_u *)(v91 + 108))) goto L_b18;
                    }
                }
                *(uint32_u *)v89 = v81;
                *(uint32_u *)v73 = v90;
                v99 = *(uint32_u *)a1;
                v100 = v38 + (uint64_t)v99 * 224;
                if (v93 != (*(uint16_u *)(v100 + 194) & 0x80)) {
                    if (v93 == 0) goto L_b18;
                } else {
                    v101 = *(uint8_t *)(v91 + 204);
                    v102 = *(uint32_u *)(v100 + 204);
                    v103 = v101 & 2;
                    if (v103 >> 1 != (uint8_t)((v102 >> 1) & 1)) {
                        if (v103 == 0) goto L_b18;
                    } else {
                        v104 = v101 & 4;
                        if (v104 >> 2 != (uint8_t)((v102 >> 2) & 1)) {
                            if (v104 == 0) goto L_b18;
                        } else if (!(v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v100 + 121) + *(float_u *)(v100 + 108) > v92 + *(float_u *)(v91 + 108))) goto L_b18;
                    }
                }
                *(uint32_u *)v73 = v99;
                *(uint32_u *)a1 = v90;
            L_b18:
                *(uint64_u *)local_78 = -v71;
                v105 = *(uint32_u *)v33;
                v106 = *(uint32_u *)(v33 - v72);
                v107 = v38 + (uint64_t)v105 * 224;
                v108 = v38 + (uint64_t)v106 * 224;
                v109 = (uint32_t)*(uint16_u *)(v107 + 194) & 0x80;
                v110 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v107 + 121);
                if (__builtin_expect(!!((uint16_t)v109 != (*(uint16_u *)(v108 + 194) & 0x80)), 0)) {
                    if ((uint16_t)v109 != 0) goto L_b22;
                    v111 = 0;
                } else {
                    v112 = *(uint8_t *)(v107 + 204);
                    v113 = *(uint32_u *)(v108 + 204);
                    v114 = v112 & 2;
                    if (v114 >> 1 != (uint8_t)((v113 >> 1) & 1)) {
                        if (v114 != 0) goto L_b22;
                        v111 = v109;
                    } else {
                        v115 = v112 & 4;
                        if (v115 >> 2 != (uint8_t)((v113 >> 2) & 1)) {
                            if (v115 != 0) goto L_b22;
                            v111 = v109;
                        } else {
                            if (v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v108 + 121) + *(float_u *)(v108 + 108) > v110 + *(float_u *)(v107 + 108)) goto L_b22;
                            v111 = v109;
                        }
                    }
                }
                v116 = v105;
                goto L_b23;
            L_b22:
                *(uint32_u *)v33 = v106;
                *(uint32_u *)(v33 + (*(uint64_u *)local_78 << 2)) = v105;
                v116 = *(uint32_u *)v33;
                v117 = v38 + v116 * 224;
                v111 = (uint32_t)*(uint16_u *)(v117 + 194) & 0x80;
                v110 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v117 + 121);
            L_b23:
                v118 = v33 + v72;
                v119 = *(uint32_u *)v118;
                v120 = v38 + (uint64_t)v119 * 224;
                v121 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v120 + 121);
                v122 = *(uint16_u *)(v120 + 194) & 0x80;
                if (__builtin_expect(!!(v122 != v111), 0)) {
                    if (v122 == 0) goto L_b32;
                } else {
                    v123 = *(uint8_t *)(v120 + 204);
                    v124 = v116 * 224 + (uint64_t)v38;
                    v125 = *(uint32_u *)(v124 + 204);
                    v126 = v123 & 2;
                    if (v126 >> 1 != (uint8_t)((v125 >> 1) & 1)) {
                        if (v126 == 0) goto L_b32;
                    } else {
                        v127 = v123 & 4;
                        if (v127 >> 2 != (uint8_t)((v125 >> 2) & 1)) {
                            if (v127 == 0) goto L_b32;
                        } else if (!(v110 + *(float_u *)(v124 + 108) > v121 + *(float_u *)(v120 + 108))) goto L_b32;
                    }
                }
                v128 = *(uint64_u *)local_78;
                *(uint32_u *)v118 = v116;
                *(uint32_u *)v33 = v119;
                v129 = *(uint32_u *)(v33 + (v128 << 2));
                v130 = v38 + (uint64_t)v129 * 224;
                if (v122 != (*(uint16_u *)(v130 + 194) & 0x80)) {
                    if (v122 == 0) goto L_b32;
                } else {
                    v131 = *(uint8_t *)(v120 + 204);
                    v132 = *(uint32_u *)(v130 + 204);
                    v133 = v131 & 2;
                    if (v133 >> 1 != (uint8_t)((v132 >> 1) & 1)) {
                        if (v133 == 0) goto L_b32;
                    } else {
                        v134 = v131 & 4;
                        if (v134 >> 2 != (uint8_t)((v132 >> 2) & 1)) {
                            if (v134 == 0) goto L_b32;
                        } else if (!(v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v130 + 121) + *(float_u *)(v130 + 108) > v121 + *(float_u *)(v120 + 108))) goto L_b32;
                    }
                }
                v135 = *(uint64_u *)local_78;
                *(uint32_u *)v33 = v129;
                *(uint32_u *)(v33 + (v135 << 2)) = v119;
            L_b32:
                v136 = -v87;
                v137 = *(uint32_u *)(v32 + (*(uint64_u *)local_78 << 2));
                v138 = *(uint32_u *)(v32 - v88);
                v139 = v38 + (uint64_t)v137 * 224;
                v140 = v38 + (uint64_t)v138 * 224;
                v141 = (uint32_t)*(uint16_u *)(v139 + 194) & 0x80;
                v142 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v139 + 121);
                if ((uint16_t)v141 != (*(uint16_u *)(v140 + 194) & 0x80)) {
                    if ((uint16_t)v141 != 0) goto L_b123;
                    v143 = 0;
                } else {
                    v144 = *(uint8_t *)(v139 + 204);
                    v145 = *(uint32_u *)(v140 + 204);
                    v146 = v144 & 2;
                    if (v146 >> 1 != (uint8_t)((v145 >> 1) & 1)) {
                        if (v146 != 0) goto L_b123;
                        v143 = v141;
                    } else {
                        v147 = v144 & 4;
                        if (v147 >> 2 != (uint8_t)((v145 >> 2) & 1)) {
                            if (v147 != 0) goto L_b123;
                            v143 = v141;
                        } else {
                            if (v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v140 + 121) + *(float_u *)(v140 + 108) > v142 + *(float_u *)(v139 + 108)) goto L_b123;
                            v143 = v141;
                        }
                    }
                }
                v148 = v137;
                goto L_b37;
            L_b123:
                v149 = (void *)(v32 + (*(uint64_u *)local_78 << 2));
                *(uint32_u *)v149 = v138;
                *(uint32_u *)(v32 + (v136 << 2)) = v137;
                v148 = *(uint32_u *)v149;
                v150 = v38 + v148 * 224;
                v143 = (uint32_t)*(uint16_u *)(v150 + 194) & 0x80;
                v142 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v150 + 121);
            L_b37:
                v151 = *(uint32_u *)v32;
                v152 = v38 + (uint64_t)v151 * 224;
                v153 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v152 + 121);
                v154 = *(uint16_u *)(v152 + 194) & 0x80;
                if (__builtin_expect(!!(v154 != v143), 0)) {
                    if (v154 == 0) goto L_b46;
                } else {
                    v155 = *(uint8_t *)(v152 + 204);
                    v156 = v148 * 224 + (uint64_t)v38;
                    v157 = *(uint32_u *)(v156 + 204);
                    v158 = v155 & 2;
                    if (v158 >> 1 != (uint8_t)((v157 >> 1) & 1)) {
                        if (v158 == 0) goto L_b46;
                    } else {
                        v159 = v155 & 4;
                        if (v159 >> 2 != (uint8_t)((v157 >> 2) & 1)) {
                            if (v159 == 0) goto L_b46;
                        } else if (!(v142 + *(float_u *)(v156 + 108) > v153 + *(float_u *)(v152 + 108))) goto L_b46;
                    }
                }
                v160 = *(uint64_u *)local_78;
                *(uint32_u *)v32 = v148;
                *(uint32_u *)(v32 + (v160 << 2)) = v151;
                v161 = (void *)(v32 + (v136 << 2));
                v162 = *(uint32_u *)v161;
                v163 = v38 + (uint64_t)v162 * 224;
                if (v154 != (*(uint16_u *)(v163 + 194) & 0x80)) {
                    if (v154 == 0) goto L_b46;
                } else {
                    v164 = *(uint8_t *)(v152 + 204);
                    v165 = *(uint32_u *)(v163 + 204);
                    v166 = v164 & 2;
                    if (v166 >> 1 != (uint8_t)((v165 >> 1) & 1)) {
                        if (v166 == 0) goto L_b46;
                    } else {
                        v167 = v164 & 4;
                        if (v167 >> 2 != (uint8_t)((v165 >> 2) & 1)) {
                            if (v167 == 0) goto L_b46;
                        } else if (!(v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v163 + 121) + *(float_u *)(v163 + 108) > v153 + *(float_u *)(v152 + 108))) goto L_b46;
                    }
                }
                *(uint32_u *)(v32 + (*(uint64_u *)local_78 << 2)) = v162;
                *(uint32_u *)v161 = v151;
            L_b46:
                v168 = *(uint32_u *)v33;
                v169 = *(uint32_u *)v73;
                v170 = v38 + (uint64_t)v168 * 224;
                v171 = v38 + (uint64_t)v169 * 224;
                v172 = (uint32_t)*(uint16_u *)(v170 + 194) & 0x80;
                v173 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v170 + 121);
                if ((uint16_t)v172 != (*(uint16_u *)(v171 + 194) & 0x80)) {
                    if ((uint16_t)v172 == 0) {
                        v174 = 0;
                        v175 = v168;
                        v176 = v173;
                        goto L_b51;
                    }
                } else {
                    v177 = *(uint8_t *)(v170 + 204);
                    v178 = *(uint32_u *)(v171 + 204);
                    v179 = v177 & 2;
                    if (v179 >> 1 != (uint8_t)((v178 >> 1) & 1)) {
                        if (v179 == 0) {
                            v174 = v172;
                            v175 = v168;
                            v176 = v173;
                            goto L_b51;
                        }
                    } else {
                        v180 = v177 & 4;
                        if (v180 >> 2 != (uint8_t)((v178 >> 2) & 1)) {
                            if (v180 == 0) {
                                v174 = v172;
                                v175 = v168;
                                v176 = v173;
                                goto L_b51;
                            }
                        } else if (!(v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v171 + 121) + *(float_u *)(v171 + 108) > v173 + *(float_u *)(v170 + 108))) {
                            v174 = v172;
                            v175 = v168;
                            v176 = v173;
                            goto L_b51;
                        }
                    }
                }
                *(uint32_u *)v33 = v169;
                *(uint32_u *)v73 = v168;
                v175 = *(uint32_u *)v33;
                v181 = v38 + v175 * 224;
                v174 = (uint32_t)*(uint16_u *)(v181 + 194) & 0x80;
                v176 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v181 + 121);
            L_b51:
                v182 = *(uint32_u *)(v32 + (*(uint64_u *)local_78 << 2));
                v183 = v38 + (uint64_t)v182 * 224;
                v184 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v183 + 121);
                v185 = *(uint16_u *)(v183 + 194) & 0x80;
                if (v185 != v174) {
                    if (v185 == 0) {
                        v62 = v75;
                        goto L_b60;
                    }
                } else {
                    v186 = *(uint8_t *)(v183 + 204);
                    v187 = v175 * 224 + (uint64_t)v38;
                    v188 = *(uint32_u *)(v187 + 204);
                    v189 = v186 & 2;
                    if (v189 >> 1 != (uint8_t)((v188 >> 1) & 1)) {
                        if (v189 == 0) {
                            v62 = v75;
                            goto L_b60;
                        }
                    } else {
                        v190 = v186 & 4;
                        if (v190 >> 2 != (uint8_t)((v188 >> 2) & 1)) {
                            if (v190 == 0) {
                                v62 = v75;
                                goto L_b60;
                            }
                        } else if (!(v176 + *(float_u *)(v187 + 108) > v184 + *(float_u *)(v183 + 108))) {
                            v62 = v75;
                            goto L_b60;
                        }
                    }
                }
                *(uint32_u *)(v32 + (*(uint64_u *)local_78 << 2)) = v175;
                *(uint32_u *)v33 = v182;
                v191 = *(uint32_u *)v73;
                v192 = v38 + (uint64_t)v191 * 224;
                if (v185 != (*(uint16_u *)(v192 + 194) & 0x80)) {
                    if (v185 == 0) {
                        v62 = v75;
                        goto L_b60;
                    }
                } else {
                    v193 = *(uint8_t *)(v183 + 204);
                    v194 = *(uint32_u *)(v192 + 204);
                    v195 = v193 & 2;
                    if (v195 >> 1 != (uint8_t)((v194 >> 1) & 1)) {
                        if (v195 == 0) {
                            v32 = v194;
                            v62 = v75;
                            goto L_b60;
                        }
                        v32 = v194;
                    } else {
                        v196 = v193 & 4;
                        if (v196 >> 2 != (uint8_t)((v194 >> 2) & 1)) {
                            if (v196 == 0) {
                                v32 = v194;
                                v62 = v75;
                                goto L_b60;
                            }
                            v32 = v194;
                        } else {
                            if (!(v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v192 + 121) + *(float_u *)(v192 + 108) > v184 + *(float_u *)(v183 + 108))) {
                                v32 = v194;
                                v62 = v75;
                                goto L_b60;
                            }
                            v32 = v194;
                        }
                    }
                }
                *(uint32_u *)v33 = v191;
                *(uint32_u *)v73 = v182;
                v62 = v75;
            }
        L_b60:
            v197 = *(uint32_u *)v33;
            v198 = v38 + v197 * 224;
            v199 = v33;
            v200 = *(uint16_u *)(v198 + 194);
            rbp = (void *)((v32 & 0xffffffffffffff00) | *(uint8_t *)(v198 + 121));
            for (;;) {
                v201 = v199 - 4;
                v202 = *(uint32_u *)v201;
                v203 = v38 + v202 * 224;
                v204 = *(uint16_u *)(v203 + 194);
                v205 = *(uint8_t *)(v203 + 121);
                if (__builtin_expect(!!((int8_t)(v200 ^ (uint8_t)v204) < 0), 0)) {
                    if ((int8_t)(v200 | (uint8_t)v204) < 0) break;
                } else {
                    v206 = *(uint8_t *)(v203 + 204);
                    v207 = (uint64_t)(uint32_t)v197 * 224 + (uint64_t)v38;
                    v208 = v62 * (float)(int32_t)(uint32_t)v205;
                    v209 = *(uint32_u *)(v207 + 204);
                    v210 = v206 & 2;
                    v211 = v62 * (float)(int32_t)(uint32_t)(uint8_t)(uint64_t)rbp;
                    if (v210 >> 1 != (uint8_t)((v209 >> 1) & 1)) {
                        if (v210 != 0) {
                            rbp = (void *)(uint64_t)v209;
                            break;
                        }
                    } else {
                        v212 = v206 & 4;
                        if (v212 >> 2 != (uint8_t)((v209 >> 2) & 1)) {
                            if (v212 != 0) {
                                rbp = (void *)(uint64_t)v209;
                                break;
                            }
                        } else if (v211 + *(float_u *)(v207 + 108) > v208 + *(float_u *)(v203 + 108)) {
                            rbp = (void *)(uint64_t)v209;
                            break;
                        }
                    }
                    v213 = (uint8_t)v209 & 2;
                    if (v213 >> 1 != (uint8_t)((v206 >> 1) & 1)) {
                        if (v213 != 0) {
                            rbp = (void *)(uint64_t)v209;
                            break;
                        }
                    } else {
                        v214 = (uint8_t)v209 & 4;
                        rbp = (void *)(((uint64_t)v209 & 0xffffffffffffff00) | v214);
                        if (v214 >> 2 != (uint8_t)((v206 >> 2) & 1)) {
                            if (v214 != 0) break;
                        } else if (v208 + *(float_u *)(v203 + 108) > v211 + *(float_u *)(v207 + 108)) break;
                    }
                }
                if ((uint64_t)v201 <= (uint64_t)a1) {
                    v199 = v201;
                    rbp = (void *)(uint64_t)v205;
                    break;
                }
                v199 = v201;
                v200 = v204;
                v197 = v202;
                rbp = (void *)(uint64_t)v205;
            }
            v215 = (uint64_t)v33 + 4;
            local_88 = v215;
            if (v215 < (uint64_t)a2) {
                v216 = v38 + (uint64_t)*(uint32_u *)v199 * 224;
                v217 = *(uint16_u *)(v216 + 194);
                v218 = v62 * (float)(int32_t)(uint32_t)*(uint8_t *)(v216 + 121);
                for (;;) {
                    v219 = v38 + (uint64_t)*(uint32_u *)v215 * 224;
                    v220 = *(uint16_u *)(v219 + 194);
                    if (__builtin_expect(!!((int8_t)((uint8_t)v217 ^ v220) < 0), 0)) {
                        if ((int8_t)(v220 | (uint8_t)v217) < 0) break;
                    } else {
                        v221 = *(uint8_t *)(v219 + 204);
                        v222 = *(uint32_u *)(v216 + 204);
                        v223 = v221 & 2;
                        rbp = (void *)(((uint64_t)v217 & 0xffffffffffffff00) | v223);
                        v224 = v62 * (float)(int32_t)(uint32_t)*(uint8_t *)(v219 + 121);
                        if (v223 >> 1 != (uint8_t)((v222 >> 1) & 1)) {
                            if (v223 != 0) break;
                        } else {
                            rbp = (void *)(uint64_t)v222;
                            v225 = v221 & 4;
                            if (v225 >> 2 != (uint8_t)((v222 >> 2) & 1)) {
                                if (v225 != 0) break;
                            } else if (v218 + *(float_u *)(v216 + 108) > v224 + *(float_u *)(v219 + 108)) break;
                        }
                        v226 = v222 & 2;
                        if (v226 >> 1 != (uint8_t)((v221 >> 1) & 1)) {
                            if (v226 != 0) break;
                        } else {
                            v227 = v222 & 4;
                            if (v227 >> 2 != (uint8_t)((v221 >> 2) & 1)) {
                                if (v227 != 0) break;
                            } else if (v224 + *(float_u *)(v219 + 108) > v218 + *(float_u *)(v216 + 108)) break;
                        }
                    }
                    v215 = v215 + 4;
                    local_88 = v215;
                    if (v215 >= (uint64_t)a2) break;
                }
            }
            v228 = v199;
            v2 = (void *)v215;
            for (;;) {
                if (__builtin_expect(!!(v215 >= (uint64_t)a2), 0)) {
                    for (;;) {
                    L_b87:
                        if ((uint64_t)v228 <= (uint64_t)a1) {
                            v229 = v228;
                        } else {
                            do {
                                v229 = v228 - 4;
                                v230 = *(uint32_u *)v229;
                                v231 = v38 + (uint64_t)*(uint32_u *)v199 * 224;
                                v232 = v38 + (uint64_t)v230 * 224;
                                v233 = *(uint16_u *)(v232 + 194) & 0x80;
                                v234 = *(uint16_u *)(v231 + 194) & 0x80;
                                if (v233 != v234) {
                                    if (v233 != 0) goto continue_b93;
                                    if (v234 != 0) {
                                        v229 = v228;
                                        goto L_b99;
                                    }
                                } else {
                                    v235 = *(uint8_t *)(v232 + 204);
                                    v236 = *(uint32_u *)(v231 + 204);
                                    v237 = v235 & 2;
                                    v238 = v62 * (float)(int32_t)(uint32_t)*(uint8_t *)(v232 + 121);
                                    v239 = v62 * (float)(int32_t)(uint32_t)*(uint8_t *)(v231 + 121);
                                    if (v237 >> 1 != (uint8_t)((v236 >> 1) & 1)) {
                                        if (v237 != 0) {
                                            rbp = (void *)(uint64_t)v236;
                                            goto continue_b93;
                                        }
                                    } else {
                                        v240 = v235 & 4;
                                        if (v240 >> 2 != (uint8_t)((v236 >> 2) & 1)) {
                                            if (v240 != 0) {
                                                rbp = (void *)(uint64_t)v236;
                                                goto continue_b93;
                                            }
                                        } else if (v239 + *(float_u *)(v231 + 108) > v238 + *(float_u *)(v232 + 108)) {
                                            rbp = (void *)(uint64_t)v236;
                                            goto continue_b93;
                                        }
                                    }
                                    v241 = (uint8_t)v236 & 2;
                                    if (__builtin_expect(!!(v241 >> 1 != (uint8_t)((v235 >> 1) & 1)), 1)) {
                                        if (v241 != 0) {
                                            rbp = (void *)(uint64_t)v236;
                                            v229 = v228;
                                            goto L_b99;
                                        }
                                        rbp = (void *)(uint64_t)v236;
                                    } else {
                                        v242 = (uint8_t)v236 & 4;
                                        rbp = (void *)(((uint64_t)v236 & 0xffffffffffffff00) | v242);
                                        if (v242 >> 2 != (uint8_t)((v235 >> 2) & 1)) {
                                            if (v242 != 0) {
                                                v229 = v228;
                                                goto L_b99;
                                            }
                                        } else if (v238 + *(float_u *)(v232 + 108) > v239 + *(float_u *)(v231 + 108)) {
                                            v229 = v228;
                                            goto L_b99;
                                        }
                                    }
                                }
                                v243 = v199 - 4;
                                if (v228 == v199) {
                                    v199 = v243;
                                } else {
                                    v244 = *(uint32_u *)v243;
                                    *(uint32_u *)v243 = v230;
                                    *(uint32_u *)v229 = v244;
                                    v199 = v243;
                                }
                            continue_b93:
                                v228 = v229;
                            } while ((uint64_t)v228 > (uint64_t)a1);
                        }
                    L_b99:
                        if (v215 == (uint64_t)a2 && v229 == a1) {
                            a3 = (a3 >> 2) + (a3 >> 1);
                            if ((int64_t)((uint64_t)v199 - (uint64_t)a1) >= (int64_t)((uint64_t)v3 - (uint64_t)v2)) {
                                sub_1454afdf0(v2, a2, a3, a4);
                                v3 = v199;
                                a2 = v199;
                                v2 = a1;
                            } else {
                                sub_1454afdf0(a1, v199, a3, a4);
                                v3 = a2;
                                a1 = v2;
                            }
                            v1 = (uint64_t)v3 - (uint64_t)a1;
                            if ((int64_t)v1 < 129) goto break_b153;
                            goto break_1454b0cc0;
                        }
                        if (__builtin_expect(!!(v229 == a1), 0)) {
                            v245 = *(uint32_u *)v199;
                            if ((uint64_t)v2 == v215) {
                                v246 = v245;
                            } else {
                                *(uint32_u *)v199 = *(uint32_u *)v2;
                                *(uint32_u *)v2 = v245;
                                v246 = *(uint32_u *)v199;
                            }
                            v247 = *(uint32_u *)v215;
                            v2 = v2 + 4;
                            local_88 = (uint64_t)v2;
                            *(uint32_u *)v199 = v247;
                            v199 = v199 + 4;
                            *(uint32_u *)v215 = v246;
                            v215 = v215 + 4;
                            if (v215 < (uint64_t)a2) {
                                v228 = v229;
                                break;
                            }
                            v228 = v229;
                        } else {
                            v228 = v229 - 4;
                            if (v215 == (uint64_t)a2) {
                                v248 = v199 - 4;
                                v249 = *(uint32_u *)v248;
                                if (v229 == v199) {
                                    v250 = v249;
                                } else {
                                    v251 = *(uint32_u *)v228;
                                    *(uint32_u *)v228 = v249;
                                    *(uint32_u *)v248 = v251;
                                    v250 = v251;
                                }
                                v2 = v2 - 4;
                                *(uint32_u *)v248 = *(uint32_u *)v2;
                                *(uint32_u *)v2 = v250;
                                local_88 = (uint64_t)v2;
                                if (v215 < (uint64_t)a2) {
                                    v199 = v248;
                                    break;
                                }
                                v199 = v248;
                            } else {
                                v252 = *(uint32_u *)v215;
                                *(uint32_u *)v215 = *(uint32_u *)v228;
                                *(uint32_u *)v228 = v252;
                                v215 = v215 + 4;
                                if (v215 < (uint64_t)a2) break;
                            }
                        }
                    }
                }
                v253 = *(uint32_u *)v215;
                v254 = v38 + (uint64_t)*(uint32_u *)v199 * 224;
                v255 = v38 + (uint64_t)v253 * 224;
                v256 = *(uint16_u *)(v254 + 194) & 0x80;
                v257 = *(uint16_u *)(v255 + 194) & 0x80;
                if (v256 != v257) {
                    if (v256 != 0) goto continue_b78;
                    if (v257 != 0) goto L_b87;
                } else {
                    v258 = *(uint8_t *)(v254 + 204);
                    v259 = *(uint32_u *)(v255 + 204);
                    v260 = v258 & 2;
                    v261 = v62 * (float)(int32_t)(uint32_t)*(uint8_t *)(v254 + 121);
                    v262 = v62 * (float)(int32_t)(uint32_t)*(uint8_t *)(v255 + 121);
                    if (v260 >> 1 != (uint8_t)((v259 >> 1) & 1)) {
                        if (v260 != 0) {
                            rbp = (void *)(uint64_t)v259;
                            goto continue_b78;
                        }
                    } else {
                        v263 = v258 & 4;
                        if (v263 >> 2 != (uint8_t)((v259 >> 2) & 1)) {
                            if (v263 != 0) {
                                rbp = (void *)(uint64_t)v259;
                                goto continue_b78;
                            }
                        } else if (v262 + *(float_u *)(v255 + 108) > v261 + *(float_u *)(v254 + 108)) {
                            rbp = (void *)(uint64_t)v259;
                            goto continue_b78;
                        }
                    }
                    v264 = (uint8_t)v259 & 2;
                    if (v264 >> 1 != (uint8_t)((v258 >> 1) & 1)) {
                        if (v264 != 0) {
                            rbp = (void *)(uint64_t)v259;
                            goto L_b87;
                        }
                        rbp = (void *)(uint64_t)v259;
                    } else {
                        v265 = (uint8_t)v259 & 4;
                        rbp = (void *)(((uint64_t)v259 & 0xffffffffffffff00) | v265);
                        if (v265 >> 2 != (uint8_t)((v258 >> 2) & 1)) {
                            if (v265 != 0) goto L_b87;
                        } else if (v261 + *(float_u *)(v254 + 108) > v262 + *(float_u *)(v255 + 108)) goto L_b87;
                    }
                }
                if (v215 != (uint64_t)v2) {
                    v266 = *(uint32_u *)v2;
                    *(uint32_u *)v2 = v253;
                    *(uint32_u *)v215 = v266;
                }
                v2 = v2 + 4;
                local_88 = (uint64_t)v2;
            continue_b78:
                v215 = v215 + 4;
            }
        break_1454b0cc0:;
        }
    }
break_b153:
    v267 = v2 + 4;
    v268 = v267 != a2;
    v269 = v2 != a2;
    if (v2 != a2 && v268) {
        v270 = v2;
        for (;;) {
            v271 = *(uint32_u *)(v270 + 4);
            v272 = a4->f0x8_f32;
            v273 = *(ptr_u *)(a4->f0x0_64 + 8);
            v274 = v273 + (uint64_t)v271 * 224;
            v275 = v273 + (uint64_t)*(uint32_u *)v2 * 224;
            v276 = v272 * (float)(int32_t)(uint32_t)*(uint8_t *)(v274 + 121);
            v277 = (uint32_t)*(uint16_u *)(v274 + 194) & 0x80;
            if (__builtin_expect(!!(v277 != (*(uint16_u *)(v275 + 194) & 0x80)), 0)) {
                if (v277 != 0) {
                    sub_14503ae80(v2, v267, v270 + 8);
                    v278 = v2;
                    goto continue_b342;
                }
                v279 = v274 + 204;
                v280 = v274 + 108;
            } else {
                v279 = v274 + 204;
                v281 = *(uint8_t *)v279;
                v282 = *(uint32_u *)(v275 + 204);
                v283 = v281 & 2;
                if (__builtin_expect(!!(v283 >> 1 != (uint8_t)((v282 >> 1) & 1)), 0)) {
                    if (v283 != 0) {
                        sub_14503ae80(v2, v267, v270 + 8);
                        v278 = v2;
                        goto continue_b342;
                    }
                } else {
                    v284 = v281 & 4;
                    if (v284 >> 2 != (uint8_t)((v282 >> 2) & 1)) {
                        if (__builtin_expect(!!(v284 != 0), 1)) {
                            sub_14503ae80(v2, v267, v270 + 8);
                            v278 = v2;
                            goto continue_b342;
                        }
                    } else if (v272 * (float)(int32_t)(uint32_t)*(uint8_t *)(v275 + 121) + *(float_u *)(v275 + 108) > v276 + *(float_u *)(v274 + 108)) {
                        sub_14503ae80(v2, v267, v270 + 8);
                        v278 = v2;
                        goto continue_b342;
                    }
                }
                v280 = v274 + 108;
                if (v277 != 0) {
                    v278 = v267;
                    for (;;) {
                        v285 = v278 - 4;
                        v286 = *(uint32_u *)v285;
                        v287 = v273 + (uint64_t)v286 * 224;
                        if (v277 != (*(uint16_u *)(v287 + 194) & 0x80)) goto continue_1454b19f9;
                        v288 = *(uint8_t *)v279;
                        v289 = *(uint32_u *)(v287 + 204);
                        v290 = v288 & 2;
                        if (v290 >> 1 != (uint8_t)((v289 >> 1) & 1)) {
                            if (v290 == 0) goto continue_b342;
                        } else {
                            v291 = v288 & 4;
                            if (v291 >> 2 != (uint8_t)((v289 >> 2) & 1)) {
                                if (v291 == 0) goto continue_b342;
                            } else if (!(v272 * (float)(int32_t)(uint32_t)*(uint8_t *)(v287 + 121) + *(float_u *)(v287 + 108) > v276 + *(float_u *)v280)) goto continue_b342;
                        }
                    continue_1454b19f9:
                        *(uint32_u *)v278 = v286;
                        v278 = v285;
                    }
                }
            }
            v292 = *(uint32_u *)(v267 - 4);
            v293 = v273 + v292 * 224;
            if (*(int8_t *)((void *)v293 + 194) < 0) {
                v278 = v267;
                goto continue_b342;
            }
            v278 = v267;
            for (;;) {
                v294 = *(uint8_t *)v279;
                v295 = v293->f0xcc_32;
                v296 = v294 & 2;
                if (v296 >> 1 != (uint8_t)((v295 >> 1) & 1)) {
                    if (v296 == 0) break;
                } else {
                    v297 = v294 & 4;
                    if (v297 >> 2 != (uint8_t)((v295 >> 2) & 1)) {
                        if (v297 == 0) break;
                    } else if (!(v272 * (float)(int32_t)(uint32_t)v293->f0x79_8 + v293->f0x6c_f32 > v276 + *(float_u *)v280)) break;
                }
                *(uint32_u *)v278 = v292;
                v292 = *(uint32_u *)(v278 - 8);
                v278 = v278 - 4;
                v293 = v273 + v292 * 224;
                if (*(int8_t *)((void *)v293 + 194) <= -1) break;
            }
        continue_b342:
            v298 = v267 + 4;
            *(uint32_u *)v278 = v271;
            if (v298 == a2) {
                return;
            }
            v270 = v267;
            v267 = v298;
        }
    }
    if ((v269 & v268) != 1) {
        return;
    }
    v299 = v2;
    do {
        v300 = *(uint32_u *)(v299 + 4);
        v301 = a4->f0x8_f32;
        v302 = *(ptr_u *)(a4->f0x0_64 + 8);
        v303 = v302 + (uint64_t)v300 * 224;
        v304 = v302 + (uint64_t)*(uint32_u *)v2 * 224;
        v305 = v301 * (float)(int32_t)(uint32_t)*(uint8_t *)(v303 + 121);
        v306 = (uint32_t)*(uint16_u *)(v303 + 194) & 0x80;
        if (v306 != (*(uint16_u *)(v304 + 194) & 0x80)) {
            if (v306 != 0) {
                sub_14503ae80(v2, v267, v299 + 8);
                v307 = v2;
                goto continue_b175;
            }
            v308 = v303 + 204;
            v309 = v303 + 108;
        } else {
            v308 = v303 + 204;
            v310 = *(uint8_t *)v308;
            v311 = *(uint32_u *)(v304 + 204);
            v312 = v310 & 2;
            if (v312 >> 1 != (uint8_t)((v311 >> 1) & 1)) {
                if (v312 != 0) {
                    sub_14503ae80(v2, v267, v299 + 8);
                    v307 = v2;
                    goto continue_b175;
                }
            } else {
                v313 = v310 & 4;
                if (v313 >> 2 != (uint8_t)((v311 >> 2) & 1)) {
                    if (v313 != 0) {
                        sub_14503ae80(v2, v267, v299 + 8);
                        v307 = v2;
                        goto continue_b175;
                    }
                } else if (v301 * (float)(int32_t)(uint32_t)*(uint8_t *)(v304 + 121) + *(float_u *)(v304 + 108) > v305 + *(float_u *)(v303 + 108)) {
                    sub_14503ae80(v2, v267, v299 + 8);
                    v307 = v2;
                    goto continue_b175;
                }
            }
            v309 = v303 + 108;
            if (v306 != 0) {
                v307 = v267;
                for (;;) {
                    v314 = v307 - 4;
                    v315 = *(uint32_u *)v314;
                    v316 = v302 + (uint64_t)v315 * 224;
                    if (v306 != (*(uint16_u *)(v316 + 194) & 0x80)) goto continue_1454b113f;
                    v317 = *(uint8_t *)v308;
                    v318 = *(uint32_u *)(v316 + 204);
                    v319 = v317 & 2;
                    if (v319 >> 1 != (uint8_t)((v318 >> 1) & 1)) {
                        if (v319 == 0) goto continue_b175;
                    } else {
                        v320 = v317 & 4;
                        if (v320 >> 2 != (uint8_t)((v318 >> 2) & 1)) {
                            if (v320 == 0) goto continue_b175;
                        } else if (!(v301 * (float)(int32_t)(uint32_t)*(uint8_t *)(v316 + 121) + *(float_u *)(v316 + 108) > v305 + *(float_u *)v309)) goto continue_b175;
                    }
                continue_1454b113f:
                    *(uint32_u *)v307 = v315;
                    v307 = v314;
                }
            }
        }
        v321 = *(uint32_u *)(v267 - 4);
        v322 = v302 + v321 * 224;
        if (*(int8_t *)((void *)v322 + 194) < 0) {
            v307 = v267;
            goto continue_b175;
        }
        v307 = v267;
        for (;;) {
            v323 = *(uint8_t *)v308;
            v324 = v322->f0xcc_32;
            v325 = v323 & 2;
            if (v325 >> 1 != (uint8_t)((v324 >> 1) & 1)) {
                if (v325 == 0) break;
            } else {
                v326 = v323 & 4;
                if (v326 >> 2 != (uint8_t)((v324 >> 2) & 1)) {
                    if (v326 == 0) break;
                } else if (!(v301 * (float)(int32_t)(uint32_t)v322->f0x79_8 + v322->f0x6c_f32 > v305 + *(float_u *)v309)) break;
            }
            *(uint32_u *)v307 = v321;
            v321 = *(uint32_u *)(v307 - 8);
            v307 = v307 - 4;
            v322 = v302 + v321 * 224;
            if (*(int8_t *)((void *)v322 + 194) <= -1) break;
        }
    continue_b175:
        v327 = v267 + 4;
        *(uint32_u *)v307 = v300;
        v299 = v267;
        v267 = v327;
    } while (v267 != a2);
    return;
}
