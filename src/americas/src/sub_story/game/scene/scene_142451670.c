#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142451670.h"
#include "americas/src/sub_story/game/network/network_1414e4e60.h"

void sub_142451670(struct s_142451670_0 *a1, struct s_142451670_1 *a2, void *a3)
{
    void *v1, *v11, *v20, *v21, *v26, *v30, *v33, *v38, *v41, *v42, *v47, *v50, *v57, *v58, *v59, *v61,
        *v62, *v65, *v68, *v70, *v73, *v78, *v84, *v86, *v93, *v115, *v118, *v124, *v127, *v128, *v131,
        *v134;
    uint64_t v2, v8, v12, v16, v18, v19, v23, v27, v31, v36, v40, v45, v48, v51, v55, v66, v71, v76, v82,
        v87, v91, v107, v116, v119, v121, v125, v129, v132;
    int64_t v3;
    struct s_142451670_32 *v4, *v94, *v97, *v102, *v109, *v114, *v123;
    int32_t v5, v6, v7, v10, v14, v15, v22, v24, v25, v29, v34, v35, v39, v43, v44, v49, v53, v54, v60,
        v63, v64, v69, v74, v75, v79, v80, v81, v85, v89, v90, v95, v96, v99, v100, v103, v104, v110,
        v111;
    uint128_t v9, v13, v17, v28, v32, v37, v46, v52, v56, v67, v72, v77, v83, v88, v92, v108, v117, v120,
        v122, v126, v130, v133;
    struct s_142451670_33 *v98, *v101;
    uint32_t v105, v106, v112, v113;

    v1 = a3 - 24;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = (((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 3) * -6148914691236517205) >> 1;
    v4 = (void *)a2 + v3 * 24;
    if ((int64_t)v2 < 961) {
        v5 = v4->f0xc_32;
        v6 = a2->f0xc_32;
        if (__builtin_expect(!!(v5 <= v6 && (v5 != v6 || v4->f0x4_32 <= a2->f0x4_32)), 0)) {
            v7 = v5;
        } else {
            v8 = v4->f0x10_64;
            v9 = *(uint128_u *)v4;
            v4->f0x10_64 = a2->f0x10_64;
            *(uint128_u *)v4 = *(uint128_u *)a2;
            a2->f0x10_64 = v8;
            *(uint128_u *)a2 = v9;
            v7 = v4->f0xc_32;
        }
        v10 = *(uint32_u *)(a3 - 12);
        if (v10 <= v7) {
            if (v10 != v7) goto L_b62;
            if (*(uint32_u *)(a3 - 20) <= v4->f0x4_32) goto L_b62;
        }
        v11 = a3 - 8;
        v12 = *(uint64_u *)v11;
        *(uint64_u *)v11 = v4->f0x10_64;
        v13 = *(uint128_u *)v1;
        v4->f0x10_64 = v12;
        *(uint128_u *)v1 = *(uint128_u *)v4;
        *(uint128_u *)v4 = v13;
        v14 = a2->f0xc_32;
        v15 = v4->f0xc_32;
        if (__builtin_expect(!!(v15 <= v14), 1)) {
            if (v15 != v14) goto L_b62;
            if (v4->f0x4_32 <= a2->f0x4_32) goto L_b62;
        }
        v16 = v4->f0x10_64;
        v17 = *(uint128_u *)v4;
        v4->f0x10_64 = a2->f0x10_64;
        *(uint128_u *)v4 = *(uint128_u *)a2;
        a2->f0x10_64 = v16;
        *(uint128_u *)a2 = v17;
    } else {
        v18 = ((v2 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
        v19 = v18 * 24;
        v20 = (void *)a2 + v19;
        v21 = v20 + 12;
        v22 = *(uint32_u *)v21;
        v23 = v18 * 48 + (uint64_t)a2;
        v24 = a2->f0xc_32;
        if (v22 <= v24 && (v22 != v24 || *(uint32_u *)(v20 + 4) <= a2->f0x4_32)) {
            v25 = v22;
        } else {
            v26 = v20 + 16;
            v27 = *(uint64_u *)v26;
            v28 = *(uint128_u *)v20;
            *(uint64_u *)v26 = a2->f0x10_64;
            *(uint128_u *)v20 = *(uint128_u *)a2;
            a2->f0x10_64 = v27;
            *(uint128_u *)a2 = v28;
            v25 = *(uint32_u *)v21;
        }
        v29 = *(uint32_u *)(v23 + 12);
        if (__builtin_expect(!!(v29 <= v25), 1)) {
            if (v29 != v25) goto L_b23;
            if (*(uint32_u *)(v23 + 4) <= *(uint32_u *)(v20 + 4)) goto L_b23;
        }
        v30 = (void *)(v23 + 16);
        v31 = *(uint64_u *)v30;
        v32 = *(uint128_u *)v23;
        v33 = v20 + 16;
        *(uint64_u *)v30 = *(uint64_u *)v33;
        *(uint128_u *)v23 = *(uint128_u *)v20;
        *(uint64_u *)v33 = v31;
        *(uint128_u *)v20 = v32;
        v34 = a2->f0xc_32;
        v35 = *(uint32_u *)v21;
        if (__builtin_expect(!!(v35 > v34 || (v35 == v34 && *(uint32_u *)(v20 + 4) > a2->f0x4_32)), 1)) {
            v36 = *(uint64_u *)v33;
            v37 = *(uint128_u *)v20;
            *(uint64_u *)v33 = a2->f0x10_64;
            *(uint128_u *)v20 = *(uint128_u *)a2;
            a2->f0x10_64 = v36;
            *(uint128_u *)a2 = v37;
        }
    L_b23:
        v38 = (void *)v4 + v19;
        v39 = v4->f0xc_32;
        v40 = ((-v18 << 1) - v18) << 3;
        v41 = (void *)v4 + v40;
        v42 = v41 + 12;
        v43 = *(uint32_u *)v42;
        if (v39 <= v43 && (v39 != v43 || v4->f0x4_32 <= *(uint32_u *)(v41 + 4))) {
            v44 = v39;
        } else {
            v45 = v4->f0x10_64;
            v46 = *(uint128_u *)v4;
            v47 = v41 + 16;
            v4->f0x10_64 = *(uint64_u *)v47;
            *(uint128_u *)v4 = *(uint128_u *)v41;
            *(uint64_u *)v47 = v45;
            *(uint128_u *)v41 = v46;
            v44 = v4->f0xc_32;
        }
        v48 = v18 << 1;
        v49 = *(uint32_u *)(v38 + 12);
        if (__builtin_expect(!!(v49 <= v44), 1)) {
            if (v49 != v44) goto L_b38;
            if (*(uint32_u *)(v38 + 4) <= v4->f0x4_32) goto L_b38;
        }
        v50 = v38 + 16;
        v51 = *(uint64_u *)v50;
        v52 = *(uint128_u *)v38;
        *(uint64_u *)v50 = v4->f0x10_64;
        *(uint128_u *)v38 = *(uint128_u *)v4;
        v4->f0x10_64 = v51;
        *(uint128_u *)v4 = v52;
        v53 = *(uint32_u *)v42;
        v54 = v4->f0xc_32;
        if (__builtin_expect(!!(v54 > v53 || (v54 == v53 && v4->f0x4_32 > *(uint32_u *)(v41 + 4))), 1)) {
            v55 = v4->f0x10_64;
            v56 = *(uint128_u *)v4;
            v57 = v41 + 16;
            v4->f0x10_64 = *(uint64_u *)v57;
            *(uint128_u *)v4 = *(uint128_u *)v41;
            *(uint64_u *)v57 = v55;
            *(uint128_u *)v41 = v56;
        }
    L_b38:
        v58 = v1 + v40;
        v59 = v58 + 12;
        v60 = *(uint32_u *)v59;
        v61 = v1 + (((-v48 << 1) - v48) << 3);
        v62 = v61 + 12;
        v63 = *(uint32_u *)v62;
        if (v60 <= v63 && (v60 != v63 || *(uint32_u *)(v58 + 4) <= *(uint32_u *)(v61 + 4))) {
            v64 = v60;
        } else {
            v65 = v58 + 16;
            v66 = *(uint64_u *)v65;
            v67 = *(uint128_u *)v58;
            v68 = v61 + 16;
            *(uint64_u *)v65 = *(uint64_u *)v68;
            *(uint128_u *)v58 = *(uint128_u *)v61;
            *(uint64_u *)v68 = v66;
            *(uint128_u *)v61 = v67;
            v64 = *(uint32_u *)v59;
        }
        v69 = *(uint32_u *)(a3 - 12);
        if (__builtin_expect(!!(v69 <= v64), 1)) {
            if (v69 != v64) goto L_b50;
            if (*(uint32_u *)(a3 - 20) <= *(uint32_u *)(v58 + 4)) goto L_b50;
        }
        v70 = a3 - 8;
        v71 = *(uint64_u *)v70;
        v72 = *(uint128_u *)v1;
        v73 = v58 + 16;
        *(uint64_u *)v70 = *(uint64_u *)v73;
        *(uint128_u *)v1 = *(uint128_u *)v58;
        *(uint64_u *)v73 = v71;
        *(uint128_u *)v58 = v72;
        v74 = *(uint32_u *)v62;
        v75 = *(uint32_u *)v59;
        if (__builtin_expect(!!(v75 > v74 || (v75 == v74 && *(uint32_u *)(v58 + 4) > *(uint32_u *)(v61 + 4))), 1)) {
            v76 = *(uint64_u *)v73;
            v77 = *(uint128_u *)v58;
            v78 = v61 + 16;
            *(uint64_u *)v73 = *(uint64_u *)v78;
            *(uint128_u *)v58 = *(uint128_u *)v61;
            *(uint64_u *)v78 = v76;
            *(uint128_u *)v61 = v77;
        }
    L_b50:
        v79 = v4->f0xc_32;
        v80 = *(uint32_u *)v21;
        if (v79 <= v80 && (v79 != v80 || v4->f0x4_32 <= *(uint32_u *)(v20 + 4))) {
            v81 = v79;
        } else {
            v82 = v4->f0x10_64;
            v83 = *(uint128_u *)v4;
            v84 = v20 + 16;
            v4->f0x10_64 = *(uint64_u *)v84;
            *(uint128_u *)v4 = *(uint128_u *)v20;
            *(uint64_u *)v84 = v82;
            *(uint128_u *)v20 = v83;
            v81 = v4->f0xc_32;
        }
        v85 = *(uint32_u *)v59;
        if (__builtin_expect(!!(v85 <= v81), 1)) {
            if (v85 != v81) goto L_b62;
            if (*(uint32_u *)(v58 + 4) <= v4->f0x4_32) goto L_b62;
        }
        v86 = v58 + 16;
        v87 = *(uint64_u *)v86;
        v88 = *(uint128_u *)v58;
        *(uint64_u *)v86 = v4->f0x10_64;
        *(uint128_u *)v58 = *(uint128_u *)v4;
        v4->f0x10_64 = v87;
        *(uint128_u *)v4 = v88;
        v89 = *(uint32_u *)v21;
        v90 = v4->f0xc_32;
        if (__builtin_expect(!!(v90 > v89 || (v90 == v89 && v4->f0x4_32 > *(uint32_u *)(v20 + 4))), 1)) {
            v91 = v4->f0x10_64;
            v92 = *(uint128_u *)v4;
            v93 = v20 + 16;
            v4->f0x10_64 = *(uint64_u *)v93;
            *(uint128_u *)v4 = *(uint128_u *)v20;
            *(uint64_u *)v93 = v91;
            *(uint128_u *)v20 = v92;
        }
    }
L_b62:
    if (v3 < 1) {
        v94 = v4;
    } else {
        v94 = v4;
        for (;;) {
            v95 = *(uint32_u *)((void *)v94 - 12);
            v96 = v94->f0xc_32;
            v97 = (void *)v94 - 24;
            if (v95 > v96) break;
            if (v95 != v96) {
                if (v95 < v96) break;
            } else if (v94->f0x4_32 != *(uint32_u *)((void *)v94 - 20)) break;
            if ((uint64_t)v97 <= (uint64_t)a2) {
                v94 = v97;
                break;
            }
            v94 = v97;
        }
    }
    v98 = (void *)v4 + 24;
    v99 = v94->f0xc_32;
    while ((uint64_t)v98 < (uint64_t)a3) {
        v100 = v98->f0xc_32;
        if (v100 > v99) break;
        if (v100 != v99) {
            if (v100 < v99) break;
        } else if (v94->f0x4_32 != v98->f0x4_32) break;
        v98 = (void *)v98 + 24;
    }
    v101 = v98;
    v102 = v94;
    for (;;) {
        if (__builtin_expect(!!((uint64_t)v98 < (uint64_t)a3), 0)) {
            v103 = v94->f0xc_32;
            v104 = v98->f0xc_32;
            if (v103 <= v104) {
                if (v103 != v104) {
                    if (v103 < v104) goto L_142451c53;
                } else {
                    v105 = v94->f0x4_32;
                    v106 = v98->f0x4_32;
                    if (v105 > v106) {
                        v98 = (void *)v98 + 24;
                        continue;
                    }
                    if (v105 < v106) goto L_142451c53;
                }
                if (__builtin_expect(!!(v98 == v101), 1)) {
                    v101 = (void *)v101 + 24;
                    v98 = (void *)v98 + 24;
                    continue;
                }
                v107 = v101->f0x10_64;
                v108 = *(uint128_u *)v101;
                v101->f0x10_64 = v98->f0x10_64;
                *(uint128_u *)v101 = *(uint128_u *)v98;
                v98->f0x10_64 = v107;
                *(uint128_u *)v98 = v108;
                v101 = (void *)v101 + 24;
            }
            v98 = (void *)v98 + 24;
            continue;
        }
    L_142451c53:
        if ((uint64_t)v102 <= (uint64_t)a2) {
            v109 = v102;
        } else {
            do {
                v110 = v94->f0xc_32;
                v109 = (void *)v102 - 24;
                v111 = *(uint32_u *)((void *)v102 - 12);
                if (v111 <= v110) {
                    if (v111 != v110) {
                        if (v111 < v110) {
                            v109 = v102;
                            goto L_b102;
                        }
                    } else {
                        v112 = *(uint32_u *)((void *)v102 - 20);
                        v113 = v94->f0x4_32;
                        if (v112 > v113) goto continue_b93;
                        if (v112 < v113) {
                            v109 = v102;
                            goto L_b102;
                        }
                    }
                    v114 = (void *)v94 - 24;
                    if (v102 == v94) {
                        v94 = v114;
                    } else {
                        v115 = (void *)v94 - 8;
                        v116 = *(uint64_u *)v115;
                        v117 = *(uint128_u *)v114;
                        v118 = (void *)v102 - 8;
                        *(uint64_u *)v115 = *(uint64_u *)v118;
                        *(uint128_u *)v114 = *(uint128_u *)v109;
                        *(uint64_u *)v118 = v116;
                        *(uint128_u *)v109 = v117;
                        v94 = v114;
                    }
                }
            continue_b93:
                v102 = v109;
            } while ((uint64_t)v102 > (uint64_t)a2);
        }
    L_b102:
        if (v98 == a3 && (void *)v109 == a2) {
            a1->f0x0_64 = (uint64_t)v94;
            a1->f0x8_64 = (uint64_t)v101;
            return;
        }
        if (__builtin_expect(!!((void *)v109 == a2), 0)) {
            if (v101 != v98) {
                v119 = v94->f0x10_64;
                v120 = *(uint128_u *)v94;
                v94->f0x10_64 = v101->f0x10_64;
                *(uint128_u *)v94 = *(uint128_u *)v101;
                v101->f0x10_64 = v119;
                *(uint128_u *)v101 = v120;
            }
            v121 = v94->f0x10_64;
            v94->f0x10_64 = v98->f0x10_64;
            v122 = *(uint128_u *)v94;
            *(uint128_u *)v94 = *(uint128_u *)v98;
            v98->f0x10_64 = v121;
            *(uint128_u *)v98 = v122;
            v98 = (void *)v98 + 24;
            v94 = (void *)v94 + 24;
            v101 = (void *)v101 + 24;
            v102 = v109;
        } else {
            v102 = (void *)v109 - 24;
            if (v98 == a3) {
                v123 = (void *)v94 - 24;
                if (v109 != v94) {
                    v124 = (void *)v109 - 8;
                    v125 = *(uint64_u *)v124;
                    v126 = *(uint128_u *)v102;
                    v127 = (void *)v94 - 8;
                    *(uint64_u *)v124 = *(uint64_u *)v127;
                    *(uint64_u *)v127 = v125;
                    *(uint128_u *)v102 = *(uint128_u *)v123;
                    *(uint128_u *)v123 = v126;
                }
                v128 = (void *)v94 - 8;
                v129 = *(uint64_u *)v128;
                v130 = *(uint128_u *)v123;
                v131 = (void *)v101 - 8;
                *(uint64_u *)v128 = *(uint64_u *)v131;
                v101 = (void *)v101 - 24;
                *(uint128_u *)v123 = *(uint128_u *)v101;
                *(uint64_u *)v131 = v129;
                *(uint128_u *)v101 = v130;
                v94 = v123;
            } else {
                v132 = v98->f0x10_64;
                v133 = *(uint128_u *)v98;
                v134 = (void *)v109 - 8;
                v98->f0x10_64 = *(uint64_u *)v134;
                *(uint128_u *)v98 = *(uint128_u *)v102;
                *(uint64_u *)v134 = v132;
                *(uint128_u *)v102 = v133;
                v98 = (void *)v98 + 24;
            }
        }
    }
}
