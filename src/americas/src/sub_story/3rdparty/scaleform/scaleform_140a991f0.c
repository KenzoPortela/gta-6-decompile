#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a991f0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"

void sub_140a991f0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v31, v47, v82, v84, v87, v95, v96, v113, v140, v223, v239, v240, v242, v243,
        v244;
    void *v2, *v10, *v36, *v56, *v57, *v85, *v97, *v122, *v130, *v138, *v156, *v188, *v190, *v198, *v208,
        *v209, *v224, *v238, *v241, *v245, *v246, *v256, *v257, *v265;
    int64_t v3, v5, v8, v9, v21, v30, v32, v33, v34, v35, v48, v58;
    struct s_140a991f0_44 *v7;
    struct s_140a991f0_45 *v11;
    struct s_140a991f0_46 *v12;
    float v13, v14, v17, v18, v20, v23, v26, v27, v39, v40, v43, v44, v46, v50, v53, v54, v61, v62, v65,
        v66, v69, v72, v73, v76, v79, v80, v88, v89, v92, v93, v99, v102, v103, v106, v109, v110, v115,
        v116, v119, v120, v124, v127, v128, v132, v135, v136, v142, v143, v146, v147, v150, v153, v154,
        v158, v161, v162, v166, v167, v170, v171, v174, v177, v178, v181, v184, v185, v189, v192, v195,
        v196, v200, v202, v205, v206, v212, v213, v218, v219, v221, v222, v227, v228, v231, v232, v233,
        v234, v236, v237, v249, v250, v253, v254, v259, v262, v263;
    bool v15, v16, v19, v24, v25, v28, v41, v42, v45, v51, v52, v55, v63, v64, v67, v70, v71, v74, v77,
        v78, v81, v90, v91, v94, v100, v101, v104, v107, v108, v111, v117, v118, v121, v125, v126, v129,
        v133, v134, v137, v144, v145, v148, v151, v152, v155, v159, v160, v163, v168, v169, v172, v175,
        v176, v179, v182, v183, v186, v193, v194, v197, v203, v204, v207, v214, v215, v220, v229, v230,
        v235, v251, v252, v255, v260, v261, v264;
    struct s_140a991f0_47 *v22;
    struct s_140a991f0_32 *v29, *v59, *v60, *v68, *v75, *v83, *v86, *v98, *v105, *v139, *v149, *v187,
        *v191, *v201, *v211, *v226, *v247, *v248, *v258;
    struct s_140a991f0_48 *v37;
    struct s_140a991f0_49 *v38;
    struct s_140a991f0_50 *v49;
    struct s_140a991f0_33 *v112;
    struct s_140a991f0_34 *v114;
    struct s_140a991f0_35 *v123;
    struct s_140a991f0_36 *v131;
    struct s_140a991f0_37 *v141;
    struct s_140a991f0_38 *v157;
    struct s_140a991f0_39 *v164;
    struct s_140a991f0_40 *v165;
    struct s_140a991f0_41 *v173;
    struct s_140a991f0_42 *v180;
    struct s_140a991f0_43 *v199, *v210, *v225;
    uint32_t v216, v217;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if (__builtin_expect(!!((int64_t)a3 < 1), 1)) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(ptr_u *)(a1 + (v3 << 3) - 8);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = a1 + (v9 << 4);
                            v11 = *(ptr_u *)(v10 + 8);
                            v12 = *(ptr_u *)(v10 + 16);
                            v13 = v12->f0xd4_f32;
                            v14 = v11->f0xd4_f32;
                            v15 = f32_unordered(v13, v14);
                            v16 = !(v13 > v14);
                            if (!f32_lessgreater(v13, v14) && !v15) {
                                v17 = v12->f0xcc_f32;
                                v18 = v11->f0xcc_f32;
                                v19 = f32_unordered(v17, v18);
                                if (f32_lessgreater(v17, v18) || v19) {
                                    v16 = !(v18 > v17);
                                } else {
                                    v16 = !(v12->f0xd0_f32 > v11->f0xd0_f32);
                                }
                            }
                            if (v16) {
                                v8 = (v9 << 1) + 2;
                            } else {
                                v8 = (v9 << 1) + 1;
                            }
                            *(uint64_u *)(a1 + (v9 << 3)) = *(uint64_u *)(a1 + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(a1 + (v5 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 < v3) goto continue_b245;
                    v20 = v7->f0xd4_f32;
                    for (;;) {
                        v21 = (v8 - 1) >> 1;
                        v22 = *(ptr_u *)(a1 + (v21 << 3));
                        v23 = v22->f0xd4_f32;
                        v24 = f32_unordered(v23, v20);
                        v25 = !(v23 > v20);
                        if (__builtin_expect(!!(!f32_lessgreater(v23, v20) && !v24), 1)) {
                            v26 = v22->f0xcc_f32;
                            v27 = v7->f0xcc_f32;
                            v28 = f32_unordered(v26, v27);
                            if (f32_lessgreater(v26, v27) || v28) {
                                if (!(v27 > v26)) break;
                                goto continue_140a99ceb;
                            }
                            v25 = !(v22->f0xd0_f32 > v7->f0xd0_f32);
                        }
                        if (v25) break;
                    continue_140a99ceb:
                        *(ptr_u *)(a1 + (v8 << 3)) = v22;
                        if (v21 < v3) {
                            v8 = v21;
                            goto continue_b245;
                        }
                        v8 = v21;
                    }
                continue_b245:
                    *(ptr_u *)(a1 + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 8;
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v29 = *(ptr_u *)a2;
                    v30 = (uint64_t)a2 - (uint64_t)a1;
                    v31 = v30 >> 3;
                    v32 = v31 - 1;
                    v33 = v32 >> 1;
                    if (v33 < 1) {
                        v34 = 0;
                    } else {
                        v35 = 0;
                        do {
                            v36 = a1 + (v35 << 4);
                            v37 = *(ptr_u *)(v36 + 8);
                            v38 = *(ptr_u *)(v36 + 16);
                            v39 = v38->f0xd4_f32;
                            v40 = v37->f0xd4_f32;
                            v41 = f32_unordered(v39, v40);
                            v42 = !(v39 > v40);
                            if (!f32_lessgreater(v39, v40) && !v41) {
                                v43 = v38->f0xcc_f32;
                                v44 = v37->f0xcc_f32;
                                v45 = f32_unordered(v43, v44);
                                if (f32_lessgreater(v43, v44) || v45) {
                                    v42 = !(v44 > v43);
                                } else {
                                    v42 = !(v38->f0xd0_f32 > v37->f0xd0_f32);
                                }
                            }
                            if (__builtin_expect(!!(v42), 0)) {
                                v34 = (v35 << 1) + 2;
                            } else {
                                v34 = (v35 << 1) + 1;
                            }
                            *(uint64_u *)(a1 + (v35 << 3)) = *(uint64_u *)(a1 + (v34 << 3));
                            v35 = v34;
                        } while (v35 < v33);
                    }
                    if (((uint8_t)v30 & 8) == 0 && v34 == v33) {
                        *(uint64_u *)(a1 + (v33 << 3)) = *(uint64_u *)(a1 + (v31 << 3) - 8);
                        v34 = v32;
                    }
                    if (v34 < 1) goto continue_b276;
                    v46 = v29->f0xd4_f32;
                    for (;;) {
                        v47 = v34 - 1;
                        v48 = v47 >> 1;
                        v49 = *(ptr_u *)(a1 + (v48 << 3));
                        v50 = v49->f0xd4_f32;
                        v51 = f32_unordered(v50, v46);
                        v52 = !(v50 > v46);
                        if (__builtin_expect(!!(!f32_lessgreater(v50, v46) && !v51), 1)) {
                            v53 = v49->f0xcc_f32;
                            v54 = v29->f0xcc_f32;
                            v55 = f32_unordered(v53, v54);
                            if (f32_lessgreater(v53, v54) || v55) {
                                if (!(v54 > v53)) break;
                                goto continue_140a99e35;
                            }
                            v52 = !(v49->f0xd0_f32 > v29->f0xd0_f32);
                        }
                        if (v52) break;
                    continue_140a99e35:
                        *(ptr_u *)(a1 + (v34 << 3)) = v49;
                        if (v47 <= 1) {
                            v34 = 0;
                            goto continue_b276;
                        }
                        v34 = v48;
                    }
                continue_b276:
                    *(ptr_u *)(a1 + (v34 << 3)) = v29;
                    if (v30 <= 8) {
                        return;
                    }
                }
            }
            v56 = a2 - 8;
            v57 = a1 + (v3 << 3);
            v58 = (int64_t)((uint64_t)v56 - (uint64_t)a1) >> 3;
            if (__builtin_expect(!!(v58 < 41), 0)) {
                v59 = *(ptr_u *)v57;
                v60 = *(ptr_u *)a1;
                v61 = v59->f0xd4_f32;
                v62 = v60->f0xd4_f32;
                v63 = f32_unordered(v61, v62);
                v64 = !(v61 > v62);
                if (!f32_lessgreater(v61, v62) && !v63) {
                    v65 = v59->f0xcc_f32;
                    v66 = v60->f0xcc_f32;
                    v67 = f32_unordered(v65, v66);
                    if (f32_lessgreater(v65, v66) || v67) {
                        if (!(v66 > v65)) goto L_b31;
                        v64 = 0;
                    } else {
                        v64 = !(v59->f0xd0_f32 > v60->f0xd0_f32);
                    }
                }
                if (!v64) {
                    *(ptr_u *)v57 = v60;
                    *(ptr_u *)a1 = v59;
                    v59 = *(ptr_u *)v57;
                    v61 = v59->f0xd4_f32;
                }
            L_b31:
                v68 = *(ptr_u *)v56;
                v69 = v68->f0xd4_f32;
                v70 = f32_unordered(v69, v61);
                v71 = !(v69 > v61);
                if (!f32_lessgreater(v69, v61) && !v70) {
                    v72 = v68->f0xcc_f32;
                    v73 = v59->f0xcc_f32;
                    v74 = f32_unordered(v72, v73);
                    if (f32_lessgreater(v72, v73) || v74) {
                        if (!(v73 > v72)) goto L_b130;
                        v71 = 0;
                    } else {
                        v71 = !(v68->f0xd0_f32 > v59->f0xd0_f32);
                    }
                }
                if (!v71) {
                    *(ptr_u *)v56 = v59;
                    *(ptr_u *)v57 = v68;
                    v75 = *(ptr_u *)a1;
                    v76 = v75->f0xd4_f32;
                    v77 = f32_unordered(v69, v76);
                    v78 = !(v69 > v76);
                    if (!f32_lessgreater(v69, v76) && !v77) {
                        v79 = v68->f0xcc_f32;
                        v80 = v75->f0xcc_f32;
                        v81 = f32_unordered(v79, v80);
                        if (f32_lessgreater(v79, v80) || v81) {
                            if (!(v80 > v79)) goto L_b130;
                            v78 = 0;
                        } else {
                            v78 = !(v68->f0xd0_f32 > v75->f0xd0_f32);
                        }
                    }
                    if (!v78) {
                        *(ptr_u *)v57 = v75;
                        *(ptr_u *)a1 = v68;
                    }
                }
            } else {
                v82 = v58 + 1;
                v83 = *(ptr_u *)a1;
                v84 = v82 & 0xfffffffffffffff8;
                v85 = a1 + v84;
                v86 = *(ptr_u *)v85;
                v87 = v82 >> 3;
                v88 = v86->f0xd4_f32;
                v89 = v83->f0xd4_f32;
                v90 = f32_unordered(v88, v89);
                v91 = !(v88 > v89);
                if (!f32_lessgreater(v88, v89) && !v90) {
                    v93 = v83->f0xcc_f32;
                    v92 = v86->f0xcc_f32;
                    v94 = f32_unordered(v92, v93);
                    if (__builtin_expect(!!(f32_lessgreater(v92, v93) || v94), 0)) {
                        if (!(v93 > v92)) goto L_b11;
                        v91 = 0;
                    } else {
                        v91 = !(v86->f0xd0_f32 > v83->f0xd0_f32);
                    }
                }
                if (!v91) {
                    *(ptr_u *)v85 = v83;
                    *(ptr_u *)a1 = v86;
                    v86 = *(ptr_u *)v85;
                    v88 = v86->f0xd4_f32;
                }
            L_b11:
                v95 = v87 << 1;
                v96 = v87 << 4;
                v97 = a1 + v96;
                v98 = *(ptr_u *)v97;
                v99 = v98->f0xd4_f32;
                v100 = f32_unordered(v99, v88);
                v101 = !(v99 > v88);
                if (!f32_lessgreater(v99, v88) && !v100) {
                    v102 = v98->f0xcc_f32;
                    v103 = v86->f0xcc_f32;
                    v104 = f32_unordered(v102, v103);
                    if (__builtin_expect(!!(f32_lessgreater(v102, v103) || v104), 0)) {
                        if (!(v103 > v102)) goto L_b53;
                        v101 = 0;
                    } else {
                        v101 = !(v98->f0xd0_f32 > v86->f0xd0_f32);
                    }
                }
                if (!v101) {
                    *(ptr_u *)v97 = v86;
                    *(ptr_u *)v85 = v98;
                    v105 = *(ptr_u *)a1;
                    v106 = v105->f0xd4_f32;
                    v107 = f32_unordered(v99, v106);
                    v108 = !(v99 > v106);
                    if (!f32_lessgreater(v99, v106) && !v107) {
                        v109 = v98->f0xcc_f32;
                        v110 = v105->f0xcc_f32;
                        v111 = f32_unordered(v109, v110);
                        if (__builtin_expect(!!(f32_lessgreater(v109, v110) || v111), 0)) {
                            if (!(v110 > v109)) goto L_b53;
                            v108 = 0;
                        } else {
                            v108 = !(v98->f0xd0_f32 > v105->f0xd0_f32);
                        }
                    }
                    if (!v108) {
                        *(ptr_u *)v85 = v105;
                        *(ptr_u *)a1 = v98;
                    }
                }
            L_b53:
                v112 = *(ptr_u *)v57;
                v113 = -v87;
                v114 = *(ptr_u *)(v57 - v84);
                v115 = v112->f0xd4_f32;
                v116 = v114->f0xd4_f32;
                v117 = f32_unordered(v115, v116);
                v118 = !(v115 > v116);
                if (!f32_lessgreater(v115, v116) && !v117) {
                    v119 = v112->f0xcc_f32;
                    v120 = v114->f0xcc_f32;
                    v121 = f32_unordered(v119, v120);
                    if (__builtin_expect(!!(f32_lessgreater(v119, v120) || v121), 0)) {
                        if (!(v120 > v119)) goto L_b60;
                        v118 = 0;
                    } else {
                        v118 = !(v112->f0xd0_f32 > v114->f0xd0_f32);
                    }
                }
                if (!v118) {
                    *(ptr_u *)v57 = v114;
                    *(ptr_u *)(v57 + (v113 << 3)) = v112;
                    v112 = *(ptr_u *)v57;
                    v115 = v112->f0xd4_f32;
                }
            L_b60:
                v122 = v57 + v84;
                v123 = *(ptr_u *)v122;
                v124 = v123->f0xd4_f32;
                v125 = f32_unordered(v124, v115);
                v126 = !(v124 > v115);
                if (!f32_lessgreater(v124, v115) && !v125) {
                    v127 = v123->f0xcc_f32;
                    v128 = v112->f0xcc_f32;
                    v129 = f32_unordered(v127, v128);
                    if (__builtin_expect(!!(f32_lessgreater(v127, v128) || v129), 0)) {
                        if (!(v128 > v127)) goto L_b80;
                        v126 = 0;
                    } else {
                        v126 = !(v123->f0xd0_f32 > v112->f0xd0_f32);
                    }
                }
                if (!v126) {
                    *(ptr_u *)v122 = v112;
                    *(ptr_u *)v57 = v123;
                    v130 = v57 + (v113 << 3);
                    v131 = *(ptr_u *)v130;
                    v132 = v131->f0xd4_f32;
                    v133 = f32_unordered(v124, v132);
                    v134 = !(v124 > v132);
                    if (!f32_lessgreater(v124, v132) && !v133) {
                        v135 = v123->f0xcc_f32;
                        v136 = v131->f0xcc_f32;
                        v137 = f32_unordered(v135, v136);
                        if (__builtin_expect(!!(f32_lessgreater(v135, v136) || v137), 0)) {
                            if (!(v136 > v135)) goto L_b80;
                            v134 = 0;
                        } else {
                            v134 = !(v123->f0xd0_f32 > v131->f0xd0_f32);
                        }
                    }
                    if (!v134) {
                        *(ptr_u *)v57 = v131;
                        *(ptr_u *)v130 = v123;
                    }
                }
            L_b80:
                v138 = v56 + (v113 << 3);
                v139 = *(ptr_u *)v138;
                v140 = -v95;
                v141 = *(ptr_u *)(v56 - v96);
                v142 = v139->f0xd4_f32;
                v143 = v141->f0xd4_f32;
                v144 = f32_unordered(v142, v143);
                v145 = !(v142 > v143);
                if (!f32_lessgreater(v142, v143) && !v144) {
                    v146 = v139->f0xcc_f32;
                    v147 = v141->f0xcc_f32;
                    v148 = f32_unordered(v146, v147);
                    if (__builtin_expect(!!(f32_lessgreater(v146, v147) || v148), 0)) {
                        if (!(v147 > v146)) goto L_b87;
                        v145 = 0;
                    } else {
                        v145 = !(v139->f0xd0_f32 > v141->f0xd0_f32);
                    }
                }
                if (!v145) {
                    *(ptr_u *)v138 = v141;
                    *(ptr_u *)(v56 + (v140 << 3)) = v139;
                    v139 = *(ptr_u *)v138;
                    v142 = v139->f0xd4_f32;
                }
            L_b87:
                v149 = *(ptr_u *)v56;
                v150 = v149->f0xd4_f32;
                v151 = f32_unordered(v150, v142);
                v152 = !(v150 > v142);
                if (!f32_lessgreater(v150, v142) && !v151) {
                    v153 = v149->f0xcc_f32;
                    v154 = v139->f0xcc_f32;
                    v155 = f32_unordered(v153, v154);
                    if (__builtin_expect(!!(f32_lessgreater(v153, v154) || v155), 0)) {
                        if (!(v154 > v153)) goto L_b105;
                        v152 = 0;
                    } else {
                        v152 = !(v149->f0xd0_f32 > v139->f0xd0_f32);
                    }
                }
                if (!v152) {
                    *(ptr_u *)v56 = v139;
                    *(ptr_u *)v138 = v149;
                    v156 = v56 + (v140 << 3);
                    v157 = *(ptr_u *)v156;
                    v158 = v157->f0xd4_f32;
                    v159 = f32_unordered(v150, v158);
                    v160 = !(v150 > v158);
                    if (!f32_lessgreater(v150, v158) && !v159) {
                        v161 = v149->f0xcc_f32;
                        v162 = v157->f0xcc_f32;
                        v163 = f32_unordered(v161, v162);
                        if (__builtin_expect(!!(f32_lessgreater(v161, v162) || v163), 0)) {
                            if (!(v162 > v161)) goto L_b105;
                            v160 = 0;
                        } else {
                            v160 = !(v149->f0xd0_f32 > v157->f0xd0_f32);
                        }
                    }
                    if (!v160) {
                        *(ptr_u *)v138 = v157;
                        *(ptr_u *)v156 = v149;
                    }
                }
            L_b105:
                v164 = *(ptr_u *)v57;
                v165 = *(ptr_u *)v85;
                v166 = v164->f0xd4_f32;
                v167 = v165->f0xd4_f32;
                v168 = f32_unordered(v166, v167);
                v169 = !(v166 > v167);
                if (!f32_lessgreater(v166, v167) && !v168) {
                    v170 = v164->f0xcc_f32;
                    v171 = v165->f0xcc_f32;
                    v172 = f32_unordered(v170, v171);
                    if (__builtin_expect(!!(f32_lessgreater(v170, v171) || v172), 0)) {
                        if (!(v171 > v170)) goto L_b112;
                        v169 = 0;
                    } else {
                        v169 = !(v164->f0xd0_f32 > v165->f0xd0_f32);
                    }
                }
                if (!v169) {
                    *(ptr_u *)v57 = v165;
                    *(ptr_u *)v85 = v164;
                    v164 = *(ptr_u *)v57;
                    v166 = v164->f0xd4_f32;
                }
            L_b112:
                v173 = *(ptr_u *)v138;
                v174 = v173->f0xd4_f32;
                v175 = f32_unordered(v174, v166);
                v176 = !(v174 > v166);
                if (!f32_lessgreater(v174, v166) && !v175) {
                    v177 = v173->f0xcc_f32;
                    v178 = v164->f0xcc_f32;
                    v179 = f32_unordered(v177, v178);
                    if (__builtin_expect(!!(f32_lessgreater(v177, v178) || v179), 0)) {
                        if (!(v178 > v177)) goto L_b130;
                        v176 = 0;
                    } else {
                        v176 = !(v173->f0xd0_f32 > v164->f0xd0_f32);
                    }
                }
                if (!v176) {
                    *(ptr_u *)v138 = v164;
                    *(ptr_u *)v57 = v173;
                    v180 = *(ptr_u *)v85;
                    v181 = v180->f0xd4_f32;
                    v182 = f32_unordered(v174, v181);
                    v183 = !(v174 > v181);
                    if (!f32_lessgreater(v174, v181) && !v182) {
                        v184 = v173->f0xcc_f32;
                        v185 = v180->f0xcc_f32;
                        v186 = f32_unordered(v184, v185);
                        if (__builtin_expect(!!(f32_lessgreater(v184, v185) || v186), 0)) {
                            if (!(v185 > v184)) goto L_b130;
                            v183 = 0;
                        } else {
                            v183 = !(v173->f0xd0_f32 > v180->f0xd0_f32);
                        }
                    }
                    if (!v183) {
                        *(ptr_u *)v57 = v180;
                        *(ptr_u *)v85 = v173;
                    }
                }
            }
        L_b130:
            v187 = *(ptr_u *)v57;
            v188 = v57;
            v189 = v187->f0xd4_f32;
            for (;;) {
                v190 = v188 - 8;
                v191 = *(ptr_u *)v190;
                v192 = v191->f0xd4_f32;
                v193 = !f32_lessgreater(v192, v189);
                v194 = f32_unordered(v192, v189);
                if (__builtin_expect(!!(!f32_lessgreater(v192, v189) && !v194), 0)) {
                    v195 = v191->f0xcc_f32;
                    v196 = v187->f0xcc_f32;
                    v193 = !f32_lessgreater(v195, v196);
                    v197 = f32_unordered(v195, v196);
                    if (!f32_lessgreater(v195, v196) && !v197) {
                        v193 = !f32_lessgreater(v191->f0xd0_f32, v187->f0xd0_f32);
                    }
                }
                if (!v193) break;
                if ((uint64_t)v190 <= (uint64_t)a1) {
                    v188 = v190;
                    break;
                }
                v187 = v191;
                v188 = v190;
                v189 = v192;
            }
            v198 = v57 + 8;
            if ((uint64_t)v198 < (uint64_t)a2) {
                v199 = *(ptr_u *)v188;
                v200 = v199->f0xd4_f32;
                do {
                    v201 = *(ptr_u *)v198;
                    v202 = v201->f0xd4_f32;
                    v203 = !f32_lessgreater(v202, v200);
                    v204 = f32_unordered(v202, v200);
                    if (__builtin_expect(!!(!f32_lessgreater(v202, v200) && !v204), 1)) {
                        v205 = v201->f0xcc_f32;
                        v206 = v199->f0xcc_f32;
                        v203 = !f32_lessgreater(v205, v206);
                        v207 = f32_unordered(v205, v206);
                        if (!f32_lessgreater(v205, v206) && !v207) {
                            v203 = !f32_lessgreater(v201->f0xd0_f32, v199->f0xd0_f32);
                        }
                    }
                    if (!v203) break;
                    v198 = v198 + 8;
                } while ((uint64_t)v198 < (uint64_t)a2);
            }
            v208 = v198;
            v209 = v188;
            for (;;) {
                if ((uint64_t)v198 < (uint64_t)a2) {
                    v210 = *(ptr_u *)v188;
                    v211 = *(ptr_u *)v198;
                    v212 = v210->f0xd4_f32;
                    v213 = v211->f0xd4_f32;
                    v214 = f32_unordered(v212, v213);
                    v215 = !(v212 > v213);
                    if (__builtin_expect(!!(f32_lessgreater(v212, v213) || v214), 0)) {
                        v216 = as_u32(v213);
                        v217 = as_u32(v212);
                    } else {
                        v218 = v210->f0xcc_f32;
                        v219 = v211->f0xcc_f32;
                        v220 = f32_unordered(v218, v219);
                        if (f32_lessgreater(v218, v219) || v220) {
                            if (v219 > v218) goto L_b159;
                            goto L_b278;
                        }
                        v221 = v210->f0xd0_f32;
                        v222 = v211->f0xd0_f32;
                        v216 = as_u32(v222);
                        v217 = as_u32(v221);
                        v215 = !(v221 > v222);
                    }
                    if (v215) {
                        v218 = as_f32(v216);
                        v219 = as_f32(v217);
                    L_b278:
                        if (v218 > v219) goto L_b162;
                        if (v198 != v208) {
                            v223 = *(uint64_u *)v208;
                            *(ptr_u *)v208 = v211;
                            *(uint64_u *)v198 = v223;
                        }
                        v208 = v208 + 8;
                    }
                L_b159:
                    v198 = v198 + 8;
                    continue;
                }
            L_b162:
                if ((uint64_t)v209 <= (uint64_t)a1) {
                    v224 = v209;
                } else {
                    for (;;) {
                        v225 = *(ptr_u *)v188;
                        v224 = v209 - 8;
                        v226 = *(ptr_u *)v224;
                        v227 = v225->f0xd4_f32;
                        v228 = v226->f0xd4_f32;
                        v229 = f32_unordered(v228, v227);
                        v230 = !(v228 > v227);
                        if (__builtin_expect(!!(f32_lessgreater(v228, v227) || v229), 0)) {
                            v231 = v227;
                            v232 = v228;
                        } else {
                            v233 = v226->f0xcc_f32;
                            v234 = v225->f0xcc_f32;
                            v235 = f32_unordered(v233, v234);
                            if (f32_lessgreater(v233, v234) || v235) {
                                if (!(v234 > v233)) {
                                    if (v233 > v234) break;
                                    goto L_b174;
                                }
                                v231 = v234;
                                v232 = v233;
                                v230 = 0;
                            } else {
                                v236 = v226->f0xd0_f32;
                                v237 = v225->f0xd0_f32;
                                v231 = v237;
                                v232 = v236;
                                v230 = !(v236 > v237);
                            }
                        }
                        if (!v230) goto continue_b176;
                        if (v231 > v232) break;
                    L_b174:
                        v238 = v188 - 8;
                        if (v209 == v188) {
                            v188 = v238;
                        } else {
                            v239 = *(uint64_u *)v238;
                            *(ptr_u *)v238 = v226;
                            *(uint64_u *)v224 = v239;
                            v188 = v238;
                        }
                    continue_b176:
                        if ((uint64_t)v224 <= (uint64_t)a1) goto L_b180;
                        v209 = v224;
                    }
                    v224 = v209;
                }
            L_b180:
                if (v198 == a2 && v224 == a1) break;
                if (!(v224 == a1)) {
                    v209 = v224 - 8;
                    if (v198 == a2) {
                        v241 = v188 - 8;
                        v242 = *(uint64_u *)v241;
                        if (v224 != v188) {
                            v243 = *(uint64_u *)v209;
                            *(uint64_u *)v209 = v242;
                            *(uint64_u *)v241 = v243;
                            v242 = v243;
                        }
                        v208 = v208 - 8;
                        *(uint64_u *)v241 = *(uint64_u *)v208;
                        *(uint64_u *)v208 = v242;
                        v188 = v241;
                    } else {
                        v244 = *(uint64_u *)v198;
                        *(uint64_u *)v198 = *(uint64_u *)v209;
                        *(uint64_u *)v209 = v244;
                        v198 = v198 + 8;
                    }
                } else {
                    v240 = *(uint64_u *)v188;
                    if (v208 != v198) {
                        *(uint64_u *)v188 = *(uint64_u *)v208;
                        *(uint64_u *)v208 = v240;
                        v240 = *(uint64_u *)v188;
                    }
                    *(uint64_u *)v188 = *(uint64_u *)v198;
                    *(uint64_u *)v198 = v240;
                    v198 = v198 + 8;
                    v188 = v188 + 8;
                    v208 = v208 + 8;
                    v209 = v224;
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v188 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v208)), 1)) {
                sub_140a991f0(v208, a2, a3);
                v2 = v188;
                a2 = v188;
                v208 = a1;
            } else {
                sub_140a991f0(a1, v188, a3);
                v2 = a2;
                a1 = v208;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v208;
    }
    if (__builtin_expect(!!(a1 == a2), 1)) {
        return;
    }
    v245 = a1 + 8;
    if (v245 == a2) {
        return;
    }
    v246 = a1;
    do {
        v247 = *(ptr_u *)a1;
        v248 = *(ptr_u *)(v246 + 8);
        v249 = v248->f0xd4_f32;
        v250 = v247->f0xd4_f32;
        v251 = f32_unordered(v249, v250);
        v252 = !(v249 > v250);
        if (!f32_lessgreater(v249, v250) && !v251) {
            v253 = v248->f0xcc_f32;
            v254 = v247->f0xcc_f32;
            v255 = f32_unordered(v253, v254);
            if (f32_lessgreater(v253, v254) || v255) {
                v252 = !(v254 > v253);
            } else {
                v252 = !(v248->f0xd0_f32 > v247->f0xd0_f32);
            }
        }
        if (__builtin_expect(!!(v252), 0)) {
            v256 = v245;
            for (;;) {
                v257 = v256 - 8;
                v258 = *(ptr_u *)v257;
                v259 = v258->f0xd4_f32;
                v260 = f32_unordered(v249, v259);
                v261 = !(v249 > v259);
                if (!f32_lessgreater(v249, v259) && !v260) {
                    v262 = v248->f0xcc_f32;
                    v263 = v258->f0xcc_f32;
                    v264 = f32_unordered(v262, v263);
                    if (__builtin_expect(!!(f32_lessgreater(v262, v263) || v264), 0)) {
                        if (v263 > v262) goto continue_140a99bc5;
                        break;
                    }
                    v261 = !(v248->f0xd0_f32 > v258->f0xd0_f32);
                }
                if (v261) break;
            continue_140a99bc5:
                *(ptr_u *)v256 = v258;
                v256 = v257;
            }
        } else {
            sub_140301860(a1, v245, v246 + 16);
            v256 = a1;
        }
        *(ptr_u *)v256 = v248;
        v265 = v245 + 8;
        v246 = v245;
        v245 = v265;
    } while (v245 != a2);
    return;
}
