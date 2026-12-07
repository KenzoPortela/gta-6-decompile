#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145497960.h"
#include "americas/src/sub_story/game/system/system_14131a300.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d9bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"

void sub_145497960(void *a1, void *a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r10;
    uint64_t v1, v4, v6, v9, v10, v11, v18, v22, v29, v35, v36, v43, v45, v47, v56, v57, v62, v67, v69,
        v73, v78, v79, v82, v83, v85, v87, v91, v94, v96, v101, v106, v107, v109, v110, v112, v114, v120,
        v122, v127, v133, v135, v136, v138, v141, v147, v149, v153, v155, v162, v163, v166, v171, v173,
        v177, v181, v185, v186, v187, v191, v193, v197, v198, v215, v216, v229, v230, v238, v245, v246,
        v254;
    void *v2, *v8, *v34, *v51, *v52, *v61, *v80, *v92, *v118, *v125, *v131, *v140, *v145, *v152, *v159,
        *v183, *v184, *v188, *v189, *v190, *v194, *v195, *v206, *v225, *v227, *v233, *v236, *v242, *v243,
        *v249, *v252, *v258;
    int64_t v3, v5, v7, v17, v20, v26, v28, v30, v31, v32, v33, v53;
    uint8_t v12, v13, v14, v19, v23, v37, v38, v39, v44, v48, v58, v59, v60, v68, v74, v84, v86, v95,
        v102, v111, v113, v121, v128, v137, v139, v148, v156, v164, v165, v172, v178, v182, v192, v199,
        v200, v217, v218, v231, v232, v239, v247, v248, v255;
    int8_t v15, v16, v24, v25, v40, v41, v49, v50, v64, v65, v70, v71, v75, v76, v89, v90, v97, v98, v103,
        v104, v116, v117, v123, v124, v129, v130, v143, v144, v150, v151, v157, v158, v168, v169, v174,
        v175, v179, v180, v202, v203, v220, v221, v234, v235, v240, v241, v250, v251, v256, v257;
    uint16_t v21, v27, v46, v54, v55, v63, v66, v72, v77, v81, v88, v93, v100, v105, v108, v115, v119,
        v126, v132, v134, v142, v146, v154, v160, v161, v167, v170, v176, v196, v207, v208, v209, v210,
        v211, v212, v213, v214, v224, v228, v237, v244, v253;
    int32_t v42, v99, v204, v205, v222, v223;
    bool v201, v219, v226;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 65) {
        v2 = a2;
        for (;;) {
            v3 = v1 >> 2;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 1) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    *(uint16_u *)local_60 = *(uint16_u *)(a1 + (v3 << 1) - 2);
                    if (v3 <= v5) {
                        v7 = v6;
                        do {
                            v8 = a1 + (v7 << 2);
                            v9 = *(uint16_u *)(v8 + 2);
                            v10 = v9 * 656;
                            v11 = (uint64_t)*(uint16_u *)(v8 + 4) * 656;
                            v12 = *(uint8_t *)(g_14a226cb5 + v10);
                            v13 = *(uint8_t *)(g_14a226cb5 + v11);
                            if (__builtin_expect(!!(v13 != v12), 1)) {
                                v14 = v13 > v12;
                            } else {
                                v15 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v10) + 152);
                                v16 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v11) + 152);
                                if (v16 != v15) {
                                    v14 = v16 < v15;
                                } else {
                                    v14 = *(uint32_u *)(g_14a226e70 + v11) < *(uint32_u *)(g_14a226e70 + v10);
                                }
                            }
                            if (__builtin_expect(!!(v14 != 0), 0)) {
                                v17 = (v7 << 1) + 1;
                            } else {
                                v17 = (v7 << 1) + 2;
                            }
                            *(uint16_u *)(a1 + (v7 << 1)) = *(uint16_u *)(a1 + (v17 << 1));
                            v7 = v17;
                        } while (v7 < v5);
                    } else {
                        v17 = v6;
                    }
                    if (((uint8_t)v1 & 2) == 0 && v17 == v5) {
                        *(uint16_u *)(a1 + (v4 & 0xfffffffffffffffe)) = *(uint16_u *)(a1 + (v1 & 0xfffffffffffffffe) - 2);
                        v17 = v4;
                    }
                    if (__builtin_expect(!!(v17 >= v3), 1)) {
                        v18 = (uint64_t)*(uint16_u *)local_60 * 656;
                        v19 = *(uint8_t *)(g_14a226cb5 + v18);
                        do {
                            v20 = v17 - 1;
                            v21 = *(uint16_u *)(a1 + ((uint64_t)v20 & 0xfffffffffffffffe));
                            v22 = (uint64_t)v21 * 656;
                            v23 = *(uint8_t *)(g_14a226cb5 + v22);
                            if (v23 == v19) {
                                v24 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v18) + 152);
                                v25 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v22) + 152);
                                if (v25 != v24) {
                                    if (v25 < v24) goto continue_1454989ac;
                                    goto continue_b213;
                                }
                                if (*(uint32_u *)(g_14a226e70 + v22) < *(uint32_u *)(g_14a226e70 + v18)) goto continue_1454989ac;
                                goto continue_b213;
                            }
                            if (v23 <= v19) goto continue_b213;
                        continue_1454989ac:
                            v26 = v20 >> 1;
                            *(uint16_u *)(a1 + (v17 << 1)) = v21;
                            v17 = v26;
                        } while (v17 >= v3);
                        v17 = v26;
                    }
                continue_b213:
                    *(uint16_u *)(a1 + (v17 << 1)) = *(uint16_u *)local_60;
                    if (__builtin_expect(!!(v3 > 1), 1)) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 3) {
                    return;
                }
                do {
                    a2 = a2 - 2;
                    *(uint16_u *)a2 = *(uint16_u *)a1;
                    v27 = *(uint16_u *)a2;
                    v28 = (uint64_t)a2 - (uint64_t)a1;
                    v29 = v28 >> 1;
                    v30 = v29 - 1;
                    v31 = v30 >> 1;
                    if (v31 < 1) {
                        v32 = 0;
                    } else {
                        v33 = 0;
                        do {
                            v34 = a1 + (v33 << 2);
                            v35 = (uint64_t)*(uint16_u *)(v34 + 2) * 656;
                            v36 = (uint64_t)*(uint16_u *)(v34 + 4) * 656;
                            v37 = *(uint8_t *)(g_14a226cb5 + v35);
                            v38 = *(uint8_t *)(g_14a226cb5 + v36);
                            if (v38 != v37) {
                                v39 = v38 > v37;
                            } else {
                                v40 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v35) + 152);
                                v41 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v36) + 152);
                                if (v41 != v40) {
                                    v39 = v41 < v40;
                                } else {
                                    v42 = *(uint32_u *)(g_14a226e70 + v36);
                                    v39 = v42 < *(uint32_u *)(g_14a226e70 + v35);
                                }
                            }
                            if (__builtin_expect(!!(v39 != 0), 0)) {
                                v32 = (v33 << 1) + 1;
                            } else {
                                v32 = (v33 << 1) + 2;
                            }
                            *(uint16_u *)(a1 + (v33 << 1)) = *(uint16_u *)(a1 + (v32 << 1));
                            v33 = v32;
                        } while (v33 < v31);
                    }
                    if (((uint8_t)v28 & 2) == 0 && v32 == v31) {
                        *(uint16_u *)(a1 + (v31 << 1)) = *(uint16_u *)(a1 + (v29 << 1) - 2);
                        v32 = v30;
                    }
                    if (v32 < 1) goto continue_b263;
                    v43 = (uint64_t)v27 * 656;
                    v44 = *(uint8_t *)(g_14a226cb5 + v43);
                    for (;;) {
                        v45 = v32 - 1;
                        v46 = *(uint16_u *)(a1 + (v45 & 0xfffffffffffffffe));
                        v47 = (uint64_t)v46 * 656;
                        v48 = *(uint8_t *)(g_14a226cb5 + v47);
                        if (v48 != v44) {
                            if (v48 <= v44) break;
                        } else {
                            v49 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v43) + 152);
                            v50 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v47) + 152);
                            if (v50 != v49) {
                                if (v50 >= v49) break;
                            } else if (*(uint32_u *)(g_14a226e70 + v47) >= *(uint32_u *)(g_14a226e70 + v43)) break;
                        }
                        *(uint16_u *)(a1 + (v32 << 1)) = v46;
                        if (v45 <= 1) {
                            v32 = 0;
                            break;
                        }
                        v32 = v45 >> 1;
                    }
                continue_b263:
                    *(uint16_u *)(a1 + (v32 << 1)) = v27;
                } while (v28 > 2);
                return;
            }
            v51 = a1 + (v3 << 1);
            v52 = a2 - 2;
            local_50 = (uint64_t)v2;
            *(ptr_u *)local_60 = v52;
            v53 = (int64_t)((uint64_t)v52 - (uint64_t)a1) >> 1;
            if (__builtin_expect(!!(v53 < 41), 0)) {
                v55 = *(uint16_u *)a1;
                v54 = *(uint16_u *)v51;
                v56 = (uint64_t)v55 * 656;
                v57 = (uint64_t)v54 * 656;
                v58 = *(uint8_t *)(g_14a226cb5 + v57);
                v59 = v58;
                v60 = *(uint8_t *)(g_14a226cb5 + v56);
                if (__builtin_expect(!!(v58 != v60), 1)) {
                    v61 = *(ptr_u *)local_60;
                    if (v58 <= v60) {
                        v62 = v54;
                        v63 = v54;
                        goto L_b108;
                    }
                } else {
                    v64 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v56) + 152);
                    rbp = (rbp & 0xffffffffffffff00) | (uint8_t)v64;
                    v65 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v57) + 152);
                    if (v65 != v64) {
                        v61 = *(ptr_u *)local_60;
                        if (v65 >= v64) {
                            v62 = v54;
                            v63 = v54;
                            goto L_b108;
                        }
                    } else {
                        v61 = *(ptr_u *)local_60;
                        if (*(uint32_u *)(g_14a226e70 + v57) >= *(uint32_u *)(g_14a226e70 + v56)) {
                            v62 = v54;
                            v63 = v54;
                            goto L_b108;
                        }
                    }
                }
                *(uint16_u *)v51 = v55;
                *(uint16_u *)a1 = v54;
                v62 = *(uint16_u *)v51;
                v59 = *(uint8_t *)(g_14a226cb5 + v62 * 656);
                v63 = v62;
            L_b108:
                v66 = *(uint16_u *)v61;
                v67 = (uint64_t)v66 * 656;
                v68 = *(uint8_t *)(g_14a226cb5 + v67);
                if (v68 != v59) {
                    if (v68 <= v59) goto L_b48;
                } else {
                    v69 = v62 * 656;
                    v70 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v69) + 152);
                    v71 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v67) + 152);
                    if (v71 != v70) {
                        if (v71 >= v70) goto L_b48;
                    } else if (*(uint32_u *)(g_14a226e70 + v67) >= *(uint32_u *)(g_14a226e70 + v69)) goto L_b48;
                }
                *(uint16_u *)*(uint64_u *)local_60 = v63;
                *(uint16_u *)v51 = v66;
                v72 = *(uint16_u *)a1;
                v73 = (uint64_t)v72 * 656;
                v74 = *(uint8_t *)(g_14a226cb5 + v73);
                if (v68 != v74) {
                    if (v68 <= v74) goto L_b48;
                } else {
                    v75 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v73) + 152);
                    v76 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v67) + 152);
                    if (v76 != v75) {
                        if (v76 >= v75) goto L_b48;
                    } else if (*(uint32_u *)(g_14a226e70 + v67) >= *(uint32_u *)(g_14a226e70 + v73)) goto L_b48;
                }
                *(uint16_u *)v51 = v72;
                *(uint16_u *)a1 = v66;
            } else {
                v77 = *(uint16_u *)a1;
                v78 = (uint64_t)(v53 + 1) >> 3;
                v79 = v78 << 1;
                v80 = a1 + v79;
                v81 = *(uint16_u *)v80;
                v82 = (uint64_t)v77 * 656;
                v83 = (uint64_t)v81 * 656;
                v84 = *(uint8_t *)(g_14a226cb5 + v83);
                v85 = (rbp & 0xffffffffffffff00) | v84;
                v86 = *(uint8_t *)(g_14a226cb5 + v82);
                if (__builtin_expect(!!(v84 != v86), 0)) {
                    if (v84 <= v86) {
                        v87 = v81;
                        v88 = v81;
                        goto L_b8;
                    }
                } else {
                    v89 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v82) + 152);
                    v90 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v83) + 152);
                    if (__builtin_expect(!!(v90 != v89), 0)) {
                        if (v90 >= v89) {
                            v87 = v81;
                            v88 = v81;
                            goto L_b8;
                        }
                    } else if (*(uint32_u *)(g_14a226e70 + v83) >= *(uint32_u *)(g_14a226e70 + v82)) {
                        v87 = v81;
                        v88 = v81;
                        goto L_b8;
                    }
                }
                *(uint16_u *)v80 = v77;
                *(uint16_u *)a1 = v81;
                v87 = *(uint16_u *)v80;
                v85 = (rbp & 0xffffffffffffff00) | *(uint8_t *)(g_14a226cb5 + v87 * 656);
                v88 = v87;
            L_b8:
                local_48 = a3;
                v91 = v78 << 2;
                v92 = a1 + v91;
                v93 = *(uint16_u *)v92;
                v94 = (uint64_t)v93 * 656;
                v95 = *(uint8_t *)(g_14a226cb5 + v94);
                if (v95 != (uint8_t)v85) {
                    if (v95 <= (uint8_t)v85) goto L_b15;
                } else {
                    v96 = v87 * 656;
                    v97 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v96) + 152);
                    v85 = (v85 & 0xffffffffffffff00) | (uint8_t)v97;
                    v98 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v94) + 152);
                    if (v98 != v97) {
                        if (v98 >= v97) goto L_b15;
                    } else {
                        v99 = *(uint32_u *)(g_14a226e70 + v94);
                        if (v99 >= *(uint32_u *)(g_14a226e70 + v96)) {
                            v85 = v99;
                            goto L_b15;
                        }
                        v85 = v99;
                    }
                }
                *(uint16_u *)v92 = v88;
                *(uint16_u *)v80 = v93;
                v100 = *(uint16_u *)a1;
                v101 = (uint64_t)v100 * 656;
                v102 = *(uint8_t *)(g_14a226cb5 + v101);
                if (v95 != v102) {
                    if (v95 <= v102) goto L_b15;
                } else {
                    v103 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v101) + 152);
                    v85 = (v85 & 0xffffffffffffff00) | (uint8_t)v103;
                    v104 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v94) + 152);
                    if (v104 != v103) {
                        if (v104 >= v103) goto L_b15;
                    } else if (*(uint32_u *)(g_14a226e70 + v94) >= *(uint32_u *)(g_14a226e70 + v101)) goto L_b15;
                }
                *(uint16_u *)v80 = v100;
                *(uint16_u *)a1 = v93;
            L_b15:
                v105 = *(uint16_u *)v51;
                v106 = -v79;
                v107 = -v78;
                local_58 = v106;
                v108 = *(uint16_u *)(v51 - v79);
                v109 = (uint64_t)v105 * 656;
                v110 = (uint64_t)v108 * 656;
                v111 = *(uint8_t *)(g_14a226cb5 + v109);
                v112 = (v85 & 0xffffffffffffff00) | v111;
                v113 = *(uint8_t *)(g_14a226cb5 + v110);
                if (v111 != v113) {
                    if (v111 <= v113) {
                        v114 = v105;
                        v115 = v105;
                        goto L_b19;
                    }
                } else {
                    v116 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v110) + 152);
                    v117 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v109) + 152);
                    if (v117 != v116) {
                        if (v117 >= v116) {
                            v114 = v105;
                            v115 = v105;
                            goto L_b19;
                        }
                    } else if (*(uint32_u *)(g_14a226e70 + v109) >= *(uint32_u *)(g_14a226e70 + v110)) {
                        v114 = v105;
                        v115 = v105;
                        goto L_b19;
                    }
                }
                *(uint16_u *)v51 = v108;
                *(uint16_u *)(v51 + (v107 << 1)) = v105;
                v114 = *(uint16_u *)v51;
                v112 = (v85 & 0xffffffffffffff00) | *(uint8_t *)(g_14a226cb5 + v114 * 656);
                v115 = v114;
            L_b19:
                v118 = v51 + v79;
                v119 = *(uint16_u *)v118;
                v120 = (uint64_t)v119 * 656;
                v121 = *(uint8_t *)(g_14a226cb5 + v120);
                if (v121 != (uint8_t)v112) {
                    if (v121 <= (uint8_t)v112) goto L_145497c7c;
                } else {
                    v122 = v114 * 656;
                    v123 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v122) + 152);
                    v124 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v120) + 152);
                    if (v124 != v123) {
                        if (v124 >= v123) goto L_145497c7c;
                    } else if (*(uint32_u *)(g_14a226e70 + v120) >= *(uint32_u *)(g_14a226e70 + v122)) goto L_145497c7c;
                }
                *(uint16_u *)v118 = v115;
                *(uint16_u *)v51 = v119;
                v125 = v51 + (v107 << 1);
                v126 = *(uint16_u *)v125;
                v127 = (uint64_t)v126 * 656;
                v128 = *(uint8_t *)(g_14a226cb5 + v127);
                if (v121 != v128) {
                    if (v121 <= v128) goto L_145497c7c;
                } else {
                    v129 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v127) + 152);
                    v130 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v120) + 152);
                    if (v130 != v129) {
                        if (v130 >= v129) goto L_145497c7c;
                    } else if (*(uint32_u *)(g_14a226e70 + v120) >= *(uint32_u *)(g_14a226e70 + v127)) goto L_145497c7c;
                }
                *(uint16_u *)v51 = v126;
                *(uint16_u *)v125 = v119;
            L_145497c7c:
                v131 = *(ptr_u *)local_60;
                v132 = *(uint16_u *)(v131 - v91);
                v133 = v107 << 1;
                v134 = *(uint16_u *)(v131 + v133);
                v135 = (uint64_t)v132 * 656;
                v136 = (uint64_t)v134 * 656;
                v137 = *(uint8_t *)(g_14a226cb5 + v136);
                v138 = (v112 & 0xffffffffffffff00) | v137;
                v139 = *(uint8_t *)(g_14a226cb5 + v135);
                if (v137 != v139) {
                    if (v137 <= v139) {
                        v140 = *(ptr_u *)local_60;
                        v141 = v134;
                        v142 = v134;
                        goto L_b30;
                    }
                } else {
                    v143 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v135) + 152);
                    v144 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v136) + 152);
                    if (v144 != v143) {
                        if (v144 >= v143) {
                            v140 = *(ptr_u *)local_60;
                            v141 = v134;
                            v142 = v134;
                            goto L_b30;
                        }
                    } else if (*(uint32_u *)(g_14a226e70 + v136) >= *(uint32_u *)(g_14a226e70 + v135)) {
                        v140 = *(ptr_u *)local_60;
                        v141 = v134;
                        v142 = v134;
                        goto L_b30;
                    }
                }
                v140 = *(ptr_u *)local_60;
                v145 = v140 + v133;
                *(uint16_u *)v145 = v132;
                *(uint16_u *)(v140 + (v106 << 1)) = v134;
                v141 = *(uint16_u *)v145;
                v138 = (v112 & 0xffffffffffffff00) | *(uint8_t *)(g_14a226cb5 + v141 * 656);
                v142 = v141;
            L_b30:
                v146 = *(uint16_u *)v140;
                v147 = (uint64_t)v146 * 656;
                v148 = *(uint8_t *)(g_14a226cb5 + v147);
                if (v148 != (uint8_t)v138) {
                    if (v148 <= (uint8_t)v138) goto L_145497dd4;
                } else {
                    v149 = v141 * 656;
                    v150 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v149) + 152);
                    v151 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v147) + 152);
                    if (v151 != v150) {
                        if (v151 >= v150) goto L_145497dd4;
                    } else if (*(uint32_u *)(g_14a226e70 + v147) >= *(uint32_u *)(g_14a226e70 + v149)) goto L_145497dd4;
                }
                v152 = *(ptr_u *)local_60;
                *(uint16_u *)v152 = v142;
                *(uint16_u *)(v152 + v133) = v146;
                v153 = v106 << 1;
                v154 = *(uint16_u *)(v152 + v153);
                v155 = (uint64_t)v154 * 656;
                v156 = *(uint8_t *)(g_14a226cb5 + v155);
                if (v148 != v156) {
                    if (v148 <= v156) goto L_145497dd4;
                } else {
                    v157 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v155) + 152);
                    v158 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v147) + 152);
                    if (v158 != v157) {
                        if (v158 >= v157) goto L_145497dd4;
                    } else if (*(uint32_u *)(g_14a226e70 + v147) >= *(uint32_u *)(g_14a226e70 + v155)) goto L_145497dd4;
                }
                v159 = *(ptr_u *)local_60;
                *(uint16_u *)(v159 + v133) = v154;
                *(uint16_u *)(v159 + v153) = v146;
            L_145497dd4:
                v160 = *(uint16_u *)v51;
                v161 = *(uint16_u *)v80;
                v162 = (uint64_t)v161 * 656;
                v163 = (uint64_t)v160 * 656;
                v164 = *(uint8_t *)(g_14a226cb5 + v163);
                rbp = (v138 & 0xffffffffffffff00) | v164;
                v165 = *(uint8_t *)(g_14a226cb5 + v162);
                if (v164 != v165) {
                    if (v164 <= v165) {
                        v166 = v160;
                        v167 = v160;
                        goto L_b41;
                    }
                } else {
                    v168 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v162) + 152);
                    v169 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v163) + 152);
                    if (v169 != v168) {
                        if (v169 >= v168) {
                            v166 = v160;
                            v167 = v160;
                            goto L_b41;
                        }
                    } else if (*(uint32_u *)(g_14a226e70 + v163) >= *(uint32_u *)(g_14a226e70 + v162)) {
                        v166 = v160;
                        v167 = v160;
                        goto L_b41;
                    }
                }
                *(uint16_u *)v51 = v161;
                *(uint16_u *)v80 = v160;
                v166 = *(uint16_u *)v51;
                rbp = (v138 & 0xffffffffffffff00) | *(uint8_t *)(g_14a226cb5 + v166 * 656);
                v167 = v166;
            L_b41:
                v170 = *(uint16_u *)(*(uint64_u *)local_60 + v133);
                v171 = (uint64_t)v170 * 656;
                v172 = *(uint8_t *)(g_14a226cb5 + v171);
                if (v172 != (uint8_t)rbp) {
                    if (v172 <= (uint8_t)rbp) goto L_b48;
                } else {
                    v173 = v166 * 656;
                    v174 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v173) + 152);
                    rbp = (rbp & 0xffffffffffffff00) | (uint8_t)v174;
                    v175 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v171) + 152);
                    if (v175 != v174) {
                        if (v175 >= v174) goto L_b48;
                    } else if (*(uint32_u *)(g_14a226e70 + v171) >= *(uint32_u *)(g_14a226e70 + v173)) goto L_b48;
                }
                *(uint16_u *)(*(uint64_u *)local_60 + v133) = v167;
                *(uint16_u *)v51 = v170;
                v176 = *(uint16_u *)v80;
                v177 = (uint64_t)v176 * 656;
                v178 = *(uint8_t *)(g_14a226cb5 + v177);
                if (v172 != v178) {
                    if (v172 <= v178) goto L_b48;
                } else {
                    v179 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v177) + 152);
                    v180 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v171) + 152);
                    if (__builtin_expect(!!(v180 != v179), 1)) {
                        if (v180 >= v179) goto L_b48;
                    } else if (*(uint32_u *)(g_14a226e70 + v171) >= *(uint32_u *)(g_14a226e70 + v177)) goto L_b48;
                }
                *(uint16_u *)v51 = v176;
                *(uint16_u *)v80 = v170;
            }
        L_b48:
            v181 = *(uint16_u *)v51;
            v182 = *(uint8_t *)(g_14a226cb5 + v181 * 656);
            v183 = v51;
            for (;;) {
                v184 = v183 - 2;
                v185 = *(uint16_u *)v184;
                v186 = v185 * 656;
                if (*(uint8_t *)(g_14a226cb5 + v186) != v182) break;
                v187 = (uint64_t)(uint16_t)v181 * 656;
                if (*(uint8_t *)(*(uint64_u *)(g_14a226c00 + v186) + 152) != *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v187) + 152) || *(uint32_u *)(g_14a226e70 + v187) != *(uint32_u *)(g_14a226e70 + v186)) break;
                if ((uint64_t)v184 <= (uint64_t)a1) {
                    v183 = v184;
                    break;
                }
                v183 = v184;
                v181 = v185;
            }
            v188 = v51 + 2;
            if ((uint64_t)v188 >= (uint64_t)a2) {
                v189 = v183;
                v190 = v188;
            } else {
                v191 = (uint64_t)*(uint16_u *)v183 * 656;
                v192 = *(uint8_t *)(g_14a226cb5 + v191);
                do {
                    v193 = (uint64_t)*(uint16_u *)v188 * 656;
                    if (*(uint8_t *)(g_14a226cb5 + v193) != v192) {
                        v189 = v183;
                        v190 = v188;
                        goto L_b61;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(g_14a226c00 + v193) + 152) != *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v191) + 152)) {
                        v189 = v183;
                        v190 = v188;
                        goto L_b61;
                    }
                    if (*(uint32_u *)(g_14a226e70 + v191) != *(uint32_u *)(g_14a226e70 + v193)) {
                        v189 = v183;
                        v190 = v188;
                        goto L_b61;
                    }
                    v188 = v188 + 2;
                } while ((uint64_t)v188 < (uint64_t)a2);
                v189 = v183;
                v190 = v188;
            }
            for (;;) {
            L_b61:
                if (__builtin_expect(!!((uint64_t)v188 >= (uint64_t)a2), 0)) {
                    for (;;) {
                    L_b66:
                        if ((uint64_t)v189 <= (uint64_t)a1) {
                            v194 = v189;
                            v195 = v183;
                        } else {
                            do {
                                v194 = v189 - 2;
                                v196 = *(uint16_u *)v194;
                                v197 = (uint64_t)*(uint16_u *)v183 * 656;
                                v198 = (uint64_t)v196 * 656;
                                v199 = *(uint8_t *)(g_14a226cb5 + v197);
                                v200 = *(uint8_t *)(g_14a226cb5 + v198);
                                v201 = v200 < v199;
                                if (v200 != v199) {
                                    if (v200 > v199) {
                                        rbp = v200;
                                        goto continue_b71;
                                    }
                                    if (v201) {
                                        rbp = v200;
                                        v194 = v189;
                                        v195 = v183;
                                        goto L_b75;
                                    }
                                    rbp = v200;
                                } else {
                                    v202 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v198) + 152);
                                    v203 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v197) + 152);
                                    if (v202 != v203) {
                                        if (v202 < v203) {
                                            rbp = (uint8_t)v202;
                                            goto continue_b71;
                                        }
                                        if (v202 > v203) {
                                            rbp = (uint8_t)v202;
                                            v194 = v189;
                                            v195 = v183;
                                            goto L_b75;
                                        }
                                        rbp = (uint8_t)v202;
                                    } else {
                                        v204 = *(uint32_u *)(g_14a226e70 + v198);
                                        v205 = *(uint32_u *)(g_14a226e70 + v197);
                                        if (v204 < v205) {
                                            rbp = (uint8_t)v202;
                                            goto continue_b71;
                                        }
                                        if (v204 > v205) {
                                            rbp = (uint8_t)v202;
                                            v194 = v189;
                                            v195 = v183;
                                            goto L_b75;
                                        }
                                        rbp = (uint8_t)v202;
                                    }
                                }
                                v206 = v183 - 2;
                                if (v189 == v183) {
                                    v183 = v206;
                                } else {
                                    v207 = *(uint16_u *)v206;
                                    *(uint16_u *)v206 = v196;
                                    *(uint16_u *)v194 = v207;
                                    v183 = v206;
                                }
                            continue_b71:
                                v189 = v194;
                            } while ((uint64_t)v189 > (uint64_t)a1);
                            v195 = v183;
                        }
                    L_b75:
                        if (v188 == a2 && v194 == a1) {
                            a3 = (a3 >> 2) + (a3 >> 1);
                            if (__builtin_expect(!!((int64_t)((uint64_t)v195 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v190)), 1)) {
                                sub_145497960(a1, v195, a3);
                                v2 = a2;
                                a1 = v190;
                            } else {
                                sub_145497960(v190, a2, a3);
                                v2 = v195;
                                a2 = v195;
                                v190 = a1;
                            }
                            v1 = (uint64_t)v2 - (uint64_t)a1;
                            if ((int64_t)v1 >= 65) goto break_14549828e;
                            a1 = v190;
                            goto break_b115;
                        }
                        if (v194 == a1) {
                            v208 = *(uint16_u *)v195;
                            if (v190 == v188) {
                                v209 = v208;
                            } else {
                                *(uint16_u *)v195 = *(uint16_u *)v190;
                                *(uint16_u *)v190 = v208;
                                v209 = *(uint16_u *)v195;
                            }
                            v190 = v190 + 2;
                            *(uint16_u *)v195 = *(uint16_u *)v188;
                            v183 = v195 + 2;
                            *(uint16_u *)v188 = v209;
                            v188 = v188 + 2;
                            if ((uint64_t)v188 < (uint64_t)a2) {
                                v189 = v194;
                                break;
                            }
                            v189 = v194;
                        } else {
                            v189 = v194 - 2;
                            if (v188 == a2) {
                                v183 = v195 - 2;
                                v210 = *(uint16_u *)v183;
                                if (v194 == v195) {
                                    v211 = v210;
                                } else {
                                    v212 = *(uint16_u *)v189;
                                    *(uint16_u *)v189 = v210;
                                    *(uint16_u *)v183 = v212;
                                    v211 = v212;
                                }
                                v190 = v190 - 2;
                                *(uint16_u *)v183 = *(uint16_u *)v190;
                                *(uint16_u *)v190 = v211;
                                goto L_b61;
                            }
                            v213 = *(uint16_u *)v188;
                            *(uint16_u *)v188 = *(uint16_u *)v189;
                            *(uint16_u *)v189 = v213;
                            v188 = v188 + 2;
                            if ((uint64_t)v188 < (uint64_t)a2) {
                                v183 = v195;
                                break;
                            }
                            v183 = v195;
                        }
                    }
                }
                v214 = *(uint16_u *)v188;
                v215 = (uint64_t)*(uint16_u *)v183 * 656;
                v216 = (uint64_t)v214 * 656;
                v217 = *(uint8_t *)(g_14a226cb5 + v215);
                v218 = *(uint8_t *)(g_14a226cb5 + v216);
                v219 = v217 < v218;
                if (v217 != v218) {
                    if (v217 > v218) {
                        rbp = v218;
                        v188 = v188 + 2;
                        continue;
                    }
                    if (v219) {
                        rbp = v218;
                        goto L_b66;
                    }
                    rbp = v218;
                } else {
                    v220 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v215) + 152);
                    v221 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v216) + 152);
                    if (v220 != v221) {
                        if (v220 < v221) {
                            rbp = (uint8_t)v221;
                            v188 = v188 + 2;
                            continue;
                        }
                        if (v220 > v221) {
                            rbp = (uint8_t)v221;
                            goto L_b66;
                        }
                        rbp = (uint8_t)v221;
                    } else {
                        v222 = *(uint32_u *)(g_14a226e70 + v215);
                        v223 = *(uint32_u *)(g_14a226e70 + v216);
                        if (v222 < v223) {
                            rbp = (uint8_t)v221;
                            v188 = v188 + 2;
                            continue;
                        }
                        if (v222 > v223) {
                            rbp = (uint8_t)v221;
                            goto L_b66;
                        }
                        rbp = (uint8_t)v221;
                    }
                }
                if (v188 == v190) {
                    v190 = v190 + 2;
                } else {
                    v224 = *(uint16_u *)v190;
                    *(uint16_u *)v190 = v214;
                    *(uint16_u *)v188 = v224;
                    v190 = v190 + 2;
                }
                v188 = v188 + 2;
            }
        break_14549828e:
            r10 = __clobbered_r10;
        }
    }
break_b115:
    v225 = a1 + 2;
    v226 = a1 != a2;
    if (a1 == a2 || v225 == a2) {
        if ((v226 & (v225 != a2)) != 1) {
            return;
        }
        v227 = a1;
        for (;;) {
            v228 = *(uint16_u *)(v227 + 2);
            v229 = (uint64_t)*(uint16_u *)a1 * 656;
            v230 = (uint64_t)v228 * 656;
            v231 = *(uint8_t *)(g_14a226cb5 + v230);
            v232 = *(uint8_t *)(g_14a226cb5 + v229);
            if (__builtin_expect(!!(v231 != v232), 0)) {
                if (v231 <= v232) {
                    v233 = v225;
                    goto L_b194;
                }
            } else {
                v234 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v229) + 152);
                v235 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v230) + 152);
                if (v235 != v234) {
                    if (v235 >= v234) {
                        v233 = v225;
                        goto L_b194;
                    }
                } else if (*(uint32_u *)(g_14a226e70 + v230) >= *(uint32_u *)(g_14a226e70 + v229)) {
                    v233 = v225;
                    goto L_b194;
                }
            }
            sub_14503ae80(a1, v225, v227 + 4);
            v233 = a1;
            goto continue_b204;
            for (;;) {
            L_b194:
                v236 = v233 - 2;
                v237 = *(uint16_u *)v236;
                v238 = (uint64_t)v237 * 656;
                v239 = *(uint8_t *)(g_14a226cb5 + v238);
                if (v231 != v239) {
                    if (v231 <= v239) break;
                } else {
                    v240 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v238) + 152);
                    v241 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v230) + 152);
                    if (v241 != v240) {
                        if (v241 >= v240) break;
                    } else if (*(uint32_u *)(g_14a226e70 + v230) >= *(uint32_u *)(g_14a226e70 + v238)) break;
                }
                *(uint16_u *)v233 = v237;
                v233 = v236;
            }
        continue_b204:
            v242 = v225 + 2;
            *(uint16_u *)v233 = v228;
            if (v242 == a2) {
                return;
            }
            v227 = v225;
            v225 = v242;
        }
    }
    v243 = a1;
    do {
        v244 = *(uint16_u *)(v243 + 2);
        v245 = (uint64_t)*(uint16_u *)a1 * 656;
        v246 = (uint64_t)v244 * 656;
        v247 = *(uint8_t *)(g_14a226cb5 + v246);
        v248 = *(uint8_t *)(g_14a226cb5 + v245);
        if (v247 != v248) {
            if (v247 <= v248) {
                v249 = v225;
                goto L_b125;
            }
        } else {
            v250 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v245) + 152);
            v251 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v246) + 152);
            if (v251 != v250) {
                if (v251 >= v250) {
                    v249 = v225;
                    goto L_b125;
                }
            } else if (*(uint32_u *)(g_14a226e70 + v246) >= *(uint32_u *)(g_14a226e70 + v245)) {
                v249 = v225;
                goto L_b125;
            }
        }
        sub_14503ae80(a1, v225, v243 + 4);
        v249 = a1;
        goto continue_b128;
        for (;;) {
        L_b125:
            v252 = v249 - 2;
            v253 = *(uint16_u *)v252;
            v254 = (uint64_t)v253 * 656;
            v255 = *(uint8_t *)(g_14a226cb5 + v254);
            if (v247 != v255) {
                if (v247 <= v255) break;
                *(uint16_u *)v249 = v253;
                v249 = v252;
            } else {
                v256 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v254) + 152);
                v257 = *(uint8_t *)(*(uint64_u *)(g_14a226c00 + v246) + 152);
                if (v257 != v256) {
                    if (v257 >= v256) break;
                    *(uint16_u *)v249 = v253;
                    v249 = v252;
                } else {
                    if (*(uint32_u *)(g_14a226e70 + v246) >= *(uint32_u *)(g_14a226e70 + v254)) break;
                    *(uint16_u *)v249 = v253;
                    v249 = v252;
                }
            }
        }
    continue_b128:
        v258 = v225 + 2;
        *(uint16_u *)v249 = v244;
        v243 = v225;
        v225 = v258;
    } while (v225 != a2);
    return;
}
