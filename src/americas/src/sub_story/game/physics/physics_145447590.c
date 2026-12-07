#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145447590.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"

void sub_145447590(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v9, v12, v15, v25, v27, v32, v37, v44, v46, v49, v54, v57, v60, v61, v64, v67,
        v70, v72, v75, v79, v80, v84, v89, v92, v96, v98, v102, v106, v109, v112, v114, v118, v121, v128,
        v129, v133, v137, v141, v145, v149, v153, v156, v157, v159, v164, v165, v166;
    void *v2, *v7, *v8, *v10, *v16, *v17, *v19, *v20, *v21, *v22, *v24, *v33, *v34, *v35, *v36, *v39,
        *v40, *v41, *v42, *v43, *v45, *v47, *v48, *v51, *v52, *v53, *v56, *v59, *v62, *v63, *v65, *v66,
        *v69, *v71, *v74, *v77, *v78, *v81, *v82, *v83, *v86, *v87, *v88, *v91, *v94, *v95, *v97, *v99,
        *v100, *v101, *v104, *v105, *v108, *v111, *v113, *v116, *v117, *v120, *v123, *v124, *v125, *v126,
        *v127, *v130, *v131, *v132, *v135, *v136, *v139, *v140, *v143, *v144, *v147, *v148, *v151, *v152,
        *v155, *v158, *v161, *v162, *v163, *v167, *v168, *v169;
    int64_t v3, v6, v13, v14, v18, v26, v28, v29, v30, v31, v38;
    uint128_t v11, v23, v50, v55, v58, v68, v73, v76, v85, v90, v93, v103, v107, v110, v115, v119, v122,
        v134, v138, v142, v146, v150, v154, v160;
    uint128_t local_68;
    uint64_t local_58;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 792) {
        v2 = a2;
        for (;;) {
            v3 = v1 / 48;
            if ((int64_t)a3 < 1) {
                v4 = v1 / 24;
                v5 = v4 - 1;
                v6 = v5 >> 1;
                v7 = a1 + v5 * 24;
                v8 = a1 + ((v6 + (v5 & 0xfffffffffffffffe)) << 3);
                for (;;) {
                    v9 = v3 - 1;
                    v10 = a1 + v9 * 24;
                    v11 = *(uint128_u *)v10;
                    v12 = *(uint64_u *)(v10 + 16);
                    if (v3 > v6) {
                        v13 = v9;
                    } else {
                        v14 = v9;
                        do {
                            v15 = v14 << 1;
                            v13 = v15 + 1;
                            if (*(uint64_u *)(a1 + v14 * 48 + 56) >= *(uint64_u *)(a1 + v13 * 24 + 8)) {
                                v13 = v15 + 2;
                            }
                            v16 = a1 + v13 * 24;
                            v17 = a1 + v14 * 24;
                            *(uint64_u *)(v17 + 16) = *(uint64_u *)(v16 + 16);
                            *(uint128_u *)v17 = *(uint128_u *)v16;
                            v14 = v13;
                        } while (v14 < v6);
                    }
                    if (__builtin_expect(!!(((uint8_t)v4 & 1) == 0 && v13 == v6), 1)) {
                        *(uint64_u *)(v8 + 16) = *(uint64_u *)(v7 + 16);
                        *(uint128_u *)v8 = *(uint128_u *)v7;
                        v13 = v5;
                    }
                    if (__builtin_expect(!!(v13 >= v3), 0)) {
                        for (;;) {
                            v18 = (v13 - 1) >> 1;
                            v19 = a1 + v18 * 24;
                            if (*(uint64_u *)(v19 + 8) >= (uint64_t)(v11 >> 64)) break;
                            v20 = a1 + v13 * 24;
                            *(uint64_u *)(v20 + 16) = *(uint64_u *)(v19 + 16);
                            *(uint128_u *)v20 = *(uint128_u *)v19;
                            if (v18 < v3) {
                                v13 = v18;
                                goto continue_b91;
                            }
                            v13 = v18;
                        }
                    }
                continue_b91:
                    v21 = a1 + v13 * 24;
                    *(uint128_u *)v21 = v11;
                    *(uint64_u *)(v21 + 16) = v12;
                    if (v3 > 1) {
                        v3 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 25) {
                    return;
                }
                do {
                    v22 = a2 - 24;
                    v23 = *(uint128_u *)v22;
                    v24 = a2 - 8;
                    v25 = *(uint64_u *)v24;
                    *(uint128_u *)v22 = *(uint128_u *)a1;
                    *(uint64_u *)v24 = *(uint64_u *)(a1 + 16);
                    v26 = (uint64_t)v22 - (uint64_t)a1;
                    v27 = (v26 >> 3) * -6148914691236517205;
                    v28 = v27 - 1;
                    v29 = v28 >> 1;
                    if (v29 < 1) {
                        v30 = 0;
                    } else {
                        v31 = 0;
                        do {
                            v32 = v31 << 1;
                            v30 = v32 + 1;
                            if (*(uint64_u *)(a1 + v31 * 48 + 56) >= *(uint64_u *)(a1 + v30 * 24 + 8)) {
                                v30 = v32 + 2;
                            }
                            v33 = a1 + v30 * 24;
                            v34 = a1 + v31 * 24;
                            *(uint64_u *)(v34 + 16) = *(uint64_u *)(v33 + 16);
                            *(uint128_u *)v34 = *(uint128_u *)v33;
                            v31 = v30;
                        } while (v31 < v29);
                    }
                    if (((uint8_t)v27 & 1) == 0 && v30 == v29) {
                        v35 = a1 + v28 * 24;
                        v36 = a1 + v29 * 24;
                        *(uint64_u *)(v36 + 16) = *(uint64_u *)(v35 + 16);
                        *(uint128_u *)v36 = *(uint128_u *)v35;
                        v30 = v28;
                    }
                    if (v30 < 1) goto continue_b110;
                    for (;;) {
                        v37 = v30 - 1;
                        v38 = v37 >> 1;
                        v39 = a1 + ((v38 + (v37 & 0xfffffffffffffffe)) << 3);
                        if (*(uint64_u *)(v39 + 8) >= (uint64_t)(v23 >> 64)) break;
                        v40 = a1 + v30 * 24;
                        *(uint64_u *)(v40 + 16) = *(uint64_u *)(v39 + 16);
                        *(uint128_u *)v40 = *(uint128_u *)v39;
                        if (v37 <= 1) {
                            v30 = 0;
                            break;
                        }
                        v30 = v38;
                    }
                continue_b110:
                    v41 = a1 + v30 * 24;
                    *(uint128_u *)v41 = v23;
                    *(uint64_u *)(v41 + 16) = v25;
                    a2 = v22;
                } while (v26 > 24);
                return;
            }
            v42 = a2 - 24;
            v43 = a1 + v3 * 24;
            v44 = (uint64_t)v42 - (uint64_t)a1;
            if (__builtin_expect(!!((int64_t)v44 < 961), 0)) {
                v45 = v43 + 8;
                v46 = *(uint64_u *)v45;
                v47 = a1 + 8;
                if (v46 < *(uint64_u *)v47) {
                    v48 = v43 + 16;
                    v49 = *(uint64_u *)v48;
                    local_58 = v49;
                    v50 = *(uint128_u *)v43;
                    local_68 = v50;
                    v51 = a1 + 16;
                    *(uint64_u *)v48 = *(uint64_u *)v51;
                    *(uint128_u *)v43 = *(uint128_u *)a1;
                    *(uint64_u *)v51 = v49;
                    *(uint128_u *)a1 = v50;
                    v46 = *(uint64_u *)v45;
                }
                if (*(uint64_u *)(a2 - 16) >= v46) {
                    v52 = v43;
                } else {
                    v53 = a2 - 8;
                    v54 = *(uint64_u *)v53;
                    local_58 = v54;
                    v55 = *(uint128_u *)v42;
                    local_68 = v55;
                    v56 = v43 + 16;
                    *(uint64_u *)v53 = *(uint64_u *)v56;
                    *(uint128_u *)v42 = *(uint128_u *)v43;
                    *(uint64_u *)v56 = v54;
                    *(uint128_u *)v43 = v55;
                    if (*(uint64_u *)v45 >= *(uint64_u *)v47) {
                        v52 = v43;
                    } else {
                        v57 = *(uint64_u *)v56;
                        local_58 = v57;
                        v58 = *(uint128_u *)v43;
                        local_68 = v58;
                        v59 = a1 + 16;
                        *(uint64_u *)v56 = *(uint64_u *)v59;
                        *(uint128_u *)v43 = *(uint128_u *)a1;
                        *(uint64_u *)v59 = v57;
                        *(uint128_u *)a1 = v58;
                        v52 = v43;
                    }
                }
            } else {
                v60 = ((v44 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v61 = v60 * 24;
                v62 = a1 + v61;
                v63 = v62 + 8;
                v64 = *(uint64_u *)v63;
                v65 = a1 + 8;
                if (v64 < *(uint64_u *)v65) {
                    v66 = v62 + 16;
                    v67 = *(uint64_u *)v66;
                    local_58 = v67;
                    v68 = *(uint128_u *)v62;
                    local_68 = v68;
                    v69 = a1 + 16;
                    *(uint64_u *)v66 = *(uint64_u *)v69;
                    *(uint128_u *)v62 = *(uint128_u *)a1;
                    *(uint64_u *)v69 = v67;
                    *(uint128_u *)a1 = v68;
                    v64 = *(uint64_u *)v63;
                }
                v70 = v60 * 48 + (uint64_t)a1;
                if (*(uint64_u *)(v70 + 8) < v64) {
                    v71 = (void *)(v70 + 16);
                    v72 = *(uint64_u *)v71;
                    local_58 = v72;
                    v73 = *(uint128_u *)v70;
                    local_68 = v73;
                    v74 = v62 + 16;
                    *(uint64_u *)v71 = *(uint64_u *)v74;
                    *(uint128_u *)v70 = *(uint128_u *)v62;
                    *(uint64_u *)v74 = v72;
                    *(uint128_u *)v62 = v73;
                    if (*(uint64_u *)v63 < *(uint64_u *)v65) {
                        v75 = *(uint64_u *)v74;
                        local_58 = v75;
                        v76 = *(uint128_u *)v62;
                        local_68 = v76;
                        v77 = a1 + 16;
                        *(uint64_u *)v74 = *(uint64_u *)v77;
                        *(uint128_u *)v62 = *(uint128_u *)a1;
                        *(uint64_u *)v77 = v75;
                        *(uint128_u *)a1 = v76;
                    }
                }
                v78 = v43 + 8;
                v79 = *(uint64_u *)v78;
                v80 = ((-v60 << 1) - v60) << 3;
                v81 = v43 + v80;
                v82 = v81 + 8;
                if (v79 < *(uint64_u *)v82) {
                    v83 = v43 + 16;
                    v84 = *(uint64_u *)v83;
                    local_58 = v84;
                    v85 = *(uint128_u *)v43;
                    local_68 = v85;
                    v86 = v81 + 16;
                    *(uint64_u *)v83 = *(uint64_u *)v86;
                    *(uint128_u *)v43 = *(uint128_u *)v81;
                    *(uint64_u *)v86 = v84;
                    *(uint128_u *)v81 = v85;
                    v79 = *(uint64_u *)v78;
                }
                v87 = v43 + v61;
                if (*(uint64_u *)(v87 + 8) < v79) {
                    v88 = v87 + 16;
                    v89 = *(uint64_u *)v88;
                    local_58 = v89;
                    v90 = *(uint128_u *)v87;
                    local_68 = v90;
                    v91 = v43 + 16;
                    *(uint64_u *)v88 = *(uint64_u *)v91;
                    *(uint64_u *)v91 = v89;
                    *(uint128_u *)v87 = *(uint128_u *)v43;
                    *(uint128_u *)v43 = v90;
                    if (__builtin_expect(!!(*(uint64_u *)v78 < *(uint64_u *)v82), 0)) {
                        v92 = *(uint64_u *)v91;
                        local_58 = v92;
                        v93 = *(uint128_u *)v43;
                        local_68 = v93;
                        v94 = v81 + 16;
                        *(uint64_u *)v91 = *(uint64_u *)v94;
                        *(uint128_u *)v43 = *(uint128_u *)v81;
                        *(uint64_u *)v94 = v92;
                        *(uint128_u *)v81 = v93;
                    }
                }
                v95 = v42 + v80;
                v96 = v60 << 1;
                v97 = v95 + 8;
                v98 = *(uint64_u *)v97;
                v99 = v42 + (((-v96 << 1) - v96) << 3);
                v100 = v99 + 8;
                if (v98 < *(uint64_u *)v100) {
                    v101 = v95 + 16;
                    v102 = *(uint64_u *)v101;
                    local_58 = v102;
                    v103 = *(uint128_u *)v95;
                    local_68 = v103;
                    v104 = v99 + 16;
                    *(uint64_u *)v101 = *(uint64_u *)v104;
                    *(uint128_u *)v95 = *(uint128_u *)v99;
                    *(uint64_u *)v104 = v102;
                    *(uint128_u *)v99 = v103;
                    v98 = *(uint64_u *)v97;
                }
                if (*(uint64_u *)(a2 - 16) < v98) {
                    v105 = a2 - 8;
                    v106 = *(uint64_u *)v105;
                    local_58 = v106;
                    v107 = *(uint128_u *)v42;
                    local_68 = v107;
                    v108 = v95 + 16;
                    *(uint64_u *)v105 = *(uint64_u *)v108;
                    *(uint64_u *)v108 = v106;
                    *(uint128_u *)v42 = *(uint128_u *)v95;
                    *(uint128_u *)v95 = v107;
                    if (*(uint64_u *)v97 < *(uint64_u *)v100) {
                        v109 = *(uint64_u *)v108;
                        local_58 = v109;
                        v110 = *(uint128_u *)v95;
                        local_68 = v110;
                        v111 = v99 + 16;
                        *(uint64_u *)v108 = *(uint64_u *)v111;
                        *(uint128_u *)v95 = *(uint128_u *)v99;
                        *(uint64_u *)v111 = v109;
                        *(uint128_u *)v99 = v110;
                    }
                }
                v112 = *(uint64_u *)v78;
                if (v112 < *(uint64_u *)v63) {
                    v113 = v43 + 16;
                    v114 = *(uint64_u *)v113;
                    local_58 = v114;
                    v115 = *(uint128_u *)v43;
                    local_68 = v115;
                    v116 = v62 + 16;
                    *(uint64_u *)v113 = *(uint64_u *)v116;
                    *(uint128_u *)v43 = *(uint128_u *)v62;
                    *(uint64_u *)v116 = v114;
                    *(uint128_u *)v62 = v115;
                    v112 = *(uint64_u *)v78;
                }
                if (*(uint64_u *)v97 >= v112) {
                    v52 = v43;
                } else {
                    v117 = v95 + 16;
                    v118 = *(uint64_u *)v117;
                    local_58 = v118;
                    v119 = *(uint128_u *)v95;
                    local_68 = v119;
                    v120 = v43 + 16;
                    *(uint64_u *)v117 = *(uint64_u *)v120;
                    *(uint64_u *)v120 = v118;
                    *(uint128_u *)v95 = *(uint128_u *)v43;
                    *(uint128_u *)v43 = v119;
                    if (*(uint64_u *)v78 >= *(uint64_u *)v63) {
                        v52 = v43;
                    } else {
                        v121 = *(uint64_u *)v120;
                        local_58 = v121;
                        v122 = *(uint128_u *)v43;
                        local_68 = v122;
                        v123 = v62 + 16;
                        *(uint64_u *)v120 = *(uint64_u *)v123;
                        *(uint128_u *)v43 = *(uint128_u *)v62;
                        *(uint64_u *)v123 = v121;
                        *(uint128_u *)v62 = v122;
                        v52 = v43;
                    }
                }
            }
            while ((uint64_t)v52 > (uint64_t)a1) {
                if (*(uint64_u *)(v52 + 8) != *(uint64_u *)(v52 - 16)) break;
                v52 = v52 - 24;
            }
            v124 = v43 + 24;
            while ((uint64_t)v124 < (uint64_t)a2) {
                if (*(uint64_u *)(v52 + 8) != *(uint64_u *)(v124 + 8)) break;
                v124 = v124 + 24;
            }
            v125 = v52;
            v126 = v124;
            for (;;) {
            continue_b32:
                if ((uint64_t)v124 >= (uint64_t)a2) {
                    for (;;) {
                    L_b35:
                        if ((uint64_t)v125 <= (uint64_t)a1) {
                            v127 = v125;
                        } else {
                            do {
                                v128 = *(uint64_u *)(v52 + 8);
                                v127 = v125 - 24;
                                v129 = *(uint64_u *)(v125 - 16);
                                if (v129 >= v128) {
                                    if (v129 > v128) {
                                        if (v124 == a2) {
                                            v127 = v125;
                                            goto L_b45;
                                        }
                                        v127 = v125;
                                        v130 = v52;
                                        goto L_b46;
                                    }
                                    v131 = v52 - 24;
                                    if (v125 == v52) {
                                        v52 = v131;
                                    } else {
                                        v132 = v52 - 8;
                                        v133 = *(uint64_u *)v132;
                                        local_58 = v133;
                                        v134 = *(uint128_u *)v131;
                                        local_68 = v134;
                                        v135 = v125 - 8;
                                        *(uint64_u *)v132 = *(uint64_u *)v135;
                                        *(uint128_u *)v131 = *(uint128_u *)v127;
                                        *(uint64_u *)v135 = v133;
                                        *(uint128_u *)v127 = v134;
                                        v52 = v131;
                                    }
                                }
                                v125 = v127;
                            } while ((uint64_t)v125 > (uint64_t)a1);
                        }
                        if (v124 != a2) {
                            v130 = v52;
                            goto L_b46;
                        }
                    L_b45:
                        if (v127 == a1) {
                            a3 = (a3 >> 2) + (a3 >> 1);
                            if ((int64_t)((uint64_t)v52 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v126)) {
                                sub_145447590(a1, v52, a3);
                                v2 = a2;
                                a1 = v126;
                            } else {
                                sub_145447590(v126, a2, a3);
                                v2 = v52;
                                a2 = v52;
                                v126 = a1;
                            }
                            v1 = (uint64_t)v2 - (uint64_t)a1;
                            if ((int64_t)v1 >= 792) goto break_145447c77;
                            a1 = v126;
                            goto break_b68;
                        }
                        v130 = v52;
                    L_b46:
                        if (__builtin_expect(!!(v127 == a1), 0)) {
                            if (v126 != v124) {
                                v136 = v130 + 16;
                                v137 = *(uint64_u *)v136;
                                v138 = *(uint128_u *)v130;
                                v139 = v126 + 16;
                                *(uint64_u *)v136 = *(uint64_u *)v139;
                                *(uint128_u *)v130 = *(uint128_u *)v126;
                                *(uint64_u *)v139 = v137;
                                *(uint128_u *)v126 = v138;
                            }
                            v140 = v130 + 16;
                            v141 = *(uint64_u *)v140;
                            local_58 = v141;
                            v142 = *(uint128_u *)v130;
                            local_68 = v142;
                            v143 = v124 + 16;
                            *(uint64_u *)v140 = *(uint64_u *)v143;
                            *(uint128_u *)v130 = *(uint128_u *)v124;
                            *(uint64_u *)v143 = v141;
                            *(uint128_u *)v124 = v142;
                            v52 = v130 + 24;
                            v124 = v124 + 24;
                            v125 = v127;
                            v126 = v126 + 24;
                            goto continue_b32;
                        }
                        v125 = v127 - 24;
                        if (v124 == a2) {
                            v52 = v130 - 24;
                            if (v127 != v130) {
                                v144 = v127 - 8;
                                v145 = *(uint64_u *)v144;
                                v146 = *(uint128_u *)v125;
                                v147 = v130 - 8;
                                *(uint64_u *)v144 = *(uint64_u *)v147;
                                *(uint64_u *)v147 = v145;
                                *(uint128_u *)v125 = *(uint128_u *)v52;
                                *(uint128_u *)v52 = v146;
                            }
                            v148 = v130 - 8;
                            v149 = *(uint64_u *)v148;
                            local_58 = v149;
                            v150 = *(uint128_u *)v52;
                            local_68 = v150;
                            v151 = v126 - 8;
                            *(uint64_u *)v148 = *(uint64_u *)v151;
                            v126 = v126 - 24;
                            *(uint128_u *)v52 = *(uint128_u *)v126;
                            *(uint64_u *)v151 = v149;
                            *(uint128_u *)v126 = v150;
                            goto continue_b32;
                        }
                        v152 = v124 + 16;
                        v153 = *(uint64_u *)v152;
                        local_58 = v153;
                        v154 = *(uint128_u *)v124;
                        local_68 = v154;
                        v155 = v127 - 8;
                        *(uint64_u *)v152 = *(uint64_u *)v155;
                        *(uint128_u *)v124 = *(uint128_u *)v125;
                        v124 = v124 + 24;
                        *(uint64_u *)v155 = v153;
                        *(uint128_u *)v125 = v154;
                        if ((uint64_t)v124 < (uint64_t)a2) {
                            v52 = v130;
                            break;
                        }
                        v52 = v130;
                    }
                }
                v156 = *(uint64_u *)(v52 + 8);
                v157 = *(uint64_u *)(v124 + 8);
                if (v156 >= v157) {
                    if (v156 > v157) goto L_b35;
                    if (__builtin_expect(!!(v124 != v126), 0)) {
                        v158 = v126 + 16;
                        v159 = *(uint64_u *)v158;
                        local_58 = v159;
                        v160 = *(uint128_u *)v126;
                        local_68 = v160;
                        v161 = v124 + 16;
                        *(uint64_u *)v158 = *(uint64_u *)v161;
                        *(uint128_u *)v126 = *(uint128_u *)v124;
                        *(uint64_u *)v161 = v159;
                        *(uint128_u *)v124 = v160;
                    }
                    v126 = v126 + 24;
                }
                v124 = v124 + 24;
            }
        break_145447c77:;
        }
    }
break_b68:
    if (a1 == a2) {
        return;
    }
    v162 = a1 + 24;
    if (v162 == a2) {
        return;
    }
    v163 = a1;
    do {
        v164 = *(uint64_u *)(v163 + 24);
        v165 = *(uint64_u *)(v163 + 32);
        v166 = *(uint64_u *)(v163 + 40);
        if (__builtin_expect(!!(v165 < *(uint64_u *)(a1 + 8)), 0)) {
            sub_14503ae80(a1, v162, v163 + 48);
            *(uint64_u *)a1 = v164;
            v167 = a1;
        } else {
            if (v165 >= *(uint64_u *)(v162 - 16)) {
                v167 = v162;
            } else {
                v168 = v162;
                for (;;) {
                    *(uint64_u *)(v168 + 16) = *(uint64_u *)(v168 - 8);
                    v167 = v168 - 24;
                    *(uint128_u *)v168 = *(uint128_u *)v167;
                    if (v165 < *(uint64_u *)(v168 - 40)) {
                        v168 = v167;
                    } else {
                        break;
                    }
                }
            }
            *(uint64_u *)v167 = v164;
        }
        *(uint64_u *)(v167 + 8) = v165;
        *(uint64_u *)(v167 + 16) = v166;
        v169 = v162 + 24;
        v163 = v162;
        v162 = v169;
    } while (v162 != a2);
    return;
}
