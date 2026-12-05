#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a991f0.h"
#include "unsorted/140301860.h"

void sub_140a991f0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v27, v41, v68, v70, v73, v79, v92, v113, v178, v192, v193, v195, v196, v197;
    void *v2, *v10, *v32, *v48, *v49, *v71, *v80, *v99, *v105, *v111, *v125, *v149, *v151, *v157, *v165,
        *v166, *v179, *v191, *v194, *v198, *v199, *v207, *v208, *v214;
    int64_t v3, v5, v8, v9, v19, v26, v28, v29, v30, v31, v42, v50;
    struct s_140a991f0_44 *v7;
    struct s_140a991f0_45 *v11;
    struct s_140a991f0_46 *v12;
    float v13, v14, v16, v17, v18, v21, v23, v24, v35, v36, v38, v39, v40, v44, v46, v47, v53, v54, v56,
        v57, v59, v61, v62, v64, v66, v67, v74, v75, v77, v78, v82, v84, v85, v87, v89, v90, v94, v95,
        v97, v98, v101, v103, v104, v107, v109, v110, v115, v116, v118, v119, v121, v123, v124, v127,
        v129, v130, v133, v134, v136, v137, v139, v141, v142, v144, v146, v147, v150, v153, v155, v156,
        v159, v161, v163, v164, v169, v170, v174, v175, v176, v177, v182, v183, v185, v186, v187, v188,
        v189, v190, v202, v203, v205, v206, v210, v212, v213;
    bool v15, v22, v37, v45, v55, v60, v65, v76, v83, v88, v96, v102, v108, v117, v122, v128, v135, v140,
        v145, v154, v162, v171, v184, v204, v211;
    struct s_140a991f0_47 *v20;
    struct s_140a991f0_32 *v25, *v51, *v52, *v58, *v63, *v69, *v72, *v81, *v86, *v112, *v120, *v148, *v152,
        *v160, *v168, *v181, *v200, *v201, *v209;
    struct s_140a991f0_48 *v33;
    struct s_140a991f0_49 *v34;
    struct s_140a991f0_50 *v43;
    struct s_140a991f0_33 *v91;
    struct s_140a991f0_34 *v93;
    struct s_140a991f0_35 *v100;
    struct s_140a991f0_36 *v106;
    struct s_140a991f0_37 *v114;
    struct s_140a991f0_38 *v126;
    struct s_140a991f0_39 *v131;
    struct s_140a991f0_40 *v132;
    struct s_140a991f0_41 *v138;
    struct s_140a991f0_42 *v143;
    struct s_140a991f0_43 *v158, *v167, *v180;
    uint32_t v172, v173;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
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
                            v15 = !(v13 > v14);
                            if (v13 == v14) {
                                v16 = v12->f0xcc_f32;
                                v17 = v11->f0xcc_f32;
                                if (v16 != v17) {
                                    v15 = !(v17 > v16);
                                } else {
                                    v15 = !(v12->f0xd0_f32 > v11->f0xd0_f32);
                                }
                            }
                            if (v15) {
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
                    v18 = v7->f0xd4_f32;
                    for (;;) {
                        v19 = (v8 - 1) >> 1;
                        v20 = *(ptr_u *)(a1 + (v19 << 3));
                        v21 = v20->f0xd4_f32;
                        v22 = !(v21 > v18);
                        if (v21 == v18) {
                            v23 = v20->f0xcc_f32;
                            v24 = v7->f0xcc_f32;
                            if (v23 != v24) {
                                if (!(v24 > v23)) break;
                                goto continue_140a99ceb;
                            }
                            v22 = !(v20->f0xd0_f32 > v7->f0xd0_f32);
                        }
                        if (v22) break;
                    continue_140a99ceb:
                        *(ptr_u *)(a1 + (v8 << 3)) = v20;
                        if (v19 < v3) {
                            v8 = v19;
                            goto continue_b245;
                        }
                        v8 = v19;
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
                    v25 = *(ptr_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v26 = (uint64_t)a2 - (uint64_t)a1;
                    v27 = v26 >> 3;
                    v28 = v27 - 1;
                    v29 = v28 >> 1;
                    if (v29 < 1) {
                        v30 = 0;
                    } else {
                        v31 = 0;
                        do {
                            v32 = a1 + (v31 << 4);
                            v33 = *(ptr_u *)(v32 + 8);
                            v34 = *(ptr_u *)(v32 + 16);
                            v35 = v34->f0xd4_f32;
                            v36 = v33->f0xd4_f32;
                            v37 = !(v35 > v36);
                            if (v35 == v36) {
                                v38 = v34->f0xcc_f32;
                                v39 = v33->f0xcc_f32;
                                if (v38 != v39) {
                                    v37 = !(v39 > v38);
                                } else {
                                    v37 = !(v34->f0xd0_f32 > v33->f0xd0_f32);
                                }
                            }
                            if (v37) {
                                v30 = (v31 << 1) + 2;
                            } else {
                                v30 = (v31 << 1) + 1;
                            }
                            *(uint64_u *)(a1 + (v31 << 3)) = *(uint64_u *)(a1 + (v30 << 3));
                            v31 = v30;
                        } while (v31 < v29);
                    }
                    if (((uint8_t)v26 & 8) == 0 && v30 == v29) {
                        *(uint64_u *)(a1 + (v29 << 3)) = *(uint64_u *)(a1 + (v27 << 3) - 8);
                        v30 = v28;
                    }
                    if (v30 < 1) goto continue_b276;
                    v40 = v25->f0xd4_f32;
                    for (;;) {
                        v41 = v30 - 1;
                        v42 = v41 >> 1;
                        v43 = *(ptr_u *)(a1 + (v42 << 3));
                        v44 = v43->f0xd4_f32;
                        v45 = !(v44 > v40);
                        if (v44 == v40) {
                            v46 = v43->f0xcc_f32;
                            v47 = v25->f0xcc_f32;
                            if (v46 != v47) {
                                if (!(v47 > v46)) break;
                                goto continue_140a99e35;
                            }
                            v45 = !(v43->f0xd0_f32 > v25->f0xd0_f32);
                        }
                        if (v45) break;
                    continue_140a99e35:
                        *(ptr_u *)(a1 + (v30 << 3)) = v43;
                        if (v41 <= 1) {
                            v30 = 0;
                            goto continue_b276;
                        }
                        v30 = v42;
                    }
                continue_b276:
                    *(ptr_u *)(a1 + (v30 << 3)) = v25;
                    if (v26 <= 8) {
                        return;
                    }
                }
            }
            v48 = a2 - 8;
            v49 = a1 + (v3 << 3);
            v50 = (int64_t)((uint64_t)v48 - (uint64_t)a1) >> 3;
            if (v50 < 41) {
                v51 = *(ptr_u *)v49;
                v52 = *(ptr_u *)a1;
                v53 = v51->f0xd4_f32;
                v54 = v52->f0xd4_f32;
                v55 = !(v53 > v54);
                if (v53 == v54) {
                    v56 = v51->f0xcc_f32;
                    v57 = v52->f0xcc_f32;
                    if (v56 != v57) {
                        if (!(v57 > v56)) goto L_b31;
                        v55 = 0;
                    } else {
                        v55 = !(v51->f0xd0_f32 > v52->f0xd0_f32);
                    }
                }
                if (!v55) {
                    *(ptr_u *)v49 = v52;
                    *(ptr_u *)a1 = v51;
                    v51 = *(ptr_u *)v49;
                    v53 = v51->f0xd4_f32;
                }
            L_b31:
                v58 = *(ptr_u *)v48;
                v59 = v58->f0xd4_f32;
                v60 = !(v59 > v53);
                if (v59 == v53) {
                    v61 = v58->f0xcc_f32;
                    v62 = v51->f0xcc_f32;
                    if (v61 != v62) {
                        if (!(v62 > v61)) goto L_b130;
                        v60 = 0;
                    } else {
                        v60 = !(v58->f0xd0_f32 > v51->f0xd0_f32);
                    }
                }
                if (!v60) {
                    *(ptr_u *)v48 = v51;
                    *(ptr_u *)v49 = v58;
                    v63 = *(ptr_u *)a1;
                    v64 = v63->f0xd4_f32;
                    v65 = !(v59 > v64);
                    if (v59 == v64) {
                        v66 = v58->f0xcc_f32;
                        v67 = v63->f0xcc_f32;
                        if (v66 != v67) {
                            if (!(v67 > v66)) goto L_b130;
                            v65 = 0;
                        } else {
                            v65 = !(v58->f0xd0_f32 > v63->f0xd0_f32);
                        }
                    }
                    if (!v65) {
                        *(ptr_u *)v49 = v63;
                        *(ptr_u *)a1 = v58;
                    }
                }
            } else {
                v68 = v50 + 1;
                v69 = *(ptr_u *)a1;
                v70 = v68 & 0xfffffffffffffff8;
                v71 = a1 + v70;
                v72 = *(ptr_u *)v71;
                v73 = v68 >> 3;
                v74 = v72->f0xd4_f32;
                v75 = v69->f0xd4_f32;
                v76 = !(v74 > v75);
                if (v74 == v75) {
                    v77 = v72->f0xcc_f32;
                    v78 = v69->f0xcc_f32;
                    if (v77 != v78) {
                        if (!(v78 > v77)) goto L_b11;
                        v76 = 0;
                    } else {
                        v76 = !(v72->f0xd0_f32 > v69->f0xd0_f32);
                    }
                }
                if (!v76) {
                    *(ptr_u *)v71 = v69;
                    *(ptr_u *)a1 = v72;
                    v72 = *(ptr_u *)v71;
                    v74 = v72->f0xd4_f32;
                }
            L_b11:
                v79 = v73 << 4;
                v80 = a1 + v79;
                v81 = *(ptr_u *)v80;
                v82 = v81->f0xd4_f32;
                v83 = !(v82 > v74);
                if (v82 == v74) {
                    v84 = v81->f0xcc_f32;
                    v85 = v72->f0xcc_f32;
                    if (v84 != v85) {
                        if (!(v85 > v84)) goto L_b53;
                        v83 = 0;
                    } else {
                        v83 = !(v81->f0xd0_f32 > v72->f0xd0_f32);
                    }
                }
                if (!v83) {
                    *(ptr_u *)v80 = v72;
                    *(ptr_u *)v71 = v81;
                    v86 = *(ptr_u *)a1;
                    v87 = v86->f0xd4_f32;
                    v88 = !(v82 > v87);
                    if (v82 == v87) {
                        v89 = v81->f0xcc_f32;
                        v90 = v86->f0xcc_f32;
                        if (v89 != v90) {
                            if (!(v90 > v89)) goto L_b53;
                            v88 = 0;
                        } else {
                            v88 = !(v81->f0xd0_f32 > v86->f0xd0_f32);
                        }
                    }
                    if (!v88) {
                        *(ptr_u *)v71 = v86;
                        *(ptr_u *)a1 = v81;
                    }
                }
            L_b53:
                v91 = *(ptr_u *)v49;
                v92 = -v73;
                v93 = *(ptr_u *)(v49 - v70);
                v94 = v91->f0xd4_f32;
                v95 = v93->f0xd4_f32;
                v96 = !(v94 > v95);
                if (v94 == v95) {
                    v97 = v91->f0xcc_f32;
                    v98 = v93->f0xcc_f32;
                    if (v97 != v98) {
                        if (!(v98 > v97)) goto L_b60;
                        v96 = 0;
                    } else {
                        v96 = !(v91->f0xd0_f32 > v93->f0xd0_f32);
                    }
                }
                if (!v96) {
                    *(ptr_u *)v49 = v93;
                    *(ptr_u *)(v49 + (v92 << 3)) = v91;
                    v91 = *(ptr_u *)v49;
                    v94 = v91->f0xd4_f32;
                }
            L_b60:
                v99 = v49 + v70;
                v100 = *(ptr_u *)v99;
                v101 = v100->f0xd4_f32;
                v102 = !(v101 > v94);
                if (v101 == v94) {
                    v103 = v100->f0xcc_f32;
                    v104 = v91->f0xcc_f32;
                    if (v103 != v104) {
                        if (!(v104 > v103)) goto L_b80;
                        v102 = 0;
                    } else {
                        v102 = !(v100->f0xd0_f32 > v91->f0xd0_f32);
                    }
                }
                if (!v102) {
                    *(ptr_u *)v99 = v91;
                    *(ptr_u *)v49 = v100;
                    v105 = v49 + (v92 << 3);
                    v106 = *(ptr_u *)v105;
                    v107 = v106->f0xd4_f32;
                    v108 = !(v101 > v107);
                    if (v101 == v107) {
                        v109 = v100->f0xcc_f32;
                        v110 = v106->f0xcc_f32;
                        if (v109 != v110) {
                            if (!(v110 > v109)) goto L_b80;
                            v108 = 0;
                        } else {
                            v108 = !(v100->f0xd0_f32 > v106->f0xd0_f32);
                        }
                    }
                    if (!v108) {
                        *(ptr_u *)v49 = v106;
                        *(ptr_u *)v105 = v100;
                    }
                }
            L_b80:
                v111 = v48 + (v92 << 3);
                v112 = *(ptr_u *)v111;
                v113 = -(v73 << 1);
                v114 = *(ptr_u *)(v48 - v79);
                v115 = v112->f0xd4_f32;
                v116 = v114->f0xd4_f32;
                v117 = !(v115 > v116);
                if (v115 == v116) {
                    v118 = v112->f0xcc_f32;
                    v119 = v114->f0xcc_f32;
                    if (v118 != v119) {
                        if (!(v119 > v118)) goto L_b87;
                        v117 = 0;
                    } else {
                        v117 = !(v112->f0xd0_f32 > v114->f0xd0_f32);
                    }
                }
                if (!v117) {
                    *(ptr_u *)v111 = v114;
                    *(ptr_u *)(v48 + (v113 << 3)) = v112;
                    v112 = *(ptr_u *)v111;
                    v115 = v112->f0xd4_f32;
                }
            L_b87:
                v120 = *(ptr_u *)v48;
                v121 = v120->f0xd4_f32;
                v122 = !(v121 > v115);
                if (v121 == v115) {
                    v123 = v120->f0xcc_f32;
                    v124 = v112->f0xcc_f32;
                    if (v123 != v124) {
                        if (!(v124 > v123)) goto L_b105;
                        v122 = 0;
                    } else {
                        v122 = !(v120->f0xd0_f32 > v112->f0xd0_f32);
                    }
                }
                if (!v122) {
                    *(ptr_u *)v48 = v112;
                    *(ptr_u *)v111 = v120;
                    v125 = v48 + (v113 << 3);
                    v126 = *(ptr_u *)v125;
                    v127 = v126->f0xd4_f32;
                    v128 = !(v121 > v127);
                    if (v121 == v127) {
                        v129 = v120->f0xcc_f32;
                        v130 = v126->f0xcc_f32;
                        if (v129 != v130) {
                            if (!(v130 > v129)) goto L_b105;
                            v128 = 0;
                        } else {
                            v128 = !(v120->f0xd0_f32 > v126->f0xd0_f32);
                        }
                    }
                    if (!v128) {
                        *(ptr_u *)v111 = v126;
                        *(ptr_u *)v125 = v120;
                    }
                }
            L_b105:
                v131 = *(ptr_u *)v49;
                v132 = *(ptr_u *)v71;
                v133 = v131->f0xd4_f32;
                v134 = v132->f0xd4_f32;
                v135 = !(v133 > v134);
                if (v133 == v134) {
                    v136 = v131->f0xcc_f32;
                    v137 = v132->f0xcc_f32;
                    if (v136 != v137) {
                        if (!(v137 > v136)) goto L_b112;
                        v135 = 0;
                    } else {
                        v135 = !(v131->f0xd0_f32 > v132->f0xd0_f32);
                    }
                }
                if (!v135) {
                    *(ptr_u *)v49 = v132;
                    *(ptr_u *)v71 = v131;
                    v131 = *(ptr_u *)v49;
                    v133 = v131->f0xd4_f32;
                }
            L_b112:
                v138 = *(ptr_u *)v111;
                v139 = v138->f0xd4_f32;
                v140 = !(v139 > v133);
                if (v139 == v133) {
                    v141 = v138->f0xcc_f32;
                    v142 = v131->f0xcc_f32;
                    if (v141 != v142) {
                        if (!(v142 > v141)) goto L_b130;
                        v140 = 0;
                    } else {
                        v140 = !(v138->f0xd0_f32 > v131->f0xd0_f32);
                    }
                }
                if (!v140) {
                    *(ptr_u *)v111 = v131;
                    *(ptr_u *)v49 = v138;
                    v143 = *(ptr_u *)v71;
                    v144 = v143->f0xd4_f32;
                    v145 = !(v139 > v144);
                    if (v139 == v144) {
                        v146 = v138->f0xcc_f32;
                        v147 = v143->f0xcc_f32;
                        if (v146 != v147) {
                            if (!(v147 > v146)) goto L_b130;
                            v145 = 0;
                        } else {
                            v145 = !(v138->f0xd0_f32 > v143->f0xd0_f32);
                        }
                    }
                    if (!v145) {
                        *(ptr_u *)v49 = v143;
                        *(ptr_u *)v71 = v138;
                    }
                }
            }
        L_b130:
            v148 = *(ptr_u *)v49;
            v149 = v49;
            v150 = v148->f0xd4_f32;
            for (;;) {
                v151 = v149 - 8;
                v152 = *(ptr_u *)v151;
                v153 = v152->f0xd4_f32;
                v154 = !f32_lessgreater(v153, v150);
                if (v153 == v150) {
                    v155 = v152->f0xcc_f32;
                    v156 = v148->f0xcc_f32;
                    v154 = !f32_lessgreater(v155, v156);
                    if (v155 == v156) {
                        v154 = !f32_lessgreater(v152->f0xd0_f32, v148->f0xd0_f32);
                    }
                }
                if (!v154) break;
                if ((uint64_t)v151 <= (uint64_t)a1) {
                    v149 = v151;
                    break;
                }
                v148 = v152;
                v149 = v151;
                v150 = v153;
            }
            v157 = v49 + 8;
            if ((uint64_t)v157 < (uint64_t)a2) {
                v158 = *(ptr_u *)v149;
                v159 = v158->f0xd4_f32;
                do {
                    v160 = *(ptr_u *)v157;
                    v161 = v160->f0xd4_f32;
                    v162 = !f32_lessgreater(v161, v159);
                    if (v161 == v159) {
                        v163 = v160->f0xcc_f32;
                        v164 = v158->f0xcc_f32;
                        v162 = !f32_lessgreater(v163, v164);
                        if (v163 == v164) {
                            v162 = !f32_lessgreater(v160->f0xd0_f32, v158->f0xd0_f32);
                        }
                    }
                    if (!v162) break;
                    v157 = v157 + 8;
                } while ((uint64_t)v157 < (uint64_t)a2);
            }
            v165 = v157;
            v166 = v149;
            for (;;) {
                if ((uint64_t)v157 < (uint64_t)a2) {
                    v167 = *(ptr_u *)v149;
                    v168 = *(ptr_u *)v157;
                    v169 = v167->f0xd4_f32;
                    v170 = v168->f0xd4_f32;
                    v171 = !(v169 > v170);
                    if (v169 != v170) {
                        v172 = as_u32(v170);
                        v173 = as_u32(v169);
                    } else {
                        v174 = v167->f0xcc_f32;
                        v175 = v168->f0xcc_f32;
                        if (v174 != v175) {
                            if (v175 > v174) goto L_b159;
                            goto L_b278;
                        }
                        v176 = v167->f0xd0_f32;
                        v177 = v168->f0xd0_f32;
                        v172 = as_u32(v177);
                        v173 = as_u32(v176);
                        v171 = !(v176 > v177);
                    }
                    if (v171) {
                        v174 = as_f32(v172);
                        v175 = as_f32(v173);
                    L_b278:
                        if (v174 > v175) goto L_b162;
                        if (v157 != v165) {
                            v178 = *(uint64_u *)v165;
                            *(ptr_u *)v165 = v168;
                            *(uint64_u *)v157 = v178;
                        }
                        v165 = v165 + 8;
                    }
                L_b159:
                    v157 = v157 + 8;
                    continue;
                }
            L_b162:
                if ((uint64_t)v166 <= (uint64_t)a1) {
                    v179 = v166;
                } else {
                    for (;;) {
                        v180 = *(ptr_u *)v149;
                        v179 = v166 - 8;
                        v181 = *(ptr_u *)v179;
                        v182 = v180->f0xd4_f32;
                        v183 = v181->f0xd4_f32;
                        v184 = !(v183 > v182);
                        if (v183 != v182) {
                            v185 = v182;
                            v186 = v183;
                        } else {
                            v187 = v181->f0xcc_f32;
                            v188 = v180->f0xcc_f32;
                            if (v187 != v188) {
                                if (!(v188 > v187)) {
                                    if (v187 > v188) break;
                                    goto L_b174;
                                }
                                v185 = v188;
                                v186 = v187;
                                v184 = 0;
                            } else {
                                v189 = v181->f0xd0_f32;
                                v190 = v180->f0xd0_f32;
                                v185 = v190;
                                v186 = v189;
                                v184 = !(v189 > v190);
                            }
                        }
                        if (!v184) goto continue_b176;
                        if (v185 > v186) break;
                    L_b174:
                        v191 = v149 - 8;
                        if (v166 == v149) {
                            v149 = v191;
                        } else {
                            v192 = *(uint64_u *)v191;
                            *(ptr_u *)v191 = v181;
                            *(uint64_u *)v179 = v192;
                            v149 = v191;
                        }
                    continue_b176:
                        if ((uint64_t)v179 <= (uint64_t)a1) goto L_b180;
                        v166 = v179;
                    }
                    v179 = v166;
                }
            L_b180:
                if (v157 == a2 && v179 == a1) break;
                if (v179 == a1) {
                    v193 = *(uint64_u *)v149;
                    if (v165 != v157) {
                        *(uint64_u *)v149 = *(uint64_u *)v165;
                        *(uint64_u *)v165 = v193;
                        v193 = *(uint64_u *)v149;
                    }
                    *(uint64_u *)v149 = *(uint64_u *)v157;
                    *(uint64_u *)v157 = v193;
                    v157 = v157 + 8;
                    v149 = v149 + 8;
                    v165 = v165 + 8;
                    v166 = v179;
                } else {
                    v166 = v179 - 8;
                    if (v157 == a2) {
                        v194 = v149 - 8;
                        v195 = *(uint64_u *)v194;
                        if (v179 != v149) {
                            v196 = *(uint64_u *)v166;
                            *(uint64_u *)v166 = v195;
                            *(uint64_u *)v194 = v196;
                            v195 = v196;
                        }
                        v165 = v165 - 8;
                        *(uint64_u *)v194 = *(uint64_u *)v165;
                        *(uint64_u *)v165 = v195;
                        v149 = v194;
                    } else {
                        v197 = *(uint64_u *)v157;
                        *(uint64_u *)v157 = *(uint64_u *)v166;
                        *(uint64_u *)v166 = v197;
                        v157 = v157 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v149 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v165)) {
                sub_140a991f0(v165, a2, a3);
                v2 = v149;
                a2 = v149;
                v165 = a1;
            } else {
                sub_140a991f0(a1, v149, a3);
                v2 = a2;
                a1 = v165;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v165;
    }
    if (a1 == a2) {
        return;
    }
    v198 = a1 + 8;
    if (v198 == a2) {
        return;
    }
    v199 = a1;
    do {
        v200 = *(ptr_u *)a1;
        v201 = *(ptr_u *)(v199 + 8);
        v202 = v201->f0xd4_f32;
        v203 = v200->f0xd4_f32;
        v204 = !(v202 > v203);
        if (v202 == v203) {
            v205 = v201->f0xcc_f32;
            v206 = v200->f0xcc_f32;
            if (v205 != v206) {
                v204 = !(v206 > v205);
            } else {
                v204 = !(v201->f0xd0_f32 > v200->f0xd0_f32);
            }
        }
        if (v204) {
            v207 = v198;
            for (;;) {
                v208 = v207 - 8;
                v209 = *(ptr_u *)v208;
                v210 = v209->f0xd4_f32;
                v211 = !(v202 > v210);
                if (v202 == v210) {
                    v212 = v201->f0xcc_f32;
                    v213 = v209->f0xcc_f32;
                    if (v212 != v213) {
                        if (v213 > v212) goto continue_140a99bc5;
                        break;
                    }
                    v211 = !(v201->f0xd0_f32 > v209->f0xd0_f32);
                }
                if (v211) break;
            continue_140a99bc5:
                *(ptr_u *)v207 = v209;
                v207 = v208;
            }
        } else {
            sub_140301860(a1, v198, v199 + 16);
            v207 = a1;
        }
        *(ptr_u *)v207 = v201;
        v214 = v198 + 8;
        v199 = v198;
        v198 = v214;
    } while (v198 != a2);
    return;
}
