#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a219d0.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/audio/audio_145744e50.h"

void sub_143a219d0(struct s_143a219d0_0 *a1, struct s_143a219d0_1 *a2, uint64_t a3)
{
    uint64_t v1, v5, v6, v9, v12, v13, v14, v15, v16, v21, v30, v32, v37, v45, v46, v54, v55, v56, v57,
        v61, v63, v65, v66, v68, v70, v71, v73, v75, v77, v79, v80, v81, v84, v88, v90, v92, v94, v96,
        v99, v102, v104, v106, v107, v108, v110, v112, v118, v119, v120, v123, v125, v128, v130, v132,
        v136, v140, v143, v148, v150, v152, v154;
    struct s_143a219d0_1 *v2, *v27, *v53, *v60, *v114, *v117, *v122, *v126, *v134;
    uint16_t v3;
    int64_t v4, v22, v31, v33, v34, v35, v36, v38, v47;
    void *v7, *v8, *v10, *v17, *v18, *v19, *v20, *v23, *v24, *v25, *v26, *v29, *v39, *v40, *v41, *v42,
        *v43, *v44, *v48, *v49, *v50, *v51, *v52, *v59, *v67, *v69, *v74, *v82, *v83, *v86, *v87, *v93,
        *v95, *v97, *v98, *v101, *v124, *v127, *v135, *v138, *v139, *v142, *v145;
    uint128_t v11, v28, v58, v62, v64, v72, v76, v78, v85, v89, v91, v100, v103, v105, v109, v111, v113,
        v121, v129, v131, v133, v137, v141, v144;
    struct s_143a219d0_0 *v115, *v116, *v146, *v147, *v153, *v155;
    int32_t v149;
    uint32_t v151;
    uint128_t local_68;
    uint64_t local_58;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 792) {
        v2 = a2;
        do {
            v3 = mulhi_u64(v1, 0xaaaaaaaaaaaaaaab);
            v4 = v1 / 48;
            if (__builtin_expect(!!((int64_t)a3 < 1), 1)) {
                v5 = v1 / 24 - 1;
                v6 = v5 >> 1;
                v7 = (void *)a1 + v5 * 24;
                v8 = (void *)a1 + ((v6 + (v5 & 0xfffffffffffffffe)) << 3);
                for (;;) {
                    v9 = v4 - 1;
                    v10 = (void *)a1 + v9 * 24;
                    v11 = *(uint128_u *)v10;
                    v12 = *(uint64_u *)(v10 + 16);
                    if (__builtin_expect(!!(v4 > (int64_t)v6), 0)) {
                        v13 = v9;
                    } else {
                        v14 = v9;
                        do {
                            v15 = v14 << 1;
                            v16 = v15 + 2;
                            v13 = v15 + 1;
                            v17 = (void *)a1 + v16 * 24;
                            v18 = (void *)a1 + v13 * 24;
                            if (*(int32_u *)(v17 + 16) + *(uint64_u *)v17 >= *(int32_u *)(v18 + 16) + *(uint64_u *)v18) {
                                v13 = v16;
                            }
                            v19 = (void *)a1 + v13 * 24;
                            v20 = (void *)a1 + v14 * 24;
                            *(uint64_u *)(v20 + 16) = *(uint64_u *)(v19 + 16);
                            *(uint128_u *)v20 = *(uint128_u *)v19;
                            v14 = v13;
                        } while (v14 < v6);
                    }
                    if (((uint8_t)(v3 >> 4) & 1) == 0 && v13 == v6) {
                        *(uint64_u *)(v8 + 16) = *(uint64_u *)(v7 + 16);
                        *(uint128_u *)v8 = *(uint128_u *)v7;
                        v13 = v5;
                    }
                    if ((int64_t)v13 >= v4) {
                        v21 = (uint64_t)v11 + (int32_t)v12;
                        for (;;) {
                            v22 = (int64_t)(v13 - 1) >> 1;
                            v23 = (void *)a1 + v22 * 24;
                            v24 = v23 + 16;
                            if (*(int32_u *)v24 + *(uint64_u *)v23 >= v21) break;
                            v25 = (void *)a1 + v13 * 24;
                            *(uint64_u *)(v25 + 16) = *(uint64_u *)v24;
                            *(uint128_u *)v25 = *(uint128_u *)v23;
                            if (v22 < v4) {
                                v13 = v22;
                                break;
                            }
                            v13 = v22;
                        }
                    }
                    v26 = (void *)a1 + v13 * 24;
                    *(uint128_u *)v26 = v11;
                    *(uint64_u *)(v26 + 16) = v12;
                    if (__builtin_expect(!!(v4 > 1), 1)) {
                        v4 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 25) {
                    return;
                }
                for (;;) {
                    v27 = (void *)a2 - 24;
                    v28 = *(uint128_u *)v27;
                    v29 = (void *)a2 - 8;
                    v30 = *(uint64_u *)v29;
                    *(uint128_u *)v27 = *(uint128_u *)a1;
                    *(uint64_u *)v29 = a1->f0x10_64;
                    v31 = (uint64_t)v27 - (uint64_t)a1;
                    v32 = (v31 >> 3) * -6148914691236517205;
                    v33 = v32 - 1;
                    v34 = v33 >> 1;
                    if (v34 < 1) {
                        v35 = 0;
                    } else {
                        v36 = 0;
                        do {
                            v37 = v36 << 1;
                            v38 = v37 + 2;
                            v35 = v37 + 1;
                            v39 = (void *)a1 + v38 * 24;
                            v40 = (void *)a1 + v35 * 24;
                            if (*(int32_u *)(v39 + 16) + *(uint64_u *)v39 >= *(int32_u *)(v40 + 16) + *(uint64_u *)v40) {
                                v35 = v38;
                            }
                            v41 = (void *)a1 + v35 * 24;
                            v42 = (void *)a1 + v36 * 24;
                            *(uint64_u *)(v42 + 16) = *(uint64_u *)(v41 + 16);
                            *(uint128_u *)v42 = *(uint128_u *)v41;
                            v36 = v35;
                        } while (v36 < v34);
                    }
                    if (((uint8_t)v32 & 1) == 0 && v35 == v34) {
                        v43 = (void *)a1 + v33 * 24;
                        v44 = (void *)a1 + v34 * 24;
                        *(uint64_u *)(v44 + 16) = *(uint64_u *)(v43 + 16);
                        *(uint128_u *)v44 = *(uint128_u *)v43;
                        v35 = v33;
                    }
                    if (v35 < 1) goto continue_b109;
                    v45 = (uint64_t)v28 + (int32_t)v30;
                    for (;;) {
                        v46 = v35 - 1;
                        v47 = v46 >> 1;
                        v48 = (void *)a1 + ((v47 + (v46 & 0xfffffffffffffffe)) << 3);
                        v49 = v48 + 16;
                        if (*(int32_u *)v49 + *(uint64_u *)v48 >= v45) break;
                        v50 = (void *)a1 + v35 * 24;
                        *(uint64_u *)(v50 + 16) = *(uint64_u *)v49;
                        *(uint128_u *)v50 = *(uint128_u *)v48;
                        if (__builtin_expect(!!(v46 <= 1), 1)) {
                            v35 = 0;
                            break;
                        }
                        v35 = v47;
                    }
                continue_b109:
                    v51 = (void *)a1 + v35 * 24;
                    *(uint128_u *)v51 = v28;
                    *(uint64_u *)(v51 + 16) = v30;
                    if (v31 <= 24) {
                        return;
                    }
                    a2 = v27;
                }
            }
            v52 = (void *)a2 - 24;
            v53 = (void *)a1 + v4 * 24;
            v54 = (uint64_t)v52 - (uint64_t)a1;
            if ((int64_t)v54 < 961) {
                v55 = v53->f0x0_64;
                v56 = (int32_t)v53->f0x10_32;
                if (v55 + v56 < (int32_t)a1->f0x10_32 + a1->f0x0_64) {
                    v57 = v53->f0x10_64;
                    local_58 = v57;
                    v58 = *(uint128_u *)v53;
                    local_68 = v58;
                    v53->f0x10_64 = a1->f0x10_64;
                    *(uint128_u *)v53 = *(uint128_u *)a1;
                    a1->f0x10_64 = v57;
                    *(uint128_u *)a1 = v58;
                    v56 = (int32_t)v53->f0x10_32;
                    v55 = v53->f0x0_64;
                }
                v59 = (void *)a2 - 8;
                if (*(int32_u *)v59 + *(uint64_u *)v52 >= v56 + v55) {
                    v60 = v53;
                } else {
                    v61 = *(uint64_u *)v59;
                    local_58 = v61;
                    v62 = *(uint128_u *)v52;
                    local_68 = v62;
                    *(uint64_u *)v59 = v53->f0x10_64;
                    v53->f0x10_64 = v61;
                    *(uint128_u *)v52 = *(uint128_u *)v53;
                    *(uint128_u *)v53 = v62;
                    if ((int32_t)v53->f0x10_32 + v53->f0x0_64 >= (int32_t)a1->f0x10_32 + a1->f0x0_64) {
                        v60 = v53;
                    } else {
                        v63 = v53->f0x10_64;
                        local_58 = v63;
                        v64 = *(uint128_u *)v53;
                        local_68 = v64;
                        v53->f0x10_64 = a1->f0x10_64;
                        *(uint128_u *)v53 = *(uint128_u *)a1;
                        a1->f0x10_64 = v63;
                        *(uint128_u *)a1 = v64;
                        v60 = v53;
                    }
                }
            } else {
                local_48 = (uint64_t)v2;
                v65 = ((v54 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v66 = v65 * 24;
                v67 = (void *)a1 + v66;
                v68 = *(uint64_u *)v67;
                v69 = v67 + 16;
                v70 = *(int32_u *)v69;
                if (v68 + v70 < (int32_t)a1->f0x10_32 + a1->f0x0_64) {
                    v71 = *(uint64_u *)v69;
                    local_58 = v71;
                    v72 = *(uint128_u *)v67;
                    local_68 = v72;
                    *(uint64_u *)v69 = a1->f0x10_64;
                    *(uint128_u *)v67 = *(uint128_u *)a1;
                    a1->f0x10_64 = v71;
                    *(uint128_u *)a1 = v72;
                    v70 = *(int32_u *)v69;
                    v68 = *(uint64_u *)v67;
                }
                v73 = v65 * 48 + (uint64_t)a1;
                v74 = (void *)(v73 + 16);
                if (*(int32_u *)v74 + *(uint64_u *)v73 < v70 + v68) {
                    v75 = *(uint64_u *)v74;
                    local_58 = v75;
                    v76 = *(uint128_u *)v73;
                    local_68 = v76;
                    *(uint64_u *)v74 = *(uint64_u *)v69;
                    *(uint64_u *)v69 = v75;
                    *(uint128_u *)v73 = *(uint128_u *)v67;
                    *(uint128_u *)v67 = v76;
                    if (*(int32_u *)v69 + *(uint64_u *)v67 < (int32_t)a1->f0x10_32 + a1->f0x0_64) {
                        v77 = *(uint64_u *)v69;
                        local_58 = v77;
                        v78 = *(uint128_u *)v67;
                        local_68 = v78;
                        *(uint64_u *)v69 = a1->f0x10_64;
                        *(uint128_u *)v67 = *(uint128_u *)a1;
                        a1->f0x10_64 = v77;
                        *(uint128_u *)a1 = v78;
                    }
                }
                v79 = v53->f0x0_64;
                v80 = (int32_t)v53->f0x10_32;
                v81 = ((-v65 << 1) - v65) << 3;
                v82 = (void *)v53 + v81;
                v83 = v82 + 16;
                if (v79 + v80 < *(int32_u *)v83 + *(uint64_u *)v82) {
                    v84 = v53->f0x10_64;
                    local_58 = v84;
                    v85 = *(uint128_u *)v53;
                    local_68 = v85;
                    v53->f0x10_64 = *(uint64_u *)v83;
                    *(uint128_u *)v53 = *(uint128_u *)v82;
                    *(uint64_u *)v83 = v84;
                    *(uint128_u *)v82 = v85;
                    v80 = (int32_t)v53->f0x10_32;
                    v79 = v53->f0x0_64;
                }
                v86 = (void *)v53 + v66;
                v87 = v86 + 16;
                if (*(int32_u *)v87 + *(uint64_u *)v86 < v80 + v79) {
                    v88 = *(uint64_u *)v87;
                    local_58 = v88;
                    v89 = *(uint128_u *)v86;
                    local_68 = v89;
                    *(uint64_u *)v87 = v53->f0x10_64;
                    v53->f0x10_64 = v88;
                    *(uint128_u *)v86 = *(uint128_u *)v53;
                    *(uint128_u *)v53 = v89;
                    if ((int32_t)v53->f0x10_32 + v53->f0x0_64 < *(int32_u *)v83 + *(uint64_u *)v82) {
                        v90 = v53->f0x10_64;
                        local_58 = v90;
                        v91 = *(uint128_u *)v53;
                        local_68 = v91;
                        v53->f0x10_64 = *(uint64_u *)v83;
                        *(uint128_u *)v53 = *(uint128_u *)v82;
                        *(uint64_u *)v83 = v90;
                        *(uint128_u *)v82 = v91;
                    }
                }
                v92 = v65 << 1;
                v93 = v52 + v81;
                v94 = *(uint64_u *)v93;
                v95 = v93 + 16;
                v96 = *(int32_u *)v95;
                v97 = v52 + (((-v92 << 1) - v92) << 3);
                v98 = v97 + 16;
                if (v94 + v96 < *(int32_u *)v98 + *(uint64_u *)v97) {
                    v99 = *(uint64_u *)v95;
                    local_58 = v99;
                    v100 = *(uint128_u *)v93;
                    local_68 = v100;
                    *(uint64_u *)v95 = *(uint64_u *)v98;
                    *(uint128_u *)v93 = *(uint128_u *)v97;
                    *(uint64_u *)v98 = v99;
                    *(uint128_u *)v97 = v100;
                    v96 = *(int32_u *)v95;
                    v94 = *(uint64_u *)v93;
                }
                v101 = (void *)a2 - 8;
                if (*(int32_u *)v101 + *(uint64_u *)v52 < v96 + v94) {
                    v102 = *(uint64_u *)v101;
                    local_58 = v102;
                    v103 = *(uint128_u *)v52;
                    local_68 = v103;
                    *(uint64_u *)v101 = *(uint64_u *)v95;
                    *(uint64_u *)v95 = v102;
                    *(uint128_u *)v52 = *(uint128_u *)v93;
                    *(uint128_u *)v93 = v103;
                    if (*(int32_u *)v95 + *(uint64_u *)v93 < *(int32_u *)v98 + *(uint64_u *)v97) {
                        v104 = *(uint64_u *)v95;
                        local_58 = v104;
                        v105 = *(uint128_u *)v93;
                        local_68 = v105;
                        *(uint64_u *)v95 = *(uint64_u *)v98;
                        *(uint128_u *)v93 = *(uint128_u *)v97;
                        *(uint64_u *)v98 = v104;
                        *(uint128_u *)v97 = v105;
                    }
                }
                v106 = v53->f0x0_64;
                v107 = (int32_t)v53->f0x10_32;
                if (v106 + v107 < *(int32_u *)v69 + *(uint64_u *)v67) {
                    v108 = v53->f0x10_64;
                    local_58 = v108;
                    v109 = *(uint128_u *)v53;
                    local_68 = v109;
                    v53->f0x10_64 = *(uint64_u *)v69;
                    *(uint128_u *)v53 = *(uint128_u *)v67;
                    *(uint64_u *)v69 = v108;
                    *(uint128_u *)v67 = v109;
                    v107 = (int32_t)v53->f0x10_32;
                    v106 = v53->f0x0_64;
                }
                if (*(int32_u *)v95 + *(uint64_u *)v93 >= v107 + v106) {
                    v60 = v53;
                } else {
                    v110 = *(uint64_u *)v95;
                    local_58 = v110;
                    v111 = *(uint128_u *)v93;
                    local_68 = v111;
                    *(uint64_u *)v95 = v53->f0x10_64;
                    v53->f0x10_64 = v110;
                    *(uint128_u *)v93 = *(uint128_u *)v53;
                    *(uint128_u *)v53 = v111;
                    if ((int32_t)v53->f0x10_32 + v53->f0x0_64 >= *(int32_u *)v69 + *(uint64_u *)v67) {
                        v60 = v53;
                    } else {
                        v112 = v53->f0x10_64;
                        local_58 = v112;
                        v113 = *(uint128_u *)v53;
                        local_68 = v113;
                        v53->f0x10_64 = *(uint64_u *)v69;
                        *(uint128_u *)v53 = *(uint128_u *)v67;
                        *(uint64_u *)v69 = v112;
                        *(uint128_u *)v67 = v113;
                        v60 = v53;
                    }
                }
            }
            while ((uint64_t)v60 > (uint64_t)a1) {
                v114 = (void *)v60 - 24;
                if ((int32_t)v60->f0x10_32 + v60->f0x0_64 != *(int32_u *)((void *)v60 - 8) + v114->f0x0_64) break;
                v60 = v114;
            }
            v115 = (void *)v53 + 24;
            while ((uint64_t)v115 < (uint64_t)a2) {
                if ((int32_t)v60->f0x10_32 + v60->f0x0_64 != (int32_t)v115->f0x10_32 + v115->f0x0_64) break;
                v115 = (void *)v115 + 24;
            }
            v116 = v115;
            v117 = v60;
            for (;;) {
                if ((uint64_t)v115 < (uint64_t)a2) {
                    v119 = (int32_t)v115->f0x10_32 + v115->f0x0_64;
                    v118 = (int32_t)v60->f0x10_32 + v60->f0x0_64;
                    if (v118 >= v119) {
                        if (v118 > v119) goto L_b42;
                        if (v115 != v116) {
                            v120 = v116->f0x10_64;
                            local_58 = v120;
                            v121 = *(uint128_u *)v116;
                            local_68 = v121;
                            v116->f0x10_64 = v115->f0x10_64;
                            *(uint128_u *)v116 = *(uint128_u *)v115;
                            v115->f0x10_64 = v120;
                            *(uint128_u *)v115 = v121;
                        }
                        v116 = (void *)v116 + 24;
                    }
                    v115 = (void *)v115 + 24;
                    continue;
                }
            L_b42:
                if ((uint64_t)v117 <= (uint64_t)a1) {
                    v122 = v117;
                } else {
                    do {
                        v123 = (int32_t)v60->f0x10_32 + v60->f0x0_64;
                        v122 = (void *)v117 - 24;
                        v124 = (void *)v117 - 8;
                        v125 = *(int32_u *)v124 + v122->f0x0_64;
                        if (v125 >= v123) {
                            if (v125 > v123) {
                                v122 = v117;
                                goto L_b52;
                            }
                            v126 = (void *)v60 - 24;
                            if (__builtin_expect(!!(v117 == v60), 1)) {
                                v60 = v126;
                            } else {
                                v127 = (void *)v60 - 8;
                                v128 = *(uint64_u *)v127;
                                local_58 = v128;
                                v129 = *(uint128_u *)v126;
                                local_68 = v129;
                                *(uint64_u *)v127 = *(uint64_u *)v124;
                                *(uint128_u *)v126 = *(uint128_u *)v122;
                                *(uint64_u *)v124 = v128;
                                *(uint128_u *)v122 = v129;
                                v60 = v126;
                            }
                        }
                        v117 = v122;
                    } while ((uint64_t)v117 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v115 == a2 && (void *)v122 == a1) break;
                if ((void *)v122 == a1) {
                    if (v116 != v115) {
                        v130 = v60->f0x10_64;
                        v131 = *(uint128_u *)v60;
                        v60->f0x10_64 = v116->f0x10_64;
                        *(uint128_u *)v60 = *(uint128_u *)v116;
                        v116->f0x10_64 = v130;
                        *(uint128_u *)v116 = v131;
                    }
                    v132 = v60->f0x10_64;
                    local_58 = v132;
                    v133 = *(uint128_u *)v60;
                    local_68 = v133;
                    v60->f0x10_64 = v115->f0x10_64;
                    *(uint128_u *)v60 = *(uint128_u *)v115;
                    v115->f0x10_64 = v132;
                    *(uint128_u *)v115 = v133;
                    v115 = (void *)v115 + 24;
                    v60 = (void *)v60 + 24;
                    v116 = (void *)v116 + 24;
                    v117 = v122;
                } else {
                    v117 = (void *)v122 - 24;
                    if ((void *)v115 == a2) {
                        v134 = (void *)v60 - 24;
                        if (v122 != v60) {
                            v135 = (void *)v122 - 8;
                            v136 = *(uint64_u *)v135;
                            v137 = *(uint128_u *)v117;
                            v138 = (void *)v60 - 8;
                            *(uint64_u *)v135 = *(uint64_u *)v138;
                            *(uint64_u *)v138 = v136;
                            *(uint128_u *)v117 = *(uint128_u *)v134;
                            *(uint128_u *)v134 = v137;
                        }
                        v139 = (void *)v60 - 8;
                        v140 = *(uint64_u *)v139;
                        local_58 = v140;
                        v141 = *(uint128_u *)v134;
                        local_68 = v141;
                        v142 = (void *)v116 - 8;
                        *(uint64_u *)v139 = *(uint64_u *)v142;
                        v116 = (void *)v116 - 24;
                        *(uint128_u *)v134 = *(uint128_u *)v116;
                        *(uint64_u *)v142 = v140;
                        *(uint128_u *)v116 = v141;
                        v60 = v134;
                    } else {
                        v143 = v115->f0x10_64;
                        local_58 = v143;
                        v144 = *(uint128_u *)v115;
                        local_68 = v144;
                        v145 = (void *)v122 - 8;
                        v115->f0x10_64 = *(uint64_u *)v145;
                        *(uint128_u *)v115 = *(uint128_u *)v117;
                        *(uint64_u *)v145 = v143;
                        *(uint128_u *)v117 = v144;
                        v115 = (void *)v115 + 24;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v60 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v116)), 0)) {
                sub_143a219d0(v116, a2, a3);
                v2 = v60;
                a2 = v60;
                v116 = a1;
            } else {
                sub_143a219d0(a1, v60, a3);
                v2 = a2;
                a1 = v116;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 791);
        a1 = v116;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x18_64 == a2) {
        return;
    }
    v146 = a1;
    v147 = (void *)a1 + 24;
    for (;;) {
        v148 = v146->f0x18_64;
        v149 = v146->f0x28_32;
        v150 = v146->f0x20_64;
        v151 = v146->f0x2c_32;
        v152 = v148 + v149;
        if (__builtin_expect(!!(v152 < (int32_t)a1->f0x10_32 + a1->f0x0_64), 0)) {
            sub_145744e50(a1, v147, (void *)v146 + 48);
            a1->f0x0_64 = v148;
            a1->f0x8_64 = v150;
            v153 = a1;
        } else {
            v154 = *(int32_u *)((void *)v147 - 8) + *(uint64_u *)((void *)v147 - 24);
            v153 = v147;
            while (v152 < v154) {
                v153->f0x10_64 = *(uint64_u *)((void *)v153 - 8);
                v155 = (void *)v153 - 24;
                *(uint128_u *)v153 = *(uint128_u *)v155;
                v154 = *(int32_u *)((void *)v153 - 32) + *(uint64_u *)((void *)v153 - 48);
                v153 = v155;
            }
            v153->f0x0_64 = v148;
            v153->f0x8_64 = v150;
        }
        v153->f0x10_32 = v149;
        v153->f0x14_32 = v151;
        if ((void *)&v147->f0x18_64 != a2) {
            v146 = v147;
            v147 = (void *)v147 + 24;
        } else {
            break;
        }
    }
    return;
}
