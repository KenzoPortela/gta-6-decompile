#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14282ce90.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"

void sub_14282ce90(struct s_14282ce90_0 *a1, void *a2, void *a3)
{
    void *v1, *v3, *v6, *v9, *v10, *v11, *v14, *v17, *v20, *v21, *v24, *v27, *v28, *v31, *v34, *v35, *v38,
        *v40, *v43, *v45, *v48, *v51, *v52, *v54, *v56, *v59, *v60, *v63, *v66, *v69, *v72, *v73, *v76,
        *v79, *v80, *v81, *v82, *v83, *v86, *v89, *v91, *v93, *v94, *v97, *v98, *v101, *v102, *v105, *v106,
        *v107, *v110, *v111, *v114, *v115, *v118;
    int64_t v2, v18, v19, v37, v44;
    uint32_t v4, v5, v7, v12, v15, v22, v23, v25, v29, v32, v36, v39, v41, v46, v49, v53, v55, v57, v61,
        v64, v67, v68, v70, v74, v77, v84, v85, v87, v90, v92, v95, v99, v103, v108, v112, v116;
    uint128_t v8, v13, v16, v26, v30, v33, v42, v47, v50, v58, v62, v65, v71, v75, v78, v88, v96, v100,
        v104, v109, v113, v117;

    v1 = a3 - 20;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = a2 + ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 2) * -3689348814741910323) >> 1) * 20;
    if ((int64_t)v2 < 801) {
        v4 = *(uint32_u *)v3;
        if (v4 >= *(uint32_u *)a2) {
            v5 = v4;
        } else {
            v6 = v3 + 16;
            v7 = *(uint32_u *)v6;
            v8 = *(uint128_u *)v3;
            v9 = a2 + 16;
            *(uint32_u *)v6 = *(uint32_u *)v9;
            *(uint128_u *)v3 = *(uint128_u *)a2;
            *(uint32_u *)v9 = v7;
            *(uint128_u *)a2 = v8;
            v5 = *(uint32_u *)v3;
        }
        if (*(uint32_u *)v1 >= v5) {
            v10 = v3;
        } else {
            v11 = a3 - 4;
            v12 = *(uint32_u *)v11;
            v13 = *(uint128_u *)v1;
            v14 = v3 + 16;
            *(uint32_u *)v14 = v12;
            *(uint32_u *)v11 = *(uint32_u *)v14;
            *(uint128_u *)v1 = *(uint128_u *)v3;
            *(uint128_u *)v3 = v13;
            if (*(uint32_u *)v3 >= *(uint32_u *)a2) {
                v10 = v3;
            } else {
                v15 = *(uint32_u *)v14;
                v16 = *(uint128_u *)v3;
                v17 = a2 + 16;
                *(uint32_u *)v14 = *(uint32_u *)v17;
                *(uint128_u *)v3 = *(uint128_u *)a2;
                *(uint32_u *)v17 = v15;
                *(uint128_u *)a2 = v16;
                v10 = v3;
            }
        }
    } else {
        v18 = ((v2 >> 2) * 0xcccccccccccccccd + 1) >> 3;
        v19 = v18 * 20;
        v20 = a2 + v19;
        v21 = a2 + v18 * 40;
        v22 = *(uint32_u *)v20;
        if (v22 >= *(uint32_u *)a2) {
            v23 = v22;
        } else {
            v24 = v20 + 16;
            v25 = *(uint32_u *)v24;
            v26 = *(uint128_u *)v20;
            v27 = a2 + 16;
            *(uint32_u *)v24 = *(uint32_u *)v27;
            *(uint128_u *)v20 = *(uint128_u *)a2;
            *(uint32_u *)v27 = v25;
            *(uint128_u *)a2 = v26;
            v23 = *(uint32_u *)v20;
        }
        if (*(uint32_u *)v21 < v23) {
            v28 = v21 + 16;
            v29 = *(uint32_u *)v28;
            v30 = *(uint128_u *)v21;
            v31 = v20 + 16;
            *(uint32_u *)v31 = v29;
            *(uint32_u *)v28 = *(uint32_u *)v31;
            *(uint128_u *)v20 = v30;
            *(uint128_u *)v21 = *(uint128_u *)v20;
            if (*(uint32_u *)v20 < *(uint32_u *)a2) {
                v32 = *(uint32_u *)v31;
                v33 = *(uint128_u *)v20;
                v34 = a2 + 16;
                *(uint32_u *)v31 = *(uint32_u *)v34;
                *(uint128_u *)v20 = *(uint128_u *)a2;
                *(uint32_u *)v34 = v32;
                *(uint128_u *)a2 = v33;
            }
        }
        v35 = v3 + v19;
        v36 = *(uint32_u *)v3;
        v37 = ((-v18 << 2) - v18) << 2;
        v38 = v3 + v37;
        if (v36 >= *(uint32_u *)v38) {
            v39 = v36;
        } else {
            v40 = v3 + 16;
            v41 = *(uint32_u *)v40;
            v42 = *(uint128_u *)v3;
            v43 = v38 + 16;
            *(uint32_u *)v40 = *(uint32_u *)v43;
            *(uint128_u *)v3 = *(uint128_u *)v38;
            *(uint32_u *)v43 = v41;
            *(uint128_u *)v38 = v42;
            v39 = *(uint32_u *)v3;
        }
        v44 = v18 << 1;
        if (*(uint32_u *)v35 < v39) {
            v45 = v35 + 16;
            v46 = *(uint32_u *)v45;
            v47 = *(uint128_u *)v35;
            v48 = v3 + 16;
            *(uint32_u *)v45 = *(uint32_u *)v48;
            *(uint32_u *)v48 = v46;
            *(uint128_u *)v35 = *(uint128_u *)v3;
            *(uint128_u *)v3 = v47;
            if (*(uint32_u *)v3 < *(uint32_u *)v38) {
                v49 = *(uint32_u *)v48;
                v50 = *(uint128_u *)v3;
                v51 = v38 + 16;
                *(uint32_u *)v48 = *(uint32_u *)v51;
                *(uint128_u *)v3 = *(uint128_u *)v38;
                *(uint32_u *)v51 = v49;
                *(uint128_u *)v38 = v50;
            }
        }
        v52 = v1 + v37;
        v53 = *(uint32_u *)v52;
        v54 = v1 + (((-v44 << 2) - v44) << 2);
        if (v53 >= *(uint32_u *)v54) {
            v55 = v53;
        } else {
            v56 = v52 + 16;
            v57 = *(uint32_u *)v56;
            v58 = *(uint128_u *)v52;
            v59 = v54 + 16;
            *(uint32_u *)v56 = *(uint32_u *)v59;
            *(uint128_u *)v52 = *(uint128_u *)v54;
            *(uint32_u *)v59 = v57;
            *(uint128_u *)v54 = v58;
            v55 = *(uint32_u *)v52;
        }
        if (*(uint32_u *)v1 < v55) {
            v60 = a3 - 4;
            v61 = *(uint32_u *)v60;
            v62 = *(uint128_u *)v1;
            v63 = v52 + 16;
            *(uint32_u *)v60 = *(uint32_u *)v63;
            *(uint32_u *)v63 = v61;
            *(uint128_u *)v1 = *(uint128_u *)v52;
            *(uint128_u *)v52 = v62;
            if (__builtin_expect(!!(*(uint32_u *)v52 < *(uint32_u *)v54), 0)) {
                v64 = *(uint32_u *)v63;
                v65 = *(uint128_u *)v52;
                v66 = v54 + 16;
                *(uint32_u *)v63 = *(uint32_u *)v66;
                *(uint128_u *)v52 = *(uint128_u *)v54;
                *(uint32_u *)v66 = v64;
                *(uint128_u *)v54 = v65;
            }
        }
        v67 = *(uint32_u *)v3;
        if (v67 >= *(uint32_u *)v20) {
            v68 = v67;
        } else {
            v69 = v3 + 16;
            v70 = *(uint32_u *)v69;
            v71 = *(uint128_u *)v3;
            v72 = v20 + 16;
            *(uint32_u *)v69 = *(uint32_u *)v72;
            *(uint128_u *)v3 = *(uint128_u *)v20;
            *(uint32_u *)v72 = v70;
            *(uint128_u *)v20 = v71;
            v68 = *(uint32_u *)v3;
        }
        if (*(uint32_u *)v52 >= v68) {
            v10 = v3;
        } else {
            v73 = v52 + 16;
            v74 = *(uint32_u *)v73;
            v75 = *(uint128_u *)v52;
            v76 = v3 + 16;
            *(uint32_u *)v73 = *(uint32_u *)v76;
            *(uint32_u *)v76 = v74;
            *(uint128_u *)v52 = *(uint128_u *)v3;
            *(uint128_u *)v3 = v75;
            if (*(uint32_u *)v3 >= *(uint32_u *)v20) {
                v10 = v3;
            } else {
                v77 = *(uint32_u *)v76;
                v78 = *(uint128_u *)v3;
                v79 = v20 + 16;
                *(uint32_u *)v76 = *(uint32_u *)v79;
                *(uint128_u *)v3 = *(uint128_u *)v20;
                *(uint32_u *)v79 = v77;
                *(uint128_u *)v20 = v78;
                v10 = v3;
            }
        }
    }
    while ((uint64_t)v10 > (uint64_t)a2) {
        v80 = v10 - 20;
        if (*(uint32_u *)v10 != *(uint32_u *)v80) break;
        v10 = v80;
    }
    v81 = v3 + 20;
    while ((uint64_t)v81 < (uint64_t)a3) {
        if (*(uint32_u *)v10 != *(uint32_u *)v81) break;
        v81 = v81 + 20;
    }
    v82 = v81;
    v83 = v10;
    for (;;) {
        if ((uint64_t)v81 < (uint64_t)a3) {
            v84 = *(uint32_u *)v10;
            v85 = *(uint32_u *)v81;
            if (v84 >= v85) {
                if (v84 > v85) goto L_14282d329;
                if (v81 != v82) {
                    v86 = v82 + 16;
                    v87 = *(uint32_u *)v86;
                    v88 = *(uint128_u *)v82;
                    v89 = v81 + 16;
                    *(uint32_u *)v86 = *(uint32_u *)v89;
                    *(uint128_u *)v82 = *(uint128_u *)v81;
                    *(uint32_u *)v89 = v87;
                    *(uint128_u *)v81 = v88;
                }
                v82 = v82 + 20;
            }
            v81 = v81 + 20;
            continue;
        }
    L_14282d329:
        if ((uint64_t)v83 > (uint64_t)a2) {
            for (;;) {
                v90 = *(uint32_u *)v10;
                v91 = v83 - 20;
                v92 = *(uint32_u *)v91;
                if (v92 >= v90) {
                    if (v92 > v90) break;
                    v93 = v10 - 20;
                    if (v83 == v10) {
                        v10 = v93;
                    } else {
                        v94 = v10 - 4;
                        v95 = *(uint32_u *)v94;
                        v96 = *(uint128_u *)v93;
                        v97 = v83 - 4;
                        *(uint32_u *)v94 = *(uint32_u *)v97;
                        *(uint128_u *)v93 = *(uint128_u *)v91;
                        *(uint32_u *)v97 = v95;
                        *(uint128_u *)v91 = v96;
                        v10 = v93;
                    }
                }
                if ((uint64_t)v91 <= (uint64_t)a2) goto L_b49;
                v83 = v91;
            }
        }
        v91 = v83;
    L_b49:
        if (v81 == a3 && v91 == a2) {
            a1->f0x0_64 = (uint64_t)v10;
            a1->f0x8_64 = (uint64_t)v82;
            return;
        }
        if (v91 == a2) {
            if (v82 != v81) {
                v98 = v10 + 16;
                v99 = *(uint32_u *)v98;
                v100 = *(uint128_u *)v10;
                v101 = v82 + 16;
                *(uint32_u *)v98 = *(uint32_u *)v101;
                *(uint128_u *)v10 = *(uint128_u *)v82;
                *(uint32_u *)v101 = v99;
                *(uint128_u *)v82 = v100;
            }
            v102 = v10 + 16;
            v103 = *(uint32_u *)v102;
            v104 = *(uint128_u *)v10;
            v105 = v81 + 16;
            *(uint32_u *)v102 = *(uint32_u *)v105;
            *(uint128_u *)v10 = *(uint128_u *)v81;
            *(uint32_u *)v105 = v103;
            *(uint128_u *)v81 = v104;
            v81 = v81 + 20;
            v10 = v10 + 20;
            v82 = v82 + 20;
            v83 = a2;
        } else {
            v83 = v91 - 20;
            if (v81 == a3) {
                v106 = v10 - 20;
                if (v91 != v10) {
                    v107 = v91 - 4;
                    v108 = *(uint32_u *)v107;
                    v109 = *(uint128_u *)v83;
                    v110 = v10 - 4;
                    *(uint32_u *)v107 = *(uint32_u *)v110;
                    *(uint32_u *)v110 = v108;
                    *(uint128_u *)v83 = *(uint128_u *)v106;
                    *(uint128_u *)v106 = v109;
                }
                v111 = v10 - 4;
                v112 = *(uint32_u *)v111;
                v113 = *(uint128_u *)v106;
                v114 = v82 - 4;
                *(uint32_u *)v111 = *(uint32_u *)v114;
                v82 = v82 - 20;
                *(uint128_u *)v106 = *(uint128_u *)v82;
                *(uint32_u *)v114 = v112;
                *(uint128_u *)v82 = v113;
                v10 = v106;
            } else {
                v115 = v81 + 16;
                v116 = *(uint32_u *)v115;
                v117 = *(uint128_u *)v81;
                v118 = v91 - 4;
                *(uint32_u *)v115 = *(uint32_u *)v118;
                *(uint128_u *)v81 = *(uint128_u *)v83;
                *(uint32_u *)v118 = v116;
                *(uint128_u *)v83 = v117;
                v81 = v81 + 20;
            }
        }
    }
}
