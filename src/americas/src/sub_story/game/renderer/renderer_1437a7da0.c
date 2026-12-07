#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a7da0.h"
#include "americas/src/sub_story/game/network/network_141956c40.h"
#include "americas/src/sub_story/game/renderer/renderer_141e386b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1437a7da0(struct s_1437a7da0_0 *a1, struct s_1437a7da0_0 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v8, v9, v10, v11, v12, v13, v18, v22, v31, v43, v45, v47, v49, v53, v54, v73,
        v80, v89, v93, v94, v96, v105, v109, v110, v112, v117, v119, v127, v131, v132, v134, v139, v143,
        v147, v148, v150, v159, v163, v164, v166, v169, v173, v177, v178, v180;
    struct s_1437a7da0_0 *v2, *v6, *v14, *v15, *v16, *v17, *v25, *v28, *v66, *v67, *v97, *v114;
    struct s_1437a8ce0_1 *v3, *v7;
    uint32_t v19, v20, v21, v24, v26, v27, v29, v36, v41, v42, v46, v50, v51, v52, v55, v56, v72, v75,
        v115, v116, v120, v121, v123, v138;
    uint8_t v23, v33, v44, v48, v74, v118, v140, v170;
    void *v30, *v32, *v34, *v35, *v37, *v38, *v39, *v40, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64,
        *v65, *v68, *v69, *v70, *v71, *v76, *v77, *v78, *v79, *v83, *v84, *v85, *v86, *v92, *v95, *v98,
        *v99, *v100, *v101, *v108, *v111, *v124, *v130, *v133, *v135, *v137, *v146, *v149, *v151, *v152,
        *v153, *v155, *v156, *v162, *v165, *v167, *v168, *v176, *v179;
    int64_t v81, v82, v102;
    uint16_t v87, v91, v103, v107, v125, v129, v141, v145, v157, v161, v171, v175;
    struct s_1437a7da0_36 *v88, *v90;
    struct s_1437a7da0_37 *v104, *v106;
    struct s_1437a7da0_32 *v113, *v122, *v136, *v154;
    struct s_1437a7da0_35 *v126, *v128, *v142, *v144;
    struct s_1437a7da0_33 *v158, *v160;
    struct s_1437a7da0_34 *v172, *v174;
    uint8_t local_b9;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint8_t local_98[64];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 1319), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                *(ptr_u *)local_a8 = a2;
                v3 = (void *)v2 - 40;
                v4 = ((((int64_t)((uint64_t)v2 - (uint64_t)a1) >> 3) * -3689348814741910323) >> 1) * 40;
                a2 = (void *)a1 + v4;
                v5 = (uint64_t)v3 - (uint64_t)a1;
                if ((int64_t)v5 < 1601) {
                    v6 = a1;
                    v7 = v3;
                } else {
                    local_b0 = (uint64_t)v2;
                    local_a0 = a3;
                    v8 = (v5 >> 3) * 0xcccccccccccccccd + 1;
                    v9 = v8 >> 3;
                    v10 = (v8 & 0xfffffffffffffff8) * 5;
                    v6 = (void *)a1 + v10;
                    v11 = v9 << 1;
                    sub_1437a8ce0(a1, v6, (void *)a1 + v9 * 80);
                    v12 = -v9;
                    local_b8 = (uint64_t)a1;
                    v2 = (struct s_1437a7da0_0 *)local_b0;
                    v13 = (v12 << 3) + (v12 << 5);
                    sub_1437a8ce0((void *)a2 + v13, a2, (void *)a2 + v10);
                    v7 = (void *)v3 + v13;
                    sub_1437a8ce0((void *)v3 + (((-v11 << 2) - v11) << 3), v7, v3);
                    a1 = (struct s_1437a7da0_0 *)local_b8;
                    a3 = local_a0;
                }
                sub_1437a8ce0(v6, a2, v7);
                while ((uint64_t)a2 > (uint64_t)a1) {
                    v14 = (void *)a2 - 40;
                    if (a2->f0x0_32 != v14->f0x0_32) break;
                    a2 = v14;
                }
                v15 = (void *)a1 + v4 + 40;
                while ((uint64_t)v15 < (uint64_t)v2) {
                    if (a2->f0x0_32 != v15->f0x0_32) break;
                    v15 = (void *)v15 + 40;
                }
                v16 = v15;
                v17 = a2;
                v18 = __clobbered_r11;
                for (;;) {
                    if ((uint64_t)v15 < (uint64_t)v2) {
                        v19 = a2->f0x0_32;
                        v20 = v15->f0x0_32;
                        if (v19 >= v20) {
                            if (v19 > v20) goto L_b85;
                            if (v15 != v16) {
                                v21 = v16->f0x0_32;
                                v22 = v16->f0x8_64;
                                v23 = v16->f0x10_8;
                                v18 = v16->f0x18_64;
                                v16->f0x18_64 = 0;
                                v16->f0x10_8 = 1;
                                v24 = v16->f0x20_32;
                                v16->f0x20_32 = 0;
                                v16->f0x0_32 = v15->f0x0_32;
                                v16->f0x8_64 = v15->f0x8_64;
                                v16->f0x10_8 = v15->f0x10_8;
                                v16->f0x18_64 = v15->f0x18_64;
                                v16->f0x20_32 = v15->f0x20_32;
                                v15->f0x0_32 = v21;
                                v15->f0x8_64 = v22;
                                v15->f0x10_8 = v23;
                                v15->f0x18_64 = v18;
                                v15->f0x20_32 = v24;
                            }
                            v16 = (void *)v16 + 40;
                        }
                        v15 = (void *)v15 + 40;
                        continue;
                    }
                L_b85:
                    if ((uint64_t)v17 <= (uint64_t)a1) {
                        v25 = v17;
                    } else {
                        do {
                            v25 = (void *)v17 - 40;
                            v26 = v25->f0x0_32;
                            v27 = a2->f0x0_32;
                            if (v26 >= v27) {
                                if (v26 > v27) {
                                    v25 = v17;
                                    goto L_b96;
                                }
                                v28 = (void *)a2 - 40;
                                if (v17 == a2) {
                                    a2 = v28;
                                } else {
                                    v29 = v28->f0x0_32;
                                    v30 = (void *)a2 - 32;
                                    v31 = *(uint64_u *)v30;
                                    v32 = (void *)a2 - 24;
                                    v33 = *(uint8_t *)v32;
                                    v34 = (void *)a2 - 16;
                                    v18 = *(uint64_u *)v34;
                                    *(uint64_u *)v34 = 0;
                                    *(uint8_t *)v32 = 1;
                                    v35 = (void *)a2 - 8;
                                    v36 = *(uint32_u *)v35;
                                    *(uint32_u *)v35 = 0;
                                    v28->f0x0_32 = v25->f0x0_32;
                                    v37 = (void *)v17 - 32;
                                    *(uint64_u *)v30 = *(uint64_u *)v37;
                                    v38 = (void *)v17 - 24;
                                    *(uint8_t *)v32 = *(uint8_t *)v38;
                                    v39 = (void *)v17 - 16;
                                    *(uint64_u *)v34 = *(uint64_u *)v39;
                                    v40 = (void *)v17 - 8;
                                    *(uint32_u *)v35 = *(uint32_u *)v40;
                                    v25->f0x0_32 = v29;
                                    *(uint64_u *)v37 = v31;
                                    *(uint8_t *)v38 = v33;
                                    *(uint64_u *)v39 = v18;
                                    *(uint32_u *)v40 = v36;
                                    a2 = v28;
                                }
                            }
                            v17 = v25;
                        } while ((uint64_t)v17 > (uint64_t)a1);
                    }
                L_b96:
                    if (v15 == v2 && v25 == a1) break;
                    if (v25 == a1) {
                        v41 = a2->f0x0_32;
                        if (v16 == v15) {
                            v42 = v41;
                        } else {
                            v43 = a2->f0x8_64;
                            v44 = a2->f0x10_8;
                            v45 = a2->f0x18_64;
                            a2->f0x18_64 = 0;
                            a2->f0x10_8 = 1;
                            v46 = a2->f0x20_32;
                            a2->f0x20_32 = 0;
                            a2->f0x0_32 = v16->f0x0_32;
                            a2->f0x8_64 = v16->f0x8_64;
                            a2->f0x10_8 = v16->f0x10_8;
                            a2->f0x18_64 = v16->f0x18_64;
                            a2->f0x20_32 = v16->f0x20_32;
                            v16->f0x0_32 = v41;
                            v16->f0x8_64 = v43;
                            v16->f0x10_8 = v44;
                            v16->f0x18_64 = v45;
                            v16->f0x20_32 = v46;
                            v42 = a2->f0x0_32;
                        }
                        v47 = a2->f0x8_64;
                        v48 = a2->f0x10_8;
                        v49 = a2->f0x18_64;
                        a2->f0x18_64 = 0;
                        a2->f0x10_8 = 1;
                        v50 = a2->f0x20_32;
                        a2->f0x20_32 = 0;
                        a2->f0x0_32 = v15->f0x0_32;
                        a2->f0x8_64 = v15->f0x8_64;
                        a2->f0x10_8 = v15->f0x10_8;
                        a2->f0x18_64 = v15->f0x18_64;
                        v51 = v15->f0x20_32;
                        a2->f0x20_32 = v51;
                        v15->f0x0_32 = v42;
                        v15->f0x8_64 = v47;
                        v15->f0x10_8 = v48;
                        v15->f0x18_64 = v49;
                        v15->f0x20_32 = v50;
                        v15 = (void *)v15 + 40;
                        a2 = (void *)a2 + 40;
                        v16 = (void *)v16 + 40;
                        v17 = a1;
                        v18 = v51;
                    } else {
                        v17 = (void *)v25 - 40;
                        if (v15 == v2) {
                            if (v25 == a2) {
                                v52 = *(uint32_u *)((void *)a2 - 40);
                                v53 = *(uint64_u *)((void *)a2 - 32);
                                v18 = (v18 & 0xffffffffffffff00) | *(uint8_t *)((void *)a2 - 24);
                                v54 = *(uint64_u *)((void *)a2 - 16);
                                v55 = *(uint64_u *)((void *)a2 - 8);
                            } else {
                                v56 = v17->f0x0_32;
                                v57 = (void *)v25 - 32;
                                v53 = *(uint64_u *)v57;
                                v58 = (void *)v25 - 24;
                                v18 = (v18 & 0xffffffffffffff00) | *(uint8_t *)v58;
                                v59 = (void *)v25 - 16;
                                v54 = *(uint64_u *)v59;
                                v60 = (void *)v25 - 8;
                                v55 = *(uint64_u *)v60;
                                *(uint64_u *)v59 = 0;
                                *(uint32_u *)v60 = 0;
                                *(uint8_t *)v58 = 1;
                                v61 = (void *)a2 - 40;
                                v17->f0x0_32 = *(uint32_u *)v61;
                                v62 = (void *)a2 - 32;
                                *(uint64_u *)v57 = *(uint64_u *)v62;
                                *(uint8_t *)v58 = *(uint8_t *)((void *)a2 - 24);
                                *(uint64_u *)v59 = *(uint64_u *)((void *)a2 - 16);
                                *(uint32_u *)v60 = *(uint32_u *)((void *)a2 - 8);
                                *(uint32_u *)v61 = v56;
                                *(uint64_u *)v62 = v53;
                                v52 = v56;
                            }
                            v63 = (void *)a2 - 16;
                            *(uint64_u *)v63 = 0;
                            v64 = (void *)a2 - 8;
                            *(uint32_u *)v64 = 0;
                            v65 = (void *)a2 - 24;
                            *(uint8_t *)v65 = 1;
                            v66 = (void *)a2 - 40;
                            v67 = (void *)v16 - 40;
                            v66->f0x0_32 = v67->f0x0_32;
                            v68 = (void *)v16 - 32;
                            *(uint64_u *)((void *)a2 - 32) = *(uint64_u *)v68;
                            v69 = (void *)v16 - 24;
                            *(uint8_t *)v65 = *(uint8_t *)v69;
                            v70 = (void *)v16 - 16;
                            *(uint64_u *)v63 = *(uint64_u *)v70;
                            v71 = (void *)v16 - 8;
                            *(uint32_u *)v64 = *(uint32_u *)v71;
                            v67->f0x0_32 = v52;
                            *(uint64_u *)v68 = v53;
                            *(uint8_t *)v69 = v18;
                            *(uint64_u *)v70 = v54;
                            *(uint32_u *)v71 = v55;
                            a2 = v66;
                            v16 = v67;
                        } else {
                            v72 = v15->f0x0_32;
                            v73 = v15->f0x8_64;
                            v74 = v15->f0x10_8;
                            v18 = v15->f0x18_64;
                            v15->f0x18_64 = 0;
                            v15->f0x10_8 = 1;
                            v75 = v15->f0x20_32;
                            v15->f0x20_32 = 0;
                            v15->f0x0_32 = v17->f0x0_32;
                            v76 = (void *)v25 - 32;
                            v15->f0x8_64 = *(uint64_u *)v76;
                            v77 = (void *)v25 - 24;
                            v15->f0x10_8 = *(uint8_t *)v77;
                            v78 = (void *)v25 - 16;
                            v15->f0x18_64 = *(uint64_u *)v78;
                            v79 = (void *)v25 - 8;
                            v15->f0x20_32 = *(uint32_u *)v79;
                            v17->f0x0_32 = v72;
                            *(uint64_u *)v76 = v73;
                            *(uint8_t *)v77 = v74;
                            *(uint64_u *)v78 = v18;
                            *(uint32_u *)v79 = v75;
                            v15 = (void *)v15 + 40;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if (__builtin_expect(!!((int64_t)((uint64_t)a2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)local_a8 - (uint64_t)v16)), 0)) {
                    sub_1437a7da0(v16, v2, a3);
                    v2 = a2;
                } else {
                    sub_1437a7da0(a1, a2, a3);
                    a2 = v2;
                    a1 = v16;
                }
                v1 = (uint64_t)a2 - (uint64_t)a1;
                if (__builtin_expect(!!((int64_t)v1 < 1320), 1)) {
                    a2 = v2;
                    goto L_b1;
                }
            } while (a3 != 0);
            a2 = v2;
        }
        local_b8 = (uint64_t)a1;
        local_b0 = (uint64_t)a2;
        v80 = (v1 >> 3) * 0xcccccccccccccccd;
        v81 = v80 >> 1;
        for (;;) {
            v82 = v81 - 1;
            v83 = (void *)a1 + v82 * 40;
            *(uint32_u *)local_98 = *(uint32_u *)v83;
            *(uint64_u *)&local_98[8] = *(uint64_u *)(v83 + 8);
            v84 = v83 + 16;
            *(uint8_t *)&local_98[16] = *(uint8_t *)v84;
            v85 = v83 + 24;
            *(uint64_u *)&local_98[24] = *(uint64_u *)v85;
            v86 = v83 + 32;
            *(uint32_u *)&local_98[32] = *(uint32_u *)v86;
            *(uint64_u *)v85 = 0;
            *(uint32_u *)v86 = 0;
            *(uint8_t *)v84 = 1;
            sub_1437a88e0(a1, v82, v80, local_98);
            v87 = *(uint16_u *)&local_98[34];
            if (v87 == 0) goto continue_b127;
            v88 = *(ptr_u *)&local_98[24];
            *(uint64_u *)local_a8 = v81;
            v89 = ((uint32_t)((uint64_t)v87 * 3) << 4) + (uint64_t)v88;
            v90 = v88;
            do {
                v91 = v90->f0x1a_16;
                if (v91 == 0) goto continue_b124;
                v92 = (void *)v90->f0x10_64;
                v93 = (uint32_t)v91 << 5;
                v94 = 0;
                do {
                    v95 = v92 + v94;
                    if (*(uint16_u *)(v95 + 26) == 0) goto continue_b121;
                    v96 = *(uint64_u *)(v95 + 16);
                    if (v96 != 0) {
                        sub_144d9c130(v96);
                    }
                continue_b121:
                    v94 = v94 + 32;
                } while (v93 != v94);
                if (v92 != NULL) {
                    sub_144d9c130(v92);
                }
            continue_b124:
                v90 = (void *)v90 + 48;
            } while ((uint64_t)v90 != v89);
            a2 = (struct s_1437a7da0_0 *)local_b0;
            v81 = *(uint64_u *)local_a8;
            if (v88 != NULL) {
                sub_144d9c130(v88);
            }
        continue_b127:
            a1 = (struct s_1437a7da0_0 *)local_b8;
            if (v81 > 1) {
                v81 = v82;
            } else {
                break;
            }
        }
        if (__builtin_expect(!!((int64_t)((uint64_t)a2 - (uint64_t)a1) < 41), 1)) {
            return;
        }
        for (;;) {
            v97 = (void *)a2 - 40;
            *(uint32_u *)local_98 = v97->f0x0_32;
            v98 = (void *)a2 - 32;
            *(uint64_u *)&local_98[8] = *(uint64_u *)v98;
            v99 = (void *)a2 - 24;
            *(uint8_t *)&local_98[16] = *(uint8_t *)v99;
            v100 = (void *)a2 - 16;
            *(uint64_u *)&local_98[24] = *(uint64_u *)v100;
            v101 = (void *)a2 - 8;
            *(uint32_u *)&local_98[32] = *(uint32_u *)v101;
            *(uint64_u *)v100 = 0;
            *(uint32_u *)v101 = 0;
            *(uint8_t *)v99 = 1;
            v97->f0x0_32 = a1->f0x0_32;
            *(uint64_u *)v98 = a1->f0x8_64;
            *(uint8_t *)v99 = a1->f0x10_8;
            *(uint64_u *)v100 = a1->f0x18_64;
            *(uint32_u *)v101 = a1->f0x20_32;
            a1->f0x18_64 = 0;
            a1->f0x20_32 = 0;
            a1->f0x10_8 = 1;
            v102 = (uint64_t)v97 - (uint64_t)a1;
            sub_1437a88e0(a1, 0, (v102 >> 3) * -3689348814741910323, local_98);
            v103 = *(uint16_u *)&local_98[34];
            if (v103 == 0) goto continue_b142;
            v104 = *(ptr_u *)&local_98[24];
            v105 = ((uint32_t)((uint64_t)v103 * 3) << 4) + (uint64_t)v104;
            v106 = v104;
            do {
                v107 = v106->f0x1a_16;
                if (v107 == 0) goto continue_b139;
                v108 = (void *)v106->f0x10_64;
                v109 = (uint32_t)v107 << 5;
                v110 = 0;
                do {
                    v111 = v108 + v110;
                    if (*(uint16_u *)(v111 + 26) == 0) goto continue_b136;
                    v112 = *(uint64_u *)(v111 + 16);
                    if (v112 != 0) {
                        sub_144d9c130(v112);
                    }
                continue_b136:
                    v110 = v110 + 32;
                } while (v109 != v110);
                if (v108 != NULL) {
                    sub_144d9c130(v108);
                }
            continue_b139:
                v106 = (void *)v106 + 48;
            } while ((uint64_t)v106 != v105);
            if (v104 != NULL) {
                sub_144d9c130(v104);
            }
        continue_b142:
            if (__builtin_expect(!!(v102 <= 40), 0)) {
                return;
            }
            a2 = v97;
            a1 = (struct s_1437a7da0_0 *)local_b8;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x28_32 == a2) {
        return;
    }
    local_b0 = (uint64_t)a2;
    local_b8 = (uint64_t)a1;
    *(ptr_u *)&local_98[56] = (void *)a1 + 34;
    v113 = (void *)a1 + 40;
    v114 = a1;
    do {
        v115 = a1->f0x48_64;
        v116 = a1->f0x28_32;
        v117 = a1->f0x30_64;
        v118 = a1->f0x38_8;
        a1->f0x40_64 = 0;
        v119 = a1->f0x40_64;
        a1->f0x48_32 = 0;
        a1->f0x38_8 = 1;
        local_a0 = (uint64_t)v113;
        *(uint64_u *)&local_98[40] = v117;
        local_b9 = v118;
        *(uint64_u *)&local_98[48] = v119;
        *(uint32_u *)local_a8 = v116;
        if (__builtin_expect(!!(v116 >= v114->f0x0_32), 0)) {
            v120 = *(uint32_u *)((void *)v113 - 40);
            if (v116 >= v120) {
                v121 = v116;
            } else {
                v122 = (struct s_1437a7da0_32 *)local_a0;
                v113 = (void *)v122 - 40;
                v123 = v120;
                v121 = v116;
                for (;;) {
                    v122->f0x0_32 = v123;
                    v122->f0x8_64 = *(uint64_u *)((void *)v122 - 32);
                    v124 = (void *)v122 - 24;
                    v122->f0x10_8 = *(uint8_t *)v124;
                    v125 = v122->f0x22_16;
                    if (v125 == 0) goto continue_b49;
                    v126 = (struct s_1437a7da0_35 *)v122->f0x18_64;
                    v127 = ((uint32_t)((uint64_t)v125 * 3) << 4) + (uint64_t)v126;
                    v128 = v126;
                    do {
                        v129 = v128->f0x1a_16;
                        if (v129 == 0) goto continue_b46;
                        v130 = (void *)v128->f0x10_64;
                        v131 = (uint32_t)v129 << 5;
                        v132 = 0;
                        do {
                            v133 = v130 + v132;
                            if (*(uint16_u *)(v133 + 26) == 0) goto continue_b43;
                            v134 = *(uint64_u *)(v133 + 16);
                            if (v134 != 0) {
                                sub_144d9c130(v134);
                            }
                        continue_b43:
                            v132 = v132 + 32;
                        } while (v131 != v132);
                        if (v130 != NULL) {
                            sub_144d9c130(v130);
                        }
                    continue_b46:
                        v128 = (void *)v128 + 48;
                    } while ((uint64_t)v128 != v127);
                    v121 = *(uint32_u *)local_a8;
                    if (v126 != NULL) {
                        sub_144d9c130(v126);
                    }
                continue_b49:
                    v135 = (void *)v122 - 16;
                    v136 = (void *)v113 - 40;
                    v122->f0x18_64 = *(uint64_u *)v135;
                    v137 = (void *)v122 - 8;
                    v122->f0x20_32 = *(uint32_u *)v137;
                    *(uint64_u *)v135 = 0;
                    *(uint32_u *)v137 = 0;
                    *(uint8_t *)v124 = 1;
                    v138 = v136->f0x0_32;
                    if (v121 < v138) {
                        v122 = v113;
                        v113 = v136;
                        v123 = v138;
                    } else {
                        break;
                    }
                }
            }
            v139 = *(uint64_u *)&local_98[40];
            v140 = local_b9;
            v113->f0x0_32 = v121;
            v114 = (struct s_1437a7da0_0 *)local_b8;
            v113->f0x8_64 = v139;
            v113->f0x10_8 = v140;
            v141 = v113->f0x22_16;
            if (v141 != 0) {
                v142 = (struct s_1437a7da0_35 *)v113->f0x18_64;
                v143 = ((uint32_t)((uint64_t)v141 * 3) << 4) + (uint64_t)v142;
                v144 = v142;
                do {
                    v145 = v144->f0x1a_16;
                    if (v145 == 0) goto continue_b60;
                    v146 = (void *)v144->f0x10_64;
                    v147 = (uint32_t)v145 << 5;
                    v148 = 0;
                    do {
                        v149 = v146 + v148;
                        if (*(uint16_u *)(v149 + 26) == 0) goto continue_b57;
                        v150 = *(uint64_u *)(v149 + 16);
                        if (v150 != 0) {
                            sub_144d9c130(v150);
                        }
                    continue_b57:
                        v148 = v148 + 32;
                    } while (v147 != v148);
                    if (v146 != NULL) {
                        sub_144d9c130(v146);
                    }
                continue_b60:
                    v144 = (void *)v144 + 48;
                } while ((uint64_t)v144 != v143);
                if (v142 != NULL) {
                    sub_144d9c130(v142);
                }
            }
            v151 = (void *)local_b0;
            v113->f0x18_64 = *(uint64_u *)&local_98[48];
            v113->f0x20_16 = v115;
            v152 = (void *)v113 + 34;
        } else {
            v153 = (void *)a1 + 80;
            do {
                v154 = (void *)v113 - 40;
                v155 = v153 - 40;
                *(uint32_u *)v155 = v154->f0x0_32;
                *(uint64_u *)(v153 - 32) = *(uint64_u *)((void *)v113 - 32);
                v156 = (void *)v113 - 24;
                *(uint8_t *)(v153 - 24) = *(uint8_t *)v156;
                v157 = *(uint16_u *)(v153 - 6);
                if (v157 == 0) goto continue_b19;
                v158 = *(ptr_u *)(v153 - 16);
                v159 = ((uint32_t)((uint64_t)v157 * 3) << 4) + (uint64_t)v158;
                v160 = v158;
                do {
                    v161 = v160->f0x1a_16;
                    if (v161 == 0) goto continue_b16;
                    v162 = (void *)v160->f0x10_64;
                    v163 = (uint32_t)v161 << 5;
                    v164 = 0;
                    do {
                        v165 = v162 + v164;
                        if (*(uint16_u *)(v165 + 26) == 0) goto continue_b13;
                        v166 = *(uint64_u *)(v165 + 16);
                        if (v166 != 0) {
                            sub_144d9c130(v166);
                        }
                    continue_b13:
                        v164 = v164 + 32;
                    } while (v163 != v164);
                    if (v162 != NULL) {
                        sub_144d9c130(v162);
                    }
                continue_b16:
                    v160 = (void *)v160 + 48;
                } while ((uint64_t)v160 != v159);
                if (v158 != NULL) {
                    sub_144d9c130(v158);
                }
            continue_b19:
                v167 = (void *)v113 - 16;
                *(uint64_u *)(v153 - 16) = *(uint64_u *)v167;
                v168 = (void *)v113 - 8;
                *(uint32_u *)(v153 - 8) = *(uint32_u *)v168;
                *(uint64_u *)v167 = 0;
                *(uint32_u *)v168 = 0;
                *(uint8_t *)v156 = 1;
                v113 = v154;
                v153 = v155;
            } while ((uint64_t)v113 != local_b8);
            v114 = (struct s_1437a7da0_0 *)local_b8;
            v169 = *(uint64_u *)&local_98[40];
            v170 = local_b9;
            v151 = (void *)local_b0;
            v114->f0x0_32 = *(uint32_u *)local_a8;
            v114->f0x8_64 = v169;
            v114->f0x10_8 = v170;
            v171 = v114->f0x22_16;
            if (v171 != 0) {
                v172 = (struct s_1437a7da0_34 *)v114->f0x18_64;
                v173 = ((uint32_t)((uint64_t)v171 * 3) << 4) + (uint64_t)v172;
                v174 = v172;
                do {
                    v175 = v174->f0x1a_16;
                    if (v175 == 0) goto continue_b30;
                    v176 = (void *)v174->f0x10_64;
                    v177 = (uint32_t)v175 << 5;
                    v178 = 0;
                    do {
                        v179 = v176 + v178;
                        if (*(uint16_u *)(v179 + 26) == 0) goto continue_b27;
                        v180 = *(uint64_u *)(v179 + 16);
                        if (v180 != 0) {
                            sub_144d9c130(v180);
                        }
                    continue_b27:
                        v178 = v178 + 32;
                    } while (v177 != v178);
                    if (v176 != NULL) {
                        sub_144d9c130(v176);
                    }
                continue_b30:
                    v174 = (void *)v174 + 48;
                } while ((uint64_t)v174 != v173);
                if (v172 != NULL) {
                    sub_144d9c130(v172);
                }
            }
            v114->f0x18_64 = *(uint64_u *)&local_98[48];
            v152 = *(ptr_u *)&local_98[56];
            v114->f0x20_16 = v115;
        }
        a1 = (struct s_1437a7da0_0 *)local_a0;
        *(uint16_u *)v152 = (uint16_t)(v115 >> 16);
        v113 = (void *)a1 + 40;
    } while ((void *)&a1->f0x28_32 != v151);
    return;
}

void sub_1437a88e0(void *a1, int64_t a2, uint64_t a3, struct s_1437a88e0_3 *a4)
{
    int64_t v1, v2, v3, v6, v7, v37;
    uint16_t v4, v14, v25, v29, v42, v46, v55, v59;
    uint64_t v5, v12, v16, v17, v19, v27, v31, v32, v34, v44, v48, v49, v51, v57, v61, v62, v64;
    void *v8, *v9, *v10, *v15, *v18, *v20, *v21, *v22, *v23, *v24, *v30, *v33, *v35, *v36, *v38, *v40,
        *v41, *v47, *v50, *v52, *v53, *v54, *v60, *v63;
    struct s_1437a88e0_32 *v11, *v13;
    struct s_1437a88e0_33 *v26, *v28;
    uint32_t v39;
    struct s_1437a88e0_34 *v43, *v45;
    struct s_1437a88e0_35 *v56, *v58;
    uint64_t local_78;

    v1 = a3 - 1;
    local_78 = a2;
    v2 = v1 >> 1;
    v3 = a2;
    v4 = *(uint16_u *)(a1 + a2 * 40 + 34);
    while (v3 < v2) {
        v5 = v3 << 1;
        v6 = v5 + 1;
        v8 = a1 + v3 * 40;
        v7 = v5 + 2;
        v3 = *(uint32_u *)(a1 + v7 * 40) < *(uint32_u *)(a1 + v6 * 40) ? v6 : v7;
        v9 = a1 + v3 * 40;
        *(uint32_u *)v8 = *(uint32_u *)v9;
        *(uint64_u *)(v8 + 8) = *(uint64_u *)(v9 + 8);
        v10 = v9 + 16;
        *(uint8_t *)(v8 + 16) = *(uint8_t *)v10;
        if (v4 == 0) goto continue_b15;
        v11 = *(ptr_u *)(v8 + 24);
        v12 = ((uint32_t)((uint64_t)v4 * 3) << 4) + (uint64_t)v11;
        v13 = v11;
        do {
            v14 = v13->f0x1a_16;
            if (v14 == 0) goto continue_b12;
            v15 = (void *)v13->f0x10_64;
            v16 = (uint32_t)v14 << 5;
            v17 = 0;
            do {
                v18 = v15 + v17;
                if (*(uint16_u *)(v18 + 26) == 0) goto continue_b9;
                v19 = *(uint64_u *)(v18 + 16);
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
            continue_b9:
                v17 = v17 + 32;
            } while (v16 != v17);
            if (v15 != NULL) {
                sub_144d9c130(v15);
            }
        continue_b12:
            v13 = (void *)v13 + 48;
        } while ((uint64_t)v13 != v12);
        if (v11 != NULL) {
            sub_144d9c130(v11);
        }
    continue_b15:
        v20 = v9 + 24;
        *(uint64_u *)(v8 + 24) = *(uint64_u *)v20;
        v21 = v9 + 32;
        *(uint32_u *)(v8 + 32) = *(uint32_u *)v21;
        *(uint64_u *)v20 = 0;
        *(uint32_u *)v21 = 0;
        *(uint8_t *)v10 = 1;
        v4 = 0;
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v22 = a1 + v1 * 40;
        v23 = a1 + v2 * 40;
        *(uint32_u *)v23 = *(uint32_u *)v22;
        *(uint64_u *)(v23 + 8) = *(uint64_u *)(v22 + 8);
        v24 = v22 + 16;
        *(uint8_t *)(v23 + 16) = *(uint8_t *)v24;
        v25 = *(uint16_u *)(v23 + 34);
        if (v25 != 0) {
            v26 = *(ptr_u *)(v23 + 24);
            v27 = ((uint32_t)((uint64_t)v25 * 3) << 4) + (uint64_t)v26;
            v28 = v26;
            do {
                v29 = v28->f0x1a_16;
                if (v29 == 0) goto continue_b28;
                v30 = (void *)v28->f0x10_64;
                v31 = (uint32_t)v29 << 5;
                v32 = 0;
                do {
                    v33 = v30 + v32;
                    if (*(uint16_u *)(v33 + 26) == 0) goto continue_b25;
                    v34 = *(uint64_u *)(v33 + 16);
                    if (v34 != 0) {
                        sub_144d9c130(v34);
                    }
                continue_b25:
                    v32 = v32 + 32;
                } while (v31 != v32);
                if (v30 != NULL) {
                    sub_144d9c130(v30);
                }
            continue_b28:
                v28 = (void *)v28 + 48;
            } while ((uint64_t)v28 != v27);
            if (v26 != NULL) {
                sub_144d9c130(v26);
            }
        }
        v35 = v22 + 24;
        *(uint64_u *)(v23 + 24) = *(uint64_u *)v35;
        v36 = v22 + 32;
        *(uint32_u *)(v23 + 32) = *(uint32_u *)v36;
        *(uint64_u *)v35 = 0;
        *(uint32_u *)v36 = 0;
        *(uint8_t *)v24 = 1;
        v3 = v1;
    }
    for (;;) {
        if (v3 <= a2) break;
        v37 = (v3 - 1) >> 1;
        v38 = a1 + v37 * 40;
        v39 = *(uint32_u *)v38;
        if (v39 >= a4->f0x0_32) break;
        v40 = a1 + v3 * 40;
        *(uint32_u *)v40 = v39;
        *(uint64_u *)(v40 + 8) = *(uint64_u *)(v38 + 8);
        v41 = v38 + 16;
        *(uint8_t *)(v40 + 16) = *(uint8_t *)v41;
        v42 = *(uint16_u *)(v40 + 34);
        if (v42 == 0) goto continue_b46;
        v43 = *(ptr_u *)(v40 + 24);
        v44 = ((uint32_t)((uint64_t)v42 * 3) << 4) + (uint64_t)v43;
        v45 = v43;
        do {
            v46 = v45->f0x1a_16;
            if (v46 == 0) goto continue_b43;
            v47 = (void *)v45->f0x10_64;
            v48 = (uint32_t)v46 << 5;
            v49 = 0;
            do {
                v50 = v47 + v49;
                if (*(uint16_u *)(v50 + 26) == 0) goto continue_b40;
                v51 = *(uint64_u *)(v50 + 16);
                if (v51 != 0) {
                    sub_144d9c130(v51);
                }
            continue_b40:
                v49 = v49 + 32;
            } while (v48 != v49);
            if (v47 != NULL) {
                sub_144d9c130(v47);
            }
        continue_b43:
            v45 = (void *)v45 + 48;
        } while ((uint64_t)v45 != v44);
        if (v43 != NULL) {
            sub_144d9c130(v43);
        }
    continue_b46:
        v52 = v38 + 24;
        *(uint64_u *)(v40 + 24) = *(uint64_u *)v52;
        v53 = v38 + 32;
        *(uint32_u *)(v40 + 32) = *(uint32_u *)v53;
        *(uint64_u *)v52 = 0;
        *(uint32_u *)v53 = 0;
        *(uint8_t *)v41 = 1;
        v3 = v37;
    }
    v54 = a1 + v3 * 40;
    *(uint32_u *)v54 = a4->f0x0_32;
    *(uint64_u *)(v54 + 8) = a4->f0x8_64;
    *(uint8_t *)(v54 + 16) = a4->f0x10_8;
    v55 = *(uint16_u *)(v54 + 34);
    if (v55 != 0) {
        v56 = *(ptr_u *)(v54 + 24);
        v57 = ((uint32_t)((uint64_t)v55 * 3) << 4) + (uint64_t)v56;
        v58 = v56;
        do {
            v59 = v58->f0x1a_16;
            if (v59 == 0) goto continue_b60;
            v60 = (void *)v58->f0x10_64;
            v61 = (uint32_t)v59 << 5;
            v62 = 0;
            do {
                v63 = v60 + v62;
                if (*(uint16_u *)(v63 + 26) == 0) goto continue_b57;
                v64 = *(uint64_u *)(v63 + 16);
                if (v64 != 0) {
                    sub_144d9c130(v64);
                }
            continue_b57:
                v62 = v62 + 32;
            } while (v61 != v62);
            if (v60 != NULL) {
                sub_144d9c130(v60);
            }
        continue_b60:
            v58 = (void *)v58 + 48;
        } while ((uint64_t)v58 != v57);
        if (v56 != NULL) {
            sub_144d9c130(v56);
        }
    }
    *(uint64_u *)(v54 + 24) = a4->f0x18_64;
    *(uint32_u *)(v54 + 32) = a4->f0x20_32;
    a4->f0x18_64 = 0;
    a4->f0x20_32 = 0;
    a4->f0x10_8 = 1;
    return;
}

void sub_1437a8ce0(struct s_1437a8ce0_0 *a1, struct s_1437a8ce0_1 *a2, struct s_1437a8ce0_2 *a3)
{
    uint32_t v1, v2, v6, v7, v11;
    uint64_t v3, v5, v8, v10;
    uint8_t v4, v9;

    v1 = a2->f0x0_32;
    if (v1 >= a1->f0x0_32) {
        v2 = v1;
    } else {
        v3 = a2->f0x8_64;
        v4 = a2->f0x10_8;
        v5 = a2->f0x18_64;
        a2->f0x18_64 = 0;
        a2->f0x10_8 = 1;
        v6 = a2->f0x20_32;
        a2->f0x20_32 = 0;
        a2->f0x0_32 = a1->f0x0_32;
        a2->f0x8_64 = a1->f0x8_64;
        a2->f0x10_8 = a1->f0x10_8;
        a2->f0x18_64 = a1->f0x18_64;
        a2->f0x20_32 = a1->f0x20_32;
        a1->f0x0_32 = v1;
        a1->f0x8_64 = v3;
        a1->f0x10_8 = v4;
        a1->f0x18_64 = v5;
        a1->f0x20_32 = v6;
        v2 = a2->f0x0_32;
    }
    v7 = a3->f0x0_32;
    if (v7 < v2) {
        v8 = a3->f0x8_64;
        v9 = a3->f0x10_8;
        v10 = a3->f0x18_64;
        a3->f0x18_64 = 0;
        a3->f0x10_8 = 1;
        v11 = a3->f0x20_64;
        a3->f0x20_32 = 0;
        a3->f0x0_32 = a2->f0x0_32;
        a3->f0x8_64 = a2->f0x8_64;
        a3->f0x10_8 = a2->f0x10_8;
        a3->f0x18_64 = a2->f0x18_64;
        a3->f0x20_32 = a2->f0x20_32;
        a2->f0x0_32 = v7;
        a2->f0x8_64 = v8;
        a2->f0x10_8 = v9;
        a2->f0x18_64 = v10;
        a2->f0x20_32 = v11;
        if (v7 < a1->f0x0_32) {
            a2->f0x18_64 = 0;
            a2->f0x10_8 = 1;
            a2->f0x20_32 = 0;
            a2->f0x0_32 = a1->f0x0_32;
            a2->f0x8_64 = a1->f0x8_64;
            a2->f0x10_8 = a1->f0x10_8;
            a2->f0x18_64 = a1->f0x18_64;
            a2->f0x20_32 = a1->f0x20_32;
            a1->f0x0_32 = v7;
            a1->f0x8_64 = v8;
            a1->f0x10_8 = v9;
            a1->f0x18_64 = v10;
            a1->f0x20_32 = v11;
        }
    }
    return;
}
