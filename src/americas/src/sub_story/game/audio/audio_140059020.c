#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140059020.h"

void sub_140059020(struct s_140059020_0 *a1, struct s_140059020_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v27, v37, v56, v58, v62, v64, v65, v72, v86, v93, v141, v148;
    struct s_140059020_1 *v2, *v22, *v44, *v53, *v107, *v112, *v116, *v130;
    int64_t v3, v5, v10, v11, v17, v26, v28, v29, v30, v31, v38, v45;
    void *v7, *v12, *v13, *v14, *v15, *v16, *v18, *v20, *v21, *v24, *v32, *v33, *v34, *v35, *v36, *v39,
        *v41, *v42, *v43, *v51, *v59, *v60, *v66, *v67, *v75, *v76, *v77, *v80, *v81, *v83, *v84, *v89,
        *v90, *v95, *v113, *v118, *v119, *v126, *v127, *v129, *v133, *v135, *v138, *v147, *v149;
    float v8, v19, v25, v40, v46, v47, v48, v49, v52, v57, v61, v68, v70, v71, v73, v78, v82, v85, v87,
        v91, v94, v96, v97, v99, v100, v102, v108, v109, v114, v115, v142, v144;
    uint16_t v9, v23, v50, v54, v55, v63, v69, v74, v79, v88, v92, v101, v103, v104, v110, v117, v121,
        v123, v125, v132, v136, v143;
    bool v98;
    struct s_140059020_0 *v105, *v106, *v131, *v139, *v140, *v145, *v146;
    uint32_t v111, v120, v122, v124, v128, v134, v137;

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
                    v7 = (void *)a1 + (v3 << 3);
                    v8 = *(float_u *)(v7 - 4);
                    v9 = *(uint32_u *)(v7 - 8);
                    if (v3 > v5) {
                        v10 = v6;
                    } else {
                        v11 = v6;
                        do {
                            v12 = (void *)a1 + (v11 << 4);
                            if (*(float_u *)(v12 + 12) > *(float_u *)(v12 + 20)) {
                                v10 = (v11 << 1) + 1;
                            } else {
                                v10 = (v11 << 1) + 2;
                            }
                            v13 = (void *)a1 + (v10 << 3);
                            v14 = (void *)a1 + (v11 << 3);
                            *(uint16_u *)v14 = *(uint16_u *)v13;
                            *(uint32_u *)(v14 + 4) = *(uint32_u *)(v13 + 4);
                            v11 = v10;
                        } while (v11 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v10 == v5) {
                        v15 = (void *)a1 + (v1 & 0xfffffffffffffff8);
                        v16 = (void *)a1 + (v5 << 3);
                        *(uint16_u *)v16 = *(uint16_u *)(v15 - 8);
                        *(uint32_u *)(v16 + 4) = *(uint32_u *)(v15 - 4);
                        v10 = v4;
                    }
                    if (v10 >= v3) {
                        for (;;) {
                            v17 = (v10 - 1) >> 1;
                            v18 = (void *)a1 + (v17 << 3);
                            v19 = *(float_u *)(v18 + 4);
                            if (!(v8 > v19)) break;
                            v20 = (void *)a1 + (v10 << 3);
                            *(uint16_u *)v20 = *(uint16_u *)v18;
                            *(float_u *)(v20 + 4) = v19;
                            if (v17 < v3) {
                                v10 = v17;
                                break;
                            }
                            v10 = v17;
                        }
                    }
                    v21 = (void *)a1 + (v10 << 3);
                    *(uint16_u *)v21 = v9;
                    *(float_u *)(v21 + 4) = v8;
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
                    v22 = (void *)a2 - 8;
                    v23 = *(uint32_u *)v22;
                    v24 = (void *)a2 - 4;
                    v25 = *(float_u *)v24;
                    v22->f0x0_16 = a1->f0x0_16;
                    *(uint32_u *)v24 = a1->f0x4_32;
                    v26 = (uint64_t)v22 - (uint64_t)a1;
                    v27 = v26 >> 3;
                    v28 = v27 - 1;
                    v29 = v28 >> 1;
                    if (v29 < 1) {
                        v30 = 0;
                    } else {
                        v31 = 0;
                        do {
                            v32 = (void *)a1 + (v31 << 4);
                            if (*(float_u *)(v32 + 12) > *(float_u *)(v32 + 20)) {
                                v30 = (v31 << 1) + 1;
                            } else {
                                v30 = (v31 << 1) + 2;
                            }
                            v33 = (void *)a1 + (v30 << 3);
                            v34 = (void *)a1 + (v31 << 3);
                            *(uint16_u *)v34 = *(uint16_u *)v33;
                            *(uint32_u *)(v34 + 4) = *(uint32_u *)(v33 + 4);
                            v31 = v30;
                        } while (v31 < v29);
                    }
                    if (((uint8_t)v26 & 8) == 0 && v30 == v29) {
                        v35 = (void *)a1 + (v27 << 3);
                        v36 = (void *)a1 + (v29 << 3);
                        *(uint16_u *)v36 = *(uint16_u *)(v35 - 8);
                        *(uint32_u *)(v36 + 4) = *(uint32_u *)(v35 - 4);
                        v30 = v28;
                    }
                    if (v30 < 1) goto continue_b126;
                    for (;;) {
                        v37 = v30 - 1;
                        v38 = v37 >> 1;
                        v39 = (void *)a1 + (v38 << 3);
                        v40 = *(float_u *)(v39 + 4);
                        if (!(v25 > v40)) break;
                        v41 = (void *)a1 + (v30 << 3);
                        *(uint16_u *)v41 = *(uint16_u *)v39;
                        *(float_u *)(v41 + 4) = v40;
                        if (v37 <= 1) {
                            v30 = 0;
                            break;
                        }
                        v30 = v38;
                    }
                continue_b126:
                    v42 = (void *)a1 + (v30 << 3);
                    *(uint16_u *)v42 = v23;
                    *(float_u *)(v42 + 4) = v25;
                    if (v26 <= 8) {
                        return;
                    }
                    a2 = v22;
                }
            }
            v43 = (void *)a2 - 8;
            v44 = (void *)a1 + (v3 << 3);
            v45 = (int64_t)((uint64_t)v43 - (uint64_t)a1) >> 3;
            if (v45 < 41) {
                v46 = v44->f0x4_f32;
                v47 = a1->f0x4_f32;
                if (__builtin_expect(!!(!(v47 > v46)), 1)) {
                    v48 = v46;
                    v49 = v47;
                } else {
                    v50 = v44->f0x0_16;
                    v44->f0x0_16 = a1->f0x0_16;
                    a1->f0x0_16 = v50;
                    v44->f0x4_f32 = v47;
                    a1->f0x4_f32 = v46;
                    v48 = v44->f0x4_f32;
                    v49 = v46;
                }
                v51 = (void *)a2 - 4;
                v52 = *(float_u *)v51;
                if (!(v48 > v52)) {
                    v53 = v44;
                } else {
                    if (v43 != v44) {
                        v54 = *(uint16_u *)v43;
                        *(uint16_u *)v43 = v44->f0x0_16;
                        v44->f0x0_16 = v54;
                        *(float_u *)v51 = v48;
                        v44->f0x4_f32 = v52;
                        v49 = a1->f0x4_f32;
                        v48 = v52;
                    }
                    if (!(v49 > v48)) {
                        v53 = v44;
                    } else {
                        v55 = v44->f0x0_16;
                        v44->f0x0_16 = a1->f0x0_16;
                        a1->f0x0_16 = v55;
                        v44->f0x4_f32 = v49;
                        a1->f0x4_f32 = v48;
                        v53 = v44;
                    }
                }
            } else {
                v56 = v45 + 1;
                v57 = a1->f0x4_f32;
                v58 = v56 & 0xfffffffffffffff8;
                v59 = (void *)a1 + v58;
                v60 = v59 + 4;
                v61 = *(float_u *)v60;
                v62 = v56 >> 3;
                if (v57 > v61) {
                    v63 = *(uint16_u *)v59;
                    *(uint16_u *)v59 = a1->f0x0_16;
                    a1->f0x0_16 = v63;
                    *(float_u *)v60 = v57;
                    a1->f0x4_f32 = v61;
                    v61 = *(float_u *)v60;
                }
                v64 = v62 << 1;
                v65 = v62 << 4;
                v66 = (void *)a1 + v65;
                v67 = v66 + 4;
                v68 = *(float_u *)v67;
                if (v61 > v68) {
                    v69 = *(uint16_u *)v66;
                    *(uint16_u *)v66 = *(uint16_u *)v59;
                    *(uint16_u *)v59 = v69;
                    *(float_u *)v67 = v61;
                    *(float_u *)v60 = v68;
                    v70 = a1->f0x4_f32;
                    if (v70 > v68) {
                        *(uint16_u *)v59 = a1->f0x0_16;
                        a1->f0x0_16 = v69;
                        *(float_u *)v60 = v70;
                        a1->f0x4_f32 = v68;
                    }
                }
                v71 = v44->f0x4_f32;
                v72 = -v62;
                v73 = *(float_u *)((void *)v44 - v58 + 4);
                if (v73 > v71) {
                    v74 = v44->f0x0_16;
                    v75 = (void *)v44 + (v72 << 3);
                    v44->f0x0_16 = *(uint16_u *)v75;
                    *(uint16_u *)v75 = v74;
                    v44->f0x4_f32 = v73;
                    *(float_u *)(v75 + 4) = v71;
                    v71 = v44->f0x4_f32;
                }
                v76 = (void *)v44 + v58;
                v77 = v76 + 4;
                v78 = *(float_u *)v77;
                if (__builtin_expect(!!(v71 > v78), 1)) {
                    v79 = *(uint16_u *)v76;
                    *(uint16_u *)v76 = v44->f0x0_16;
                    v44->f0x0_16 = v79;
                    *(float_u *)v77 = v71;
                    v44->f0x4_f32 = v78;
                    v80 = (void *)v44 + (v72 << 3);
                    v81 = v80 + 4;
                    v82 = *(float_u *)v81;
                    if (v82 > v78) {
                        v44->f0x0_16 = *(uint16_u *)v80;
                        *(uint16_u *)v80 = v79;
                        v44->f0x4_f32 = v82;
                        *(float_u *)v81 = v78;
                    }
                }
                v83 = v43 + (v72 << 3);
                v84 = v83 + 4;
                v85 = *(float_u *)v84;
                v86 = -v64;
                v87 = *(float_u *)(v43 - v65 + 4);
                if (v87 > v85) {
                    v88 = *(uint16_u *)v83;
                    v89 = v43 + (v86 << 3);
                    *(uint16_u *)v83 = *(uint16_u *)v89;
                    *(uint16_u *)v89 = v88;
                    *(float_u *)v84 = v87;
                    *(float_u *)(v89 + 4) = v85;
                    v85 = *(float_u *)v84;
                }
                v90 = (void *)a2 - 4;
                v91 = *(float_u *)v90;
                if (v85 > v91) {
                    v92 = *(uint16_u *)v43;
                    *(uint16_u *)v43 = *(uint16_u *)v83;
                    *(uint16_u *)v83 = v92;
                    *(float_u *)v90 = v85;
                    *(float_u *)v84 = v91;
                    v93 = v86 << 3;
                    v94 = *(float_u *)((void *)a2 + v93 - 4);
                    if (v94 > v91) {
                        v95 = v43 + v93;
                        *(uint16_u *)v83 = *(uint16_u *)v95;
                        *(uint16_u *)v95 = v92;
                        *(float_u *)v84 = v94;
                        *(float_u *)(v95 + 4) = v91;
                    }
                }
                v96 = v44->f0x4_f32;
                v97 = *(float_u *)v60;
                v98 = v62 == (uint64_t)v3;
                if (v98 || !(v97 > v96)) {
                    v99 = v96;
                    v100 = v97;
                } else {
                    v101 = v44->f0x0_16;
                    v44->f0x0_16 = *(uint16_u *)v59;
                    *(uint16_u *)v59 = v101;
                    v44->f0x4_f32 = v97;
                    *(float_u *)v60 = v96;
                    v99 = v44->f0x4_f32;
                    v100 = v96;
                }
                v102 = *(float_u *)v84;
                if (__builtin_expect(!!(!(v99 > v102)), 0)) {
                    v53 = v44;
                } else {
                    if (v83 != v44) {
                        v103 = *(uint16_u *)v83;
                        *(uint16_u *)v83 = v44->f0x0_16;
                        v44->f0x0_16 = v103;
                        *(float_u *)v84 = v99;
                        v44->f0x4_f32 = v102;
                        v100 = *(float_u *)v60;
                        v99 = v102;
                    }
                    if (v98) {
                        v53 = v44;
                    } else if (!(v100 > v99)) {
                        v53 = v44;
                    } else {
                        v104 = v44->f0x0_16;
                        v44->f0x0_16 = *(uint16_u *)v59;
                        *(uint16_u *)v59 = v104;
                        v44->f0x4_f32 = v100;
                        *(float_u *)v60 = v99;
                        v53 = v44;
                    }
                }
            }
            while ((uint64_t)v53 > (uint64_t)a1) {
                if (f32_lessgreater(*(float_u *)((void *)v53 - 4), v53->f0x4_f32)) break;
                v53 = (void *)v53 - 8;
            }
            v105 = (void *)v44 + 8;
            while ((uint64_t)v105 < (uint64_t)a2) {
                if (f32_lessgreater(v105->f0x4_f32, v53->f0x4_f32)) break;
                v105 = (void *)v105 + 8;
            }
            v106 = v105;
            v107 = v53;
            for (;;) {
                for (; (uint64_t)v106 < (uint64_t)a2; v106 = (uint64_t)&v106->f0x8_32) {
                    v108 = v53->f0x4_f32;
                    v109 = v106->f0x4_f32;
                    if (v109 > v108) continue;
                    if (v108 > v109) break;
                    if (v106 != v105) {
                        v110 = v105->f0x0_16;
                        v105->f0x0_16 = v106->f0x0_16;
                        v106->f0x0_16 = v110;
                        v111 = v105->f0x4_32;
                        v105->f0x4_f32 = v109;
                        v106->f0x4_32 = v111;
                    }
                    v105 = (void *)v105 + 8;
                }
                if ((uint64_t)v107 <= (uint64_t)a1) {
                    v112 = v107;
                } else {
                    do {
                        v113 = (void *)v107 - 4;
                        v114 = *(float_u *)v113;
                        v115 = v53->f0x4_f32;
                        if (!(v115 > v114)) {
                            if (v114 > v115) {
                                v112 = v107;
                                goto L_b62;
                            }
                            v116 = (void *)v53 - 8;
                            if (v107 == v53) {
                                v53 = v116;
                            } else {
                                v117 = v116->f0x0_16;
                                v118 = (void *)v107 - 8;
                                v116->f0x0_16 = *(uint16_u *)v118;
                                *(uint16_u *)v118 = v117;
                                v119 = (void *)v53 - 4;
                                v120 = *(uint32_u *)v119;
                                *(float_u *)v119 = v114;
                                *(uint32_u *)v113 = v120;
                                v53 = v116;
                            }
                        }
                        v107 = (void *)v107 - 8;
                    } while ((uint64_t)v107 > (uint64_t)a1);
                    v112 = v107;
                }
            L_b62:
                if ((void *)v106 == a2 && (void *)v112 == a1) break;
                if ((void *)v112 == a1) {
                    if (v105 != v106 && (void *)v53 != v105) {
                        v121 = v53->f0x0_16;
                        v53->f0x0_16 = v105->f0x0_16;
                        v105->f0x0_16 = v121;
                        v122 = v53->f0x4_32;
                        v53->f0x4_32 = v105->f0x4_32;
                        v105->f0x4_32 = v122;
                    }
                    if ((void *)v53 != v106) {
                        v123 = v53->f0x0_16;
                        v53->f0x0_16 = v106->f0x0_16;
                        v106->f0x0_16 = v123;
                        v124 = v53->f0x4_32;
                        v53->f0x4_32 = v106->f0x4_32;
                        v106->f0x4_32 = v124;
                    }
                    v105 = (void *)v105 + 8;
                    v106 = (void *)v106 + 8;
                    v53 = (void *)v53 + 8;
                    v107 = v112;
                } else {
                    v107 = (void *)v112 - 8;
                    if ((void *)v106 == a2) {
                        if (v112 != v53) {
                            v125 = v107->f0x0_16;
                            v126 = (void *)v53 - 8;
                            v107->f0x0_16 = *(uint16_u *)v126;
                            *(uint16_u *)v126 = v125;
                            v127 = (void *)v112 - 4;
                            v128 = *(uint32_u *)v127;
                            v129 = (void *)v53 - 4;
                            *(uint32_u *)v127 = *(uint32_u *)v129;
                            *(uint32_u *)v129 = v128;
                        }
                        v130 = (void *)v53 - 8;
                        v131 = (void *)v105 - 8;
                        if ((void *)v53 == v105) {
                            v105 = v131;
                            v53 = v130;
                        } else {
                            v130->f0x0_16 = v131->f0x0_16;
                            v132 = v130->f0x0_16;
                            v131->f0x0_16 = v132;
                            v133 = (void *)v53 - 4;
                            v134 = *(uint32_u *)v133;
                            v135 = (void *)v105 - 4;
                            *(uint32_u *)v135 = v134;
                            *(uint32_u *)v133 = *(uint32_u *)v135;
                            v105 = v131;
                            v53 = v130;
                        }
                    } else {
                        if ((void *)v106 != v107) {
                            v136 = v106->f0x0_16;
                            v106->f0x0_16 = v107->f0x0_16;
                            v107->f0x0_16 = v136;
                            v137 = v106->f0x4_32;
                            v138 = (void *)v112 - 4;
                            v106->f0x4_32 = *(uint32_u *)v138;
                            *(uint32_u *)v138 = v137;
                        }
                        v106 = (void *)v106 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v53 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v105)), 1)) {
                sub_140059020(v105, a2, a3);
                v2 = v53;
                a2 = v53;
                v105 = a1;
            } else {
                sub_140059020(a1, v53, a3);
                v2 = a2;
                a1 = v105;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v105;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x8_32 == a2) {
        return;
    }
    v139 = a1;
    v140 = (void *)a1 + 8;
    v141 = 8;
    for (;;) {
        v142 = v139->f0xc_f32;
        v143 = v139->f0x8_32;
        if (!(!(a1->f0x4_f32 > v142))) {
            v148 = v141;
            do {
                v149 = (void *)a1 + v148;
                *(uint16_u *)v149 = *(uint16_u *)(v149 - 8);
                *(uint32_u *)(v149 + 4) = *(uint32_u *)(v149 - 4);
                v148 = v148 - 8;
            } while (v148 != 0);
            a1->f0x0_16 = v143;
            v147 = (void *)a1 + 4;
        } else {
            v144 = *(float_u *)((void *)v140 - 4);
            if (!(v144 > v142)) {
                v145 = v140;
            } else {
                v146 = v140;
                do {
                    v145 = (void *)v146 - 8;
                    v146->f0x0_16 = v145->f0x0_16;
                    v146->f0x4_f32 = v144;
                    v144 = *(float_u *)((void *)v146 - 12);
                    v146 = v145;
                } while (v144 > v142);
            }
            v145->f0x0_16 = v143;
            v147 = (void *)v145 + 4;
        }
        *(float_u *)v147 = v142;
        if ((void *)&v140->f0x8_32 != a2) {
            v139 = v140;
            v140 = (void *)v140 + 8;
            v141 = v141 + 8;
        } else {
            break;
        }
    }
    return;
}
