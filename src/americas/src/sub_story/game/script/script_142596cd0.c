#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142596cd0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"

void sub_142596cd0(struct s_142596cd0_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v20, *v32, *v48, *v49, *v54, *v59, *v67, *v72, *v89, *v90, *v97, *v103, *v105, *v106,
        *v114, *v121, *v125;
    int64_t v3;
    uint32_t v4, v5, v8, v10, v14, v15, v25, v26, v29, v33, v37, v38, v42, v43, v46, v50, v55, v56, v61,
        v62, v65, v68, v73, v74, v77, v78, v81, v83, v86, v87, v91, v92, v98, v99, v107, v108, v115, v116;
    uint8_t v6, v11, v18, v19, v27, v44, v63, v75, v79, v84, v85, v94, v104, v110, v118;
    bool v7, v12, v16, v17, v28, v34, v35, v39, v40, v45, v51, v52, v57, v58, v64, v69, v70, v76, v80,
        v88, v93, v95, v96, v100, v101, v102, v109, v111, v112, v117, v119, v120;
    uint64_t v9, v13, v21, v22, v23, v24, v30, v31, v36, v41, v47, v53, v60, v66, v71, v82, v113, v122,
        v123, v124, v126, v127, v128;

    v1 = a3 - 8;
    v2 = a2 + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4 << 3);
    v3 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 3;
    if (v3 < 41) {
        v4 = *(uint32_u *)a2 & 0xfffffff;
        v5 = *(uint32_u *)v2 & 0xfffffff;
        v6 = v4 == 0xfffffff;
        v7 = v4 > v5;
        if (v5 == 0xfffffff || (v6 | v7) == 0) {
            v8 = v5;
        } else {
            v9 = *(uint64_u *)v2;
            *(uint64_u *)v2 = *(uint64_u *)a2;
            *(uint64_u *)a2 = v9;
            v8 = *(uint32_u *)v2 & 0xfffffff;
        }
        v10 = *(uint32_u *)v1 & 0xfffffff;
        v11 = v8 == 0xfffffff;
        v12 = v8 > v10;
        if (v10 == 0xfffffff || (v11 | v12) == 0) goto L_14259709f;
        *(uint64_u *)v1 = *(uint64_u *)v2;
        v13 = *(uint64_u *)v1;
        *(uint64_u *)v2 = v13;
        v14 = *(uint32_u *)a2 & 0xfffffff;
        v15 = (uint32_t)v13 & 0xfffffff;
        v16 = v14 == 0xfffffff;
        v17 = v14 > v15;
        if (v15 == 0xfffffff) goto L_14259709f;
        v18 = v16;
        v19 = v17;
        v20 = a2;
    } else {
        v21 = v3 + 1;
        v22 = v21 & 0xfffffffffffffff8;
        v20 = a2 + v22;
        v23 = v21 >> 3;
        v24 = v23 << 1;
        v25 = *(uint32_u *)a2 & 0xfffffff;
        v26 = *(uint32_u *)v20 & 0xfffffff;
        v27 = v25 == 0xfffffff;
        v28 = v25 > v26;
        if (v26 == 0xfffffff || (v27 | v28) == 0) {
            v29 = v26;
        } else {
            v30 = *(uint64_u *)v20;
            *(uint64_u *)v20 = *(uint64_u *)a2;
            *(uint64_u *)a2 = v30;
            v29 = *(uint32_u *)v20 & 0xfffffff;
        }
        v31 = v23 << 4;
        v32 = a2 + v31;
        v33 = *(uint32_u *)v32 & 0xfffffff;
        v34 = v29 == 0xfffffff;
        v35 = v29 > v33;
        if (v33 != 0xfffffff) {
            if ((v34 | v35) != 0) {
                v36 = *(uint64_u *)v32;
                *(uint64_u *)v32 = *(uint64_u *)v20;
                *(uint64_u *)v20 = v36;
                v37 = *(uint32_u *)a2 & 0xfffffff;
                v38 = (uint32_t)v36 & 0xfffffff;
                v39 = v37 == 0xfffffff;
                v40 = v37 > v38;
                if (v38 != 0xfffffff && (v39 | v40) != 0) {
                    *(uint64_u *)a2 = v36;
                    *(uint64_u *)v20 = *(uint64_u *)a2;
                }
            }
        }
        v42 = *(uint32_u *)v2 & 0xfffffff;
        v41 = -v23;
        v43 = *(uint32_u *)(v2 - v22) & 0xfffffff;
        v44 = v43 == 0xfffffff;
        v45 = v43 > v42;
        if (__builtin_expect(!!(v42 == 0xfffffff || (v44 | v45) == 0), 1)) {
            v46 = v42;
        } else {
            v47 = *(uint64_u *)v2;
            v48 = v2 + (v41 << 3);
            *(uint64_u *)v2 = *(uint64_u *)v48;
            *(uint64_u *)v48 = v47;
            v46 = *(uint32_u *)v2 & 0xfffffff;
        }
        v49 = v2 + v22;
        v50 = *(uint32_u *)v49 & 0xfffffff;
        v51 = v46 == 0xfffffff;
        v52 = v46 > v50;
        if (v50 != 0xfffffff) {
            if ((v51 | v52) != 0) {
                v53 = *(uint64_u *)v49;
                *(uint64_u *)v2 = v53;
                *(uint64_u *)v49 = *(uint64_u *)v2;
                v54 = v2 + (v41 << 3);
                v55 = *(uint32_u *)v54 & 0xfffffff;
                v56 = (uint32_t)v53 & 0xfffffff;
                v57 = v55 == 0xfffffff;
                v58 = v55 > v56;
                if (v56 != 0xfffffff && (v57 | v58) != 0) {
                    *(uint64_u *)v2 = *(uint64_u *)v54;
                    *(uint64_u *)v54 = v53;
                }
            }
        }
        v59 = v1 + (v41 << 3);
        v60 = -v24;
        v61 = *(uint32_u *)v59 & 0xfffffff;
        v62 = *(uint32_u *)(v1 - v31) & 0xfffffff;
        v63 = v62 == 0xfffffff;
        v64 = v62 > v61;
        if (v61 == 0xfffffff || (v63 | v64) == 0) {
            v65 = v61;
        } else {
            v66 = *(uint64_u *)v59;
            v67 = v1 + (v60 << 3);
            *(uint64_u *)v59 = *(uint64_u *)v67;
            *(uint64_u *)v67 = v66;
            v65 = *(uint32_u *)v59 & 0xfffffff;
        }
        v68 = *(uint32_u *)v1 & 0xfffffff;
        v69 = v65 == 0xfffffff;
        v70 = v65 > v68;
        if (v68 != 0xfffffff) {
            if ((v69 | v70) != 0) {
                v71 = *(uint64_u *)v1;
                *(uint64_u *)v59 = v71;
                *(uint64_u *)v1 = *(uint64_u *)v59;
                v72 = v1 + (v60 << 3);
                v73 = *(uint32_u *)v72 & 0xfffffff;
                v74 = (uint32_t)v71 & 0xfffffff;
                v75 = v73 == 0xfffffff;
                v76 = v73 > v74;
                if (v74 != 0xfffffff && (v75 | v76) != 0) {
                    *(uint64_u *)v59 = *(uint64_u *)v72;
                    *(uint64_u *)v72 = v71;
                }
            }
        }
        v77 = *(uint32_u *)v20 & 0xfffffff;
        v78 = *(uint32_u *)v2 & 0xfffffff;
        v79 = v77 == 0xfffffff;
        v80 = v77 > v78;
        if (v78 == 0xfffffff || (v79 | v80) == 0) {
            v81 = v78;
        } else {
            v82 = *(uint64_u *)v2;
            *(uint64_u *)v2 = *(uint64_u *)v20;
            *(uint64_u *)v20 = v82;
            v81 = *(uint32_u *)v2 & 0xfffffff;
        }
        v83 = *(uint32_u *)v59 & 0xfffffff;
        v84 = v81 == 0xfffffff;
        v85 = v81 > v83;
        if (v83 == 0xfffffff || (v84 | v85) == 0) goto L_14259709f;
        v13 = *(uint64_u *)v59;
        *(uint64_u *)v59 = *(uint64_u *)v2;
        *(uint64_u *)v2 = v13;
        v86 = *(uint32_u *)v20 & 0xfffffff;
        v87 = (uint32_t)v13 & 0xfffffff;
        v88 = v86 == 0xfffffff;
        v19 = v86 > v87;
        if (v87 == 0xfffffff) goto L_14259709f;
        v18 = v88;
    }
    if ((v18 | v19) != 0) {
        *(uint64_u *)v2 = *(uint64_u *)v20;
        *(uint64_u *)v20 = v13;
    }
L_14259709f:
    v89 = v2;
    while ((uint64_t)v89 > (uint64_t)a2) {
        v90 = v89 - 8;
        v92 = *(uint32_u *)v90 & 0xfffffff;
        v91 = *(uint32_u *)v89 & 0xfffffff;
        v93 = v91 == 0xfffffff;
        v94 = v91 > v92;
        v95 = v92 == 0xfffffff;
        if (!v95 && (v93 | v94) != 0) break;
        v96 = v92 > v91;
        if (!v93 && (v95 | v96) != 0) break;
        v89 = v90;
    }
    v97 = v2 + 8;
    while ((uint64_t)v97 < (uint64_t)a3) {
        v98 = *(uint32_u *)v89 & 0xfffffff;
        v99 = *(uint32_u *)v97 & 0xfffffff;
        v100 = v98 == 0xfffffff;
        v101 = v98 > v99;
        v102 = v99 == 0xfffffff;
        if (!v102 && (v100 | v101) != 0) break;
        v103 = v97 + 8;
        v104 = v99 > v98;
        if (!v100 && (v102 | v104) != 0) break;
        v97 = v103;
    }
    v105 = v97;
    v106 = v89;
    for (;;) {
        if ((uint64_t)v97 < (uint64_t)a3) {
            v108 = *(uint32_u *)v89 & 0xfffffff;
            v107 = *(uint32_u *)v97 & 0xfffffff;
            v109 = v107 == 0xfffffff;
            v110 = v107 > v108;
            v111 = v108 == 0xfffffff;
            if (v111 || (v109 | v110) == 0) {
                v112 = v108 > v107;
                if (!v109 && (v111 | v112) != 0) goto L_14259719f;
                if (v97 != v105) {
                    v113 = *(uint64_u *)v105;
                    *(uint64_u *)v105 = *(uint64_u *)v97;
                    *(uint64_u *)v97 = v113;
                }
                v105 = v105 + 8;
            }
            v97 = v97 + 8;
            continue;
        }
    L_14259719f:
        if ((uint64_t)v106 > (uint64_t)a2) {
            for (;;) {
                v114 = v106 - 8;
                v116 = *(uint32_u *)v114 & 0xfffffff;
                v115 = *(uint32_u *)v89 & 0xfffffff;
                v117 = v115 == 0xfffffff;
                v118 = v115 > v116;
                v119 = v116 == 0xfffffff;
                if (v119 || (v117 | v118) == 0) {
                    v120 = v116 > v115;
                    if (!v117 && (v119 | v120) != 0) break;
                    v121 = v89 - 8;
                    if (v106 == v89) {
                        v89 = v121;
                    } else {
                        v122 = *(uint64_u *)v121;
                        *(uint64_u *)v121 = *(uint64_u *)v114;
                        *(uint64_u *)v114 = v122;
                        v89 = v121;
                    }
                }
                if ((uint64_t)v114 <= (uint64_t)a2) goto L_b75;
                v106 = v114;
            }
        }
        v114 = v106;
    L_b75:
        if (v97 == a3 && v114 == a2) {
            a1->f0x0_64 = (uint64_t)v89;
            a1->f0x8_64 = (uint64_t)v105;
            return;
        }
        if (v114 == a2) {
            if (v105 != v97) {
                v123 = *(uint64_u *)v89;
                *(uint64_u *)v89 = *(uint64_u *)v105;
                *(uint64_u *)v105 = v123;
            }
            v124 = *(uint64_u *)v89;
            *(uint64_u *)v89 = *(uint64_u *)v97;
            *(uint64_u *)v97 = v124;
            v97 = v97 + 8;
            v89 = v89 + 8;
            v105 = v105 + 8;
            v106 = a2;
        } else {
            v106 = v114 - 8;
            if (v97 == a3) {
                v125 = v89 - 8;
                v126 = *(uint64_u *)v125;
                if (v114 != v89) {
                    v127 = *(uint64_u *)v106;
                    *(uint64_u *)v106 = v126;
                    *(uint64_u *)v125 = v127;
                    v126 = v127;
                }
                v105 = v105 - 8;
                *(uint64_u *)v125 = *(uint64_u *)v105;
                *(uint64_u *)v105 = v126;
                v89 = v125;
            } else {
                v128 = *(uint64_u *)v97;
                *(uint64_u *)v97 = *(uint64_u *)v106;
                *(uint64_u *)v106 = v128;
                v97 = v97 + 8;
            }
        }
    }
}
