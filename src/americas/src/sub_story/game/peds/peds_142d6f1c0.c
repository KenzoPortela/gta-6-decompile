#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d6f1c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142d6f1c0(uint64_t a1, uint64_t a2, int64_t a3)
{
    uint64_t rbp;
    uint64_t v1, v5, v7, v8, v9, v17, v18, v19, v20, v21, v24, v27, v29, v32, v34, v36, v42, v44, v49,
        v51, v52, v53, v56, v57, v60, v61, v62, v64, v67, v68, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v87, v89, v91, v92, v94, v96, v97, v100, v101, v102, v104,
        v106, v108, v110, v111, v113, v114, v117, v119, v122, v123, v125, v127, v128, v131, v133, v135,
        v136, v138, v140, v141, v143, v145, v147, v150, v152, v153, v155, v156, v159, v161, v162, v163,
        v166, v168, v169, v170, v173, v175, v178, v179, v181, v183, v184, v186, v187, v188, v193, v195,
        v196, v197, v198, v200, v203;
    uint64_t v2, v3, v4, v6, v15, v16, v28, v45, v46, v47, v48, v50, v63;
    uint32_t v10, v11, v37, v38, v190, v191;
    v256_t v12, v22, v23, v25, v26, v30, v31, v35, v39, v40, v41, v54, v55, v58, v59, v65, v66, v69, v86,
        v88, v90, v93, v98, v103, v105, v107, v109, v115, v116, v118, v121, v124, v129, v130, v132, v134,
        v137, v142, v144, v146, v149, v151, v157, v158, v160, v165, v167, v171, v172, v174, v177, v180,
        v185, v192, v201, v202;
    uint8_t v13, v14, v33, v43, v95, v99, v112, v120, v126, v139, v148, v154, v164, v176, v182, v194;
    void *v189, *v199;
    uint64_t local_c0;
    uint8_t local_b8[32];
    uint8_t local_98[48];
    uint8_t local_60[8];
    uint64_t local_58;

    if ((int64_t)(a2 - a1) >= 3168) {
        v1 = a2;
        do {
            local_c0 = a2;
            v2 = a2 - a1;
            v3 = (v2 >> 5) * -6148914691236517205;
            v4 = v3 >> 1;
            if (a3 < 1) {
                if (__builtin_expect(!!(v4 >= 1), 1)) {
                    v5 = v3 - 1;
                    v7 = v5 * 96 + a1;
                    v6 = v5 >> 1;
                    v8 = ((v6 + (v5 & 0xfffffffffffffffe)) << 5) + a1;
                    for (;;) {
                        v9 = v4 - 1;
                        rbp = a1 + v9 * 96;
                        v10 = *(uint32_u *)rbp;
                        v11 = *(uint32_u *)(rbp + 4);
                        *(uint64_u *)&local_98[32] = *(uint64_u *)(rbp + 72);
                        *(v256_u *)local_98 = *(v256_u *)(rbp + 40);
                        v12 = *(v256_u *)(rbp + 8);
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v13 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            *(uint8_t *)local_60 = *(uint8_t *)(rbp + 80);
                            if (v13 == 0) {
                                sub_1455db994();
                            }
                        } else {
                            *(uint8_t *)local_60 = *(uint8_t *)(rbp + 80);
                        }
                        v14 = *(uint8_t *)(rbp + 81);
                        if (v4 > v6) {
                            v15 = v9;
                        } else {
                            v16 = v9;
                            do {
                                v17 = v16 << 1;
                                v18 = v17 + 2;
                                v15 = v17 + 1;
                                v20 = a1 + v15 * 96;
                                v19 = a1 + v18 * 96;
                                if ((((uint64_t)*(uint32_u *)v19 << 32) | *(uint32_u *)(v19 + 4)) >= (((uint64_t)*(uint32_u *)v20 << 32) | *(uint32_u *)(v20 + 4))) {
                                    v15 = v18;
                                }
                                v21 = a1 + v15 * 96;
                                v22 = *(v256_u *)v21;
                                v23 = *(v256_u *)(v21 + 32);
                                v24 = a1 + v16 * 96;
                                *(v256_u *)(v24 + 48) = *(v256_u *)(v21 + 48);
                                *(v256_u *)(v24 + 32) = v23;
                                *(v256_u *)v24 = v22;
                                *(uint8_t *)(v24 + 80) = *(uint8_t *)(v21 + 80);
                                *(uint8_t *)(v24 + 81) = *(uint8_t *)(v21 + 81);
                                v16 = v15;
                            } while (v16 < v6);
                        }
                        if (((uint8_t)v3 & 1) == 0 && v15 == v6) {
                            v25 = *(v256_u *)v7;
                            v26 = *(v256_u *)(v7 + 32);
                            *(v256_u *)(v8 + 48) = *(v256_u *)(v7 + 48);
                            *(v256_u *)(v8 + 32) = v26;
                            *(v256_u *)v8 = v25;
                            *(uint8_t *)(v8 + 80) = *(uint8_t *)(v7 + 80);
                            *(uint8_t *)(v8 + 81) = *(uint8_t *)(v7 + 81);
                            v15 = v5;
                        }
                        if (v15 >= v4) {
                            v27 = ((uint64_t)v10 << 32) | v11;
                            for (;;) {
                                v28 = (v15 - 1) >> 1;
                                v29 = a1 + v28 * 96;
                                if ((((uint64_t)*(uint32_u *)v29 << 32) | *(uint32_u *)(v29 + 4)) >= v27) break;
                                v30 = *(v256_u *)v29;
                                v31 = *(v256_u *)(v29 + 32);
                                v32 = a1 + v15 * 96;
                                *(v256_u *)(v32 + 48) = *(v256_u *)(v29 + 48);
                                *(v256_u *)(v32 + 32) = v31;
                                *(v256_u *)v32 = v30;
                                *(uint8_t *)(v32 + 80) = *(uint8_t *)(v29 + 80);
                                *(uint8_t *)(v32 + 81) = *(uint8_t *)(v29 + 81);
                                if (v28 < v4) {
                                    v15 = v28;
                                    break;
                                }
                                v15 = v28;
                            }
                        }
                        v33 = *(uint8_t *)local_60;
                        v34 = a1 + v15 * 96;
                        *(uint32_u *)v34 = v10;
                        *(uint32_u *)(v34 + 4) = v11;
                        v35 = *(v256_u *)local_98;
                        *(v256_u *)(v34 + 8) = v12;
                        *(v256_u *)(v34 + 40) = v35;
                        *(uint64_u *)(v34 + 72) = *(uint64_u *)&local_98[32];
                        *(uint8_t *)(v34 + 80) = v33;
                        *(uint8_t *)(v34 + 81) = v14;
                        if (__builtin_expect(!!(v4 > 1), 0)) {
                            v4 = v9;
                        } else {
                            break;
                        }
                    }
                }
                if (v2 < 97) {
                    return;
                }
                for (;;) {
                    if ((int64_t)(a2 - a1) < 97) goto continue_b132;
                    v36 = a2 - 96;
                    v37 = *(uint32_u *)v36;
                    v38 = *(uint32_u *)(a2 - 92);
                    *(uint64_u *)&local_98[32] = *(uint64_u *)(a2 - 24);
                    *(v256_u *)local_98 = *(v256_u *)(a2 - 56);
                    v39 = *(v256_u *)(a2 - 88);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        rbp = (rbp & 0xffffffffffffff00) | *(uint8_t *)(a2 - 16);
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        rbp = (rbp & 0xffffffffffffff00) | *(uint8_t *)(a2 - 16);
                    }
                    v40 = *(v256_u *)a1;
                    v41 = *(v256_u *)(a1 + 32);
                    v42 = a2 - 15;
                    v43 = *(uint8_t *)v42;
                    *(v256_u *)(a2 - 48) = *(v256_u *)(a1 + 48);
                    *(v256_u *)(a2 - 64) = v41;
                    *(v256_u *)v36 = v40;
                    v44 = ((int64_t)(v36 - a1) >> 5) * -6148914691236517205;
                    *(uint8_t *)(a2 - 16) = *(uint8_t *)(a1 + 80);
                    v45 = v44 - 1;
                    v46 = v45 >> 1;
                    *(uint8_t *)v42 = *(uint8_t *)(a1 + 81);
                    if (__builtin_expect(!!(v46 < 1), 1)) {
                        v47 = 0;
                    } else {
                        v48 = 0;
                        do {
                            v49 = v48 << 1;
                            v50 = v49 + 2;
                            v47 = v49 + 1;
                            v51 = a1 + v50 * 96;
                            v52 = a1 + v47 * 96;
                            if (__builtin_expect(!!((((uint64_t)*(uint32_u *)v51 << 32) | *(uint32_u *)(v51 + 4)) >= (((uint64_t)*(uint32_u *)v52 << 32) | *(uint32_u *)(v52 + 4))), 0)) {
                                v47 = v50;
                            }
                            v53 = a1 + v47 * 96;
                            v54 = *(v256_u *)v53;
                            v55 = *(v256_u *)(v53 + 32);
                            v56 = a1 + v48 * 96;
                            *(v256_u *)(v56 + 48) = *(v256_u *)(v53 + 48);
                            *(v256_u *)(v56 + 32) = v55;
                            *(v256_u *)v56 = v54;
                            *(uint8_t *)(v56 + 80) = *(uint8_t *)(v53 + 80);
                            *(uint8_t *)(v56 + 81) = *(uint8_t *)(v53 + 81);
                            v48 = v47;
                        } while (v48 < v46);
                    }
                    if (((uint8_t)v44 & 1) == 0 && v47 == v46) {
                        v57 = a1 + v45 * 96;
                        v58 = *(v256_u *)v57;
                        v59 = *(v256_u *)(v57 + 32);
                        v60 = a1 + v46 * 96;
                        *(v256_u *)(v60 + 48) = *(v256_u *)(v57 + 48);
                        *(v256_u *)(v60 + 32) = v59;
                        *(v256_u *)v60 = v58;
                        *(uint8_t *)(v60 + 80) = *(uint8_t *)(v57 + 80);
                        *(uint8_t *)(v60 + 81) = *(uint8_t *)(v57 + 81);
                        v47 = v45;
                    }
                    if (v47 >= 1) {
                        v61 = ((uint64_t)v37 << 32) | v38;
                        for (;;) {
                            v62 = v47 - 1;
                            v63 = v62 >> 1;
                            v64 = a1 + ((v63 + (v62 & 0xfffffffffffffffe)) << 5);
                            if ((((uint64_t)*(uint32_u *)v64 << 32) | *(uint32_u *)(v64 + 4)) >= v61) break;
                            v65 = *(v256_u *)v64;
                            v66 = *(v256_u *)(v64 + 32);
                            v67 = a1 + v47 * 96;
                            *(v256_u *)(v67 + 48) = *(v256_u *)(v64 + 48);
                            *(v256_u *)(v67 + 32) = v66;
                            *(v256_u *)v67 = v65;
                            *(uint8_t *)(v67 + 80) = *(uint8_t *)(v64 + 80);
                            *(uint8_t *)(v67 + 81) = *(uint8_t *)(v64 + 81);
                            if (v62 <= 1) {
                                v47 = 0;
                                break;
                            }
                            v47 = v63;
                        }
                    }
                    v68 = a1 + v47 * 96;
                    *(uint32_u *)v68 = v37;
                    *(uint32_u *)(v68 + 4) = v38;
                    v69 = *(v256_u *)local_98;
                    *(v256_u *)(v68 + 8) = v39;
                    *(v256_u *)(v68 + 40) = v69;
                    *(uint64_u *)(v68 + 72) = *(uint64_u *)&local_98[32];
                    *(uint8_t *)(v68 + 80) = rbp;
                    *(uint8_t *)(v68 + 81) = v43;
                continue_b132:
                    a2 = a2 - 96;
                    if ((int64_t)(a2 - a1) <= 96) {
                        return;
                    }
                }
            }
            v70 = a2 - 96;
            local_58 = v1;
            *(uint64_u *)local_60 = a3;
            v71 = a1 + v4 * 96;
            rbp = v70 - a1;
            if (__builtin_expect(!!((int64_t)rbp < 3841), 0)) {
                v72 = a1;
                v73 = v70;
            } else {
                v74 = ((rbp >> 5) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v75 = v74 << 1;
                v76 = (v74 << 5) + (v74 << 6);
                v72 = a1 + v76;
                sub_142d701e0(a1, v72, v74 * 192 + a1);
                v77 = -v74;
                v78 = (v77 << 5) + (v77 << 6);
                sub_142d701e0(v71 + v78, v71, v76 + v71);
                v73 = v78 + v70;
                sub_142d701e0((((-v75 << 1) - v75) << 5) + v70, v73, v70);
                rbp = v73;
            }
            sub_142d701e0(v72, v71, v73);
            v79 = v71;
            while (v79 > a1) {
                v80 = v79 - 96;
                if ((((uint64_t)*(uint32_u *)v79 << 32) | *(uint32_u *)(v79 + 4)) != (((uint64_t)*(uint32_u *)v80 << 32) | *(uint32_u *)(v79 - 92))) break;
                v79 = v80;
            }
            v81 = v71 + 96;
            while (v81 < a2) {
                if ((((uint64_t)*(uint32_u *)v79 << 32) | *(uint32_u *)(v79 + 4)) != (((uint64_t)*(uint32_u *)v81 << 32) | *(uint32_u *)(v81 + 4))) break;
                v81 = v81 + 96;
            }
            v82 = v81;
            v83 = v79;
            for (;;) {
                if (__builtin_expect(!!(v81 < a2), 0)) {
                    v84 = ((uint64_t)*(uint32_u *)v79 << 32) | *(uint32_u *)(v79 + 4);
                    v85 = ((uint64_t)*(uint32_u *)v81 << 32) | *(uint32_u *)(v81 + 4);
                    if (__builtin_expect(!!(v84 >= v85), 0)) {
                        if (v84 > v85) goto L_b24;
                        if (v81 != v82) {
                            v86 = *(v256_u *)v82;
                            v87 = v82 + 32;
                            v88 = *(v256_u *)v87;
                            v89 = v82 + 48;
                            *(v256_u *)&local_98[16] = *(v256_u *)v89;
                            *(v256_u *)local_98 = v88;
                            *(v256_u *)local_b8 = v86;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                rbp = (rbp & 0xffffffffffffff00) | *(uint8_t *)(v82 + 80);
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                            } else {
                                rbp = (rbp & 0xffffffffffffff00) | *(uint8_t *)(v82 + 80);
                            }
                            v90 = *(v256_u *)v81;
                            v91 = v81 + 32;
                            v92 = v81 + 48;
                            v93 = *(v256_u *)v92;
                            v94 = v82 + 81;
                            v95 = *(uint8_t *)v94;
                            *(v256_u *)v87 = *(v256_u *)v91;
                            *(v256_u *)v82 = v90;
                            *(v256_u *)v89 = v93;
                            v96 = v81 + 80;
                            *(uint8_t *)(v82 + 80) = *(uint8_t *)v96;
                            v97 = v81 + 81;
                            *(uint8_t *)v94 = *(uint8_t *)v97;
                            v98 = *(v256_u *)local_98;
                            *(v256_u *)v92 = *(v256_u *)&local_98[16];
                            *(v256_u *)v91 = v98;
                            *(v256_u *)v81 = v86;
                            *(uint8_t *)v96 = rbp;
                            *(uint8_t *)v97 = v95;
                        }
                        v82 = v82 + 96;
                    }
                    v81 = v81 + 96;
                    continue;
                }
            L_b24:
                if (__builtin_expect(!!(v83 <= a1), 1)) {
                    v99 = a2;
                    rbp = v83;
                } else {
                    v99 = a2;
                    do {
                        rbp = v83 - 96;
                        v100 = ((uint64_t)*(uint32_u *)rbp << 32) | *(uint32_u *)(v83 - 92);
                        v101 = ((uint64_t)*(uint32_u *)v79 << 32) | *(uint32_u *)(v79 + 4);
                        if (__builtin_expect(!!(v100 >= v101), 0)) {
                            if (v100 > v101) {
                                rbp = v83;
                                goto L_b38;
                            }
                            v102 = v79 - 96;
                            if (v83 == v79) {
                                v79 = v102;
                                goto continue_b35;
                            }
                            v103 = *(v256_u *)v102;
                            v104 = v79 - 64;
                            v105 = *(v256_u *)v104;
                            v106 = v79 - 48;
                            *(v256_u *)&local_98[16] = *(v256_u *)v106;
                            *(v256_u *)local_98 = v105;
                            *(v256_u *)local_b8 = v103;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v99 = *(uint8_t *)(v79 - 16);
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                            } else {
                                v99 = *(uint8_t *)(v79 - 16);
                            }
                            v107 = *(v256_u *)rbp;
                            v108 = v83 - 64;
                            v109 = *(v256_u *)v108;
                            v110 = v83 - 48;
                            v111 = v79 - 15;
                            v112 = *(uint8_t *)v111;
                            *(v256_u *)v106 = *(v256_u *)v110;
                            *(v256_u *)v104 = v109;
                            *(v256_u *)v102 = v107;
                            v113 = v83 - 16;
                            *(uint8_t *)(v79 - 16) = *(uint8_t *)v113;
                            v114 = v83 - 15;
                            *(uint8_t *)v111 = *(uint8_t *)v114;
                            v115 = *(v256_u *)local_98;
                            *(v256_u *)v110 = *(v256_u *)&local_98[16];
                            *(v256_u *)v108 = v115;
                            *(v256_u *)rbp = v103;
                            *(uint8_t *)v113 = v99;
                            *(uint8_t *)v114 = v112;
                            v79 = v102;
                        }
                    continue_b35:
                        v83 = rbp;
                    } while (v83 > a1);
                }
            L_b38:
                if (v81 == a2 && rbp == a1) break;
                if (__builtin_expect(!!(rbp == a1), 0)) {
                    if (v82 != v81) {
                        v116 = *(v256_u *)v79;
                        v117 = v79 + 32;
                        v118 = *(v256_u *)v117;
                        v119 = v79 + 48;
                        *(v256_u *)&local_98[16] = *(v256_u *)v119;
                        *(v256_u *)local_98 = v118;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v120 = *(uint8_t *)(v79 + 80);
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                        } else {
                            v120 = *(uint8_t *)(v79 + 80);
                        }
                        v121 = *(v256_u *)v82;
                        v122 = v82 + 32;
                        v123 = v82 + 48;
                        v124 = *(v256_u *)v123;
                        v125 = v79 + 81;
                        v126 = *(uint8_t *)v125;
                        *(v256_u *)v117 = *(v256_u *)v122;
                        *(v256_u *)v79 = v121;
                        *(v256_u *)v119 = v124;
                        v127 = v82 + 80;
                        *(uint8_t *)(v79 + 80) = *(uint8_t *)v127;
                        v128 = v82 + 81;
                        *(uint8_t *)v125 = *(uint8_t *)v128;
                        v129 = *(v256_u *)local_98;
                        *(v256_u *)v123 = *(v256_u *)&local_98[16];
                        *(v256_u *)v122 = v129;
                        *(v256_u *)v82 = v116;
                        *(uint8_t *)v127 = v120;
                        *(uint8_t *)v128 = v126;
                    }
                    v130 = *(v256_u *)v79;
                    v131 = v79 + 32;
                    v132 = *(v256_u *)v131;
                    v133 = v79 + 48;
                    *(v256_u *)&local_98[16] = *(v256_u *)v133;
                    *(v256_u *)local_98 = v132;
                    *(v256_u *)local_b8 = v130;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        rbp = (rbp & 0xffffffffffffff00) | *(uint8_t *)(v79 + 80);
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        rbp = (rbp & 0xffffffffffffff00) | *(uint8_t *)(v79 + 80);
                    }
                    v134 = *(v256_u *)v81;
                    v135 = v81 + 32;
                    v136 = v81 + 48;
                    v137 = *(v256_u *)v136;
                    v138 = v79 + 81;
                    v139 = *(uint8_t *)v138;
                    *(v256_u *)v131 = *(v256_u *)v135;
                    *(v256_u *)v79 = v134;
                    *(v256_u *)v133 = v137;
                    v140 = v81 + 80;
                    *(uint8_t *)(v79 + 80) = *(uint8_t *)v140;
                    v141 = v81 + 81;
                    *(uint8_t *)v138 = *(uint8_t *)v141;
                    v142 = *(v256_u *)local_98;
                    *(v256_u *)v136 = *(v256_u *)&local_98[16];
                    *(v256_u *)v135 = v142;
                    *(v256_u *)v81 = v130;
                    *(uint8_t *)v140 = rbp;
                    *(uint8_t *)v141 = v139;
                    v81 = v81 + 96;
                    v79 = v79 + 96;
                    v82 = v82 + 96;
                    v83 = a1;
                } else {
                    v83 = rbp - 96;
                    if (__builtin_expect(!!(v81 == a2), 1)) {
                        v143 = v79 - 96;
                        if (rbp != v79) {
                            v144 = *(v256_u *)v83;
                            v145 = rbp - 64;
                            v146 = *(v256_u *)v145;
                            v147 = rbp - 48;
                            *(v256_u *)&local_98[16] = *(v256_u *)v147;
                            *(v256_u *)local_98 = v146;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v148 = *(uint8_t *)(rbp - 16);
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                            } else {
                                v148 = *(uint8_t *)(rbp - 16);
                            }
                            v149 = *(v256_u *)v143;
                            v150 = v79 - 64;
                            v151 = *(v256_u *)v150;
                            v152 = v79 - 48;
                            v153 = rbp - 15;
                            v154 = *(uint8_t *)v153;
                            *(v256_u *)v147 = *(v256_u *)v152;
                            *(v256_u *)v145 = v151;
                            *(v256_u *)v83 = v149;
                            v155 = v79 - 16;
                            *(uint8_t *)(rbp - 16) = *(uint8_t *)v155;
                            v156 = v79 - 15;
                            *(uint8_t *)v153 = *(uint8_t *)v156;
                            v157 = *(v256_u *)local_98;
                            *(v256_u *)v152 = *(v256_u *)&local_98[16];
                            *(v256_u *)v150 = v157;
                            *(v256_u *)v143 = v144;
                            *(uint8_t *)v155 = v148;
                            *(uint8_t *)v156 = v154;
                        }
                        v158 = *(v256_u *)v143;
                        v159 = v79 - 64;
                        v160 = *(v256_u *)v159;
                        v161 = v79 - 48;
                        *(v256_u *)&local_98[16] = *(v256_u *)v161;
                        *(v256_u *)local_98 = v160;
                        *(v256_u *)local_b8 = v158;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            rbp = (rbp & 0xffffffffffffff00) | *(uint8_t *)(v79 - 16);
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                        } else {
                            rbp = (rbp & 0xffffffffffffff00) | *(uint8_t *)(v79 - 16);
                        }
                        v162 = v82 - 96;
                        v163 = v79 - 15;
                        v164 = *(uint8_t *)v163;
                        v165 = *(v256_u *)v162;
                        v166 = v82 - 64;
                        v167 = *(v256_u *)v166;
                        v168 = v82 - 48;
                        *(v256_u *)v161 = *(v256_u *)v168;
                        *(v256_u *)v159 = v167;
                        *(v256_u *)v143 = v165;
                        v169 = v82 - 16;
                        *(uint8_t *)(v79 - 16) = *(uint8_t *)v169;
                        v170 = v82 - 15;
                        *(uint8_t *)v163 = *(uint8_t *)v170;
                        v171 = *(v256_u *)local_98;
                        *(v256_u *)v168 = *(v256_u *)&local_98[16];
                        *(v256_u *)v166 = v171;
                        *(v256_u *)v162 = v158;
                        *(uint8_t *)v169 = rbp;
                        *(uint8_t *)v170 = v164;
                        v79 = v143;
                        v82 = v162;
                    } else {
                        v172 = *(v256_u *)v81;
                        v173 = v81 + 32;
                        v174 = *(v256_u *)v173;
                        v175 = v81 + 48;
                        *(v256_u *)&local_98[16] = *(v256_u *)v175;
                        *(v256_u *)local_98 = v174;
                        *(v256_u *)local_b8 = v172;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v176 = *(uint8_t *)(v81 + 80);
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                        } else {
                            v176 = *(uint8_t *)(v81 + 80);
                        }
                        v177 = *(v256_u *)v83;
                        v178 = rbp - 64;
                        v179 = rbp - 48;
                        v180 = *(v256_u *)v179;
                        v181 = v81 + 81;
                        v182 = *(uint8_t *)v181;
                        *(v256_u *)v173 = *(v256_u *)v178;
                        *(v256_u *)v81 = v177;
                        *(v256_u *)v175 = v180;
                        v183 = rbp - 16;
                        *(uint8_t *)(v81 + 80) = *(uint8_t *)v183;
                        v184 = rbp - 15;
                        *(uint8_t *)v181 = *(uint8_t *)v184;
                        v185 = *(v256_u *)local_98;
                        *(v256_u *)v179 = *(v256_u *)&local_98[16];
                        *(v256_u *)v178 = v185;
                        *(v256_u *)v83 = v172;
                        *(uint8_t *)v183 = v176;
                        *(uint8_t *)v184 = v182;
                        v81 = v81 + 96;
                    }
                }
            }
            v186 = *(uint64_u *)local_60;
            a3 = (v186 >> 2) + (v186 >> 1);
            if ((int64_t)(v79 - a1) >= (int64_t)(v1 - v82)) {
                sub_142d6f1c0(v82, a2, a3);
                v1 = v79;
                a2 = v79;
                v82 = a1;
            } else {
                sub_142d6f1c0(a1, v79, a3);
                v1 = a2;
                a1 = v82;
            }
        } while ((int64_t)(v1 - a1) > 3167);
        a1 = v82;
    }
    if (a1 == a2) {
        return;
    }
    v187 = a1 + 96;
    if (v187 == a2) {
        return;
    }
    v188 = a1;
    v189 = (void *)96;
    do {
        v190 = *(uint32_u *)(v187 + 4);
        v191 = *(uint32_u *)(v188 + 96);
        *(uint64_u *)&local_98[32] = *(uint64_u *)(v187 + 72);
        *(v256_u *)local_98 = *(v256_u *)(v187 + 40);
        v192 = *(v256_u *)(v187 + 8);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            rbp = (rbp & 0xffffffffffffff00) | *(uint8_t *)(v188 + 176);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            rbp = (rbp & 0xffffffffffffff00) | *(uint8_t *)(v188 + 176);
        }
        v193 = a1 + 4;
        v194 = *(uint8_t *)(v188 + 177);
        v195 = ((uint64_t)v191 << 32) | v190;
        if (v195 >= (((uint64_t)*(uint32_u *)a1 << 32) | *(uint32_u *)v193)) {
            v196 = ((uint64_t)*(uint32_u *)(v187 - 96) << 32) | *(uint32_u *)(v187 - 92);
            v197 = v187;
            while (v195 < v196) {
                *(v256_u *)(v197 + 48) = *(v256_u *)(v197 - 48);
                *(v256_u *)(v197 + 32) = *(v256_u *)(v197 - 64);
                v198 = v197 - 96;
                *(v256_u *)v197 = *(v256_u *)v198;
                *(uint16_u *)(v197 + 80) = *(uint16_u *)(v197 - 16);
                v196 = ((uint64_t)*(uint32_u *)(v197 - 192) << 32) | *(uint32_u *)(v197 - 188);
                v197 = v198;
            }
            *(uint32_u *)v197 = v191;
            *(uint32_u *)(v197 + 4) = v190;
        } else {
            v199 = v189;
            do {
                v200 = a1 + (uint64_t)v199;
                v201 = *(v256_u *)(v200 - 96);
                v202 = *(v256_u *)(v200 - 64);
                *(v256_u *)(v200 + 48) = *(v256_u *)(v200 - 48);
                *(v256_u *)(v200 + 32) = v202;
                *(v256_u *)v200 = v201;
                *(uint16_u *)(v200 + 80) = *(uint16_u *)(v200 - 16);
                v199 = v199 - 96;
            } while (v199 != NULL);
            *(uint32_u *)a1 = v191;
            *(uint32_u *)v193 = v190;
            v197 = a1;
        }
        *(uint64_u *)(v197 + 72) = *(uint64_u *)&local_98[32];
        *(v256_u *)(v197 + 40) = *(v256_u *)local_98;
        *(v256_u *)(v197 + 8) = v192;
        *(uint8_t *)(v197 + 80) = rbp;
        *(uint8_t *)(v197 + 81) = v194;
        v203 = v187 + 96;
        v188 = v187;
        v189 = v189 + 96;
        v187 = v203;
    } while (v187 != a2);
    return;
}

void sub_142d701e0(struct s_142d701e0_0 *a1, struct s_142d701e0_1 *a2, struct s_142d701e0_2 *a3)
{
    uint64_t rbp;
    uint64_t v1;
    v256_t v2, v4, v6, v9, v11, v12, v14, v17, v20, v22, v23, v24, v25, v28, v30;
    void *v3, *v5, *v7, *v8, *v13, *v15, *v18, *v19, *v26, *v27;
    uint8_t v10, v16, v21, v29;
    uint8_t local_58[48];

    v1 = ((uint64_t)a2->f0x0_32 << 32) | a2->f0x4_32;
    if (v1 < (((uint64_t)a1->f0x0_32 << 32) | a1->f0x4_32)) {
        v2 = *(v256_u *)a2;
        v3 = (void *)a2 + 32;
        v4 = *(v256_u *)v3;
        v5 = (void *)a2 + 48;
        *(v256_u *)&local_58[16] = *(v256_u *)v5;
        *(v256_u *)local_58 = v4;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            rbp = (rbp & 0xffffffffffffff00) | a2->f0x50_8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            rbp = (rbp & 0xffffffffffffff00) | a2->f0x50_8;
        }
        v6 = *(v256_u *)a1;
        v7 = (void *)a1 + 32;
        v8 = (void *)a1 + 48;
        v9 = *(v256_u *)v8;
        v10 = a2->f0x51_8;
        *(v256_u *)v3 = *(v256_u *)v7;
        *(v256_u *)a2 = v6;
        *(v256_u *)v5 = v9;
        a2->f0x50_8 = a1->f0x50_8;
        a2->f0x51_8 = a1->f0x51_8;
        v11 = *(v256_u *)local_58;
        *(v256_u *)v8 = *(v256_u *)&local_58[16];
        *(v256_u *)v7 = v11;
        *(v256_u *)a1 = v2;
        a1->f0x50_8 = rbp;
        a1->f0x51_8 = v10;
        v1 = ((uint64_t)a2->f0x0_32 << 32) | a2->f0x4_32;
    }
    if ((((uint64_t)a3->f0x0_32 << 32) | a3->f0x4_32) >= v1) {
        return;
    }
    v12 = *(v256_u *)a3;
    v13 = (void *)a3 + 32;
    v14 = *(v256_u *)v13;
    v15 = (void *)a3 + 48;
    *(v256_u *)&local_58[16] = *(v256_u *)v15;
    *(v256_u *)local_58 = v14;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v16 = a3->f0x50_8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v16 = a3->f0x50_8;
    }
    v17 = *(v256_u *)a2;
    v18 = (void *)a2 + 32;
    v19 = (void *)a2 + 48;
    v20 = *(v256_u *)v19;
    v21 = a3->f0x51_8;
    *(v256_u *)v13 = *(v256_u *)v18;
    *(v256_u *)a3 = v17;
    *(v256_u *)v15 = v20;
    a3->f0x50_8 = a2->f0x50_8;
    a3->f0x51_8 = a2->f0x51_8;
    v22 = *(v256_u *)local_58;
    *(v256_u *)v19 = *(v256_u *)&local_58[16];
    *(v256_u *)v18 = v22;
    *(v256_u *)a2 = v12;
    a2->f0x50_8 = v16;
    a2->f0x51_8 = v21;
    if ((((uint64_t)a2->f0x0_32 << 32) | a2->f0x4_32) >= (((uint64_t)a1->f0x0_32 << 32) | a1->f0x4_32)) {
        return;
    }
    v23 = *(v256_u *)a2;
    v24 = *(v256_u *)v18;
    *(v256_u *)&local_58[16] = *(v256_u *)v19;
    *(v256_u *)local_58 = v24;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v16 = a2->f0x50_8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v25 = *(v256_u *)a1;
    v26 = (void *)a1 + 32;
    v27 = (void *)a1 + 48;
    v28 = *(v256_u *)v27;
    v29 = a2->f0x51_8;
    *(v256_u *)v18 = *(v256_u *)v26;
    *(v256_u *)a2 = v25;
    *(v256_u *)v19 = v28;
    a2->f0x50_8 = a1->f0x50_8;
    a2->f0x51_8 = a1->f0x51_8;
    v30 = *(v256_u *)local_58;
    *(v256_u *)v27 = *(v256_u *)&local_58[16];
    *(v256_u *)v26 = v30;
    *(v256_u *)a1 = v23;
    a1->f0x50_8 = v16;
    a1->f0x51_8 = v29;
    return;
}
