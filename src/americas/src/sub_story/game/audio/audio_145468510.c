#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145468510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140a1fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a68d00.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"

void sub_145468510(struct s_145468510_0 *a1, struct s_145468510_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v7, v12, v14, v16, v17, v22, v24, v26, v28, v31, v35, v39, v41, v44, v50, v53, v55,
        v59, v61, v63, v75, v77, v79, v83, v87, v90, v95, v97, v98, v103, v110, v124, v129, v134;
    struct s_145468510_1 *v2, *v5, *v11, *v66, *v68, *v70, *v73, *v81, *v118;
    void *v3, *v10, *v18, *v19, *v25, *v32, *v33, *v37, *v38, *v43, *v45, *v47, *v48, *v52, *v71, *v74,
        *v82, *v85, *v86, *v89, *v92, *v100, *v101, *v104, *v111, *v112, *v114, *v115, *v116, *v117, *v120,
        *v130, *v131, *v132, *v133, *v136, *v137, *v138, *v139;
    uint32_t v6, v9, v20, v21, v30, v34, v46, v49, v57, v58, v69, v72, v93, v94, v106, v107, v121, v122,
        v144, v145, v151, v152;
    uint128_t v8, v13, v15, v23, v27, v29, v36, v40, v42, v51, v54, v56, v60, v62, v64, v76, v78, v80,
        v84, v88, v91, v96, v105, v119, v143, v150;
    struct s_145468510_0 *v65, *v67, *v140, *v142, *v146, *v147, *v148, *v149, *v153, *v154, *v155;
    int64_t v99, v102, v108, v109, v113, v123, v125, v126, v127, v128, v135;
    bool v141;
    uint128_t local_68;
    uint64_t local_58;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 792) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = (void *)a2 - 24;
                v4 = (uint64_t)v3 - (uint64_t)a1;
                v5 = (void *)a1 + ((((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * -6148914691236517205) >> 1) * 24;
                if ((int64_t)v4 < 961) {
                    v6 = v5->f0x10_32;
                    if (__builtin_expect(!!(v6 < a1->f0x10_32), 0)) {
                        v7 = v5->f0x10_64;
                        local_58 = v7;
                        v8 = *(uint128_u *)v5;
                        local_68 = v8;
                        v5->f0x10_64 = a1->f0x10_64;
                        *(uint128_u *)v5 = *(uint128_u *)a1;
                        a1->f0x10_64 = v7;
                        *(uint128_u *)a1 = v8;
                        v9 = v5->f0x10_32;
                    } else {
                        v9 = v6;
                    }
                    v10 = (void *)a2 - 8;
                    if (*(uint32_u *)v10 >= v9) {
                        v11 = v5;
                    } else {
                        v12 = *(uint64_u *)v10;
                        local_58 = v12;
                        v13 = *(uint128_u *)v3;
                        local_68 = v13;
                        *(uint64_u *)v10 = v5->f0x10_64;
                        *(uint128_u *)v3 = *(uint128_u *)v5;
                        v5->f0x10_64 = v12;
                        *(uint128_u *)v5 = v13;
                        if (v5->f0x10_32 >= a1->f0x10_32) {
                            v11 = v5;
                        } else {
                            v14 = v5->f0x10_64;
                            local_58 = v14;
                            v15 = *(uint128_u *)v5;
                            local_68 = v15;
                            v5->f0x10_64 = a1->f0x10_64;
                            *(uint128_u *)v5 = *(uint128_u *)a1;
                            a1->f0x10_64 = v14;
                            *(uint128_u *)a1 = v15;
                            v11 = v5;
                        }
                    }
                } else {
                    v16 = ((v4 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                    v17 = v16 * 24;
                    v18 = (void *)a1 + v17;
                    v19 = v18 + 16;
                    v20 = *(uint32_u *)v19;
                    if (v20 >= a1->f0x10_32) {
                        v21 = v20;
                    } else {
                        v22 = *(uint64_u *)v19;
                        local_58 = v22;
                        v23 = *(uint128_u *)v18;
                        local_68 = v23;
                        *(uint64_u *)v19 = a1->f0x10_64;
                        *(uint128_u *)v18 = *(uint128_u *)a1;
                        a1->f0x10_64 = v22;
                        *(uint128_u *)a1 = v23;
                        v21 = *(uint32_u *)v19;
                    }
                    v24 = v16 * 48 + (uint64_t)a1;
                    v25 = (void *)(v24 + 16);
                    if (__builtin_expect(!!(*(uint32_u *)v25 < v21), 1)) {
                        v26 = *(uint64_u *)v25;
                        local_58 = v26;
                        v27 = *(uint128_u *)v24;
                        local_68 = v27;
                        *(uint64_u *)v25 = *(uint64_u *)v19;
                        *(uint64_u *)v19 = v26;
                        *(uint128_u *)v24 = *(uint128_u *)v18;
                        *(uint128_u *)v18 = v27;
                        if (*(uint32_u *)v19 < a1->f0x10_32) {
                            v28 = *(uint64_u *)v19;
                            local_58 = v28;
                            v29 = *(uint128_u *)v18;
                            local_68 = v29;
                            *(uint64_u *)v19 = a1->f0x10_64;
                            *(uint128_u *)v18 = *(uint128_u *)a1;
                            a1->f0x10_64 = v28;
                            *(uint128_u *)a1 = v29;
                        }
                    }
                    v30 = v5->f0x10_32;
                    v31 = ((-v16 << 1) - v16) << 3;
                    v32 = (void *)v5 + v31;
                    v33 = v32 + 16;
                    if (v30 >= *(uint32_u *)v33) {
                        v34 = v30;
                    } else {
                        v35 = v5->f0x10_64;
                        local_58 = v35;
                        v36 = *(uint128_u *)v5;
                        local_68 = v36;
                        v5->f0x10_64 = *(uint64_u *)v33;
                        *(uint128_u *)v5 = *(uint128_u *)v32;
                        *(uint64_u *)v33 = v35;
                        *(uint128_u *)v32 = v36;
                        v34 = v5->f0x10_32;
                    }
                    v37 = (void *)v5 + v17;
                    v38 = v37 + 16;
                    if (__builtin_expect(!!(*(uint32_u *)v38 < v34), 0)) {
                        v39 = *(uint64_u *)v38;
                        local_58 = v39;
                        v40 = *(uint128_u *)v37;
                        local_68 = v40;
                        *(uint64_u *)v38 = v5->f0x10_64;
                        *(uint128_u *)v37 = *(uint128_u *)v5;
                        v5->f0x10_64 = v39;
                        *(uint128_u *)v5 = v40;
                        if (v5->f0x10_32 < *(uint32_u *)v33) {
                            v41 = v5->f0x10_64;
                            local_58 = v41;
                            v42 = *(uint128_u *)v5;
                            local_68 = v42;
                            v5->f0x10_64 = *(uint64_u *)v33;
                            *(uint128_u *)v5 = *(uint128_u *)v32;
                            *(uint64_u *)v33 = v41;
                            *(uint128_u *)v32 = v42;
                        }
                    }
                    v43 = v3 + v31;
                    v44 = v16 << 1;
                    v45 = v43 + 16;
                    v46 = *(uint32_u *)v45;
                    v47 = v3 + (((-v44 << 1) - v44) << 3);
                    v48 = v47 + 16;
                    if (v46 >= *(uint32_u *)v48) {
                        v49 = v46;
                    } else {
                        v50 = *(uint64_u *)v45;
                        local_58 = v50;
                        v51 = *(uint128_u *)v43;
                        local_68 = v51;
                        *(uint64_u *)v45 = *(uint64_u *)v48;
                        *(uint128_u *)v43 = *(uint128_u *)v47;
                        *(uint64_u *)v48 = v50;
                        *(uint128_u *)v47 = v51;
                        v49 = *(uint32_u *)v45;
                    }
                    v52 = (void *)a2 - 8;
                    if (*(uint32_u *)v52 < v49) {
                        v53 = *(uint64_u *)v52;
                        local_58 = v53;
                        v54 = *(uint128_u *)v3;
                        local_68 = v54;
                        *(uint64_u *)v52 = *(uint64_u *)v45;
                        *(uint128_u *)v3 = *(uint128_u *)v43;
                        *(uint64_u *)v45 = v53;
                        *(uint128_u *)v43 = v54;
                        if (*(uint32_u *)v45 < *(uint32_u *)v48) {
                            v55 = *(uint64_u *)v45;
                            local_58 = v55;
                            v56 = *(uint128_u *)v43;
                            local_68 = v56;
                            *(uint64_u *)v45 = *(uint64_u *)v48;
                            *(uint128_u *)v43 = *(uint128_u *)v47;
                            *(uint64_u *)v48 = v55;
                            *(uint128_u *)v47 = v56;
                        }
                    }
                    v57 = v5->f0x10_32;
                    if (v57 >= *(uint32_u *)v19) {
                        v58 = v57;
                    } else {
                        v59 = v5->f0x10_64;
                        local_58 = v59;
                        v60 = *(uint128_u *)v5;
                        local_68 = v60;
                        v5->f0x10_64 = *(uint64_u *)v19;
                        *(uint128_u *)v5 = *(uint128_u *)v18;
                        *(uint64_u *)v19 = v59;
                        *(uint128_u *)v18 = v60;
                        v58 = v5->f0x10_32;
                    }
                    if (*(uint32_u *)v45 >= v58) {
                        v11 = v5;
                    } else {
                        v61 = *(uint64_u *)v45;
                        local_58 = v61;
                        v62 = *(uint128_u *)v43;
                        local_68 = v62;
                        *(uint64_u *)v45 = v5->f0x10_64;
                        *(uint128_u *)v43 = *(uint128_u *)v5;
                        v5->f0x10_64 = v61;
                        *(uint128_u *)v5 = v62;
                        if (v5->f0x10_32 >= *(uint32_u *)v19) {
                            v11 = v5;
                        } else {
                            v63 = v5->f0x10_64;
                            local_58 = v63;
                            v64 = *(uint128_u *)v5;
                            local_68 = v64;
                            v5->f0x10_64 = *(uint64_u *)v19;
                            *(uint128_u *)v5 = *(uint128_u *)v18;
                            *(uint64_u *)v19 = v63;
                            *(uint128_u *)v18 = v64;
                            v11 = v5;
                        }
                    }
                }
                while ((uint64_t)v11 > (uint64_t)a1) {
                    if (v11->f0x10_32 != *(uint32_u *)((void *)v11 - 8)) break;
                    v11 = (void *)v11 - 24;
                }
                v65 = (void *)v5 + 24;
                while ((uint64_t)v65 < (uint64_t)a2) {
                    if (v11->f0x10_32 != v65->f0x10_32) break;
                    v65 = (void *)v65 + 24;
                }
                v66 = v11;
                v67 = v65;
                for (;;) {
                continue_b31:
                    if (__builtin_expect(!!((uint64_t)v65 >= (uint64_t)a2), 0)) {
                        for (;;) {
                        L_b34:
                            if ((uint64_t)v66 <= (uint64_t)a1) {
                                v68 = v11;
                            } else {
                                do {
                                    v69 = v11->f0x10_32;
                                    v70 = (void *)v66 - 24;
                                    v71 = (void *)v66 - 8;
                                    v72 = *(uint32_u *)v71;
                                    if (__builtin_expect(!!(v72 >= v69), 0)) {
                                        if (v72 > v69) {
                                            v68 = v11;
                                            goto L_b41;
                                        }
                                        v73 = (void *)v11 - 24;
                                        if (v66 == v11) {
                                            v11 = v73;
                                        } else {
                                            v74 = (void *)v11 - 8;
                                            v75 = *(uint64_u *)v74;
                                            local_58 = v75;
                                            v76 = *(uint128_u *)v73;
                                            local_68 = v76;
                                            *(uint64_u *)v74 = *(uint64_u *)v71;
                                            *(uint128_u *)v73 = *(uint128_u *)v70;
                                            *(uint64_u *)v71 = v75;
                                            *(uint128_u *)v70 = v76;
                                            v11 = v73;
                                        }
                                    }
                                    v66 = v70;
                                } while ((uint64_t)v66 > (uint64_t)a1);
                                v66 = v70;
                                v68 = v11;
                            }
                        L_b41:
                            if (__builtin_expect(!!((void *)v65 == a2 && (void *)v66 == a1), 1)) {
                                a3 = (a3 >> 2) + (a3 >> 1);
                                if (__builtin_expect(!!((int64_t)((uint64_t)v68 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v67)), 0)) {
                                    sub_145468510(a1, v68, a3);
                                    v2 = a2;
                                    a1 = v67;
                                } else {
                                    sub_145468510(v67, a2, a3);
                                    v2 = v68;
                                    a2 = v68;
                                }
                                v1 = (uint64_t)v2 - (uint64_t)a1;
                                if ((int64_t)v1 < 792) goto L_b62;
                                goto break_145468e05;
                            }
                            if ((void *)v66 == a1) {
                                if (v67 != v65) {
                                    v77 = v68->f0x10_64;
                                    v78 = *(uint128_u *)v68;
                                    v68->f0x10_64 = v67->f0x10_64;
                                    *(uint128_u *)v68 = *(uint128_u *)v67;
                                    v67->f0x10_64 = v77;
                                    *(uint128_u *)v67 = v78;
                                }
                                v79 = v68->f0x10_64;
                                local_58 = v79;
                                v80 = *(uint128_u *)v68;
                                local_68 = v80;
                                v68->f0x10_64 = v65->f0x10_64;
                                *(uint128_u *)v68 = *(uint128_u *)v65;
                                v65->f0x10_64 = v79;
                                *(uint128_u *)v65 = v80;
                                v11 = (void *)v68 + 24;
                                v65 = (void *)v65 + 24;
                                v67 = (void *)v67 + 24;
                                goto continue_b31;
                            }
                            v81 = (void *)v66 - 24;
                            if ((void *)v65 == a2) {
                                v11 = (void *)v68 - 24;
                                if (v66 != v68) {
                                    v82 = (void *)v66 - 8;
                                    v83 = *(uint64_u *)v82;
                                    v84 = *(uint128_u *)v81;
                                    v85 = (void *)v68 - 8;
                                    *(uint64_u *)v82 = *(uint64_u *)v85;
                                    *(uint64_u *)v85 = v83;
                                    *(uint128_u *)v81 = *(uint128_u *)v11;
                                    *(uint128_u *)v11 = v84;
                                }
                                v86 = (void *)v68 - 8;
                                v87 = *(uint64_u *)v86;
                                local_58 = v87;
                                v88 = *(uint128_u *)v11;
                                local_68 = v88;
                                v89 = (void *)v67 - 8;
                                *(uint64_u *)v86 = *(uint64_u *)v89;
                                v67 = (void *)v67 - 24;
                                *(uint128_u *)v11 = *(uint128_u *)v67;
                                *(uint64_u *)v89 = v87;
                                *(uint128_u *)v67 = v88;
                                v66 = v81;
                                goto continue_b31;
                            }
                            v90 = v65->f0x10_64;
                            local_58 = v90;
                            v91 = *(uint128_u *)v65;
                            local_68 = v91;
                            v92 = (void *)v66 - 8;
                            v65->f0x10_64 = *(uint64_u *)v92;
                            *(uint128_u *)v65 = *(uint128_u *)v81;
                            v65 = (void *)v65 + 24;
                            *(uint64_u *)v92 = v90;
                            *(uint128_u *)v81 = v91;
                            if ((uint64_t)v65 < (uint64_t)a2) {
                                v11 = v68;
                                v66 = v81;
                                break;
                            }
                            v66 = v81;
                            v11 = v68;
                        }
                    }
                    v93 = v11->f0x10_32;
                    v94 = v65->f0x10_32;
                    if (v93 >= v94) {
                        if (v93 > v94) goto L_b34;
                        if (v65 != v67) {
                            v95 = v67->f0x10_64;
                            local_58 = v95;
                            v96 = *(uint128_u *)v67;
                            local_68 = v96;
                            v67->f0x10_64 = v65->f0x10_64;
                            *(uint128_u *)v67 = *(uint128_u *)v65;
                            v65->f0x10_64 = v95;
                            *(uint128_u *)v65 = v96;
                        }
                        v67 = (void *)v67 + 24;
                    }
                    v65 = (void *)v65 + 24;
                }
            break_145468e05:;
            } while (a3 != 0);
        }
        v97 = (v1 >> 3) * 0xaaaaaaaaaaaaaaab;
        v98 = v97 - 1;
        v99 = v98 >> 1;
        v100 = (void *)a1 + v98 * 24;
        v101 = (void *)a1 + ((v99 + (v98 & 0xfffffffffffffffe)) << 3);
        v102 = v97 >> 1;
        for (;;) {
            v103 = v102 - 1;
            v104 = (void *)a1 + v103 * 24;
            v105 = *(uint128_u *)v104;
            v106 = *(uint32_u *)(v104 + 16);
            v107 = *(uint32_u *)(v104 + 20);
            if (v102 > v99) {
                v108 = v103;
            } else {
                v109 = v103;
                do {
                    v110 = v109 << 1;
                    v108 = v110 + 1;
                    if (*(uint32_u *)((void *)a1 + v109 * 48 + 64) >= *(uint32_u *)((void *)a1 + v108 * 24 + 16)) {
                        v108 = v110 + 2;
                    }
                    v111 = (void *)a1 + v108 * 24;
                    v112 = (void *)a1 + v109 * 24;
                    *(uint64_u *)(v112 + 16) = *(uint64_u *)(v111 + 16);
                    *(uint128_u *)v112 = *(uint128_u *)v111;
                    v109 = v108;
                } while (v109 < v99);
            }
            if (__builtin_expect(!!(((uint8_t)v97 & 1) == 0 && v108 == v99), 1)) {
                *(uint64_u *)(v101 + 16) = *(uint64_u *)(v100 + 16);
                *(uint128_u *)v101 = *(uint128_u *)v100;
                v108 = v98;
            }
            if (v108 >= v102) {
                for (;;) {
                    v113 = (v108 - 1) >> 1;
                    v114 = (void *)a1 + v113 * 24;
                    v115 = v114 + 16;
                    if (*(uint32_u *)v115 >= v106) break;
                    v116 = (void *)a1 + v108 * 24;
                    *(uint64_u *)(v116 + 16) = *(uint64_u *)v115;
                    *(uint128_u *)v116 = *(uint128_u *)v114;
                    if (__builtin_expect(!!(v113 < v102), 0)) {
                        v108 = v113;
                        goto continue_b99;
                    }
                    v108 = v113;
                }
            }
        continue_b99:
            v117 = (void *)a1 + v108 * 24;
            *(uint128_u *)v117 = v105;
            *(uint32_u *)(v117 + 16) = v106;
            *(uint32_u *)(v117 + 20) = v107;
            if (v102 > 1) {
                v102 = v103;
            } else {
                break;
            }
        }
        if (__builtin_expect(!!((int64_t)((uint64_t)a2 - (uint64_t)a1) < 25), 1)) {
            return;
        }
        do {
            v118 = (void *)a2 - 24;
            v119 = *(uint128_u *)v118;
            v120 = (void *)a2 - 8;
            v121 = *(uint32_u *)v120;
            v122 = *(uint32_u *)((void *)a2 - 4);
            *(uint64_u *)v120 = a1->f0x10_64;
            *(uint128_u *)v118 = *(uint128_u *)a1;
            v123 = (uint64_t)v118 - (uint64_t)a1;
            v124 = (v123 >> 3) * -6148914691236517205;
            v125 = v124 - 1;
            v126 = v125 >> 1;
            if (__builtin_expect(!!(v126 < 1), 0)) {
                v127 = 0;
            } else {
                v128 = 0;
                do {
                    v129 = v128 << 1;
                    v127 = v129 + 1;
                    if (*(uint32_u *)((void *)a1 + v128 * 48 + 64) >= *(uint32_u *)((void *)a1 + v127 * 24 + 16)) {
                        v127 = v129 + 2;
                    }
                    v130 = (void *)a1 + v127 * 24;
                    v131 = (void *)a1 + v128 * 24;
                    *(uint64_u *)(v131 + 16) = *(uint64_u *)(v130 + 16);
                    *(uint128_u *)v131 = *(uint128_u *)v130;
                    v128 = v127;
                } while (v128 < v126);
            }
            if (((uint8_t)v124 & 1) == 0 && v127 == v126) {
                v132 = (void *)a1 + v125 * 24;
                v133 = (void *)a1 + v126 * 24;
                *(uint64_u *)(v133 + 16) = *(uint64_u *)(v132 + 16);
                *(uint128_u *)v133 = *(uint128_u *)v132;
                v127 = v125;
            }
            if (v127 < 1) goto continue_b116;
            for (;;) {
                v134 = v127 - 1;
                v135 = v134 >> 1;
                v136 = (void *)a1 + ((v135 + (v134 & 0xfffffffffffffffe)) << 3);
                v137 = v136 + 16;
                if (*(uint32_u *)v137 >= v121) break;
                v138 = (void *)a1 + v127 * 24;
                *(uint64_u *)(v138 + 16) = *(uint64_u *)v137;
                *(uint128_u *)v138 = *(uint128_u *)v136;
                if (__builtin_expect(!!(v134 <= 1), 1)) {
                    v127 = 0;
                    break;
                }
                v127 = v135;
            }
        continue_b116:
            v139 = (void *)a1 + v127 * 24;
            *(uint128_u *)v139 = v119;
            *(uint32_u *)(v139 + 16) = v121;
            *(uint32_u *)(v139 + 20) = v122;
            a2 = v118;
        } while (v123 > 24);
        return;
    }
L_b62:
    v140 = (void *)a1 + 24;
    v141 = (void *)a1 != a2;
    if (__builtin_expect(!!((void *)a1 != a2 && (void *)v140 != a2), 0)) {
        v142 = a1;
        do {
            v143 = *(uint128_u *)v140;
            v144 = v140->f0x10_32;
            v145 = v140->f0x14_32;
            if (__builtin_expect(!!(v144 < a1->f0x10_32), 0)) {
                sub_14503ae80(a1, v140, (void *)v142 + 48);
                v146 = a1;
            } else {
                if (v144 >= *(uint32_u *)((void *)v140 - 8)) {
                    v146 = v140;
                    goto continue_b69;
                }
                v147 = v140;
                for (;;) {
                    v146 = (void *)v147 - 24;
                    v147->f0x10_64 = *(uint64_u *)((void *)v147 - 8);
                    *(uint128_u *)v147 = *(uint128_u *)v146;
                    if (v144 < *(uint32_u *)((void *)v147 - 32)) {
                        v147 = v146;
                    } else {
                        break;
                    }
                }
            }
        continue_b69:
            v146->f0x10_32 = v144;
            *(uint128_u *)v146 = v143;
            v146->f0x14_32 = v145;
            v148 = (void *)v140 + 24;
            v142 = v140;
            v140 = v148;
        } while ((void *)v140 != a2);
        return;
    }
    if ((v141 & ((void *)v140 != a2)) != 1) {
        return;
    }
    v149 = a1;
    do {
        v150 = *(uint128_u *)v140;
        v151 = v140->f0x10_32;
        v152 = v140->f0x14_32;
        if (__builtin_expect(!!(v151 < a1->f0x10_32), 0)) {
            sub_14503ae80(a1, v140, (void *)v149 + 48);
            v153 = a1;
        } else {
            if (v151 >= *(uint32_u *)((void *)v140 - 8)) {
                v153 = v140;
                goto continue_b85;
            }
            v154 = v140;
            for (;;) {
                v153 = (void *)v154 - 24;
                v154->f0x10_64 = *(uint64_u *)((void *)v154 - 8);
                *(uint128_u *)v154 = *(uint128_u *)v153;
                if (v151 < *(uint32_u *)((void *)v154 - 32)) {
                    v154 = v153;
                } else {
                    break;
                }
            }
        }
    continue_b85:
        *(uint128_u *)v153 = v150;
        v153->f0x10_32 = v151;
        v153->f0x14_32 = v152;
        v155 = (void *)v140 + 24;
        v149 = v140;
        v140 = v155;
    } while ((void *)v140 != a2);
    return;
}
