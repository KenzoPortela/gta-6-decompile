#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409f2c10.h"
#include "americas/src/sub_story/game/network/network_140301860.h"

void sub_1409f2c10(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v24, v37, v56, v58, v61, v65, v66, v76, v92, v138, v148, v149, v151, v152, v153;
    void *v2, *v10, *v29, *v42, *v43, *v59, *v67, *v81, *v86, *v90, *v101, *v117, *v119, *v124, *v131,
        *v132, *v139, *v147, *v150, *v154, *v155, *v162, *v163, *v167;
    int64_t v3, v5, v8, v9, v18, v23, v25, v26, v27, v28, v38, v44;
    struct s_1409f2c10_44 *v7;
    struct s_1409f2c10_45 *v11;
    struct s_1409f2c10_46 *v12;
    float v13, v14, v17, v20, v32, v33, v36, v40, v47, v48, v51, v54, v62, v63, v69, v71, v73, v78, v79,
        v83, v85, v88, v94, v95, v98, v100, v103, v107, v108, v111, v114, v118, v121, v126, v128, v135,
        v136, v142, v143, v145, v146, v158, v159, v165;
    bool v15, v16, v21, v34, v35, v41, v49, v52, v55, v64, v70, v74, v80, v84, v89, v96, v99, v104, v109,
        v112, v115, v122, v123, v129, v130, v137, v144, v160, v161, v166;
    struct s_1409f2c10_47 *v19;
    struct s_1409f2c10_32 *v22, *v45, *v46, *v50, *v53, *v57, *v60, *v68, *v72, *v91, *v97, *v116, *v120,
        *v127, *v134, *v141, *v156, *v157, *v164;
    struct s_1409f2c10_48 *v30;
    struct s_1409f2c10_49 *v31;
    struct s_1409f2c10_50 *v39;
    struct s_1409f2c10_33 *v75;
    struct s_1409f2c10_34 *v77;
    struct s_1409f2c10_35 *v82;
    struct s_1409f2c10_36 *v87;
    struct s_1409f2c10_37 *v93;
    struct s_1409f2c10_38 *v102;
    struct s_1409f2c10_39 *v105;
    struct s_1409f2c10_40 *v106;
    struct s_1409f2c10_41 *v110;
    struct s_1409f2c10_42 *v113;
    struct s_1409f2c10_43 *v125, *v133, *v140;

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
                            v13 = v12->f0xcc_f32;
                            v14 = v11->f0xcc_f32;
                            v15 = f32_unordered(v13, v14);
                            if (f32_lessgreater(v13, v14) || v15) {
                                v16 = !(v14 > v13);
                            } else {
                                v16 = !(v12->f0xd0_f32 > v11->f0xd0_f32);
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
                    if (v8 >= v3) {
                        v17 = v7->f0xcc_f32;
                        for (;;) {
                            v18 = (v8 - 1) >> 1;
                            v19 = *(ptr_u *)(a1 + (v18 << 3));
                            v20 = v19->f0xcc_f32;
                            v21 = f32_unordered(v20, v17);
                            if (!f32_lessgreater(v20, v17) && !v21) {
                                if (v19->f0xd0_f32 > v7->f0xd0_f32) goto continue_1409f34f6;
                                break;
                            }
                            if (!(v17 > v20)) break;
                        continue_1409f34f6:
                            *(ptr_u *)(a1 + (v8 << 3)) = v19;
                            if (v18 < v3) {
                                v8 = v18;
                                break;
                            }
                            v8 = v18;
                        }
                    }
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
                    v22 = *(ptr_u *)a2;
                    v23 = (uint64_t)a2 - (uint64_t)a1;
                    v24 = v23 >> 3;
                    v25 = v24 - 1;
                    v26 = v25 >> 1;
                    if (v26 < 1) {
                        v27 = 0;
                    } else {
                        v28 = 0;
                        do {
                            v29 = a1 + (v28 << 4);
                            v30 = *(ptr_u *)(v29 + 8);
                            v31 = *(ptr_u *)(v29 + 16);
                            v32 = v31->f0xcc_f32;
                            v33 = v30->f0xcc_f32;
                            v34 = f32_unordered(v32, v33);
                            if (__builtin_expect(!!(f32_lessgreater(v32, v33) || v34), 0)) {
                                v35 = !(v33 > v32);
                            } else {
                                v35 = !(v31->f0xd0_f32 > v30->f0xd0_f32);
                            }
                            if (__builtin_expect(!!(v35), 0)) {
                                v27 = (v28 << 1) + 2;
                            } else {
                                v27 = (v28 << 1) + 1;
                            }
                            *(uint64_u *)(a1 + (v28 << 3)) = *(uint64_u *)(a1 + (v27 << 3));
                            v28 = v27;
                        } while (v28 < v26);
                    }
                    if (((uint8_t)v23 & 8) == 0 && v27 == v26) {
                        *(uint64_u *)(a1 + (v26 << 3)) = *(uint64_u *)(a1 + (v24 << 3) - 8);
                        v27 = v25;
                    }
                    if (v27 < 1) goto continue_b204;
                    v36 = v22->f0xcc_f32;
                    for (;;) {
                        v37 = v27 - 1;
                        v38 = v37 >> 1;
                        v39 = *(ptr_u *)(a1 + (v38 << 3));
                        v40 = v39->f0xcc_f32;
                        v41 = f32_unordered(v40, v36);
                        if (f32_lessgreater(v40, v36) || v41) {
                            if (!(v36 > v40)) break;
                        } else if (!(v39->f0xd0_f32 > v22->f0xd0_f32)) break;
                        *(ptr_u *)(a1 + (v27 << 3)) = v39;
                        if (v37 <= 1) {
                            v27 = 0;
                            break;
                        }
                        v27 = v38;
                    }
                continue_b204:
                    *(ptr_u *)(a1 + (v27 << 3)) = v22;
                    if (v23 <= 8) {
                        return;
                    }
                }
            }
            v42 = a2 - 8;
            v43 = a1 + (v3 << 3);
            v44 = (int64_t)((uint64_t)v42 - (uint64_t)a1) >> 3;
            if (v44 < 41) {
                v45 = *(ptr_u *)v43;
                v46 = *(ptr_u *)a1;
                v47 = v45->f0xcc_f32;
                v48 = v46->f0xcc_f32;
                v49 = f32_unordered(v47, v48);
                if (f32_lessgreater(v47, v48) || v49) {
                    if (!(v48 > v47)) goto L_b15;
                } else if (!(v45->f0xd0_f32 > v46->f0xd0_f32)) goto L_b15;
                *(ptr_u *)a1 = v45;
                *(ptr_u *)v43 = v46;
                v45 = *(ptr_u *)v43;
                v47 = v45->f0xcc_f32;
            L_b15:
                v50 = *(ptr_u *)v42;
                v51 = v50->f0xcc_f32;
                v52 = f32_unordered(v51, v47);
                if (f32_lessgreater(v51, v47) || v52) {
                    if (!(v47 > v51)) goto L_b83;
                } else if (!(v50->f0xd0_f32 > v45->f0xd0_f32)) goto L_b83;
                *(ptr_u *)v42 = v45;
                *(ptr_u *)v43 = v50;
                v53 = *(ptr_u *)a1;
                v54 = v53->f0xcc_f32;
                v55 = f32_unordered(v51, v54);
                if (f32_lessgreater(v51, v54) || v55) {
                    if (!(v54 > v51)) goto L_b83;
                } else if (!(v50->f0xd0_f32 > v53->f0xd0_f32)) goto L_b83;
                *(ptr_u *)v43 = v53;
                *(ptr_u *)a1 = v50;
            } else {
                v56 = v44 + 1;
                v57 = *(ptr_u *)a1;
                v58 = v56 & 0xfffffffffffffff8;
                v59 = a1 + v58;
                v60 = *(ptr_u *)v59;
                v61 = v56 >> 3;
                v62 = v57->f0xcc_f32;
                v63 = v60->f0xcc_f32;
                v64 = f32_unordered(v63, v62);
                if (__builtin_expect(!!(f32_lessgreater(v63, v62) || v64), 0)) {
                    if (!(v62 > v63)) goto L_b8;
                } else if (!(v60->f0xd0_f32 > v57->f0xd0_f32)) goto L_b8;
                *(ptr_u *)v59 = v57;
                *(ptr_u *)a1 = v60;
                v60 = *(ptr_u *)v59;
                v63 = v60->f0xcc_f32;
            L_b8:
                v65 = v61 << 1;
                v66 = v61 << 4;
                v67 = a1 + v66;
                v68 = *(ptr_u *)v67;
                v69 = v68->f0xcc_f32;
                v70 = f32_unordered(v69, v63);
                if (f32_lessgreater(v69, v63) || v70) {
                    v71 = v69;
                } else {
                    v63 = v68->f0xd0_f32;
                    v71 = v60->f0xd0_f32;
                }
                if (v63 > v71) {
                    *(ptr_u *)v67 = v60;
                    *(ptr_u *)v59 = v68;
                    v72 = *(ptr_u *)a1;
                    v73 = v72->f0xcc_f32;
                    v74 = f32_unordered(v69, v73);
                    if (!f32_lessgreater(v69, v73) && !v74) {
                        v73 = v68->f0xd0_f32;
                        v69 = v72->f0xd0_f32;
                    }
                    if (v73 > v69) {
                        *(ptr_u *)v59 = v72;
                        *(ptr_u *)a1 = v68;
                    }
                }
                v75 = *(ptr_u *)v43;
                v76 = -v61;
                v77 = *(ptr_u *)(v43 - v58);
                v78 = v75->f0xcc_f32;
                v79 = v77->f0xcc_f32;
                v80 = f32_unordered(v78, v79);
                if (f32_lessgreater(v78, v79) || v80) {
                    if (!(v79 > v78)) goto L_b30;
                } else if (!(v75->f0xd0_f32 > v77->f0xd0_f32)) goto L_b30;
                *(ptr_u *)v43 = v77;
                *(ptr_u *)(v43 + (v76 << 3)) = v75;
                v75 = *(ptr_u *)v43;
                v78 = v75->f0xcc_f32;
            L_b30:
                v81 = v43 + v58;
                v82 = *(ptr_u *)v81;
                v83 = v82->f0xcc_f32;
                v84 = f32_unordered(v83, v78);
                if (f32_lessgreater(v83, v78) || v84) {
                    v85 = v83;
                } else {
                    v78 = v82->f0xd0_f32;
                    v85 = v75->f0xd0_f32;
                }
                if (__builtin_expect(!!(v78 > v85), 1)) {
                    *(ptr_u *)v81 = v75;
                    *(ptr_u *)v43 = v82;
                    v86 = v43 + (v76 << 3);
                    v87 = *(ptr_u *)v86;
                    v88 = v87->f0xcc_f32;
                    v89 = f32_unordered(v83, v88);
                    if (!f32_lessgreater(v83, v88) && !v89) {
                        v88 = v82->f0xd0_f32;
                        v83 = v87->f0xd0_f32;
                    }
                    if (v88 > v83) {
                        *(ptr_u *)v43 = v87;
                        *(ptr_u *)v86 = v82;
                    }
                }
                v90 = v42 + (v76 << 3);
                v91 = *(ptr_u *)v90;
                v92 = -v65;
                v93 = *(ptr_u *)(v42 - v66);
                v94 = v91->f0xcc_f32;
                v95 = v93->f0xcc_f32;
                v96 = f32_unordered(v94, v95);
                if (__builtin_expect(!!(f32_lessgreater(v94, v95) || v96), 0)) {
                    if (!(v95 > v94)) goto L_b51;
                } else if (!(v91->f0xd0_f32 > v93->f0xd0_f32)) goto L_b51;
                *(ptr_u *)v90 = v93;
                *(ptr_u *)(v42 + (v92 << 3)) = v91;
                v91 = *(ptr_u *)v90;
                v94 = v91->f0xcc_f32;
            L_b51:
                v97 = *(ptr_u *)v42;
                v98 = v97->f0xcc_f32;
                v99 = f32_unordered(v98, v94);
                if (f32_lessgreater(v98, v94) || v99) {
                    v100 = v98;
                } else {
                    v94 = v97->f0xd0_f32;
                    v100 = v91->f0xd0_f32;
                }
                if (v94 > v100) {
                    *(ptr_u *)v42 = v91;
                    *(ptr_u *)v90 = v97;
                    v101 = v42 + (v92 << 3);
                    v102 = *(ptr_u *)v101;
                    v103 = v102->f0xcc_f32;
                    v104 = f32_unordered(v98, v103);
                    if (!f32_lessgreater(v98, v103) && !v104) {
                        v103 = v97->f0xd0_f32;
                        v98 = v102->f0xd0_f32;
                    }
                    if (v103 > v98) {
                        *(ptr_u *)v90 = v102;
                        *(ptr_u *)v101 = v97;
                    }
                }
                v105 = *(ptr_u *)v43;
                v106 = *(ptr_u *)v59;
                v107 = v105->f0xcc_f32;
                v108 = v106->f0xcc_f32;
                v109 = f32_unordered(v107, v108);
                if (__builtin_expect(!!(f32_lessgreater(v107, v108) || v109), 0)) {
                    if (!(v108 > v107)) goto L_b65;
                } else if (!(v105->f0xd0_f32 > v106->f0xd0_f32)) goto L_b65;
                *(ptr_u *)v43 = v106;
                *(ptr_u *)v59 = v105;
                v105 = *(ptr_u *)v43;
                v107 = v105->f0xcc_f32;
            L_b65:
                v110 = *(ptr_u *)v90;
                v111 = v110->f0xcc_f32;
                v112 = f32_unordered(v111, v107);
                if (f32_lessgreater(v111, v107) || v112) {
                    if (!(v107 > v111)) goto L_b83;
                } else if (!(v110->f0xd0_f32 > v105->f0xd0_f32)) goto L_b83;
                *(ptr_u *)v90 = v105;
                *(ptr_u *)v43 = v110;
                v113 = *(ptr_u *)v59;
                v114 = v113->f0xcc_f32;
                v115 = f32_unordered(v111, v114);
                if (f32_lessgreater(v111, v114) || v115) {
                    if (!(v114 > v111)) goto L_b83;
                } else if (!(v110->f0xd0_f32 > v113->f0xd0_f32)) goto L_b83;
                *(ptr_u *)v43 = v113;
                *(ptr_u *)v59 = v110;
            }
        L_b83:
            v116 = *(ptr_u *)v43;
            v117 = v43;
            v118 = v116->f0xcc_f32;
            for (;;) {
                v119 = v117 - 8;
                v120 = *(ptr_u *)v119;
                v121 = v120->f0xcc_f32;
                v122 = !f32_lessgreater(v121, v118);
                v123 = f32_unordered(v121, v118);
                if (!f32_lessgreater(v121, v118) && !v123) {
                    v122 = !f32_lessgreater(v120->f0xd0_f32, v116->f0xd0_f32);
                }
                if (!v122) break;
                if ((uint64_t)v119 <= (uint64_t)a1) {
                    v117 = v119;
                    break;
                }
                v117 = v119;
                v118 = v121;
                v116 = v120;
            }
            v124 = v43 + 8;
            if ((uint64_t)v124 < (uint64_t)a2) {
                v125 = *(ptr_u *)v117;
                v126 = v125->f0xcc_f32;
                do {
                    v127 = *(ptr_u *)v124;
                    v128 = v127->f0xcc_f32;
                    v129 = !f32_lessgreater(v128, v126);
                    v130 = f32_unordered(v128, v126);
                    if (!f32_lessgreater(v128, v126) && !v130) {
                        v129 = !f32_lessgreater(v127->f0xd0_f32, v125->f0xd0_f32);
                    }
                    if (!v129) break;
                    v124 = v124 + 8;
                } while ((uint64_t)v124 < (uint64_t)a2);
            }
            v131 = v124;
            v132 = v117;
            for (;;) {
                if ((uint64_t)v124 < (uint64_t)a2) {
                    v133 = *(ptr_u *)v117;
                    v134 = *(ptr_u *)v124;
                    v135 = v133->f0xcc_f32;
                    v136 = v134->f0xcc_f32;
                    v137 = f32_unordered(v135, v136);
                    if (f32_lessgreater(v135, v136) || v137) {
                        if (v136 > v135) {
                            v124 = v124 + 8;
                            continue;
                        }
                    } else {
                        v136 = v133->f0xd0_f32;
                        v135 = v134->f0xd0_f32;
                        if (v136 > v135) {
                            v124 = v124 + 8;
                            continue;
                        }
                    }
                    if (!(v135 > v136)) {
                        if (v124 == v131) {
                            v131 = v131 + 8;
                            v124 = v124 + 8;
                            continue;
                        }
                        v138 = *(uint64_u *)v131;
                        *(ptr_u *)v131 = v134;
                        *(uint64_u *)v124 = v138;
                        v131 = v131 + 8;
                        v124 = v124 + 8;
                        continue;
                    }
                }
                if ((uint64_t)v132 <= (uint64_t)a1) {
                    v139 = v132;
                } else {
                    do {
                        v140 = *(ptr_u *)v117;
                        v139 = v132 - 8;
                        v141 = *(ptr_u *)v139;
                        v142 = v140->f0xcc_f32;
                        v143 = v141->f0xcc_f32;
                        v144 = f32_unordered(v143, v142);
                        if (f32_lessgreater(v143, v142) || v144) {
                            if (!(v142 > v143)) {
                                if (!(v143 > v142)) goto L_b117;
                                v139 = v132;
                                goto L_b123;
                            }
                        } else {
                            v146 = v140->f0xd0_f32;
                            v145 = v141->f0xd0_f32;
                            if (!(v145 > v146)) {
                                if (!(v146 > v145)) goto L_b117;
                                v139 = v132;
                                goto L_b123;
                            }
                        }
                        goto continue_b119;
                    L_b117:
                        v147 = v117 - 8;
                        if (v132 == v117) {
                            v117 = v147;
                        } else {
                            v148 = *(uint64_u *)v147;
                            *(ptr_u *)v147 = v141;
                            *(uint64_u *)v139 = v148;
                            v117 = v147;
                        }
                    continue_b119:
                        v132 = v139;
                    } while ((uint64_t)v132 > (uint64_t)a1);
                }
            L_b123:
                if (v124 == a2 && v139 == a1) break;
                if (v139 == a1) {
                    v149 = *(uint64_u *)v117;
                    if (v131 != v124) {
                        *(uint64_u *)v117 = *(uint64_u *)v131;
                        *(uint64_u *)v131 = v149;
                        v149 = *(uint64_u *)v117;
                    }
                    *(uint64_u *)v117 = *(uint64_u *)v124;
                    *(uint64_u *)v124 = v149;
                    v124 = v124 + 8;
                    v117 = v117 + 8;
                    v131 = v131 + 8;
                    v132 = v139;
                } else {
                    v132 = v139 - 8;
                    if (v124 == a2) {
                        v150 = v117 - 8;
                        v151 = *(uint64_u *)v150;
                        if (v139 != v117) {
                            v152 = *(uint64_u *)v132;
                            *(uint64_u *)v132 = v151;
                            *(uint64_u *)v150 = v152;
                            v151 = v152;
                        }
                        v131 = v131 - 8;
                        *(uint64_u *)v150 = *(uint64_u *)v131;
                        *(uint64_u *)v131 = v151;
                        v117 = v150;
                    } else {
                        v153 = *(uint64_u *)v124;
                        *(uint64_u *)v124 = *(uint64_u *)v132;
                        *(uint64_u *)v132 = v153;
                        v124 = v124 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v117 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v131)), 1)) {
                sub_1409f2c10(v131, a2, a3);
                v2 = v117;
                a2 = v117;
                v131 = a1;
            } else {
                sub_1409f2c10(a1, v117, a3);
                v2 = a2;
                a1 = v131;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v131;
    }
    if (a1 == a2) {
        return;
    }
    v154 = a1 + 8;
    if (v154 == a2) {
        return;
    }
    v155 = a1;
    do {
        v156 = *(ptr_u *)a1;
        v157 = *(ptr_u *)(v155 + 8);
        v158 = v156->f0xcc_f32;
        v159 = v157->f0xcc_f32;
        v160 = f32_unordered(v159, v158);
        if (f32_lessgreater(v159, v158) || v160) {
            v161 = !(v158 > v159);
        } else {
            v161 = !(v157->f0xd0_f32 > v156->f0xd0_f32);
        }
        if (__builtin_expect(!!(v161), 0)) {
            v162 = v154;
            for (;;) {
                v163 = v162 - 8;
                v164 = *(ptr_u *)v163;
                v165 = v164->f0xcc_f32;
                v166 = f32_unordered(v159, v165);
                if (f32_lessgreater(v159, v165) || v166) {
                    if (!(v165 > v159)) break;
                } else if (!(v157->f0xd0_f32 > v164->f0xd0_f32)) break;
                *(ptr_u *)v162 = v164;
                v162 = v163;
            }
        } else {
            sub_140301860(a1, v154, v155 + 16);
            v162 = a1;
        }
        *(ptr_u *)v162 = v157;
        v167 = v154 + 8;
        v155 = v154;
        v154 = v167;
    } while (v154 != a2);
    return;
}
