#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431b9500.h"
#include "americas/src/sub_story/game/network/network_140301860.h"

void sub_1431b9500(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v20, v21, v38, v54, v121, v122, v127, v133, v134, v145, v150, v156;
    void *v2, *v3, *v5, *v8, *v11, *v12, *v13, *v16, *v19, *v22, *v25, *v28, *v29, *v30, *v33, *v36, *v39,
        *v41, *v44, *v45, *v46, *v49, *v52, *v53, *v56, *v58, *v61, *v62, *v65, *v68, *v71, *v74, *v75,
        *v78, *v81, *v82, *v83, *v84, *v85, *v88, *v91, *v92, *v95, *v96, *v99, *v100, *v103, *v104, *v107,
        *v108, *v109, *v112, *v113, *v116, *v117, *v120, *v124, *v125, *v128, *v135, *v136, *v138, *v139,
        *v140, *v142, *v152, *v153, *v154, *v155, *v158, *v159, *v160, *v161, *v162, *v165, *v166, *v167;
    int32_t v6, v7, v23, v24, v37, v40, v55, v57, v69, v70, v86, v87, v93, v94, v130, v143, v164;
    uint32_t v9, v14, v17, v26, v31, v34, v42, v47, v50, v59, v63, v66, v72, v76, v79, v89, v97, v101,
        v105, v110, v114, v118;
    uint128_t v10, v15, v18, v27, v32, v35, v43, v48, v51, v60, v64, v67, v73, v77, v80, v90, v98, v102,
        v106, v111, v115, v119, v129, v141, v163;
    int64_t v123, v126, v131, v132, v137, v144, v146, v147, v148, v149, v151, v157;
    uint128_t local_58;
    uint32_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 659), 0)) {
        if (__builtin_expect(!!((int64_t)a3 >= 1), 1)) {
            v2 = a2;
            do {
                v3 = a2 - 20;
                v4 = (uint64_t)v3 - (uint64_t)a1;
                v5 = a1 + ((((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 2) * -3689348814741910323) >> 1) * 20;
                if (!((int64_t)v4 < 801)) {
                    v20 = ((v4 >> 2) * 0xcccccccccccccccd + 1) >> 3;
                    v21 = v20 * 20;
                    v22 = a1 + v21;
                    v23 = *(uint32_u *)v22;
                    if (v23 >= *(int32_u *)a1) {
                        v24 = v23;
                    } else {
                        v25 = v22 + 16;
                        v26 = *(uint32_u *)v25;
                        local_48 = v26;
                        v27 = *(uint128_u *)v22;
                        local_58 = v27;
                        v28 = a1 + 16;
                        *(uint32_u *)v25 = *(uint32_u *)v28;
                        *(uint128_u *)v22 = *(uint128_u *)a1;
                        *(uint32_u *)v28 = v26;
                        *(uint128_u *)a1 = v27;
                        v24 = *(uint32_u *)v22;
                    }
                    v29 = a1 + v20 * 40;
                    if (*(int32_u *)v29 < v24) {
                        v30 = v29 + 16;
                        v31 = *(uint32_u *)v30;
                        local_48 = v31;
                        v32 = *(uint128_u *)v29;
                        local_58 = v32;
                        v33 = v22 + 16;
                        *(uint32_u *)v30 = *(uint32_u *)v33;
                        *(uint128_u *)v29 = *(uint128_u *)v22;
                        *(uint32_u *)v33 = v31;
                        *(uint128_u *)v22 = v32;
                        if (*(int32_u *)v22 < *(int32_u *)a1) {
                            v34 = *(uint32_u *)v33;
                            local_48 = v34;
                            v35 = *(uint128_u *)v22;
                            local_58 = v35;
                            v36 = a1 + 16;
                            *(uint32_u *)v33 = *(uint32_u *)v36;
                            *(uint128_u *)v22 = *(uint128_u *)a1;
                            *(uint32_u *)v36 = v34;
                            *(uint128_u *)a1 = v35;
                        }
                    }
                    v37 = *(uint32_u *)v5;
                    v38 = ((-v20 << 2) - v20) << 2;
                    v39 = v5 + v38;
                    if (v37 >= *(int32_u *)v39) {
                        v40 = v37;
                    } else {
                        v41 = v5 + 16;
                        v42 = *(uint32_u *)v41;
                        local_48 = v42;
                        v43 = *(uint128_u *)v5;
                        local_58 = v43;
                        v44 = v39 + 16;
                        *(uint32_u *)v41 = *(uint32_u *)v44;
                        *(uint128_u *)v5 = *(uint128_u *)v39;
                        *(uint32_u *)v44 = v42;
                        *(uint128_u *)v39 = v43;
                        v40 = *(uint32_u *)v5;
                    }
                    v45 = v5 + v21;
                    if (*(int32_u *)v45 < v40) {
                        v46 = v45 + 16;
                        v47 = *(uint32_u *)v46;
                        local_48 = v47;
                        v48 = *(uint128_u *)v45;
                        local_58 = v48;
                        v49 = v5 + 16;
                        *(uint32_u *)v46 = *(uint32_u *)v49;
                        *(uint128_u *)v45 = *(uint128_u *)v5;
                        *(uint32_u *)v49 = v47;
                        *(uint128_u *)v5 = v48;
                        if (*(int32_u *)v5 < *(int32_u *)v39) {
                            v50 = *(uint32_u *)v49;
                            local_48 = v50;
                            v51 = *(uint128_u *)v5;
                            local_58 = v51;
                            v52 = v39 + 16;
                            *(uint32_u *)v49 = *(uint32_u *)v52;
                            *(uint128_u *)v5 = *(uint128_u *)v39;
                            *(uint32_u *)v52 = v50;
                            *(uint128_u *)v39 = v51;
                        }
                    }
                    v53 = v3 + v38;
                    v54 = v20 << 1;
                    v55 = *(uint32_u *)v53;
                    v56 = v3 + (((-v54 << 2) - v54) << 2);
                    if (v55 >= *(int32_u *)v56) {
                        v57 = v55;
                    } else {
                        v58 = v53 + 16;
                        v59 = *(uint32_u *)v58;
                        local_48 = v59;
                        v60 = *(uint128_u *)v53;
                        local_58 = v60;
                        v61 = v56 + 16;
                        *(uint32_u *)v58 = *(uint32_u *)v61;
                        *(uint128_u *)v53 = *(uint128_u *)v56;
                        *(uint32_u *)v61 = v59;
                        *(uint128_u *)v56 = v60;
                        v57 = *(uint32_u *)v53;
                    }
                    if (*(int32_u *)v3 < v57) {
                        v62 = a2 - 4;
                        v63 = *(uint32_u *)v62;
                        local_48 = v63;
                        v64 = *(uint128_u *)v3;
                        local_58 = v64;
                        v65 = v53 + 16;
                        *(uint32_u *)v62 = *(uint32_u *)v65;
                        *(uint128_u *)v3 = *(uint128_u *)v53;
                        *(uint32_u *)v65 = v63;
                        *(uint128_u *)v53 = v64;
                        if (*(int32_u *)v53 < *(int32_u *)v56) {
                            v66 = *(uint32_u *)v65;
                            local_48 = v66;
                            v67 = *(uint128_u *)v53;
                            local_58 = v67;
                            v68 = v56 + 16;
                            *(uint32_u *)v65 = *(uint32_u *)v68;
                            *(uint128_u *)v53 = *(uint128_u *)v56;
                            *(uint32_u *)v68 = v66;
                            *(uint128_u *)v56 = v67;
                        }
                    }
                    v69 = *(uint32_u *)v5;
                    if (__builtin_expect(!!(v69 >= *(int32_u *)v22), 1)) {
                        v70 = v69;
                    } else {
                        v71 = v5 + 16;
                        v72 = *(uint32_u *)v71;
                        local_48 = v72;
                        v73 = *(uint128_u *)v5;
                        local_58 = v73;
                        v74 = v22 + 16;
                        *(uint32_u *)v71 = *(uint32_u *)v74;
                        *(uint128_u *)v5 = *(uint128_u *)v22;
                        *(uint32_u *)v74 = v72;
                        *(uint128_u *)v22 = v73;
                        v70 = *(uint32_u *)v5;
                    }
                    if (*(int32_u *)v53 >= v70) {
                        v12 = v5;
                    } else {
                        v75 = v53 + 16;
                        v76 = *(uint32_u *)v75;
                        local_48 = v76;
                        v77 = *(uint128_u *)v53;
                        local_58 = v77;
                        v78 = v5 + 16;
                        *(uint32_u *)v75 = *(uint32_u *)v78;
                        *(uint128_u *)v53 = *(uint128_u *)v5;
                        *(uint32_u *)v78 = v76;
                        *(uint128_u *)v5 = v77;
                        if (*(int32_u *)v5 >= *(int32_u *)v22) {
                            v12 = v5;
                        } else {
                            v79 = *(uint32_u *)v78;
                            local_48 = v79;
                            v80 = *(uint128_u *)v5;
                            local_58 = v80;
                            v81 = v22 + 16;
                            *(uint32_u *)v78 = *(uint32_u *)v81;
                            *(uint128_u *)v5 = *(uint128_u *)v22;
                            *(uint32_u *)v81 = v79;
                            *(uint128_u *)v22 = v80;
                            v12 = v5;
                        }
                    }
                } else {
                    v6 = *(uint32_u *)v5;
                    if (__builtin_expect(!!(v69 >= *(int32_u *)v22), 0)) {
                        v7 = v6;
                    } else {
                        v8 = v5 + 16;
                        v9 = *(uint32_u *)v8;
                        local_48 = v9;
                        v10 = *(uint128_u *)v5;
                        local_58 = v10;
                        v11 = a1 + 16;
                        *(uint32_u *)v8 = *(uint32_u *)v11;
                        *(uint128_u *)v5 = *(uint128_u *)a1;
                        *(uint32_u *)v11 = v9;
                        *(uint128_u *)a1 = v10;
                        v7 = *(uint32_u *)v5;
                    }
                    if (*(int32_u *)v3 >= v7) {
                        v12 = v5;
                    } else {
                        v13 = a2 - 4;
                        v14 = *(uint32_u *)v13;
                        local_48 = v14;
                        v15 = *(uint128_u *)v3;
                        local_58 = v15;
                        v16 = v5 + 16;
                        *(uint32_u *)v13 = *(uint32_u *)v16;
                        *(uint128_u *)v3 = *(uint128_u *)v5;
                        *(uint32_u *)v16 = v14;
                        *(uint128_u *)v5 = v15;
                        if (*(int32_u *)v5 >= *(int32_u *)a1) {
                            v12 = v5;
                        } else {
                            v17 = *(uint32_u *)v16;
                            local_48 = v17;
                            v18 = *(uint128_u *)v5;
                            local_58 = v18;
                            v19 = a1 + 16;
                            *(uint32_u *)v16 = *(uint32_u *)v19;
                            *(uint128_u *)v5 = *(uint128_u *)a1;
                            *(uint32_u *)v19 = v17;
                            *(uint128_u *)a1 = v18;
                            v12 = v5;
                        }
                    }
                }
                while ((uint64_t)v12 > (uint64_t)a1) {
                    v82 = v12 - 20;
                    if (*(uint32_u *)v12 != *(uint32_u *)v82) break;
                    v12 = v82;
                }
                v83 = v5 + 20;
                while ((uint64_t)v83 < (uint64_t)a2) {
                    if (*(uint32_u *)v12 != *(uint32_u *)v83) break;
                    v83 = v83 + 20;
                }
                v84 = v83;
                v85 = v12;
                for (;;) {
                    if ((uint64_t)v83 < (uint64_t)a2) {
                        v86 = *(uint32_u *)v12;
                        v87 = *(uint32_u *)v83;
                        if (v86 >= v87) {
                            if (v86 > v87) goto L_1431b9a82;
                            if (v83 != v84) {
                                v88 = v84 + 16;
                                v89 = *(uint32_u *)v88;
                                local_48 = v89;
                                v90 = *(uint128_u *)v84;
                                local_58 = v90;
                                v91 = v83 + 16;
                                *(uint32_u *)v88 = *(uint32_u *)v91;
                                *(uint128_u *)v84 = *(uint128_u *)v83;
                                *(uint32_u *)v91 = v89;
                                *(uint128_u *)v83 = v90;
                            }
                            v84 = v84 + 20;
                        }
                        v83 = v83 + 20;
                        continue;
                    }
                L_1431b9a82:
                    if ((uint64_t)v85 <= (uint64_t)a1) {
                        v92 = v85;
                    } else {
                        do {
                            v93 = *(uint32_u *)v12;
                            v92 = v85 - 20;
                            v94 = *(uint32_u *)v92;
                            if (v94 >= v93) {
                                if (v94 > v93) {
                                    v92 = v85;
                                    goto L_b61;
                                }
                                v95 = v12 - 20;
                                if (v85 == v12) {
                                    v12 = v95;
                                } else {
                                    v96 = v12 - 4;
                                    v97 = *(uint32_u *)v96;
                                    local_48 = v97;
                                    v98 = *(uint128_u *)v95;
                                    local_58 = v98;
                                    v99 = v85 - 4;
                                    *(uint32_u *)v96 = *(uint32_u *)v99;
                                    *(uint128_u *)v95 = *(uint128_u *)v92;
                                    *(uint32_u *)v99 = v97;
                                    *(uint128_u *)v92 = v98;
                                    v12 = v95;
                                }
                            }
                            v85 = v92;
                        } while ((uint64_t)v85 > (uint64_t)a1);
                    }
                L_b61:
                    if (v83 == a2 && v92 == a1) break;
                    if (v92 == a1) {
                        if (v84 != v83) {
                            v100 = v12 + 16;
                            v101 = *(uint32_u *)v100;
                            v102 = *(uint128_u *)v12;
                            v103 = v84 + 16;
                            *(uint128_u *)v12 = *(uint128_u *)v84;
                            *(uint32_u *)v100 = *(uint32_u *)v103;
                            *(uint32_u *)v103 = v101;
                            *(uint128_u *)v84 = v102;
                        }
                        v104 = v12 + 16;
                        v105 = *(uint32_u *)v104;
                        local_48 = v105;
                        v106 = *(uint128_u *)v12;
                        local_58 = v106;
                        v107 = v83 + 16;
                        *(uint128_u *)v12 = *(uint128_u *)v83;
                        *(uint32_u *)v104 = *(uint32_u *)v107;
                        *(uint32_u *)v107 = v105;
                        *(uint128_u *)v83 = v106;
                        v83 = v83 + 20;
                        v12 = v12 + 20;
                        v84 = v84 + 20;
                        v85 = a1;
                    } else {
                        v85 = v92 - 20;
                        if (__builtin_expect(!!(v83 == a2), 1)) {
                            v108 = v12 - 20;
                            if (v92 != v12) {
                                v109 = v92 - 4;
                                v110 = *(uint32_u *)v109;
                                v111 = *(uint128_u *)v85;
                                v112 = v12 - 4;
                                *(uint32_u *)v109 = *(uint32_u *)v112;
                                *(uint128_u *)v85 = *(uint128_u *)v108;
                                *(uint32_u *)v112 = v110;
                                *(uint128_u *)v108 = v111;
                            }
                            v113 = v12 - 4;
                            v114 = *(uint32_u *)v113;
                            local_48 = v114;
                            v115 = *(uint128_u *)v108;
                            local_58 = v115;
                            v116 = v84 - 4;
                            *(uint32_u *)v113 = *(uint32_u *)v116;
                            v84 = v84 - 20;
                            *(uint128_u *)v108 = *(uint128_u *)v84;
                            *(uint128_u *)v84 = v115;
                            *(uint32_u *)v116 = v114;
                            v12 = v108;
                        } else {
                            v117 = v83 + 16;
                            v118 = *(uint32_u *)v117;
                            local_48 = v118;
                            v119 = *(uint128_u *)v83;
                            local_58 = v119;
                            v120 = v92 - 4;
                            *(uint32_u *)v117 = *(uint32_u *)v120;
                            *(uint128_u *)v83 = *(uint128_u *)v85;
                            *(uint32_u *)v120 = v118;
                            *(uint128_u *)v85 = v119;
                            v83 = v83 + 20;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v12 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v84)) {
                    sub_1431b9500(v84, a2, a3);
                    v2 = v12;
                    a2 = v12;
                } else {
                    sub_1431b9500(a1, v12, a3);
                    v2 = a2;
                    a1 = v84;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 660) goto L_b1;
            } while (a3 != 0);
        }
        v121 = (v1 >> 2) * 0xcccccccccccccccd;
        v122 = v121 - 1;
        v123 = v122 >> 1;
        v124 = a1 + v122 * 20;
        v126 = v121 >> 1;
        v125 = a1 + v123 * 20;
        for (;;) {
            v127 = v126 - 1;
            v128 = a1 + v127 * 20;
            v129 = *(uint128_u *)(v128 + 4);
            v130 = *(uint32_u *)v128;
            if (v126 > v123) {
                v131 = v127;
            } else {
                v132 = v127;
                do {
                    v133 = v132 << 1;
                    v134 = v133 + 2;
                    v131 = v133 + 1;
                    if (*(int32_u *)(a1 + v134 * 20) >= *(int32_u *)(a1 + v131 * 20)) {
                        v131 = v134;
                    }
                    v135 = a1 + v131 * 20;
                    v136 = a1 + v132 * 20;
                    *(uint32_u *)(v136 + 16) = *(uint32_u *)(v135 + 16);
                    *(uint128_u *)v136 = *(uint128_u *)v135;
                    v132 = v131;
                } while (v132 < v123);
            }
            if (((uint8_t)v121 & 1) == 0 && v131 == v123) {
                *(uint32_u *)(v125 + 16) = *(uint32_u *)(v124 + 16);
                *(uint128_u *)v125 = *(uint128_u *)v124;
                v131 = v122;
            }
            if (v131 >= v126) {
                for (;;) {
                    v137 = (v131 - 1) >> 1;
                    v138 = a1 + v137 * 20;
                    if (*(int32_u *)v138 >= v130) break;
                    v139 = a1 + v131 * 20;
                    *(uint32_u *)(v139 + 16) = *(uint32_u *)(v138 + 16);
                    *(uint128_u *)v139 = *(uint128_u *)v138;
                    if (v137 < v126) {
                        v131 = v137;
                        break;
                    }
                    v131 = v137;
                }
            }
            v140 = a1 + v131 * 20;
            *(uint32_u *)v140 = v130;
            *(uint128_u *)(v140 + 4) = v129;
            if (__builtin_expect(!!(v126 > 1), 0)) {
                v126 = v127;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 21) {
            return;
        }
        for (;;) {
            v141 = *(uint128_u *)(a2 - 16);
            v142 = a2 - 20;
            v143 = *(uint32_u *)v142;
            *(uint32_u *)(a2 - 4) = *(uint32_u *)(a1 + 16);
            *(uint128_u *)v142 = *(uint128_u *)a1;
            v144 = (uint64_t)v142 - (uint64_t)a1;
            v145 = (v144 >> 2) * -3689348814741910323;
            v146 = v145 - 1;
            v147 = v146 >> 1;
            if (v147 < 1) {
                v148 = 0;
            } else {
                v149 = 0;
                do {
                    v150 = v149 << 1;
                    v151 = v150 + 2;
                    v148 = v150 + 1;
                    if (*(int32_u *)(a1 + v151 * 20) >= *(int32_u *)(a1 + v148 * 20)) {
                        v148 = v151;
                    }
                    v152 = a1 + v148 * 20;
                    v153 = a1 + v149 * 20;
                    *(uint32_u *)(v153 + 16) = *(uint32_u *)(v152 + 16);
                    *(uint128_u *)v153 = *(uint128_u *)v152;
                    v149 = v148;
                } while (v149 < v147);
            }
            if (((uint8_t)v145 & 1) == 0 && v148 == v147) {
                v154 = a1 + v146 * 20;
                v155 = a1 + v147 * 20;
                *(uint32_u *)(v155 + 16) = *(uint32_u *)(v154 + 16);
                *(uint128_u *)v155 = *(uint128_u *)v154;
                v148 = v146;
            }
            if (v148 < 1) goto continue_b106;
            for (;;) {
                v156 = v148 - 1;
                v157 = v156 >> 1;
                v158 = a1 + v157 * 20;
                if (*(int32_u *)v158 >= v143) break;
                v159 = a1 + v148 * 20;
                *(uint32_u *)(v159 + 16) = *(uint32_u *)(v158 + 16);
                *(uint128_u *)v159 = *(uint128_u *)v158;
                if (v156 <= 1) {
                    v148 = 0;
                    break;
                }
                v148 = v157;
            }
        continue_b106:
            v160 = a1 + v148 * 20;
            *(uint32_u *)v160 = v143;
            *(uint128_u *)(v160 + 4) = v141;
            if (v144 <= 20) {
                return;
            }
            a2 = v142;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v161 = a1 + 20;
    if (v161 == a2) {
        return;
    }
    v162 = a1;
    do {
        v163 = *(uint128_u *)(v161 + 4);
        v164 = *(uint32_u *)(v162 + 20);
        if (__builtin_expect(!!(v164 >= *(int32_u *)a1), 0)) {
            if (v164 >= *(int32_u *)(v161 - 20)) {
                v165 = v161;
            } else {
                v166 = v161;
                for (;;) {
                    v165 = v166 - 20;
                    *(uint32_u *)(v166 + 16) = *(uint32_u *)(v166 - 4);
                    *(uint128_u *)v166 = *(uint128_u *)v165;
                    if (v164 < *(int32_u *)(v166 - 40)) {
                        v166 = v165;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v161, v162 + 40);
            v165 = a1;
        }
        *(uint32_u *)v165 = v164;
        *(uint128_u *)(v165 + 4) = v163;
        v167 = v161 + 20;
        v162 = v161;
        v161 = v167;
    } while (v161 != a2);
    return;
}
