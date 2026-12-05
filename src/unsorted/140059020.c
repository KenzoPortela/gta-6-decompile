#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140059020.h"

void sub_140059020(struct s_140059020_0 *a1, struct s_140059020_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v27, v37, v56, v58, v62, v64, v71, v85, v92, v140, v147;
    struct s_140059020_1 *v2, *v22, *v44, *v53, *v106, *v111, *v115, *v129;
    int64_t v3, v5, v10, v11, v17, v26, v28, v29, v30, v31, v38, v45;
    void *v7, *v12, *v13, *v14, *v15, *v16, *v18, *v20, *v21, *v24, *v32, *v33, *v34, *v35, *v36, *v39,
        *v41, *v42, *v43, *v51, *v59, *v60, *v65, *v66, *v74, *v75, *v76, *v79, *v80, *v82, *v83, *v88,
        *v89, *v94, *v112, *v117, *v118, *v125, *v126, *v128, *v132, *v134, *v137, *v146, *v148;
    float v8, v19, v25, v40, v46, v47, v48, v49, v52, v57, v61, v67, v69, v70, v72, v77, v81, v84, v86,
        v90, v93, v95, v96, v98, v99, v101, v107, v108, v113, v114, v141, v143;
    uint16_t v9, v23, v50, v54, v55, v63, v68, v73, v78, v87, v91, v100, v102, v103, v109, v116, v120,
        v122, v124, v131, v135, v142;
    bool v97;
    struct s_140059020_0 *v104, *v105, *v130, *v138, *v139, *v144, *v145;
    uint32_t v110, v119, v121, v123, v127, v133, v136;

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
                v64 = v62 << 4;
                v65 = (void *)a1 + v64;
                v66 = v65 + 4;
                v67 = *(float_u *)v66;
                if (v61 > v67) {
                    v68 = *(uint16_u *)v65;
                    *(uint16_u *)v65 = *(uint16_u *)v59;
                    *(uint16_u *)v59 = v68;
                    *(float_u *)v66 = v61;
                    *(float_u *)v60 = v67;
                    v69 = a1->f0x4_f32;
                    if (v69 > v67) {
                        *(uint16_u *)v59 = a1->f0x0_16;
                        a1->f0x0_16 = v68;
                        *(float_u *)v60 = v69;
                        a1->f0x4_f32 = v67;
                    }
                }
                v70 = v44->f0x4_f32;
                v71 = -v62;
                v72 = *(float_u *)((void *)v44 - v58 + 4);
                if (v72 > v70) {
                    v73 = v44->f0x0_16;
                    v74 = (void *)v44 + (v71 << 3);
                    v44->f0x0_16 = *(uint16_u *)v74;
                    *(uint16_u *)v74 = v73;
                    v44->f0x4_f32 = v72;
                    *(float_u *)(v74 + 4) = v70;
                    v70 = v44->f0x4_f32;
                }
                v75 = (void *)v44 + v58;
                v76 = v75 + 4;
                v77 = *(float_u *)v76;
                if (__builtin_expect(!!(v70 > v77), 1)) {
                    v78 = *(uint16_u *)v75;
                    *(uint16_u *)v75 = v44->f0x0_16;
                    v44->f0x0_16 = v78;
                    *(float_u *)v76 = v70;
                    v44->f0x4_f32 = v77;
                    v79 = (void *)v44 + (v71 << 3);
                    v80 = v79 + 4;
                    v81 = *(float_u *)v80;
                    if (v81 > v77) {
                        v44->f0x0_16 = *(uint16_u *)v79;
                        *(uint16_u *)v79 = v78;
                        v44->f0x4_f32 = v81;
                        *(float_u *)v80 = v77;
                    }
                }
                v82 = v43 + (v71 << 3);
                v83 = v82 + 4;
                v84 = *(float_u *)v83;
                v85 = -(v62 << 1);
                v86 = *(float_u *)(v43 - v64 + 4);
                if (v86 > v84) {
                    v87 = *(uint16_u *)v82;
                    v88 = v43 + (v85 << 3);
                    *(uint16_u *)v82 = *(uint16_u *)v88;
                    *(uint16_u *)v88 = v87;
                    *(float_u *)v83 = v86;
                    *(float_u *)(v88 + 4) = v84;
                    v84 = *(float_u *)v83;
                }
                v89 = (void *)a2 - 4;
                v90 = *(float_u *)v89;
                if (v84 > v90) {
                    v91 = *(uint16_u *)v43;
                    *(uint16_u *)v43 = *(uint16_u *)v82;
                    *(uint16_u *)v82 = v91;
                    *(float_u *)v89 = v84;
                    *(float_u *)v83 = v90;
                    v92 = v85 << 3;
                    v93 = *(float_u *)((void *)a2 + v92 - 4);
                    if (v93 > v90) {
                        v94 = v43 + v92;
                        *(uint16_u *)v82 = *(uint16_u *)v94;
                        *(uint16_u *)v94 = v91;
                        *(float_u *)v83 = v93;
                        *(float_u *)(v94 + 4) = v90;
                    }
                }
                v95 = v44->f0x4_f32;
                v96 = *(float_u *)v60;
                v97 = v62 == (uint64_t)v3;
                if (v97 || !(v96 > v95)) {
                    v98 = v95;
                    v99 = v96;
                } else {
                    v100 = v44->f0x0_16;
                    v44->f0x0_16 = *(uint16_u *)v59;
                    *(uint16_u *)v59 = v100;
                    v44->f0x4_f32 = v96;
                    *(float_u *)v60 = v95;
                    v98 = v44->f0x4_f32;
                    v99 = v95;
                }
                v101 = *(float_u *)v83;
                if (__builtin_expect(!!(!(v98 > v101)), 0)) {
                    v53 = v44;
                } else {
                    if (v82 != v44) {
                        v102 = *(uint16_u *)v82;
                        *(uint16_u *)v82 = v44->f0x0_16;
                        v44->f0x0_16 = v102;
                        *(float_u *)v83 = v98;
                        v44->f0x4_f32 = v101;
                        v99 = *(float_u *)v60;
                        v98 = v101;
                    }
                    if (v97) {
                        v53 = v44;
                    } else if (!(v99 > v98)) {
                        v53 = v44;
                    } else {
                        v103 = v44->f0x0_16;
                        v44->f0x0_16 = *(uint16_u *)v59;
                        *(uint16_u *)v59 = v103;
                        v44->f0x4_f32 = v99;
                        *(float_u *)v60 = v98;
                        v53 = v44;
                    }
                }
            }
            while ((uint64_t)v53 > (uint64_t)a1) {
                if (f32_lessgreater(*(float_u *)((void *)v53 - 4), v53->f0x4_f32)) break;
                v53 = (void *)v53 - 8;
            }
            v104 = (void *)v44 + 8;
            while ((uint64_t)v104 < (uint64_t)a2) {
                if (f32_lessgreater(v104->f0x4_f32, v53->f0x4_f32)) break;
                v104 = (void *)v104 + 8;
            }
            v105 = v104;
            v106 = v53;
            for (;;) {
                for (; (uint64_t)v105 < (uint64_t)a2; v105 = (uint64_t)&v105->f0x8_32) {
                    v107 = v53->f0x4_f32;
                    v108 = v105->f0x4_f32;
                    if (v108 > v107) continue;
                    if (v107 > v108) break;
                    if (v105 != v104) {
                        v109 = v104->f0x0_16;
                        v104->f0x0_16 = v105->f0x0_16;
                        v105->f0x0_16 = v109;
                        v110 = v104->f0x4_32;
                        v104->f0x4_f32 = v108;
                        v105->f0x4_32 = v110;
                    }
                    v104 = (void *)v104 + 8;
                }
                if ((uint64_t)v106 <= (uint64_t)a1) {
                    v111 = v106;
                } else {
                    do {
                        v112 = (void *)v106 - 4;
                        v113 = *(float_u *)v112;
                        v114 = v53->f0x4_f32;
                        if (!(v114 > v113)) {
                            if (v113 > v114) {
                                v111 = v106;
                                goto L_b62;
                            }
                            v115 = (void *)v53 - 8;
                            if (v106 == v53) {
                                v53 = v115;
                            } else {
                                v116 = v115->f0x0_16;
                                v117 = (void *)v106 - 8;
                                v115->f0x0_16 = *(uint16_u *)v117;
                                *(uint16_u *)v117 = v116;
                                v118 = (void *)v53 - 4;
                                v119 = *(uint32_u *)v118;
                                *(float_u *)v118 = v113;
                                *(uint32_u *)v112 = v119;
                                v53 = v115;
                            }
                        }
                        v106 = (void *)v106 - 8;
                    } while ((uint64_t)v106 > (uint64_t)a1);
                    v111 = v106;
                }
            L_b62:
                if ((void *)v105 == a2 && (void *)v111 == a1) break;
                if ((void *)v111 == a1) {
                    if (v104 != v105 && (void *)v53 != v104) {
                        v120 = v53->f0x0_16;
                        v53->f0x0_16 = v104->f0x0_16;
                        v104->f0x0_16 = v120;
                        v121 = v53->f0x4_32;
                        v53->f0x4_32 = v104->f0x4_32;
                        v104->f0x4_32 = v121;
                    }
                    if ((void *)v53 != v105) {
                        v122 = v53->f0x0_16;
                        v53->f0x0_16 = v105->f0x0_16;
                        v105->f0x0_16 = v122;
                        v123 = v53->f0x4_32;
                        v53->f0x4_32 = v105->f0x4_32;
                        v105->f0x4_32 = v123;
                    }
                    v104 = (void *)v104 + 8;
                    v105 = (void *)v105 + 8;
                    v53 = (void *)v53 + 8;
                    v106 = v111;
                } else {
                    v106 = (void *)v111 - 8;
                    if ((void *)v105 == a2) {
                        if (v111 != v53) {
                            v124 = v106->f0x0_16;
                            v125 = (void *)v53 - 8;
                            v106->f0x0_16 = *(uint16_u *)v125;
                            *(uint16_u *)v125 = v124;
                            v126 = (void *)v111 - 4;
                            v127 = *(uint32_u *)v126;
                            v128 = (void *)v53 - 4;
                            *(uint32_u *)v126 = *(uint32_u *)v128;
                            *(uint32_u *)v128 = v127;
                        }
                        v129 = (void *)v53 - 8;
                        v130 = (void *)v104 - 8;
                        if ((void *)v53 == v104) {
                            v104 = v130;
                            v53 = v129;
                        } else {
                            v131 = v129->f0x0_16;
                            v129->f0x0_16 = v130->f0x0_16;
                            v130->f0x0_16 = v131;
                            v132 = (void *)v53 - 4;
                            v133 = *(uint32_u *)v132;
                            v134 = (void *)v104 - 4;
                            *(uint32_u *)v132 = *(uint32_u *)v134;
                            *(uint32_u *)v134 = v133;
                            v104 = v130;
                            v53 = v129;
                        }
                    } else {
                        if ((void *)v105 != v106) {
                            v135 = v105->f0x0_16;
                            v105->f0x0_16 = v106->f0x0_16;
                            v106->f0x0_16 = v135;
                            v136 = v105->f0x4_32;
                            v137 = (void *)v111 - 4;
                            v105->f0x4_32 = *(uint32_u *)v137;
                            *(uint32_u *)v137 = v136;
                        }
                        v105 = (void *)v105 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v53 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v104)), 1)) {
                sub_140059020(v104, a2, a3);
                v2 = v53;
                a2 = v53;
                v104 = a1;
            } else {
                sub_140059020(a1, v53, a3);
                v2 = a2;
                a1 = v104;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v104;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x8_32 == a2) {
        return;
    }
    v138 = a1;
    v139 = (void *)a1 + 8;
    v140 = 8;
    for (;;) {
        v141 = v138->f0xc_f32;
        v142 = v138->f0x8_32;
        if (!(!(a1->f0x4_f32 > v141))) {
            v147 = v140;
            do {
                v148 = (void *)a1 + v147;
                *(uint16_u *)v148 = *(uint16_u *)(v148 - 8);
                *(uint32_u *)(v148 + 4) = *(uint32_u *)(v148 - 4);
                v147 = v147 - 8;
            } while (v147 != 0);
            a1->f0x0_16 = v142;
            v146 = (void *)a1 + 4;
        } else {
            v143 = *(float_u *)((void *)v139 - 4);
            if (!(v143 > v141)) {
                v144 = v139;
            } else {
                v145 = v139;
                do {
                    v144 = (void *)v145 - 8;
                    v145->f0x0_16 = v144->f0x0_16;
                    v145->f0x4_f32 = v143;
                    v143 = *(float_u *)((void *)v145 - 12);
                    v145 = v144;
                } while (v143 > v141);
            }
            v144->f0x0_16 = v142;
            v146 = (void *)v144 + 4;
        }
        *(float_u *)v146 = v141;
        if ((void *)&v139->f0x8_32 != a2) {
            v138 = v139;
            v139 = (void *)v139 + 8;
            v140 = v140 + 8;
        } else {
            break;
        }
    }
    return;
}
