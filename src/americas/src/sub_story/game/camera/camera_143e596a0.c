#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e596a0.h"

void sub_143e596a0(struct s_143e596a0_0 *a1, struct s_143e596a0_1 *a2, uint64_t a3)
{
    int64_t v1, v4, v5, v9, v11, v13, v16, v23, v24, v28, v33, v38, v45, v56, v57, v71, v82, v132, v136;
    struct s_143e596a0_1 *v2, *v25, *v44, *v50, *v107, *v112, *v115, *v122;
    int64_t v3, v6, v14, v15, v19, v27, v29, v30, v31, v32, v39;
    void *v7, *v8, *v10, *v17, *v18, *v20, *v21, *v22, *v34, *v35, *v36, *v37, *v40, *v41, *v42, *v43,
        *v53, *v58, *v59, *v63, *v66, *v67, *v72, *v73, *v76, *v79, *v83, *v84, *v86, *v87, *v92, *v93,
        *v102;
    uint32_t v12, v26, v49, v52, v54, v62, v65, v68, v75, v78, v80, v89, v91, v94, v99, v101, v103, v111,
        v117, v119, v121, v124, v126, v129, v134, v135;
    float v46, v47, v60, v70, v85, v96, v97, v108, v109, v113, v114, v133;
    uint128_t v48, v51, v55, v61, v64, v69, v74, v77, v81, v88, v90, v95, v98, v100, v104, v110, v116,
        v118, v120, v123, v125, v128;
    struct s_143e596a0_0 *v105, *v106, *v127, *v130, *v131, *v137, *v138;
    uint128_t local_78;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 660) {
        v2 = a2;
        do {
            v3 = v1 / 40;
            if (__builtin_expect(!!((int64_t)a3 < 1), 1)) {
                v4 = v1 / 20;
                v5 = v4 - 1;
                v6 = v5 >> 1;
                v7 = (void *)a1 + v5 * 20;
                v8 = (void *)a1 + v6 * 20;
                for (;;) {
                    v9 = v3 - 1;
                    v10 = (void *)a1 + v9 * 20;
                    v11 = *(uint64_u *)(v10 + 12);
                    v12 = *(uint32_u *)v10;
                    v13 = *(uint64_u *)(v10 + 4);
                    if (v3 > v6) {
                        v14 = v9;
                    } else {
                        v15 = v9;
                        do {
                            v16 = v15 << 1;
                            v14 = v16 + 1;
                            if (!(*(float_u *)((void *)a1 + v15 * 40 + 52) > *(float_u *)((void *)a1 + v14 * 20 + 12))) {
                                v14 = v16 + 2;
                            }
                            v17 = (void *)a1 + v14 * 20;
                            v18 = (void *)a1 + v15 * 20;
                            *(uint32_u *)(v18 + 16) = *(uint32_u *)(v17 + 16);
                            *(uint128_u *)v18 = *(uint128_u *)v17;
                            v15 = v14;
                        } while (v15 < v6);
                    }
                    if (((uint8_t)v4 & 1) == 0 && v14 == v6) {
                        *(uint32_u *)(v8 + 16) = *(uint32_u *)(v7 + 16);
                        *(uint128_u *)v8 = *(uint128_u *)v7;
                        v14 = v5;
                    }
                    if (v14 >= v3) {
                        for (;;) {
                            v19 = (v14 - 1) >> 1;
                            v20 = (void *)a1 + v19 * 20;
                            if (!(*(float_u *)(v20 + 12) > as_f32((uint32_t)v11))) break;
                            v21 = (void *)a1 + v14 * 20;
                            *(uint32_u *)(v21 + 16) = *(uint32_u *)(v20 + 16);
                            *(uint128_u *)v21 = *(uint128_u *)v20;
                            if (v19 < v3) {
                                v14 = v19;
                                break;
                            }
                            v14 = v19;
                        }
                    }
                    v22 = (void *)a1 + v14 * 20;
                    *(uint32_u *)v22 = v12;
                    *(uint64_u *)(v22 + 4) = v13;
                    *(uint64_u *)(v22 + 12) = v11;
                    if (v3 > 1) {
                        v3 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 21) {
                    return;
                }
                for (;;) {
                    v23 = *(uint64_u *)((void *)a2 - 16);
                    v24 = *(uint64_u *)((void *)a2 - 8);
                    v25 = (void *)a2 - 20;
                    v26 = v25->f0x0_32;
                    *(uint32_u *)((void *)a2 - 4) = a1->f0x10_32;
                    *(uint128_u *)v25 = *(uint128_u *)a1;
                    v27 = (uint64_t)v25 - (uint64_t)a1;
                    v28 = (v27 >> 2) * -3689348814741910323;
                    v29 = v28 - 1;
                    v30 = v29 >> 1;
                    if (v30 < 1) {
                        v31 = 0;
                    } else {
                        v32 = 0;
                        do {
                            v33 = v32 << 1;
                            v31 = v33 + 1;
                            if (__builtin_expect(!!(!(*(float_u *)((void *)a1 + v32 * 40 + 52) > *(float_u *)((void *)a1 + v31 * 20 + 12))), 1)) {
                                v31 = v33 + 2;
                            }
                            v34 = (void *)a1 + v31 * 20;
                            v35 = (void *)a1 + v32 * 20;
                            *(uint32_u *)(v35 + 16) = *(uint32_u *)(v34 + 16);
                            *(uint128_u *)v35 = *(uint128_u *)v34;
                            v32 = v31;
                        } while (v32 < v30);
                    }
                    if (((uint8_t)v28 & 1) == 0 && v31 == v30) {
                        v36 = (void *)a1 + v29 * 20;
                        v37 = (void *)a1 + v30 * 20;
                        *(uint32_u *)(v37 + 16) = *(uint32_u *)(v36 + 16);
                        *(uint128_u *)v37 = *(uint128_u *)v36;
                        v31 = v29;
                    }
                    if (v31 < 1) goto continue_b106;
                    for (;;) {
                        v38 = v31 - 1;
                        v39 = v38 >> 1;
                        v40 = (void *)a1 + v39 * 20;
                        if (!(*(float_u *)(v40 + 12) > as_f32((uint32_t)v24))) break;
                        v41 = (void *)a1 + v31 * 20;
                        *(uint32_u *)(v41 + 16) = *(uint32_u *)(v40 + 16);
                        *(uint128_u *)v41 = *(uint128_u *)v40;
                        if (v38 <= 1) {
                            v31 = 0;
                            break;
                        }
                        v31 = v39;
                    }
                continue_b106:
                    v42 = (void *)a1 + v31 * 20;
                    *(uint32_u *)v42 = v26;
                    *(uint64_u *)(v42 + 4) = v23;
                    *(uint64_u *)(v42 + 12) = v24;
                    if (v27 <= 20) {
                        return;
                    }
                    a2 = v25;
                }
            }
            v43 = (void *)a2 - 20;
            v44 = (void *)a1 + v3 * 20;
            v45 = (uint64_t)v43 - (uint64_t)a1;
            if ((int64_t)v45 < 801) {
                v46 = v44->f0xc_f32;
                if (!(v46 > a1->f0xc_f32)) {
                    v47 = v46;
                } else {
                    v48 = *(uint128_u *)((void *)v44 + 4);
                    v49 = v44->f0x0_32;
                    local_78 = v48;
                    v44->f0x10_32 = a1->f0x10_32;
                    a1->f0x0_32 = v49;
                    *(uint128_u *)v44 = *(uint128_u *)a1;
                    *(uint128_u *)&a1->f0x4_64 = v48;
                    v47 = v44->f0xc_f32;
                }
                if (__builtin_expect(!!(!(*(float_u *)((void *)a2 - 8) > v47)), 0)) {
                    v50 = v44;
                } else {
                    v51 = *(uint128_u *)((void *)a2 - 16);
                    v52 = *(uint32_u *)v43;
                    local_78 = v51;
                    *(uint32_u *)((void *)a2 - 4) = v44->f0x10_32;
                    *(uint128_u *)v43 = *(uint128_u *)v44;
                    v44->f0x0_32 = v52;
                    v53 = (void *)v44 + 4;
                    *(uint128_u *)v53 = v51;
                    if (__builtin_expect(!!(!(v44->f0xc_f32 > a1->f0xc_f32)), 1)) {
                        v50 = v44;
                    } else {
                        v54 = v44->f0x0_32;
                        v55 = *(uint128_u *)v53;
                        local_78 = v55;
                        v44->f0x10_32 = a1->f0x10_32;
                        *(uint128_u *)v44 = *(uint128_u *)a1;
                        a1->f0x0_32 = v54;
                        *(uint128_u *)&a1->f0x4_64 = v55;
                        v50 = v44;
                    }
                }
            } else {
                v56 = ((v45 >> 2) * 0xcccccccccccccccd + 1) >> 3;
                v57 = v56 * 20;
                v58 = (void *)a1 + v57;
                v59 = v58 + 12;
                v60 = *(float_u *)v59;
                if (v60 > a1->f0xc_f32) {
                    v61 = *(uint128_u *)(v58 + 4);
                    v62 = *(uint32_u *)v58;
                    local_78 = v61;
                    *(uint32_u *)(v58 + 16) = a1->f0x10_32;
                    *(uint128_u *)v58 = *(uint128_u *)a1;
                    a1->f0x0_32 = v62;
                    *(uint128_u *)&a1->f0x4_64 = v61;
                    v60 = *(float_u *)v59;
                }
                v63 = (void *)a1 + v56 * 40;
                if (*(float_u *)(v63 + 12) > v60) {
                    v64 = *(uint128_u *)(v63 + 4);
                    v65 = *(uint32_u *)v63;
                    local_78 = v64;
                    v66 = v58 + 16;
                    *(uint32_u *)(v63 + 16) = *(uint32_u *)v66;
                    *(uint128_u *)v63 = *(uint128_u *)v58;
                    *(uint32_u *)v58 = v65;
                    v67 = v58 + 4;
                    *(uint128_u *)v67 = v64;
                    if (__builtin_expect(!!(*(float_u *)v59 > a1->f0xc_f32), 1)) {
                        v68 = *(uint32_u *)v58;
                        v69 = *(uint128_u *)v67;
                        local_78 = v69;
                        *(uint32_u *)v66 = a1->f0x10_32;
                        *(uint128_u *)v58 = *(uint128_u *)a1;
                        a1->f0x0_32 = v68;
                        *(uint128_u *)&a1->f0x4_64 = v69;
                    }
                }
                v70 = v44->f0xc_f32;
                v71 = ((-v56 << 2) - v56) << 2;
                v72 = (void *)v44 + v71;
                v73 = v72 + 12;
                if (v70 > *(float_u *)v73) {
                    v74 = *(uint128_u *)((void *)v44 + 4);
                    v75 = v44->f0x0_32;
                    local_78 = v74;
                    v44->f0x10_32 = *(uint32_u *)(v72 + 16);
                    *(uint128_u *)v44 = *(uint128_u *)v72;
                    *(uint32_u *)v72 = v75;
                    *(uint128_u *)(v72 + 4) = v74;
                    v70 = v44->f0xc_f32;
                }
                v76 = (void *)v44 + v57;
                if (__builtin_expect(!!(*(float_u *)(v76 + 12) > v70), 1)) {
                    v77 = *(uint128_u *)(v76 + 4);
                    v78 = *(uint32_u *)v76;
                    local_78 = v77;
                    *(uint32_u *)(v76 + 16) = v44->f0x10_32;
                    *(uint128_u *)v76 = *(uint128_u *)v44;
                    v44->f0x0_32 = v78;
                    v79 = (void *)v44 + 4;
                    *(uint128_u *)v79 = v77;
                    if (__builtin_expect(!!(v44->f0xc_f32 > *(float_u *)v73), 0)) {
                        v80 = v44->f0x0_32;
                        v81 = *(uint128_u *)v79;
                        local_78 = v81;
                        v44->f0x10_32 = *(uint32_u *)(v72 + 16);
                        *(uint128_u *)v44 = *(uint128_u *)v72;
                        *(uint32_u *)v72 = v80;
                        *(uint128_u *)(v72 + 4) = v81;
                    }
                }
                v82 = v56 << 1;
                v83 = v43 + v71;
                v84 = v83 + 12;
                v85 = *(float_u *)v84;
                v86 = v43 + (((-v82 << 2) - v82) << 2);
                v87 = v86 + 12;
                if (v85 > *(float_u *)v87) {
                    v88 = *(uint128_u *)(v83 + 4);
                    v89 = *(uint32_u *)v83;
                    local_78 = v88;
                    *(uint32_u *)(v83 + 16) = *(uint32_u *)(v86 + 16);
                    *(uint128_u *)v83 = *(uint128_u *)v86;
                    *(uint32_u *)v86 = v89;
                    *(uint128_u *)(v86 + 4) = v88;
                    v85 = *(float_u *)v84;
                }
                if (*(float_u *)((void *)a2 - 8) > v85) {
                    v90 = *(uint128_u *)((void *)a2 - 16);
                    v91 = *(uint32_u *)v43;
                    local_78 = v90;
                    v92 = v83 + 16;
                    *(uint32_u *)((void *)a2 - 4) = *(uint32_u *)v92;
                    *(uint128_u *)v43 = *(uint128_u *)v83;
                    *(uint32_u *)v83 = v91;
                    v93 = v83 + 4;
                    *(uint128_u *)v93 = v90;
                    if (*(float_u *)v84 > *(float_u *)v87) {
                        v94 = *(uint32_u *)v83;
                        v95 = *(uint128_u *)v93;
                        local_78 = v95;
                        *(uint32_u *)v92 = *(uint32_u *)(v86 + 16);
                        *(uint128_u *)v83 = *(uint128_u *)v86;
                        *(uint32_u *)v86 = v94;
                        *(uint128_u *)(v86 + 4) = v95;
                    }
                }
                v96 = v44->f0xc_f32;
                if (!(v96 > *(float_u *)v59)) {
                    v97 = v96;
                } else {
                    v98 = *(uint128_u *)((void *)v44 + 4);
                    v99 = v44->f0x0_32;
                    local_78 = v98;
                    v44->f0x10_32 = *(uint32_u *)(v58 + 16);
                    *(uint128_u *)v44 = *(uint128_u *)v58;
                    *(uint32_u *)v58 = v99;
                    *(uint128_u *)(v58 + 4) = v98;
                    v97 = v44->f0xc_f32;
                }
                if (!(*(float_u *)v84 > v97)) {
                    v50 = v44;
                } else {
                    v100 = *(uint128_u *)(v83 + 4);
                    v101 = *(uint32_u *)v83;
                    local_78 = v100;
                    *(uint32_u *)(v83 + 16) = v44->f0x10_32;
                    *(uint128_u *)v83 = *(uint128_u *)v44;
                    v44->f0x0_32 = v101;
                    v102 = (void *)v44 + 4;
                    *(uint128_u *)v102 = v100;
                    if (!(v44->f0xc_f32 > *(float_u *)v59)) {
                        v50 = v44;
                    } else {
                        v103 = v44->f0x0_32;
                        v104 = *(uint128_u *)v102;
                        local_78 = v104;
                        v44->f0x10_32 = *(uint32_u *)(v58 + 16);
                        *(uint128_u *)v44 = *(uint128_u *)v58;
                        *(uint32_u *)v58 = v103;
                        *(uint128_u *)(v58 + 4) = v104;
                        v50 = v44;
                    }
                }
            }
            while ((uint64_t)v50 > (uint64_t)a1) {
                if (f32_lessgreater(*(float_u *)((void *)v50 - 8), v50->f0xc_f32)) break;
                v50 = (void *)v50 - 20;
            }
            v105 = (void *)v44 + 20;
            while ((uint64_t)v105 < (uint64_t)a2) {
                if (f32_lessgreater(v105->f0xc_f32, v50->f0xc_f32)) break;
                v105 = (void *)v105 + 20;
            }
            v106 = v105;
            v107 = v50;
            for (;;) {
                if ((uint64_t)v105 < (uint64_t)a2) {
                    v108 = v50->f0xc_f32;
                    v109 = v105->f0xc_f32;
                    if (!(v108 > v109)) {
                        if (v109 > v108) goto L_b42;
                        if (v105 != v106) {
                            v110 = *(uint128_u *)&v106->f0x4_64;
                            v111 = v106->f0x0_32;
                            local_78 = v110;
                            v106->f0x10_32 = v105->f0x10_32;
                            *(uint128_u *)v106 = *(uint128_u *)v105;
                            v105->f0x0_32 = v111;
                            *(uint128_u *)&v105->f0x4_64 = v110;
                        }
                        v106 = (void *)v106 + 20;
                    }
                    v105 = (void *)v105 + 20;
                    continue;
                }
            L_b42:
                if ((uint64_t)v107 <= (uint64_t)a1) {
                    v112 = v107;
                } else {
                    do {
                        v113 = v50->f0xc_f32;
                        v112 = (void *)v107 - 20;
                        v114 = *(float_u *)((void *)v107 - 8);
                        if (!(v114 > v113)) {
                            if (v113 > v114) {
                                v112 = v107;
                                goto L_b52;
                            }
                            v115 = (void *)v50 - 20;
                            if (__builtin_expect(!!(v107 == v50), 1)) {
                                v50 = v115;
                            } else {
                                v116 = *(uint128_u *)((void *)v50 - 16);
                                v117 = v115->f0x0_32;
                                local_78 = v116;
                                *(uint32_u *)((void *)v50 - 4) = *(uint32_u *)((void *)v107 - 4);
                                *(uint128_u *)v115 = *(uint128_u *)v112;
                                v112->f0x0_32 = v117;
                                *(uint128_u *)((void *)v107 - 16) = v116;
                                v50 = v115;
                            }
                        }
                        v107 = v112;
                    } while ((uint64_t)v107 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v105 == a2 && (void *)v112 == a1) break;
                if ((void *)v112 == a1) {
                    if (v106 != v105) {
                        v118 = *(uint128_u *)((void *)v50 + 4);
                        v119 = v50->f0x0_32;
                        v50->f0x10_32 = v106->f0x10_32;
                        *(uint128_u *)v50 = *(uint128_u *)v106;
                        v106->f0x0_32 = v119;
                        *(uint128_u *)&v106->f0x4_64 = v118;
                    }
                    v120 = *(uint128_u *)((void *)v50 + 4);
                    v121 = v50->f0x0_32;
                    local_78 = v120;
                    v50->f0x10_32 = v105->f0x10_32;
                    *(uint128_u *)v50 = *(uint128_u *)v105;
                    v105->f0x0_32 = v121;
                    *(uint128_u *)&v105->f0x4_64 = v120;
                    v105 = (void *)v105 + 20;
                    v50 = (void *)v50 + 20;
                    v106 = (void *)v106 + 20;
                    v107 = v112;
                } else {
                    v107 = (void *)v112 - 20;
                    if ((void *)v105 == a2) {
                        v122 = (void *)v50 - 20;
                        if (v112 != v50) {
                            v123 = *(uint128_u *)((void *)v112 - 16);
                            v124 = v107->f0x0_32;
                            *(uint32_u *)((void *)v112 - 4) = *(uint32_u *)((void *)v50 - 4);
                            *(uint128_u *)v107 = *(uint128_u *)v122;
                            v122->f0x0_32 = v124;
                            *(uint128_u *)((void *)v50 - 16) = v123;
                        }
                        v125 = *(uint128_u *)((void *)v50 - 16);
                        v126 = v122->f0x0_32;
                        local_78 = v125;
                        *(uint32_u *)((void *)v50 - 4) = *(uint32_u *)((void *)v106 - 4);
                        v127 = (void *)v106 - 20;
                        *(uint128_u *)v122 = *(uint128_u *)v127;
                        v127->f0x0_32 = v126;
                        *(uint128_u *)((void *)v106 - 16) = v125;
                        v50 = v122;
                        v106 = v127;
                    } else {
                        v128 = *(uint128_u *)&v105->f0x4_64;
                        v129 = v105->f0x0_32;
                        local_78 = v128;
                        v105->f0x10_32 = *(uint32_u *)((void *)v112 - 4);
                        *(uint128_u *)v105 = *(uint128_u *)v107;
                        v107->f0x0_32 = v129;
                        *(uint128_u *)((void *)v112 - 16) = v128;
                        v105 = (void *)v105 + 20;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v50 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v106))) {
                sub_143e596a0(a1, v50, a3);
                v2 = a2;
                a1 = v106;
            } else {
                sub_143e596a0(v106, a2, a3);
                v2 = v50;
                a2 = v50;
                v106 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 659);
        a1 = v106;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x14_32 == a2) {
        return;
    }
    v130 = a1;
    v131 = (void *)a1 + 20;
    v132 = 0;
    for (;;) {
        v133 = v130->f0x20_f32;
        v134 = v130->f0x24_32;
        v136 = v130->f0x18_64;
        v135 = v130->f0x14_32;
        if (!(v133 > a1->f0xc_f32)) {
            if (!(v133 > *(float_u *)((void *)v131 - 8))) {
                v137 = v131;
            } else {
                v138 = v131;
                for (;;) {
                    v138->f0x10_32 = *(uint32_u *)((void *)v138 - 4);
                    v137 = (void *)v138 - 20;
                    *(uint128_u *)v138 = *(uint128_u *)v137;
                    if (v133 > *(float_u *)((void *)v138 - 28)) {
                        v138 = v137;
                    } else {
                        break;
                    }
                }
            }
            v137->f0x4_64 = v136;
            v137->f0x0_32 = v135;
        } else {
            memmove((void *)a1 + 20, a1, v132 * 20 + 20);
            a1->f0x0_32 = v135;
            a1->f0x4_64 = v136;
            v137 = a1;
        }
        v137->f0xc_f32 = v133;
        v137->f0x10_32 = v134;
        if ((void *)&v131->f0x14_32 != a2) {
            v130 = v131;
            v131 = (void *)v131 + 20;
            v132 = v132 + 1;
        } else {
            break;
        }
    }
    return;
}
