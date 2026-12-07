#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1423771d0.h"

void sub_1423771d0(struct s_1423771d0_0 *a1, struct s_1423771d0_1 *a2, void *a3)
{
    void *v1, *v9, *v18, *v19, *v25, *v29, *v30, *v33, *v36, *v37, *v41, *v48, *v49, *v51, *v52, *v56,
        *v60, *v61, *v84;
    uint64_t v2, v6, v7, v8, v11, v12, v13, v14, v15, v16, v17, v21, v22, v23, v24, v26, v27, v28, v31,
        v32, v35, v38, v39, v40, v42, v43, v44, v45, v46, v47, v53, v54, v55, v57, v58, v59, v62, v63,
        v66, v67, v68, v69, v70, v71, v72, v73, v79, v80, v81, v87, v88, v89, v90, v91, v92, v93, v94,
        v95, v97, v98, v99, v100, v101, v103, v104, v105, v106;
    struct s_1423771d0_1 *v3, *v10, *v76, *v83, *v86, *v96;
    float v4, v5, v20, v34, v50, v64, v65, v77, v78, v82, v85;
    struct s_1423771d0_32 *v74, *v75, *v102;
    uint8_t local_40[14];

    v1 = a3 - 24;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = (void *)a2 + ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 3) * -6148914691236517205) >> 1) * 24;
    if (!((int64_t)v2 < 961)) {
        v16 = ((v2 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
        v17 = v16 * 24;
        v18 = (void *)a2 + v17;
        v19 = v18 + 16;
        v20 = *(float_u *)v19;
        v21 = v16 * 48 + (uint64_t)a2;
        if (v20 > a2->f0x10_f32) {
            v22 = *(uint64_u *)(v18 + 8);
            *(uint64_u *)&local_40[6] = *(uint64_u *)(v18 + 14);
            *(uint64_u *)local_40 = v22;
            v23 = *(uint64_u *)v18;
            *(uint64_u *)v19 = a2->f0x10_64;
            *(uint128_u *)v18 = *(uint128_u *)a2;
            a2->f0x0_64 = v23;
            v24 = *(uint64_u *)&local_40[6];
            a2->f0x8_64 = *(uint64_u *)local_40;
            a2->f0xe_64 = v24;
            v20 = *(float_u *)v19;
        }
        v25 = (void *)(v21 + 16);
        if (*(float_u *)v25 > v20) {
            v26 = *(uint64_u *)(v21 + 8);
            *(uint64_u *)&local_40[6] = *(uint64_u *)(v21 + 14);
            v27 = *(uint64_u *)v21;
            *(uint64_u *)local_40 = v26;
            *(uint64_u *)v25 = *(uint64_u *)v19;
            *(uint128_u *)v21 = *(uint128_u *)v18;
            *(uint64_u *)v18 = v27;
            v28 = *(uint64_u *)&local_40[6];
            v29 = v18 + 8;
            *(uint64_u *)v29 = *(uint64_u *)local_40;
            v30 = v18 + 14;
            *(uint64_u *)v30 = v28;
            if (*(float_u *)v19 > a2->f0x10_f32) {
                v31 = *(uint64_u *)v29;
                *(uint64_u *)local_40 = v31;
                *(uint64_u *)&local_40[6] = *(uint64_u *)v30;
                *(uint64_u *)v19 = a2->f0x10_64;
                *(uint128_u *)v18 = *(uint128_u *)a2;
                a2->f0x0_64 = v27;
                v32 = *(uint64_u *)&local_40[6];
                a2->f0x8_64 = *(uint64_u *)local_40;
                a2->f0xe_64 = v32;
            }
        }
        v33 = (void *)v3 + v17;
        v34 = v3->f0x10_f32;
        v35 = ((-v16 << 1) - v16) << 3;
        v36 = (void *)v3 + v35;
        v37 = v36 + 16;
        if (v34 > *(float_u *)v37) {
            v38 = v3->f0x8_64;
            *(uint64_u *)&local_40[6] = v3->f0xe_64;
            *(uint64_u *)local_40 = v38;
            v39 = v3->f0x0_64;
            v3->f0x10_64 = *(uint64_u *)v37;
            *(uint128_u *)v3 = *(uint128_u *)v36;
            *(uint64_u *)v36 = v39;
            v40 = *(uint64_u *)&local_40[6];
            *(uint64_u *)(v36 + 8) = *(uint64_u *)local_40;
            *(uint64_u *)(v36 + 14) = v40;
            v34 = v3->f0x10_f32;
        }
        v41 = v33 + 16;
        v42 = v16 << 1;
        if (*(float_u *)v41 > v34) {
            v43 = *(uint64_u *)(v33 + 8);
            *(uint64_u *)&local_40[6] = *(uint64_u *)(v33 + 14);
            *(uint64_u *)local_40 = v43;
            v44 = *(uint64_u *)v33;
            *(uint64_u *)v41 = v3->f0x10_64;
            *(uint128_u *)v33 = *(uint128_u *)v3;
            v3->f0x0_64 = v44;
            v45 = *(uint64_u *)&local_40[6];
            v3->f0x8_64 = *(uint64_u *)local_40;
            v3->f0xe_64 = v45;
            if (v3->f0x10_f32 > *(float_u *)v37) {
                v46 = v3->f0x8_64;
                *(uint64_u *)&local_40[6] = v3->f0xe_64;
                *(uint64_u *)local_40 = v46;
                v3->f0x10_64 = *(uint64_u *)v37;
                *(uint128_u *)v3 = *(uint128_u *)v36;
                *(uint64_u *)v36 = v44;
                v47 = *(uint64_u *)&local_40[6];
                *(uint64_u *)(v36 + 8) = *(uint64_u *)local_40;
                *(uint64_u *)(v36 + 14) = v47;
            }
        }
        v48 = v1 + v35;
        v49 = v48 + 16;
        v50 = *(float_u *)v49;
        v51 = v1 + (((-v42 << 1) - v42) << 3);
        v52 = v51 + 16;
        if (v50 > *(float_u *)v52) {
            v53 = *(uint64_u *)(v48 + 8);
            *(uint64_u *)&local_40[6] = *(uint64_u *)(v48 + 14);
            *(uint64_u *)local_40 = v53;
            v54 = *(uint64_u *)v48;
            *(uint64_u *)v49 = *(uint64_u *)v52;
            *(uint128_u *)v48 = *(uint128_u *)v51;
            *(uint64_u *)v51 = v54;
            v55 = *(uint64_u *)&local_40[6];
            *(uint64_u *)(v51 + 8) = *(uint64_u *)local_40;
            *(uint64_u *)(v51 + 14) = v55;
            v50 = *(float_u *)v49;
        }
        v56 = a3 - 8;
        if (*(float_u *)v56 > v50) {
            v57 = *(uint64_u *)(a3 - 16);
            *(uint64_u *)&local_40[6] = *(uint64_u *)(a3 - 10);
            *(uint64_u *)local_40 = v57;
            v58 = *(uint64_u *)v1;
            *(uint64_u *)v56 = *(uint64_u *)v49;
            *(uint128_u *)v1 = *(uint128_u *)v48;
            *(uint64_u *)v48 = v58;
            v59 = *(uint64_u *)local_40;
            v60 = v48 + 14;
            *(uint64_u *)v60 = *(uint64_u *)&local_40[6];
            v61 = v48 + 8;
            *(uint64_u *)v61 = v59;
            if (*(float_u *)v49 > *(float_u *)v52) {
                v62 = *(uint64_u *)v61;
                *(uint64_u *)&local_40[6] = *(uint64_u *)v60;
                *(uint64_u *)local_40 = v62;
                *(uint64_u *)v49 = *(uint64_u *)v52;
                *(uint128_u *)v48 = *(uint128_u *)v51;
                *(uint64_u *)v51 = v58;
                v63 = *(uint64_u *)&local_40[6];
                *(uint64_u *)(v51 + 8) = *(uint64_u *)local_40;
                *(uint64_u *)(v51 + 14) = v63;
            }
        }
        v64 = v3->f0x10_f32;
        if (!(v64 > *(float_u *)v19)) {
            v65 = v64;
        } else {
            v66 = v3->f0x8_64;
            *(uint64_u *)&local_40[6] = v3->f0xe_64;
            *(uint64_u *)local_40 = v66;
            v67 = v3->f0x0_64;
            v3->f0x10_64 = *(uint64_u *)v19;
            *(uint128_u *)v3 = *(uint128_u *)v18;
            *(uint64_u *)v18 = v67;
            v68 = *(uint64_u *)&local_40[6];
            *(uint64_u *)(v18 + 8) = *(uint64_u *)local_40;
            *(uint64_u *)(v18 + 14) = v68;
            v65 = v3->f0x10_f32;
        }
        if (!(*(float_u *)v49 > v65)) {
            v10 = v3;
        } else {
            v69 = *(uint64_u *)(v48 + 8);
            *(uint64_u *)&local_40[6] = *(uint64_u *)(v48 + 14);
            *(uint64_u *)local_40 = v69;
            v70 = *(uint64_u *)v48;
            *(uint64_u *)v49 = v3->f0x10_64;
            *(uint128_u *)v48 = *(uint128_u *)v3;
            v3->f0x0_64 = v70;
            v71 = *(uint64_u *)&local_40[6];
            v3->f0x8_64 = *(uint64_u *)local_40;
            v3->f0xe_64 = v71;
            if (!(v3->f0x10_f32 > *(float_u *)v19)) {
                v10 = v3;
            } else {
                v72 = v3->f0x8_64;
                *(uint64_u *)&local_40[6] = v3->f0xe_64;
                *(uint64_u *)local_40 = v72;
                v3->f0x10_64 = *(uint64_u *)v19;
                *(uint128_u *)v3 = *(uint128_u *)v18;
                *(uint64_u *)v18 = v70;
                v73 = *(uint64_u *)&local_40[6];
                *(uint64_u *)(v18 + 8) = *(uint64_u *)local_40;
                *(uint64_u *)(v18 + 14) = v73;
                v10 = v3;
            }
        }
    } else {
        v4 = v3->f0x10_f32;
        if (!(v4 > a2->f0x10_f32)) {
            v5 = v4;
        } else {
            v6 = v3->f0x8_64;
            *(uint64_u *)&local_40[6] = v3->f0xe_64;
            *(uint64_u *)local_40 = v6;
            v7 = v3->f0x0_64;
            v3->f0x10_64 = a2->f0x10_64;
            *(uint128_u *)v3 = *(uint128_u *)a2;
            a2->f0x0_64 = v7;
            v8 = *(uint64_u *)&local_40[6];
            a2->f0x8_64 = *(uint64_u *)local_40;
            a2->f0xe_64 = v8;
            v5 = v3->f0x10_f32;
        }
        v9 = a3 - 8;
        if (__builtin_expect(!!(!(*(float_u *)v49 > v65)), 0)) {
            v10 = v3;
        } else {
            v11 = *(uint64_u *)(a3 - 16);
            *(uint64_u *)&local_40[6] = *(uint64_u *)(a3 - 10);
            *(uint64_u *)local_40 = v11;
            v12 = *(uint64_u *)v1;
            *(uint64_u *)v9 = v3->f0x10_64;
            *(uint128_u *)v1 = *(uint128_u *)v3;
            v3->f0x0_64 = v12;
            v13 = *(uint64_u *)local_40;
            v3->f0xe_64 = *(uint64_u *)&local_40[6];
            v3->f0x8_64 = v13;
            if (!(v3->f0x10_f32 > a2->f0x10_f32)) {
                v10 = v3;
            } else {
                v14 = v3->f0x8_64;
                *(uint64_u *)&local_40[6] = v3->f0xe_64;
                *(uint64_u *)local_40 = v14;
                v3->f0x10_64 = a2->f0x10_64;
                *(uint128_u *)v3 = *(uint128_u *)a2;
                a2->f0x0_64 = v12;
                v15 = *(uint64_u *)&local_40[6];
                a2->f0x8_64 = *(uint64_u *)local_40;
                a2->f0xe_64 = v15;
                v10 = v3;
            }
        }
    }
    while ((uint64_t)v10 > (uint64_t)a2) {
        if (f32_lessgreater(*(float_u *)((void *)v10 - 8), v10->f0x10_f32)) break;
        v10 = (void *)v10 - 24;
    }
    v74 = (void *)v3 + 24;
    while ((uint64_t)v74 < (uint64_t)a3) {
        if (f32_lessgreater(v74->f0x10_f32, v10->f0x10_f32)) break;
        v74 = (void *)v74 + 24;
    }
    v75 = v74;
    v76 = v10;
    for (;;) {
        if ((uint64_t)v74 < (uint64_t)a3) {
            v77 = v10->f0x10_f32;
            v78 = v74->f0x10_f32;
            if (!(v77 > v78)) {
                if (v78 > v77) goto L_b39;
                if (v74 != v75) {
                    v79 = v75->f0x8_64;
                    *(uint64_u *)&local_40[6] = v75->f0xe_64;
                    v80 = v75->f0x0_64;
                    *(uint64_u *)local_40 = v79;
                    v75->f0x10_64 = v74->f0x10_64;
                    *(uint128_u *)v75 = *(uint128_u *)v74;
                    v74->f0x0_64 = v80;
                    v81 = *(uint64_u *)local_40;
                    v74->f0xe_64 = *(uint64_u *)&local_40[6];
                    v74->f0x8_64 = v81;
                }
                v75 = (void *)v75 + 24;
            }
            v74 = (void *)v74 + 24;
            continue;
        }
    L_b39:
        if ((uint64_t)v76 > (uint64_t)a2) {
            for (;;) {
                v82 = v10->f0x10_f32;
                v83 = (void *)v76 - 24;
                v84 = (void *)v76 - 8;
                v85 = *(float_u *)v84;
                if (!(v85 > v82)) {
                    if (v82 > v85) break;
                    v86 = (void *)v10 - 24;
                    if (v76 == v10) {
                        v10 = v86;
                    } else {
                        v87 = v86->f0x0_64;
                        v88 = *(uint64_u *)((void *)v10 - 16);
                        *(uint64_u *)&local_40[6] = *(uint64_u *)((void *)v10 - 10);
                        *(uint64_u *)local_40 = v88;
                        *(uint64_u *)((void *)v10 - 8) = *(uint64_u *)v84;
                        *(uint128_u *)v86 = *(uint128_u *)v83;
                        v83->f0x0_64 = v87;
                        v89 = *(uint64_u *)&local_40[6];
                        *(uint64_u *)((void *)v76 - 16) = *(uint64_u *)local_40;
                        *(uint64_u *)((void *)v76 - 10) = v89;
                        v10 = v86;
                    }
                }
                if ((uint64_t)v83 <= (uint64_t)a2) goto L_b49;
                v76 = v83;
            }
        }
        v83 = v76;
    L_b49:
        if (v74 == a3 && v83 == a2) {
            a1->f0x0_64 = (uint64_t)v10;
            a1->f0x8_64 = (uint64_t)v75;
            return;
        }
        if (__builtin_expect(!!(v83 == a2), 0)) {
            if (__builtin_expect(!!(v75 != v74), 0)) {
                v90 = v10->f0x8_64;
                v91 = v10->f0x0_64;
                *(uint64_u *)&local_40[6] = v10->f0xe_64;
                *(uint64_u *)local_40 = v90;
                v10->f0x10_64 = v75->f0x10_64;
                *(uint128_u *)v10 = *(uint128_u *)v75;
                v75->f0x0_64 = v91;
                v92 = *(uint64_u *)local_40;
                v75->f0xe_64 = *(uint64_u *)&local_40[6];
                v75->f0x8_64 = v92;
            }
            v93 = v10->f0x8_64;
            *(uint64_u *)&local_40[6] = v10->f0xe_64;
            v94 = v10->f0x0_64;
            *(uint64_u *)local_40 = v93;
            v10->f0x10_64 = v74->f0x10_64;
            *(uint128_u *)v10 = *(uint128_u *)v74;
            v74->f0x0_64 = v94;
            v95 = *(uint64_u *)local_40;
            v74->f0xe_64 = *(uint64_u *)&local_40[6];
            v74->f0x8_64 = v95;
            v74 = (void *)v74 + 24;
            v10 = (void *)v10 + 24;
            v75 = (void *)v75 + 24;
            v76 = a2;
        } else {
            v76 = (void *)v83 - 24;
            if (__builtin_expect(!!(v74 == a3), 0)) {
                v96 = (void *)v10 - 24;
                if (v83 != v10) {
                    v97 = v76->f0x0_64;
                    v98 = *(uint64_u *)((void *)v83 - 16);
                    *(uint64_u *)&local_40[6] = *(uint64_u *)((void *)v83 - 10);
                    *(uint64_u *)local_40 = v98;
                    *(uint64_u *)((void *)v83 - 8) = *(uint64_u *)((void *)v10 - 8);
                    *(uint128_u *)v76 = *(uint128_u *)v96;
                    v96->f0x0_64 = v97;
                    v99 = *(uint64_u *)&local_40[6];
                    *(uint64_u *)((void *)v10 - 16) = *(uint64_u *)local_40;
                    *(uint64_u *)((void *)v10 - 10) = v99;
                }
                v100 = v96->f0x0_64;
                v101 = *(uint64_u *)((void *)v10 - 16);
                *(uint64_u *)&local_40[6] = *(uint64_u *)((void *)v10 - 10);
                *(uint64_u *)local_40 = v101;
                *(uint64_u *)((void *)v10 - 8) = *(uint64_u *)((void *)v75 - 8);
                v102 = (void *)v75 - 24;
                *(uint128_u *)v96 = *(uint128_u *)v102;
                v102->f0x0_64 = v100;
                v103 = *(uint64_u *)&local_40[6];
                *(uint64_u *)((void *)v75 - 16) = *(uint64_u *)local_40;
                *(uint64_u *)((void *)v75 - 10) = v103;
                v10 = v96;
                v75 = v102;
            } else {
                v105 = v74->f0x0_64;
                v104 = v74->f0x8_64;
                *(uint64_u *)&local_40[6] = v74->f0xe_64;
                *(uint64_u *)local_40 = v104;
                *(uint128_u *)v74 = *(uint128_u *)v76;
                v74->f0x10_64 = *(uint64_u *)((void *)v83 - 8);
                v76->f0x0_64 = v105;
                v106 = *(uint64_u *)&local_40[6];
                *(uint64_u *)((void *)v83 - 16) = *(uint64_u *)local_40;
                *(uint64_u *)((void *)v83 - 10) = v106;
                v74 = (void *)v74 + 24;
            }
        }
    }
}
