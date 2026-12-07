#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429e61c0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"

void sub_1429e61c0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v8, v13, v16, v19, v20, v22, v24, v27, v29, v32, v35, v36, v39, v44, v47, v51,
        v52, v55, v59, v62, v65, v67, v71, v74, v81, v82, v84, v88, v89, v92, v96, v100, v105, v109, v113,
        v116, v117, v122, v125, v128, v129, v138, v140, v145, v151, v159;
    void *v2, *v3, *v5, *v7, *v10, *v11, *v12, *v15, *v18, *v21, *v23, *v26, *v28, *v31, *v34, *v37, *v38,
        *v41, *v42, *v43, *v46, *v49, *v50, *v53, *v54, *v57, *v58, *v61, *v64, *v66, *v69, *v70, *v73,
        *v76, *v77, *v78, *v79, *v80, *v83, *v86, *v87, *v90, *v91, *v94, *v95, *v98, *v99, *v102, *v103,
        *v104, *v107, *v108, *v111, *v112, *v115, *v119, *v120, *v123, *v130, *v131, *v133, *v134, *v135,
        *v137, *v147, *v148, *v149, *v150, *v153, *v154, *v155, *v156, *v157, *v160, *v161, *v162;
    uint128_t v9, v14, v17, v25, v30, v33, v40, v45, v48, v56, v60, v63, v68, v72, v75, v85, v93, v97,
        v101, v106, v110, v114, v124, v136, v158;
    int64_t v118, v121, v126, v127, v132, v139, v141, v142, v143, v144, v146, v152;
    uint128_t local_58;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 791) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = a2 - 24;
                v4 = (uint64_t)v3 - (uint64_t)a1;
                v5 = a1 + ((((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * -6148914691236517205) >> 1) * 24;
                if ((int64_t)v4 < 961) {
                    v6 = *(uint64_u *)v5;
                    if (v6 < *(uint64_u *)a1) {
                        v7 = v5 + 16;
                        v8 = *(uint64_u *)v7;
                        local_48 = v8;
                        v9 = *(uint128_u *)v5;
                        local_58 = v9;
                        v10 = a1 + 16;
                        *(uint64_u *)v7 = *(uint64_u *)v10;
                        *(uint128_u *)v5 = *(uint128_u *)a1;
                        *(uint64_u *)v10 = v8;
                        *(uint128_u *)a1 = v9;
                        v6 = *(uint64_u *)v5;
                    }
                    if (*(uint64_u *)v3 >= v6) {
                        v11 = v5;
                    } else {
                        v12 = a2 - 8;
                        v13 = *(uint64_u *)v12;
                        local_48 = v13;
                        v14 = *(uint128_u *)v3;
                        local_58 = v14;
                        v15 = v5 + 16;
                        *(uint64_u *)v12 = *(uint64_u *)v15;
                        *(uint128_u *)v3 = *(uint128_u *)v5;
                        *(uint64_u *)v15 = v13;
                        *(uint128_u *)v5 = v14;
                        if (*(uint64_u *)v5 >= *(uint64_u *)a1) {
                            v11 = v5;
                        } else {
                            v16 = *(uint64_u *)v15;
                            local_48 = v16;
                            v17 = *(uint128_u *)v5;
                            local_58 = v17;
                            v18 = a1 + 16;
                            *(uint64_u *)v15 = *(uint64_u *)v18;
                            *(uint128_u *)v5 = *(uint128_u *)a1;
                            *(uint64_u *)v18 = v16;
                            *(uint128_u *)a1 = v17;
                            v11 = v5;
                        }
                    }
                } else {
                    v19 = ((v4 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                    v20 = v19 * 24;
                    v21 = a1 + v20;
                    v22 = *(uint64_u *)v21;
                    if (v22 < *(uint64_u *)a1) {
                        v23 = v21 + 16;
                        v24 = *(uint64_u *)v23;
                        local_48 = v24;
                        v25 = *(uint128_u *)v21;
                        local_58 = v25;
                        v26 = a1 + 16;
                        *(uint64_u *)v23 = *(uint64_u *)v26;
                        *(uint128_u *)v21 = *(uint128_u *)a1;
                        *(uint64_u *)v26 = v24;
                        *(uint128_u *)a1 = v25;
                        v22 = *(uint64_u *)v21;
                    }
                    v27 = v19 * 48 + (uint64_t)a1;
                    if (*(uint64_u *)v27 < v22) {
                        v28 = (void *)(v27 + 16);
                        v29 = *(uint64_u *)v28;
                        local_48 = v29;
                        v30 = *(uint128_u *)v27;
                        local_58 = v30;
                        v31 = v21 + 16;
                        *(uint64_u *)v28 = *(uint64_u *)v31;
                        *(uint128_u *)v27 = *(uint128_u *)v21;
                        *(uint64_u *)v31 = v29;
                        *(uint128_u *)v21 = v30;
                        if (*(uint64_u *)v21 < *(uint64_u *)a1) {
                            v32 = *(uint64_u *)v31;
                            local_48 = v32;
                            v33 = *(uint128_u *)v21;
                            local_58 = v33;
                            v34 = a1 + 16;
                            *(uint64_u *)v31 = *(uint64_u *)v34;
                            *(uint128_u *)v21 = *(uint128_u *)a1;
                            *(uint64_u *)v34 = v32;
                            *(uint128_u *)a1 = v33;
                        }
                    }
                    v35 = *(uint64_u *)v5;
                    v36 = ((-v19 << 1) - v19) << 3;
                    v37 = v5 + v36;
                    if (v35 < *(uint64_u *)v37) {
                        v38 = v5 + 16;
                        v39 = *(uint64_u *)v38;
                        local_48 = v39;
                        v40 = *(uint128_u *)v5;
                        local_58 = v40;
                        v41 = v37 + 16;
                        *(uint64_u *)v38 = *(uint64_u *)v41;
                        *(uint128_u *)v5 = *(uint128_u *)v37;
                        *(uint64_u *)v41 = v39;
                        *(uint128_u *)v37 = v40;
                        v35 = *(uint64_u *)v5;
                    }
                    v42 = v5 + v20;
                    if (*(uint64_u *)v42 < v35) {
                        v43 = v42 + 16;
                        v44 = *(uint64_u *)v43;
                        local_48 = v44;
                        v45 = *(uint128_u *)v42;
                        local_58 = v45;
                        v46 = v5 + 16;
                        *(uint64_u *)v43 = *(uint64_u *)v46;
                        *(uint128_u *)v42 = *(uint128_u *)v5;
                        *(uint64_u *)v46 = v44;
                        *(uint128_u *)v5 = v45;
                        if (*(uint64_u *)v5 < *(uint64_u *)v37) {
                            v47 = *(uint64_u *)v46;
                            local_48 = v47;
                            v48 = *(uint128_u *)v5;
                            local_58 = v48;
                            v49 = v37 + 16;
                            *(uint64_u *)v46 = *(uint64_u *)v49;
                            *(uint128_u *)v5 = *(uint128_u *)v37;
                            *(uint64_u *)v49 = v47;
                            *(uint128_u *)v37 = v48;
                        }
                    }
                    v50 = v3 + v36;
                    v51 = v19 << 1;
                    v52 = *(uint64_u *)v50;
                    v53 = v3 + (((-v51 << 1) - v51) << 3);
                    if (v52 < *(uint64_u *)v53) {
                        v54 = v50 + 16;
                        v55 = *(uint64_u *)v54;
                        local_48 = v55;
                        v56 = *(uint128_u *)v50;
                        local_58 = v56;
                        v57 = v53 + 16;
                        *(uint64_u *)v54 = *(uint64_u *)v57;
                        *(uint128_u *)v50 = *(uint128_u *)v53;
                        *(uint64_u *)v57 = v55;
                        *(uint128_u *)v53 = v56;
                        v52 = *(uint64_u *)v50;
                    }
                    if (*(uint64_u *)v3 < v52) {
                        v58 = a2 - 8;
                        v59 = *(uint64_u *)v58;
                        local_48 = v59;
                        v60 = *(uint128_u *)v3;
                        local_58 = v60;
                        v61 = v50 + 16;
                        *(uint64_u *)v58 = *(uint64_u *)v61;
                        *(uint128_u *)v3 = *(uint128_u *)v50;
                        *(uint64_u *)v61 = v59;
                        *(uint128_u *)v50 = v60;
                        if (*(uint64_u *)v50 < *(uint64_u *)v53) {
                            v62 = *(uint64_u *)v61;
                            local_48 = v62;
                            v63 = *(uint128_u *)v50;
                            local_58 = v63;
                            v64 = v53 + 16;
                            *(uint64_u *)v61 = *(uint64_u *)v64;
                            *(uint128_u *)v50 = *(uint128_u *)v53;
                            *(uint64_u *)v64 = v62;
                            *(uint128_u *)v53 = v63;
                        }
                    }
                    v65 = *(uint64_u *)v5;
                    if (v65 < *(uint64_u *)v21) {
                        v66 = v5 + 16;
                        v67 = *(uint64_u *)v66;
                        local_48 = v67;
                        v68 = *(uint128_u *)v5;
                        local_58 = v68;
                        v69 = v21 + 16;
                        *(uint64_u *)v66 = *(uint64_u *)v69;
                        *(uint128_u *)v5 = *(uint128_u *)v21;
                        *(uint64_u *)v69 = v67;
                        *(uint128_u *)v21 = v68;
                        v65 = *(uint64_u *)v5;
                    }
                    if (*(uint64_u *)v50 >= v65) {
                        v11 = v5;
                    } else {
                        v70 = v50 + 16;
                        v71 = *(uint64_u *)v70;
                        local_48 = v71;
                        v72 = *(uint128_u *)v50;
                        local_58 = v72;
                        v73 = v5 + 16;
                        *(uint64_u *)v70 = *(uint64_u *)v73;
                        *(uint128_u *)v50 = *(uint128_u *)v5;
                        *(uint64_u *)v73 = v71;
                        *(uint128_u *)v5 = v72;
                        if (*(uint64_u *)v5 >= *(uint64_u *)v21) {
                            v11 = v5;
                        } else {
                            v74 = *(uint64_u *)v73;
                            local_48 = v74;
                            v75 = *(uint128_u *)v5;
                            local_58 = v75;
                            v76 = v21 + 16;
                            *(uint64_u *)v73 = *(uint64_u *)v76;
                            *(uint128_u *)v5 = *(uint128_u *)v21;
                            *(uint64_u *)v76 = v74;
                            *(uint128_u *)v21 = v75;
                            v11 = v5;
                        }
                    }
                }
                while ((uint64_t)v11 > (uint64_t)a1) {
                    v77 = v11 - 24;
                    if (*(uint64_u *)v11 != *(uint64_u *)v77) break;
                    v11 = v77;
                }
                v78 = v5 + 24;
                while ((uint64_t)v78 < (uint64_t)a2) {
                    if (*(uint64_u *)v11 != *(uint64_u *)v78) break;
                    v78 = v78 + 24;
                }
                v79 = v78;
                v80 = v11;
                for (;;) {
                    if ((uint64_t)v78 < (uint64_t)a2) {
                        v81 = *(uint64_u *)v11;
                        v82 = *(uint64_u *)v78;
                        if (v81 >= v82) {
                            if (v81 > v82) goto L_1429e676f;
                            if (v78 != v79) {
                                v83 = v79 + 16;
                                v84 = *(uint64_u *)v83;
                                local_48 = v84;
                                v85 = *(uint128_u *)v79;
                                local_58 = v85;
                                v86 = v78 + 16;
                                *(uint64_u *)v83 = *(uint64_u *)v86;
                                *(uint128_u *)v79 = *(uint128_u *)v78;
                                *(uint64_u *)v86 = v84;
                                *(uint128_u *)v78 = v85;
                            }
                            v79 = v79 + 24;
                        }
                        v78 = v78 + 24;
                        continue;
                    }
                L_1429e676f:
                    if ((uint64_t)v80 <= (uint64_t)a1) {
                        v87 = v80;
                    } else {
                        do {
                            v88 = *(uint64_u *)v11;
                            v87 = v80 - 24;
                            v89 = *(uint64_u *)v87;
                            if (v89 >= v88) {
                                if (v89 > v88) {
                                    v87 = v80;
                                    goto L_b61;
                                }
                                v90 = v11 - 24;
                                if (v80 == v11) {
                                    v11 = v90;
                                } else {
                                    v91 = v11 - 8;
                                    v92 = *(uint64_u *)v91;
                                    local_48 = v92;
                                    v93 = *(uint128_u *)v90;
                                    local_58 = v93;
                                    v94 = v80 - 8;
                                    *(uint64_u *)v91 = *(uint64_u *)v94;
                                    *(uint128_u *)v90 = *(uint128_u *)v87;
                                    *(uint64_u *)v94 = v92;
                                    *(uint128_u *)v87 = v93;
                                    v11 = v90;
                                }
                            }
                            v80 = v87;
                        } while ((uint64_t)v80 > (uint64_t)a1);
                    }
                L_b61:
                    if (v78 == a2 && v87 == a1) break;
                    if (v87 == a1) {
                        if (v79 != v78) {
                            v95 = v11 + 16;
                            v96 = *(uint64_u *)v95;
                            v97 = *(uint128_u *)v11;
                            v98 = v79 + 16;
                            *(uint64_u *)v95 = *(uint64_u *)v98;
                            *(uint128_u *)v11 = *(uint128_u *)v79;
                            *(uint64_u *)v98 = v96;
                            *(uint128_u *)v79 = v97;
                        }
                        v99 = v11 + 16;
                        v100 = *(uint64_u *)v99;
                        local_48 = v100;
                        v101 = *(uint128_u *)v11;
                        local_58 = v101;
                        v102 = v78 + 16;
                        *(uint64_u *)v99 = *(uint64_u *)v102;
                        *(uint128_u *)v11 = *(uint128_u *)v78;
                        *(uint64_u *)v102 = v100;
                        *(uint128_u *)v78 = v101;
                        v78 = v78 + 24;
                        v11 = v11 + 24;
                        v79 = v79 + 24;
                        v80 = a1;
                    } else {
                        v80 = v87 - 24;
                        if (v78 == a2) {
                            v103 = v11 - 24;
                            if (v87 != v11) {
                                v104 = v87 - 8;
                                v105 = *(uint64_u *)v104;
                                v106 = *(uint128_u *)v80;
                                v107 = v11 - 8;
                                *(uint64_u *)v104 = *(uint64_u *)v107;
                                *(uint128_u *)v80 = *(uint128_u *)v103;
                                *(uint64_u *)v107 = v105;
                                *(uint128_u *)v103 = v106;
                            }
                            v108 = v11 - 8;
                            v109 = *(uint64_u *)v108;
                            local_48 = v109;
                            v110 = *(uint128_u *)v103;
                            local_58 = v110;
                            v111 = v79 - 8;
                            *(uint64_u *)v108 = *(uint64_u *)v111;
                            v79 = v79 - 24;
                            *(uint128_u *)v103 = *(uint128_u *)v79;
                            *(uint64_u *)v111 = v109;
                            *(uint128_u *)v79 = v110;
                            v11 = v103;
                        } else {
                            v112 = v78 + 16;
                            v113 = *(uint64_u *)v112;
                            local_48 = v113;
                            v114 = *(uint128_u *)v78;
                            local_58 = v114;
                            v115 = v87 - 8;
                            *(uint64_u *)v112 = *(uint64_u *)v115;
                            *(uint128_u *)v78 = *(uint128_u *)v80;
                            *(uint64_u *)v115 = v113;
                            *(uint128_u *)v80 = v114;
                            v78 = v78 + 24;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v11 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v79)) {
                    sub_1429e61c0(v79, a2, a3);
                    v2 = v11;
                    a2 = v11;
                } else {
                    sub_1429e61c0(a1, v11, a3);
                    v2 = a2;
                    a1 = v79;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 792) goto L_b1;
            } while (a3 != 0);
        }
        v116 = (v1 >> 3) * 0xaaaaaaaaaaaaaaab;
        v117 = v116 - 1;
        v118 = v117 >> 1;
        v119 = a1 + v117 * 24;
        v120 = a1 + ((v118 + (v117 & 0xfffffffffffffffe)) << 3);
        v121 = v116 >> 1;
        for (;;) {
            v122 = v121 - 1;
            v123 = a1 + v122 * 24;
            v124 = *(uint128_u *)(v123 + 8);
            v125 = *(uint64_u *)v123;
            if (v121 > v118) {
                v126 = v122;
            } else {
                v127 = v122;
                do {
                    v128 = v127 << 1;
                    v129 = v128 + 2;
                    v126 = v128 + 1;
                    if (*(uint64_u *)(a1 + v129 * 24) >= *(uint64_u *)(a1 + v126 * 24)) {
                        v126 = v129;
                    }
                    v130 = a1 + v126 * 24;
                    v131 = a1 + v127 * 24;
                    *(uint64_u *)(v131 + 16) = *(uint64_u *)(v130 + 16);
                    *(uint128_u *)v131 = *(uint128_u *)v130;
                    v127 = v126;
                } while (v127 < v118);
            }
            if (((uint8_t)v116 & 1) == 0 && v126 == v118) {
                *(uint64_u *)(v120 + 16) = *(uint64_u *)(v119 + 16);
                *(uint128_u *)v120 = *(uint128_u *)v119;
                v126 = v117;
            }
            if (v126 >= v121) {
                for (;;) {
                    v132 = (v126 - 1) >> 1;
                    v133 = a1 + v132 * 24;
                    if (*(uint64_u *)v133 >= v125) break;
                    v134 = a1 + v126 * 24;
                    *(uint64_u *)(v134 + 16) = *(uint64_u *)(v133 + 16);
                    *(uint128_u *)v134 = *(uint128_u *)v133;
                    if (v132 < v121) {
                        v126 = v132;
                        break;
                    }
                    v126 = v132;
                }
            }
            v135 = a1 + v126 * 24;
            *(uint64_u *)v135 = v125;
            *(uint128_u *)(v135 + 8) = v124;
            if (v121 > 1) {
                v121 = v122;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 25) {
            return;
        }
        for (;;) {
            v136 = *(uint128_u *)(a2 - 16);
            v137 = a2 - 24;
            v138 = *(uint64_u *)v137;
            *(uint64_u *)(a2 - 8) = *(uint64_u *)(a1 + 16);
            *(uint128_u *)v137 = *(uint128_u *)a1;
            v139 = (uint64_t)v137 - (uint64_t)a1;
            v140 = (v139 >> 3) * -6148914691236517205;
            v141 = v140 - 1;
            v142 = v141 >> 1;
            if (v142 < 1) {
                v143 = 0;
            } else {
                v144 = 0;
                do {
                    v145 = v144 << 1;
                    v146 = v145 + 2;
                    v143 = v145 + 1;
                    if (*(uint64_u *)(a1 + v146 * 24) >= *(uint64_u *)(a1 + v143 * 24)) {
                        v143 = v146;
                    }
                    v147 = a1 + v143 * 24;
                    v148 = a1 + v144 * 24;
                    *(uint64_u *)(v148 + 16) = *(uint64_u *)(v147 + 16);
                    *(uint128_u *)v148 = *(uint128_u *)v147;
                    v144 = v143;
                } while (v144 < v142);
            }
            if (((uint8_t)v140 & 1) == 0 && v143 == v142) {
                v149 = a1 + v141 * 24;
                v150 = a1 + v142 * 24;
                *(uint64_u *)(v150 + 16) = *(uint64_u *)(v149 + 16);
                *(uint128_u *)v150 = *(uint128_u *)v149;
                v143 = v141;
            }
            if (v143 < 1) goto continue_b106;
            for (;;) {
                v151 = v143 - 1;
                v152 = v151 >> 1;
                v153 = a1 + ((v152 + (v151 & 0xfffffffffffffffe)) << 3);
                if (*(uint64_u *)v153 >= v138) break;
                v154 = a1 + v143 * 24;
                *(uint64_u *)(v154 + 16) = *(uint64_u *)(v153 + 16);
                *(uint128_u *)v154 = *(uint128_u *)v153;
                if (v151 <= 1) {
                    v143 = 0;
                    break;
                }
                v143 = v152;
            }
        continue_b106:
            v155 = a1 + v143 * 24;
            *(uint64_u *)v155 = v138;
            *(uint128_u *)(v155 + 8) = v136;
            if (v139 <= 24) {
                return;
            }
            a2 = v137;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v156 = a1 + 24;
    if (v156 == a2) {
        return;
    }
    v157 = a1;
    do {
        v158 = *(uint128_u *)(v156 + 8);
        v159 = *(uint64_u *)(v157 + 24);
        if (v159 >= *(uint64_u *)a1) {
            if (v159 >= *(uint64_u *)(v156 - 24)) {
                v160 = v156;
            } else {
                v161 = v156;
                for (;;) {
                    v160 = v161 - 24;
                    *(uint64_u *)(v161 + 16) = *(uint64_u *)(v161 - 8);
                    *(uint128_u *)v161 = *(uint128_u *)v160;
                    if (v159 < *(uint64_u *)(v161 - 48)) {
                        v161 = v160;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v156, v157 + 48);
            v160 = a1;
        }
        *(uint64_u *)v160 = v159;
        *(uint128_u *)(v160 + 8) = v158;
        v162 = v156 + 24;
        v157 = v156;
        v156 = v162;
    } while (v156 != a2);
    return;
}
