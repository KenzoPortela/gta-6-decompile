#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cb1c0.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"
#include "americas/src/sub_story/game/control/control_1409cf210.h"

void sub_1425cb1c0(struct s_1425cb1c0_0 *a1, struct s_1425cb1c0_1 *a2, void *a3)
{
    void *v1, *v9, *v16, *v20, *v23, *v26, *v29, *v32, *v36, *v38, *v43, *v44, *v46, *v48, *v51, *v52,
        *v55, *v58, *v63, *v64, *v69, *v82, *v85, *v91, *v94, *v95, *v98, *v101;
    uint64_t v2, v6, v10, v12, v14, v15, v18, v21, v24, v27, v31, v34, v37, v39, v41, v49, v53, v56, v61,
        v65, v67, v76, v83, v86, v88, v92, v96, v99;
    struct s_1425cb1c0_1 *v3, *v8, *v70, *v73, *v79, *v81, *v90;
    uint32_t v4, v5, v17, v19, v30, v33, v45, v47, v59, v60, v74, v75, v78, v80;
    uint128_t v7, v11, v13, v22, v25, v28, v35, v40, v42, v50, v54, v57, v62, v66, v68, v77, v84, v87,
        v89, v93, v97, v100;
    struct s_1425cb1c0_32 *v71, *v72;

    v1 = a3 - 24;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = (void *)a2 + ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 3) * -6148914691236517205) >> 1) * 24;
    if ((int64_t)v2 < 961) {
        v4 = v3->f0x0_32;
        if (v4 >= a2->f0x0_32) {
            v5 = v4;
        } else {
            v6 = v3->f0x10_64;
            v7 = *(uint128_u *)v3;
            v3->f0x10_64 = a2->f0x10_64;
            *(uint128_u *)v3 = *(uint128_u *)a2;
            a2->f0x10_64 = v6;
            *(uint128_u *)a2 = v7;
            v5 = v3->f0x0_32;
        }
        if (*(uint32_u *)v1 >= v5) {
            v8 = v3;
        } else {
            v9 = a3 - 8;
            *(uint64_u *)v9 = v3->f0x10_64;
            v10 = *(uint64_u *)v9;
            *(uint128_u *)v1 = *(uint128_u *)v3;
            v11 = *(uint128_u *)v1;
            v3->f0x10_64 = v10;
            *(uint128_u *)v3 = v11;
            if (v3->f0x0_32 >= a2->f0x0_32) {
                v8 = v3;
            } else {
                v12 = v3->f0x10_64;
                v13 = *(uint128_u *)v3;
                v3->f0x10_64 = a2->f0x10_64;
                *(uint128_u *)v3 = *(uint128_u *)a2;
                a2->f0x10_64 = v12;
                *(uint128_u *)a2 = v13;
                v8 = v3;
            }
        }
    } else {
        v14 = ((v2 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
        v15 = v14 * 24;
        v16 = (void *)a2 + v15;
        v17 = *(uint32_u *)v16;
        v18 = v14 * 48 + (uint64_t)a2;
        if (v17 >= a2->f0x0_32) {
            v19 = v17;
        } else {
            v20 = v16 + 16;
            v21 = *(uint64_u *)v20;
            v22 = *(uint128_u *)v16;
            *(uint64_u *)v20 = a2->f0x10_64;
            *(uint128_u *)v16 = *(uint128_u *)a2;
            a2->f0x10_64 = v21;
            *(uint128_u *)a2 = v22;
            v19 = *(uint32_u *)v16;
        }
        if (*(uint32_u *)v18 < v19) {
            v23 = (void *)(v18 + 16);
            v24 = *(uint64_u *)v23;
            v25 = *(uint128_u *)v18;
            v26 = v16 + 16;
            *(uint64_u *)v26 = v24;
            *(uint64_u *)v23 = *(uint64_u *)v26;
            *(uint128_u *)v18 = *(uint128_u *)v16;
            *(uint128_u *)v16 = v25;
            if (*(uint32_u *)v16 < a2->f0x0_32) {
                v27 = *(uint64_u *)v26;
                v28 = *(uint128_u *)v16;
                *(uint64_u *)v26 = a2->f0x10_64;
                *(uint128_u *)v16 = *(uint128_u *)a2;
                a2->f0x10_64 = v27;
                *(uint128_u *)a2 = v28;
            }
        }
        v29 = (void *)v3 + v15;
        v30 = v3->f0x0_32;
        v31 = ((-v14 << 1) - v14) << 3;
        v32 = (void *)v3 + v31;
        if (v30 >= *(uint32_u *)v32) {
            v33 = v30;
        } else {
            v34 = v3->f0x10_64;
            v35 = *(uint128_u *)v3;
            v36 = v32 + 16;
            v3->f0x10_64 = *(uint64_u *)v36;
            *(uint128_u *)v3 = *(uint128_u *)v32;
            *(uint64_u *)v36 = v34;
            *(uint128_u *)v32 = v35;
            v33 = v3->f0x0_32;
        }
        v37 = v14 << 1;
        if (*(uint32_u *)v29 < v33) {
            v38 = v29 + 16;
            v39 = *(uint64_u *)v38;
            v40 = *(uint128_u *)v29;
            v3->f0x10_64 = v39;
            *(uint64_u *)v38 = v3->f0x10_64;
            *(uint128_u *)v29 = *(uint128_u *)v3;
            *(uint128_u *)v3 = v40;
            if (v3->f0x0_32 < *(uint32_u *)v32) {
                v41 = v3->f0x10_64;
                v42 = *(uint128_u *)v3;
                v43 = v32 + 16;
                v3->f0x10_64 = *(uint64_u *)v43;
                *(uint128_u *)v3 = *(uint128_u *)v32;
                *(uint64_u *)v43 = v41;
                *(uint128_u *)v32 = v42;
            }
        }
        v44 = v1 + v31;
        v45 = *(uint32_u *)v44;
        v46 = v1 + (((-v37 << 1) - v37) << 3);
        if (v45 >= *(uint32_u *)v46) {
            v47 = v45;
        } else {
            v48 = v44 + 16;
            v49 = *(uint64_u *)v48;
            v50 = *(uint128_u *)v44;
            v51 = v46 + 16;
            *(uint64_u *)v48 = *(uint64_u *)v51;
            *(uint128_u *)v44 = *(uint128_u *)v46;
            *(uint64_u *)v51 = v49;
            *(uint128_u *)v46 = v50;
            v47 = *(uint32_u *)v44;
        }
        if (*(uint32_u *)v1 < v47) {
            v52 = a3 - 8;
            v53 = *(uint64_u *)v52;
            v54 = *(uint128_u *)v1;
            v55 = v44 + 16;
            *(uint64_u *)v52 = *(uint64_u *)v55;
            *(uint64_u *)v55 = v53;
            *(uint128_u *)v1 = *(uint128_u *)v44;
            *(uint128_u *)v44 = v54;
            if (__builtin_expect(!!(*(uint32_u *)v44 < *(uint32_u *)v46), 0)) {
                v56 = *(uint64_u *)v55;
                v57 = *(uint128_u *)v44;
                v58 = v46 + 16;
                *(uint64_u *)v55 = *(uint64_u *)v58;
                *(uint128_u *)v44 = *(uint128_u *)v46;
                *(uint64_u *)v58 = v56;
                *(uint128_u *)v46 = v57;
            }
        }
        v59 = v3->f0x0_32;
        if (v59 >= *(uint32_u *)v16) {
            v60 = v59;
        } else {
            v61 = v3->f0x10_64;
            v62 = *(uint128_u *)v3;
            v63 = v16 + 16;
            v3->f0x10_64 = *(uint64_u *)v63;
            *(uint128_u *)v3 = *(uint128_u *)v16;
            *(uint64_u *)v63 = v61;
            *(uint128_u *)v16 = v62;
            v60 = v3->f0x0_32;
        }
        if (*(uint32_u *)v44 >= v60) {
            v8 = v3;
        } else {
            v64 = v44 + 16;
            v65 = *(uint64_u *)v64;
            v66 = *(uint128_u *)v44;
            *(uint64_u *)v64 = v3->f0x10_64;
            *(uint128_u *)v44 = *(uint128_u *)v3;
            v3->f0x10_64 = v65;
            *(uint128_u *)v3 = v66;
            if (v3->f0x0_32 >= *(uint32_u *)v16) {
                v8 = v3;
            } else {
                v67 = v3->f0x10_64;
                v68 = *(uint128_u *)v3;
                v69 = v16 + 16;
                v3->f0x10_64 = *(uint64_u *)v69;
                *(uint128_u *)v3 = *(uint128_u *)v16;
                *(uint64_u *)v69 = v67;
                *(uint128_u *)v16 = v68;
                v8 = v3;
            }
        }
    }
    while ((uint64_t)v8 > (uint64_t)a2) {
        v70 = (void *)v8 - 24;
        if (v8->f0x0_32 != v70->f0x0_32) break;
        v8 = v70;
    }
    v71 = (void *)v3 + 24;
    while ((uint64_t)v71 < (uint64_t)a3) {
        if (v8->f0x0_32 != v71->f0x0_32) break;
        v71 = (void *)v71 + 24;
    }
    v72 = v71;
    v73 = v8;
    for (;;) {
        if ((uint64_t)v71 < (uint64_t)a3) {
            v74 = v8->f0x0_32;
            v75 = v71->f0x0_32;
            if (v74 >= v75) {
                if (v74 > v75) goto L_1425cb683;
                if (v71 != v72) {
                    v76 = v72->f0x10_64;
                    v77 = *(uint128_u *)v72;
                    v72->f0x10_64 = v71->f0x10_64;
                    *(uint128_u *)v72 = *(uint128_u *)v71;
                    v71->f0x10_64 = v76;
                    *(uint128_u *)v71 = v77;
                }
                v72 = (void *)v72 + 24;
            }
            v71 = (void *)v71 + 24;
            continue;
        }
    L_1425cb683:
        if ((uint64_t)v73 > (uint64_t)a2) {
            for (;;) {
                v78 = v8->f0x0_32;
                v79 = (void *)v73 - 24;
                v80 = v79->f0x0_32;
                if (v80 >= v78) {
                    if (v80 > v78) break;
                    v81 = (void *)v8 - 24;
                    if (v73 == v8) {
                        v8 = v81;
                    } else {
                        v82 = (void *)v8 - 8;
                        v83 = *(uint64_u *)v82;
                        v84 = *(uint128_u *)v81;
                        v85 = (void *)v73 - 8;
                        *(uint64_u *)v82 = *(uint64_u *)v85;
                        *(uint128_u *)v81 = *(uint128_u *)v79;
                        *(uint64_u *)v85 = v83;
                        *(uint128_u *)v79 = v84;
                        v8 = v81;
                    }
                }
                if ((uint64_t)v79 <= (uint64_t)a2) goto L_b49;
                v73 = v79;
            }
        }
        v79 = v73;
    L_b49:
        if (v71 == a3 && v79 == a2) {
            a1->f0x0_64 = (uint64_t)v8;
            a1->f0x8_64 = (uint64_t)v72;
            return;
        }
        if (v79 == a2) {
            if (__builtin_expect(!!(v72 != v71), 0)) {
                v86 = v8->f0x10_64;
                v87 = *(uint128_u *)v8;
                v8->f0x10_64 = v72->f0x10_64;
                *(uint128_u *)v8 = *(uint128_u *)v72;
                v72->f0x10_64 = v86;
                *(uint128_u *)v72 = v87;
            }
            v88 = v8->f0x10_64;
            v89 = *(uint128_u *)v8;
            v8->f0x10_64 = v71->f0x10_64;
            *(uint128_u *)v8 = *(uint128_u *)v71;
            v71->f0x10_64 = v88;
            *(uint128_u *)v71 = v89;
            v71 = (void *)v71 + 24;
            v8 = (void *)v8 + 24;
            v72 = (void *)v72 + 24;
            v73 = a2;
        } else {
            v73 = (void *)v79 - 24;
            if (__builtin_expect(!!(v71 == a3), 1)) {
                v90 = (void *)v8 - 24;
                if (__builtin_expect(!!(v79 != v8), 0)) {
                    v91 = (void *)v79 - 8;
                    v92 = *(uint64_u *)v91;
                    v93 = *(uint128_u *)v73;
                    v94 = (void *)v8 - 8;
                    *(uint64_u *)v91 = *(uint64_u *)v94;
                    *(uint64_u *)v94 = v92;
                    *(uint128_u *)v73 = *(uint128_u *)v90;
                    *(uint128_u *)v90 = v93;
                }
                v95 = (void *)v8 - 8;
                v96 = *(uint64_u *)v95;
                v97 = *(uint128_u *)v90;
                v98 = (void *)v72 - 8;
                *(uint64_u *)v95 = *(uint64_u *)v98;
                v72 = (void *)v72 - 24;
                *(uint128_u *)v90 = *(uint128_u *)v72;
                *(uint64_u *)v98 = v96;
                *(uint128_u *)v72 = v97;
                v8 = v90;
            } else {
                v99 = v71->f0x10_64;
                v100 = *(uint128_u *)v71;
                v101 = (void *)v79 - 8;
                v71->f0x10_64 = *(uint64_u *)v101;
                *(uint128_u *)v71 = *(uint128_u *)v73;
                *(uint64_u *)v101 = v99;
                *(uint128_u *)v73 = v100;
                v71 = (void *)v71 + 24;
            }
        }
    }
}
