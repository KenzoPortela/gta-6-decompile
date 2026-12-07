#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1437ab0d0.h"
#include "americas/src/sub_story/game/network/network_141deb400.h"

void sub_1437ab0d0(struct s_1437ab0d0_0 *a1, struct s_1437ab0d0_0 *a2, uint64_t a3)
{
    int64_t v1, v4, v13, v14, v20, v26, v37, v82, v83, v88, v94, v95, v106, v111, v117, v124;
    struct s_1437ab0d0_0 *v2, *v5, *v9, *v57, *v58, *v59, *v60, *v64, *v67, *v73, *v102, *v122, *v123,
        *v127, *v128;
    void *v3, *v10, *v15, *v18, *v21, *v23, *v27, *v30, *v31, *v32, *v35, *v36, *v39, *v41, *v43, *v44,
        *v46, *v48, *v52, *v53, *v56, *v68, *v70, *v74, *v76, *v77, *v79, *v81, *v85, *v86, *v89, *v96,
        *v97, *v99, *v100, *v101, *v113, *v114, *v115, *v116, *v119, *v120, *v121;
    uint32_t v6, v7, v16, v17, v25, v28, v38, v40, v49, v50, v61, v62, v65, v66, v90, v103, v125;
    uint128_t v8, v11, v12, v19, v22, v24, v29, v33, v34, v42, v45, v47, v51, v54, v55, v63, v69, v71,
        v72, v75, v78, v80, v91, v104, v126;
    int64_t v84, v87, v92, v93, v98, v105, v107, v108, v109, v110, v112, v118;
    uint128_t local_58;
    uint8_t local_48[8];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 791) {
        if (__builtin_expect(!!((int64_t)a3 >= 1), 1)) {
            v2 = a2;
            do {
                v3 = (void *)a2 - 24;
                v4 = (uint64_t)v3 - (uint64_t)a1;
                v5 = (void *)a1 + ((((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * -6148914691236517205) >> 1) * 24;
                if (!((int64_t)v4 < 961)) {
                    v13 = ((v4 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                    v14 = v13 * 24;
                    v15 = (void *)a1 + v14;
                    v16 = *(uint32_u *)v15;
                    if (v16 >= a1->f0x0_32) {
                        v17 = v16;
                    } else {
                        v18 = v15 + 16;
                        *(uint64_u *)local_48 = *(uint64_u *)v18;
                        v19 = *(uint128_u *)v15;
                        local_58 = v19;
                        *(uint64_u *)v18 = a1->f0x10_64;
                        *(uint128_u *)v15 = *(uint128_u *)a1;
                        a1->f0x10_64 = *(uint64_u *)local_48;
                        *(uint128_u *)a1 = v19;
                        v17 = *(uint32_u *)v15;
                    }
                    v20 = v13 * 48 + (uint64_t)a1;
                    if (*(uint32_u *)v20 < v17) {
                        v21 = (void *)(v20 + 16);
                        *(uint64_u *)local_48 = *(uint64_u *)v21;
                        v22 = *(uint128_u *)v20;
                        local_58 = v22;
                        v23 = v15 + 16;
                        *(uint64_u *)v21 = *(uint64_u *)v23;
                        *(uint128_u *)v20 = *(uint128_u *)v15;
                        *(uint64_u *)v23 = *(uint64_u *)local_48;
                        *(uint128_u *)v15 = v22;
                        if (*(uint32_u *)v15 < a1->f0x0_32) {
                            *(uint64_u *)local_48 = *(uint64_u *)v23;
                            v24 = *(uint128_u *)v15;
                            local_58 = v24;
                            *(uint64_u *)v23 = a1->f0x10_64;
                            *(uint128_u *)v15 = *(uint128_u *)a1;
                            a1->f0x10_64 = *(uint64_u *)local_48;
                            *(uint128_u *)a1 = v24;
                        }
                    }
                    v25 = v5->f0x0_32;
                    v26 = ((-v13 << 1) - v13) << 3;
                    v27 = (void *)v5 + v26;
                    if (v25 >= *(uint32_u *)v27) {
                        v28 = v25;
                    } else {
                        *(uint64_u *)local_48 = v5->f0x10_64;
                        v29 = *(uint128_u *)v5;
                        local_58 = v29;
                        v30 = v27 + 16;
                        v5->f0x10_64 = *(uint64_u *)v30;
                        *(uint128_u *)v5 = *(uint128_u *)v27;
                        *(uint64_u *)v30 = *(uint64_u *)local_48;
                        *(uint128_u *)v27 = v29;
                        v28 = v5->f0x0_32;
                    }
                    v31 = (void *)v5 + v14;
                    if (*(uint32_u *)v31 < v28) {
                        v32 = v31 + 16;
                        *(uint64_u *)local_48 = *(uint64_u *)v32;
                        v33 = *(uint128_u *)v31;
                        local_58 = v33;
                        *(uint64_u *)v32 = v5->f0x10_64;
                        *(uint128_u *)v31 = *(uint128_u *)v5;
                        v5->f0x10_64 = *(uint64_u *)local_48;
                        *(uint128_u *)v5 = v33;
                        if (v5->f0x0_32 < *(uint32_u *)v27) {
                            *(uint64_u *)local_48 = v5->f0x10_64;
                            v34 = *(uint128_u *)v5;
                            local_58 = v34;
                            v35 = v27 + 16;
                            v5->f0x10_64 = *(uint64_u *)v35;
                            *(uint128_u *)v5 = *(uint128_u *)v27;
                            *(uint64_u *)v35 = *(uint64_u *)local_48;
                            *(uint128_u *)v27 = v34;
                        }
                    }
                    v36 = v3 + v26;
                    v37 = v13 << 1;
                    v38 = *(uint32_u *)v36;
                    v39 = v3 + (((-v37 << 1) - v37) << 3);
                    if (v38 >= *(uint32_u *)v39) {
                        v40 = v38;
                    } else {
                        v41 = v36 + 16;
                        *(uint64_u *)local_48 = *(uint64_u *)v41;
                        v42 = *(uint128_u *)v36;
                        local_58 = v42;
                        v43 = v39 + 16;
                        *(uint64_u *)v41 = *(uint64_u *)v43;
                        *(uint128_u *)v36 = *(uint128_u *)v39;
                        *(uint64_u *)v43 = *(uint64_u *)local_48;
                        *(uint128_u *)v39 = v42;
                        v40 = *(uint32_u *)v36;
                    }
                    if (*(uint32_u *)v3 < v40) {
                        v44 = (void *)a2 - 8;
                        *(uint64_u *)local_48 = *(uint64_u *)v44;
                        v45 = *(uint128_u *)v3;
                        local_58 = v45;
                        v46 = v36 + 16;
                        *(uint64_u *)v44 = *(uint64_u *)v46;
                        *(uint128_u *)v3 = *(uint128_u *)v36;
                        *(uint64_u *)v46 = *(uint64_u *)local_48;
                        *(uint128_u *)v36 = v45;
                        if (*(uint32_u *)v36 < *(uint32_u *)v39) {
                            *(uint64_u *)local_48 = *(uint64_u *)v46;
                            v47 = *(uint128_u *)v36;
                            local_58 = v47;
                            v48 = v39 + 16;
                            *(uint64_u *)v46 = *(uint64_u *)v48;
                            *(uint128_u *)v36 = *(uint128_u *)v39;
                            *(uint64_u *)v48 = *(uint64_u *)local_48;
                            *(uint128_u *)v39 = v47;
                        }
                    }
                    v49 = v5->f0x0_32;
                    if (v49 >= *(uint32_u *)v15) {
                        v50 = v49;
                    } else {
                        *(uint64_u *)local_48 = v5->f0x10_64;
                        v51 = *(uint128_u *)v5;
                        local_58 = v51;
                        v52 = v15 + 16;
                        v5->f0x10_64 = *(uint64_u *)v52;
                        *(uint128_u *)v5 = *(uint128_u *)v15;
                        *(uint64_u *)v52 = *(uint64_u *)local_48;
                        *(uint128_u *)v15 = v51;
                        v50 = v5->f0x0_32;
                    }
                    if (*(uint32_u *)v36 >= v50) {
                        v9 = v5;
                    } else {
                        v53 = v36 + 16;
                        *(uint64_u *)local_48 = *(uint64_u *)v53;
                        v54 = *(uint128_u *)v36;
                        local_58 = v54;
                        *(uint64_u *)v53 = v5->f0x10_64;
                        *(uint128_u *)v36 = *(uint128_u *)v5;
                        v5->f0x10_64 = *(uint64_u *)local_48;
                        *(uint128_u *)v5 = v54;
                        if (v5->f0x0_32 >= *(uint32_u *)v15) {
                            v9 = v5;
                        } else {
                            *(uint64_u *)local_48 = v5->f0x10_64;
                            v55 = *(uint128_u *)v5;
                            local_58 = v55;
                            v56 = v15 + 16;
                            v5->f0x10_64 = *(uint64_u *)v56;
                            *(uint128_u *)v5 = *(uint128_u *)v15;
                            *(uint64_u *)v56 = *(uint64_u *)local_48;
                            *(uint128_u *)v15 = v55;
                            v9 = v5;
                        }
                    }
                } else {
                    v6 = v5->f0x0_32;
                    if (v6 >= a1->f0x0_32) {
                        v7 = v6;
                    } else {
                        *(uint64_u *)local_48 = v5->f0x10_64;
                        v8 = *(uint128_u *)v5;
                        local_58 = v8;
                        v5->f0x10_64 = a1->f0x10_64;
                        *(uint128_u *)v5 = *(uint128_u *)a1;
                        a1->f0x10_64 = *(uint64_u *)local_48;
                        *(uint128_u *)a1 = v8;
                        v7 = v5->f0x0_32;
                    }
                    if (*(uint32_u *)v3 >= v7) {
                        v9 = v5;
                    } else {
                        v10 = (void *)a2 - 8;
                        *(uint64_u *)local_48 = *(uint64_u *)v10;
                        v11 = *(uint128_u *)v3;
                        local_58 = v11;
                        *(uint64_u *)v10 = v5->f0x10_64;
                        *(uint128_u *)v3 = *(uint128_u *)v5;
                        v5->f0x10_64 = *(uint64_u *)local_48;
                        *(uint128_u *)v5 = v11;
                        if (v5->f0x0_32 >= a1->f0x0_32) {
                            v9 = v5;
                        } else {
                            *(uint64_u *)local_48 = v5->f0x10_64;
                            v12 = *(uint128_u *)v5;
                            local_58 = v12;
                            v5->f0x10_64 = a1->f0x10_64;
                            *(uint128_u *)v5 = *(uint128_u *)a1;
                            a1->f0x10_64 = *(uint64_u *)local_48;
                            *(uint128_u *)a1 = v12;
                            v9 = v5;
                        }
                    }
                }
                while ((uint64_t)v9 > (uint64_t)a1) {
                    v57 = (void *)v9 - 24;
                    if (v9->f0x0_32 != v57->f0x0_32) break;
                    v9 = v57;
                }
                v58 = (void *)v5 + 24;
                while ((uint64_t)v58 < (uint64_t)a2) {
                    if (v9->f0x0_32 != v58->f0x0_32) break;
                    v58 = (void *)v58 + 24;
                }
                v59 = v58;
                v60 = v9;
                for (;;) {
                    if ((uint64_t)v58 < (uint64_t)a2) {
                        v61 = v9->f0x0_32;
                        v62 = v58->f0x0_32;
                        if (v61 >= v62) {
                            if (v61 > v62) goto L_1437ab685;
                            if (v58 != v59) {
                                *(uint64_u *)local_48 = v59->f0x10_64;
                                v63 = *(uint128_u *)v59;
                                local_58 = v63;
                                v59->f0x10_64 = v58->f0x10_64;
                                *(uint128_u *)v59 = *(uint128_u *)v58;
                                v58->f0x10_64 = *(uint64_u *)local_48;
                                *(uint128_u *)v58 = v63;
                            }
                            v59 = (void *)v59 + 24;
                        }
                        v58 = (void *)v58 + 24;
                        continue;
                    }
                L_1437ab685:
                    if ((uint64_t)v60 <= (uint64_t)a1) {
                        v64 = v60;
                    } else {
                        do {
                            v65 = v9->f0x0_32;
                            v64 = (void *)v60 - 24;
                            v66 = v64->f0x0_32;
                            if (v66 >= v65) {
                                if (v66 > v65) {
                                    v64 = v60;
                                    goto L_b61;
                                }
                                v67 = (void *)v9 - 24;
                                if (v60 == v9) {
                                    v9 = v67;
                                } else {
                                    v68 = (void *)v9 - 8;
                                    *(uint64_u *)local_48 = *(uint64_u *)v68;
                                    v69 = *(uint128_u *)v67;
                                    local_58 = v69;
                                    v70 = (void *)v60 - 8;
                                    *(uint64_u *)v68 = *(uint64_u *)v70;
                                    *(uint128_u *)v67 = *(uint128_u *)v64;
                                    *(uint64_u *)v70 = *(uint64_u *)local_48;
                                    *(uint128_u *)v64 = v69;
                                    v9 = v67;
                                }
                            }
                            v60 = v64;
                        } while ((uint64_t)v60 > (uint64_t)a1);
                    }
                L_b61:
                    if (v58 == a2 && v64 == a1) break;
                    if (v64 == a1) {
                        if (v59 != v58) {
                            *(uint64_u *)local_48 = v9->f0x10_64;
                            v71 = *(uint128_u *)v9;
                            *(uint128_u *)v9 = *(uint128_u *)v59;
                            v9->f0x10_64 = v59->f0x10_64;
                            v59->f0x10_64 = *(uint64_u *)local_48;
                            *(uint128_u *)v59 = v71;
                        }
                        *(uint64_u *)local_48 = v9->f0x10_64;
                        v72 = *(uint128_u *)v9;
                        local_58 = v72;
                        *(uint128_u *)v9 = *(uint128_u *)v58;
                        v9->f0x10_64 = v58->f0x10_64;
                        v58->f0x10_64 = *(uint64_u *)local_48;
                        *(uint128_u *)v58 = v72;
                        v58 = (void *)v58 + 24;
                        v9 = (void *)v9 + 24;
                        v59 = (void *)v59 + 24;
                        v60 = a1;
                    } else {
                        v60 = (void *)v64 - 24;
                        if (__builtin_expect(!!(v58 == a2), 1)) {
                            v73 = (void *)v9 - 24;
                            if (v64 != v9) {
                                v74 = (void *)v64 - 8;
                                *(uint64_u *)local_48 = *(uint64_u *)v74;
                                v75 = *(uint128_u *)v60;
                                v76 = (void *)v9 - 8;
                                *(uint64_u *)v74 = *(uint64_u *)v76;
                                *(uint128_u *)v60 = *(uint128_u *)v73;
                                *(uint64_u *)v76 = *(uint64_u *)local_48;
                                *(uint128_u *)v73 = v75;
                            }
                            v77 = (void *)v9 - 8;
                            *(uint64_u *)local_48 = *(uint64_u *)v77;
                            v78 = *(uint128_u *)v73;
                            local_58 = v78;
                            v79 = (void *)v59 - 8;
                            *(uint64_u *)v77 = *(uint64_u *)v79;
                            v59 = (void *)v59 - 24;
                            *(uint128_u *)v73 = *(uint128_u *)v59;
                            *(uint128_u *)v59 = v78;
                            *(uint64_u *)v79 = *(uint64_u *)local_48;
                            v9 = v73;
                        } else {
                            *(uint64_u *)local_48 = v58->f0x10_64;
                            v80 = *(uint128_u *)v58;
                            local_58 = v80;
                            v81 = (void *)v64 - 8;
                            v58->f0x10_64 = *(uint64_u *)v81;
                            *(uint128_u *)v58 = *(uint128_u *)v60;
                            *(uint64_u *)v81 = *(uint64_u *)local_48;
                            *(uint128_u *)v60 = v80;
                            v58 = (void *)v58 + 24;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v9 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v59)) {
                    sub_1437ab0d0(v59, a2, a3);
                    v2 = v9;
                    a2 = v9;
                } else {
                    sub_1437ab0d0(a1, v9, a3);
                    v2 = a2;
                    a1 = v59;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 792) goto L_b1;
            } while (a3 != 0);
        }
        v82 = (v1 >> 3) * 0xaaaaaaaaaaaaaaab;
        v83 = v82 - 1;
        v85 = (void *)a1 + v83 * 24;
        v84 = v83 >> 1;
        v86 = (void *)a1 + ((v84 + (v83 & 0xfffffffffffffffe)) << 3);
        v87 = v82 >> 1;
        for (;;) {
            v88 = v87 - 1;
            v89 = (void *)a1 + v88 * 24;
            v90 = *(uint32_u *)v89;
            *(uint32_u *)local_48 = *(uint32_u *)(v89 + 20);
            v91 = *(uint128_u *)(v89 + 4);
            if (v87 > v84) {
                v92 = v88;
            } else {
                v93 = v88;
                do {
                    v94 = v93 << 1;
                    v95 = v94 + 2;
                    v92 = v94 + 1;
                    if (*(uint32_u *)((void *)a1 + v95 * 24) >= *(uint32_u *)((void *)a1 + v92 * 24)) {
                        v92 = v95;
                    }
                    v96 = (void *)a1 + v92 * 24;
                    v97 = (void *)a1 + v93 * 24;
                    *(uint64_u *)(v97 + 16) = *(uint64_u *)(v96 + 16);
                    *(uint128_u *)v97 = *(uint128_u *)v96;
                    v93 = v92;
                } while (v93 < v84);
            }
            if (((uint8_t)v82 & 1) == 0 && v92 == v84) {
                *(uint64_u *)(v86 + 16) = *(uint64_u *)(v85 + 16);
                *(uint128_u *)v86 = *(uint128_u *)v85;
                v92 = v83;
            }
            if (v92 >= v87) {
                for (;;) {
                    v98 = (v92 - 1) >> 1;
                    v99 = (void *)a1 + v98 * 24;
                    if (*(uint32_u *)v99 >= v90) break;
                    v100 = (void *)a1 + v92 * 24;
                    *(uint64_u *)(v100 + 16) = *(uint64_u *)(v99 + 16);
                    *(uint128_u *)v100 = *(uint128_u *)v99;
                    if (v98 < v87) {
                        v92 = v98;
                        break;
                    }
                    v92 = v98;
                }
            }
            v101 = (void *)a1 + v92 * 24;
            *(uint32_u *)v101 = v90;
            *(uint128_u *)(v101 + 4) = v91;
            *(uint32_u *)(v101 + 20) = *(uint32_u *)local_48;
            if (v87 > 1) {
                v87 = v88;
            } else {
                break;
            }
        }
        if (__builtin_expect(!!((int64_t)((uint64_t)a2 - (uint64_t)a1) < 25), 1)) {
            return;
        }
        for (;;) {
            v102 = (void *)a2 - 24;
            v103 = v102->f0x0_32;
            *(uint32_u *)local_48 = *(uint32_u *)((void *)a2 - 4);
            v104 = *(uint128_u *)((void *)a2 - 20);
            *(uint128_u *)v102 = *(uint128_u *)a1;
            *(uint64_u *)((void *)a2 - 8) = a1->f0x10_64;
            v105 = (uint64_t)v102 - (uint64_t)a1;
            v106 = (v105 >> 3) * -6148914691236517205;
            v107 = v106 - 1;
            v108 = v107 >> 1;
            if (v108 < 1) {
                v109 = 0;
            } else {
                v110 = 0;
                do {
                    v111 = v110 << 1;
                    v112 = v111 + 2;
                    v109 = v111 + 1;
                    if (*(uint32_u *)((void *)a1 + v112 * 24) >= *(uint32_u *)((void *)a1 + v109 * 24)) {
                        v109 = v112;
                    }
                    v113 = (void *)a1 + v109 * 24;
                    v114 = (void *)a1 + v110 * 24;
                    *(uint64_u *)(v114 + 16) = *(uint64_u *)(v113 + 16);
                    *(uint128_u *)v114 = *(uint128_u *)v113;
                    v110 = v109;
                } while (v110 < v108);
            }
            if (((uint8_t)v106 & 1) == 0 && v109 == v108) {
                v115 = (void *)a1 + v107 * 24;
                v116 = (void *)a1 + v108 * 24;
                *(uint64_u *)(v116 + 16) = *(uint64_u *)(v115 + 16);
                *(uint128_u *)v116 = *(uint128_u *)v115;
                v109 = v107;
            }
            if (v109 < 1) goto continue_b106;
            for (;;) {
                v117 = v109 - 1;
                v118 = v117 >> 1;
                v119 = (void *)a1 + ((v118 + (v117 & 0xfffffffffffffffe)) << 3);
                if (*(uint32_u *)v119 >= v103) break;
                v120 = (void *)a1 + v109 * 24;
                *(uint64_u *)(v120 + 16) = *(uint64_u *)(v119 + 16);
                *(uint128_u *)v120 = *(uint128_u *)v119;
                if (v117 <= 1) {
                    v109 = 0;
                    break;
                }
                v109 = v118;
            }
        continue_b106:
            v121 = (void *)a1 + v109 * 24;
            *(uint32_u *)v121 = v103;
            *(uint128_u *)(v121 + 4) = v104;
            *(uint32_u *)(v121 + 20) = *(uint32_u *)local_48;
            if (v105 <= 24) {
                return;
            }
            a2 = v102;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v122 = (void *)a1 + 24;
    if (v122 == a2) {
        return;
    }
    v123 = v122;
    v124 = 0;
    do {
        v125 = v123->f0x0_32;
        *(uint32_u *)local_48 = v123->f0x14_32;
        v126 = *(uint128_u *)((void *)v123 + 4);
        if (v125 >= a1->f0x0_32) {
            if (v125 >= *(uint32_u *)((void *)v123 - 24)) {
                v127 = v123;
            } else {
                v128 = v123;
                for (;;) {
                    v127 = (void *)v128 - 24;
                    v128->f0x10_64 = *(uint64_u *)((void *)v128 - 8);
                    *(uint128_u *)v128 = *(uint128_u *)v127;
                    if (v125 < *(uint32_u *)((void *)v128 - 48)) {
                        v128 = v127;
                    } else {
                        break;
                    }
                }
            }
        } else {
            memmove(v122, a1, v124 * 24 + 24);
            v127 = a1;
        }
        v127->f0x0_32 = v125;
        v123 = (void *)v123 + 24;
        *(uint128_u *)((void *)v127 + 4) = v126;
        v127->f0x14_32 = *(uint32_u *)local_48;
        v124 = v124 + 1;
    } while (v123 != a2);
    return;
}
