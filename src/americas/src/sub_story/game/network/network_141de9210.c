#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141de9210.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/network/network_140dcd960.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1456b2d40.h"

void sub_141de9210(struct s_141de9210_0 *a1, void *a2, int64_t a3)
{
    void *v1, *v5, *v7, *v9, *v10, *v16, *v17, *v18, *v20, *v21, *v22, *v24, *v26, *v28, *v33, *v34, *v35,
        *v37, *v38, *v39, *v41, *v43, *v45, *v46, *v48, *v49, *v50, *v51, *v60, *v61, *v63, *v64, *v67,
        *v69, *v70, *v72, *v76, *v84, *v87, *v93, *v97, *v100, *v103, *v105, *v108, *v109, *v111, *v114,
        *v119, *v120, *v121, *v123, *v125, *v127, *v129, *v133, *v135, *v137, *v138, *v139, *v141, *v142,
        *v144, *v146, *v158, *v160, *v162, *v165, *v167, *v168, *v170, *v171, *v173, *v175, *v177;
    int64_t v2, v3, v6, v8, v11, v13, v14, v30, v54, v55, v56, v57, v59, v66;
    uint64_t v4, v12, v15, v19, v27, v31, v36, v44, v47, v52, v53, v58, v65, v71, v73, v74, v77, v78,
        v79, v80, v81, v82, v83, v85, v101, v102, v104, v126, v128, v130, v134, v136, v140, v145, v147,
        v148, v152, v157, v163, v164, v166, v169, v176, v178;
    uint32_t v23, v25, v32, v40, v42, v62, v68, v88, v89, v90, v91, v92, v95, v96, v98, v99, v106, v107,
        v110, v112, v113, v116, v117, v118, v122, v124, v131, v132, v153, v154, v155, v159, v161, v172,
        v174;
    struct s_140dcda90_1 *v29;
    struct s_141de9210_0 *v75, *v86, *v143, *v149, *v150, *v151, *v156;
    bool v94, v115;
    uint64_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint8_t local_98[64];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) >= 792) {
        v1 = a2;
        do {
            local_a8 = (uint64_t)a2;
            local_b0 = (uint64_t)a1;
            v2 = ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * -6148914691236517205;
            v3 = v2 >> 1;
            if (a3 < 1) {
                if (v3 >= 1) {
                    v4 = v2 - 1;
                    *(uint64_u *)&local_98[40] = v4;
                    v5 = (void *)a1 + v4 * 24;
                    v6 = v4 >> 1;
                    *(ptr_u *)&local_98[24] = v5 + 8;
                    *(ptr_u *)&local_98[16] = v5;
                    v7 = (void *)a1 + ((v6 + (v4 & 0xfffffffffffffffe)) << 3);
                    *(ptr_u *)&local_98[56] = v7;
                    *(ptr_u *)&local_98[48] = v7 + 8;
                    for (;;) {
                        v8 = v3 - 1;
                        v9 = (void *)a1 + v8 * 24;
                        local_a0 = *(uint32_u *)v9;
                        *(uint128_u *)local_98 = 0;
                        sub_1456b2d40(local_98, v9 + 8);
                        v10 = (void *)local_b0;
                        *(uint64_u *)&local_98[32] = v8;
                        if (v3 <= v6) {
                            v11 = *(uint64_u *)&local_98[32];
                            do {
                                v12 = v11 << 1;
                                v13 = v12 + 2;
                                v14 = v12 + 1;
                                v8 = *(uint32_u *)(v10 + v13 * 24) < *(uint32_u *)(v10 + v14 * 24) ? v14 : v13;
                                v15 = v8 * 24;
                                v16 = v10 + v11 * 24;
                                *(uint32_u *)v16 = *(uint32_u *)(v10 + v15);
                                if (v8 == v11) goto continue_b156;
                                v17 = v16 + 12;
                                *(uint32_u *)v17 = 0;
                                v18 = v16 + 16;
                                v19 = *(uint64_u *)v18;
                                if (v19 != 0) {
                                    sub_144d9c130(v19);
                                    v10 = (void *)local_b0;
                                }
                                v20 = v10 + v15;
                                v21 = v16 + 8;
                                *(uint32_u *)v21 = 0;
                                v22 = v20 + 12;
                                v23 = *(uint32_u *)v22;
                                v24 = v20 + 8;
                                v25 = *(uint32_u *)v24;
                                if (((v25 != 0) | (v23 == 0)) != 1) {
                                    *(uint64_u *)v18 = 0;
                                    *(uint32_u *)v21 = 0;
                                    v26 = (void *)sub_144d9c140(4, (uint64_t)v23 << 2);
                                    *(ptr_u *)v18 = v26;
                                    if (v26 == NULL) {
                                        __trap("bp");
                                    }
                                    *(uint32_u *)v21 = v23;
                                    memcpy(v26, *(uint64_u *)(v20 + 16), (uint64_t)*(uint32_u *)v22 << 2);
                                    v27 = *(uint64_u *)v18;
                                    v10 = (void *)local_b0;
                                    *(uint64_u *)v21 = *(uint64_u *)v24;
                                    *(uint64_u *)v24 = 0;
                                    if (v27 != 0) {
                                        sub_144d9c130(v27);
                                        v10 = (void *)local_b0;
                                    }
                                } else {
                                    *(uint32_u *)v21 = v25;
                                    *(uint32_u *)v17 = v23;
                                    *(uint32_u *)v22 = 0;
                                }
                                *(uint64_u *)v18 = 0;
                                v28 = v20 + 16;
                                *(uint64_u *)v18 = *(uint64_u *)v28;
                                *(uint64_u *)v28 = 0;
                                *(uint32_u *)v24 = 0;
                            continue_b156:
                                v11 = v8;
                            } while (v11 < v6);
                        }
                        if (((uint8_t)v2 & 1) == 0 && v8 == v6) {
                            v29 = *(ptr_u *)&local_98[24];
                            *(uint32_u *)*(uint64_u *)&local_98[56] = *(uint32_u *)*(uint64_u *)&local_98[16];
                            sub_140dcda90(*(uint64_u *)&local_98[48], v29);
                            v8 = *(uint64_u *)&local_98[40];
                            v10 = (void *)local_b0;
                        }
                        if (v8 >= v3) {
                            for (;;) {
                                v30 = (v8 - 1) >> 1;
                                v31 = v30 * 24;
                                v32 = *(uint32_u *)(v10 + v31);
                                if (v32 >= local_a0) break;
                                v33 = v10 + v8 * 24;
                                *(uint32_u *)v33 = v32;
                                if (v30 == v8) goto continue_b143;
                                v34 = v33 + 12;
                                *(uint32_u *)v34 = 0;
                                v35 = v33 + 16;
                                v36 = *(uint64_u *)v35;
                                if (v36 != 0) {
                                    sub_144d9c130(v36);
                                    v10 = (void *)local_b0;
                                }
                                v37 = v10 + v31;
                                v38 = v33 + 8;
                                *(uint32_u *)v38 = 0;
                                v39 = v37 + 12;
                                v40 = *(uint32_u *)v39;
                                v41 = v37 + 8;
                                v42 = *(uint32_u *)v41;
                                if (((v42 != 0) | (v40 == 0)) != 1) {
                                    *(uint64_u *)v35 = 0;
                                    *(uint32_u *)v38 = 0;
                                    v43 = (void *)sub_144d9c140(4, (uint64_t)v40 << 2);
                                    *(ptr_u *)v35 = v43;
                                    if (v43 == NULL) {
                                        __trap("bp");
                                    }
                                    *(uint32_u *)v38 = v40;
                                    memcpy(v43, *(uint64_u *)(v37 + 16), (uint64_t)*(uint32_u *)v39 << 2);
                                    v44 = *(uint64_u *)v35;
                                    v10 = (void *)local_b0;
                                    *(uint64_u *)v38 = *(uint64_u *)v41;
                                    *(uint64_u *)v41 = 0;
                                    if (v44 != 0) {
                                        sub_144d9c130(v44);
                                        v10 = (void *)local_b0;
                                    }
                                } else {
                                    *(uint32_u *)v38 = v42;
                                    *(uint32_u *)v34 = v40;
                                    *(uint32_u *)v39 = 0;
                                }
                                *(uint64_u *)v35 = 0;
                                v45 = v37 + 16;
                                *(uint64_u *)v35 = *(uint64_u *)v45;
                                *(uint64_u *)v45 = 0;
                                *(uint32_u *)v41 = 0;
                            continue_b143:
                                if (v30 < v3) {
                                    v8 = v30;
                                    goto L_b133;
                                }
                                v8 = v30;
                            }
                        }
                    L_b133:
                        v46 = v10 + v8 * 24;
                        *(uint32_u *)v46 = local_a0;
                        sub_140dcda90(v46 + 8, local_98);
                        *(uint32_u *)&local_98[4] = 0;
                        v47 = *(uint64_u *)&local_98[8];
                        if (v47 != 0) {
                            sub_144d9c130(v47);
                        }
                        a1 = (struct s_141de9210_0 *)local_b0;
                        if (v3 > 1) {
                            v3 = *(uint64_u *)&local_98[32];
                        } else {
                            break;
                        }
                    }
                }
                v48 = (void *)local_a8;
                if ((int64_t)((uint64_t)v48 - (uint64_t)a1) < 25) {
                    return;
                }
                v49 = (void *)a1 + 8;
                for (;;) {
                    v50 = v48 - 24;
                    v51 = v48 - 16;
                    local_a0 = *(uint32_u *)v50;
                    *(uint128_u *)local_98 = 0;
                    sub_1456b2d40(local_98, v51);
                    *(uint32_u *)v50 = *(uint32_u *)local_b0;
                    sub_140dcda90(v51, v49);
                    v52 = local_b0;
                    v53 = ((int64_t)((uint64_t)v50 - v52) >> 3) * -6148914691236517205;
                    v54 = v53 - 1;
                    v55 = v54 >> 1;
                    if (v55 < 1) {
                        v56 = 0;
                    } else {
                        v57 = 0;
                        do {
                            v58 = v57 << 1;
                            v59 = v58 + 2;
                            v56 = v58 + 1;
                            if (*(uint32_u *)(v52 + v59 * 24) >= *(uint32_u *)(v52 + v56 * 24)) {
                                v56 = v59;
                            }
                            v60 = (void *)(v52 + v56 * 24);
                            v61 = (void *)(v52 + v57 * 24);
                            v62 = *(uint32_u *)v60;
                            *(uint32_u *)v61 = v62;
                            ((struct s_140dcda90_0 * (*)(FD_ANYARGS))sub_140dcda90)(v61 + 8, v60 + 8, v62);
                            v52 = local_b0;
                            v57 = v56;
                        } while (v57 < v55);
                    }
                    if (((uint8_t)v53 & 1) == 0 && v56 == v55) {
                        v63 = (void *)(v52 + v54 * 24);
                        v64 = (void *)(v52 + v55 * 24);
                        *(uint32_u *)v64 = *(uint32_u *)v63;
                        sub_140dcda90(v64 + 8, v63 + 8);
                        v56 = v54;
                        v52 = local_b0;
                    }
                    if (v56 >= 1) {
                        for (;;) {
                            v65 = v56 - 1;
                            v66 = v65 >> 1;
                            v67 = (void *)(v52 + ((v66 + (v65 & 0xfffffffffffffffe)) << 3));
                            v68 = *(uint32_u *)v67;
                            if (v68 >= local_a0) break;
                            v69 = (void *)(v52 + v56 * 24);
                            *(uint32_u *)v69 = v68;
                            sub_140dcda90(v69 + 8, v67 + 8);
                            v52 = local_b0;
                            if (v65 <= 1) {
                                v56 = 0;
                                break;
                            }
                            v56 = v66;
                        }
                    }
                    v70 = (void *)(v52 + v56 * 24);
                    *(uint32_u *)v70 = local_a0;
                    sub_140dcda90(v70 + 8, local_98);
                    *(uint32_u *)&local_98[4] = 0;
                    v71 = *(uint64_u *)&local_98[8];
                    if (v71 != 0) {
                        sub_144d9c130(v71);
                    }
                    if ((int64_t)((uint64_t)v50 - local_b0) <= 24) {
                        return;
                    }
                    v48 = v50;
                }
            }
            *(uint64_u *)&local_98[32] = a3;
            v72 = a2 - 24;
            *(ptr_u *)&local_98[40] = v1;
            v73 = v3 * 24;
            v1 = (void *)a1 + v73;
            v74 = (uint64_t)v72 - (uint64_t)a1;
            if ((int64_t)v74 < 961) {
                v75 = a1;
                v76 = v72;
            } else {
                v77 = (v74 >> 3) * 0xaaaaaaaaaaaaaaab + 1;
                v78 = v77 >> 3;
                v79 = (v77 & 0xfffffffffffffff8) * 3;
                v75 = (void *)a1 + v79;
                v80 = v78 << 1;
                sub_142774d50(a1, v75, (void *)a1 + v78 * 48);
                v81 = -v78;
                v82 = (v81 << 3) + (v81 << 4);
                sub_142774d50(v1 + v82, v1, v1 + v79);
                v76 = v72 + v82;
                sub_142774d50(v72 + (((-v80 << 1) - v80) << 3), v76, v72);
            }
            sub_142774d50(v75, v1, v76);
            v83 = local_b0;
            while ((uint64_t)v1 > v83) {
                v84 = v1 - 24;
                if (*(uint32_u *)v1 != *(uint32_u *)v84) break;
                v1 = v84;
            }
            v85 = local_a8;
            v86 = (struct s_141de9210_0 *)(v83 + v73 + 24);
            while ((uint64_t)v86 < v85) {
                if (*(uint32_u *)v1 != v86->f0x0_32) break;
                v86 = (void *)v86 + 24;
            }
            a1 = v86;
            v87 = v1;
            for (;;) {
                if ((uint64_t)v86 < v85) {
                    v88 = *(uint32_u *)v1;
                    v89 = v86->f0x0_32;
                    if (v88 >= v89) {
                        if (v88 > v89) goto L_141de946a;
                        if (v86 != a1) {
                            v90 = a1->f0xc_32;
                            v91 = a1->f0x8_32;
                            v92 = a1->f0x0_32;
                            if (((v91 != 0) | (v90 == 0)) != 1) {
                                v93 = (void *)sub_144d9c140(4, (uint64_t)v90 << 2);
                                v94 = v93 == NULL;
                                if (v94) {
                                    __trap("bp");
                                }
                                memcpy(v93, a1->f0x10_64, (uint64_t)a1->f0xc_32 << 2);
                                v95 = a1->f0x8_32;
                                v96 = a1->f0xc_32;
                                a1->f0x8_64 = 0;
                                if (!v94) {
                                    sub_144d9c130(v93);
                                }
                                v83 = local_b0;
                                v85 = local_a8;
                            } else {
                                a1->f0xc_32 = 0;
                                v96 = v90;
                                v95 = v91;
                            }
                            v97 = (void *)a1->f0x10_64;
                            a1->f0x10_64 = 0;
                            a1->f0x8_32 = 0;
                            a1->f0x0_32 = v86->f0x0_32;
                            *(uint128_u *)&a1->f0x8_32 = 0;
                            v98 = v86->f0xc_32;
                            v99 = v86->f0x8_32;
                            if (((v99 != 0) | (v98 == 0)) != 1) {
                                *(ptr_u *)&local_98[16] = v87;
                                v100 = (void *)sub_144d9c140(4, (uint64_t)v98 << 2);
                                a1->f0x10_64 = (uint64_t)v100;
                                if (v100 == NULL) {
                                    __trap("bp");
                                }
                                a1->f0x8_32 = v98;
                                memcpy(v100, v86->f0x10_64, (uint64_t)v86->f0xc_32 << 2);
                                v101 = a1->f0x10_64;
                                v85 = local_a8;
                                v83 = local_b0;
                                v87 = *(ptr_u *)&local_98[16];
                                a1->f0x8_64 = v86->f0x8_64;
                                v86->f0x8_64 = 0;
                                if (v101 != 0) {
                                    sub_144d9c130(v101);
                                    v87 = *(ptr_u *)&local_98[16];
                                    v83 = local_b0;
                                    v85 = local_a8;
                                }
                            } else {
                                a1->f0x8_32 = v99;
                                a1->f0xc_32 = v98;
                                v86->f0xc_32 = 0;
                            }
                            a1->f0x10_64 = 0;
                            a1->f0x10_64 = v86->f0x10_64;
                            v86->f0x0_32 = v92;
                            *(uint128_u *)&v86->f0x8_32 = 0;
                            if (((v95 != 0) | (v96 == 0)) != 1) {
                                v102 = (uint64_t)v96 << 2;
                                v103 = (void *)sub_144d9c140(4, v102);
                                v86->f0x10_64 = (uint64_t)v103;
                                if (v103 == NULL) {
                                    __trap("bp");
                                }
                                v86->f0x8_32 = v96;
                                memcpy(v103, v97, v102);
                                v104 = v86->f0x10_64;
                                v85 = local_a8;
                                v83 = local_b0;
                                v86->f0x8_32 = 0;
                                v86->f0xc_32 = v96;
                                if (v104 != 0) {
                                    sub_144d9c130(v104);
                                    v85 = local_a8;
                                    v83 = local_b0;
                                }
                            } else {
                                v86->f0x8_32 = v95;
                                v86->f0xc_32 = v96;
                            }
                            v86->f0x10_64 = (uint64_t)v97;
                        }
                        a1 = (void *)a1 + 24;
                    }
                    v86 = (void *)v86 + 24;
                    continue;
                }
            L_141de946a:
                if ((uint64_t)v87 <= v83) {
                    v105 = v87;
                } else {
                    do {
                        v105 = v87 - 24;
                        v106 = *(uint32_u *)v105;
                        v107 = *(uint32_u *)v1;
                        if (v106 >= v107) {
                            if (v106 > v107) {
                                v105 = v87;
                                goto L_b55;
                            }
                            v108 = v1 - 24;
                            if (v87 == v1) {
                                v1 = v108;
                                goto continue_b39;
                            }
                            v109 = v1 - 12;
                            v110 = *(uint32_u *)v109;
                            v111 = v1 - 16;
                            v112 = *(uint32_u *)v111;
                            v113 = *(uint32_u *)v108;
                            if (((v112 != 0) | (v110 == 0)) != 1) {
                                *(uint32_u *)&local_98[16] = v113;
                                v114 = (void *)sub_144d9c140(4, (uint64_t)v110 << 2);
                                v115 = v114 == NULL;
                                if (v115) {
                                    __trap("bp");
                                }
                                memcpy(v114, *(uint64_u *)(v1 - 8), (uint64_t)*(uint32_u *)v109 << 2);
                                v116 = *(uint32_u *)v111;
                                v117 = *(uint32_u *)v109;
                                *(uint64_u *)v111 = 0;
                                if (!v115) {
                                    sub_144d9c130(v114);
                                }
                                v118 = *(uint32_u *)&local_98[16];
                                v83 = local_b0;
                                v85 = local_a8;
                            } else {
                                *(uint32_u *)v109 = 0;
                                v118 = v113;
                                v117 = v110;
                                v116 = v112;
                            }
                            v119 = v1 - 8;
                            v120 = *(ptr_u *)v119;
                            *(uint64_u *)v119 = 0;
                            *(uint32_u *)v111 = 0;
                            *(uint32_u *)v108 = *(uint32_u *)v105;
                            *(uint128_u *)v111 = 0;
                            v121 = v87 - 12;
                            v122 = *(uint32_u *)v121;
                            v123 = v87 - 16;
                            v124 = *(uint32_u *)v123;
                            if (((v124 != 0) | (v122 == 0)) != 1) {
                                *(ptr_u *)&local_98[24] = v120;
                                *(uint32_u *)&local_98[16] = v118;
                                v125 = (void *)sub_144d9c140(4, (uint64_t)v122 << 2);
                                *(ptr_u *)v119 = v125;
                                if (v125 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v111 = v122;
                                memcpy(v125, *(uint64_u *)(v87 - 8), (uint64_t)*(uint32_u *)v121 << 2);
                                v126 = *(uint64_u *)v119;
                                v85 = local_a8;
                                v83 = local_b0;
                                v118 = *(uint32_u *)&local_98[16];
                                v120 = *(ptr_u *)&local_98[24];
                                *(uint64_u *)v111 = *(uint64_u *)v123;
                                *(uint64_u *)v123 = 0;
                                if (v126 != 0) {
                                    sub_144d9c130(v126);
                                    v118 = *(uint32_u *)&local_98[16];
                                    v120 = *(ptr_u *)&local_98[24];
                                    v83 = local_b0;
                                    v85 = local_a8;
                                }
                            } else {
                                *(uint32_u *)v111 = v124;
                                *(uint32_u *)v109 = v122;
                                *(uint32_u *)v121 = 0;
                            }
                            *(uint64_u *)v119 = 0;
                            v127 = v87 - 8;
                            *(uint64_u *)v119 = *(uint64_u *)v127;
                            *(uint32_u *)v105 = v118;
                            *(uint128_u *)v123 = 0;
                            if (((v116 != 0) | (v117 == 0)) != 1) {
                                v128 = (uint64_t)v117 << 2;
                                v129 = (void *)sub_144d9c140(4, v128);
                                *(ptr_u *)v127 = v129;
                                if (v129 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v123 = v117;
                                memcpy(v129, v120, v128);
                                v130 = *(uint64_u *)v127;
                                v85 = local_a8;
                                v83 = local_b0;
                                *(uint32_u *)v123 = 0;
                                *(uint32_u *)v121 = v117;
                                if (v130 != 0) {
                                    sub_144d9c130(v130);
                                    v83 = local_b0;
                                    v85 = local_a8;
                                }
                            } else {
                                *(uint32_u *)v123 = v116;
                                *(uint32_u *)v121 = v117;
                            }
                            *(ptr_u *)v127 = v120;
                            v1 = v108;
                        }
                    continue_b39:
                        v87 = v105;
                    } while ((uint64_t)v87 > v83);
                }
            L_b55:
                if ((uint64_t)v86 == v85 && (uint64_t)v105 == v83) break;
                if ((uint64_t)v105 == v83) {
                    v131 = *(uint32_u *)v1;
                    if (a1 == v86) {
                        v132 = v131;
                    } else {
                        v133 = v1 + 8;
                        local_a0 = v131;
                        *(uint128_u *)local_98 = 0;
                        sub_1456b2d40(local_98, v133);
                        *(uint32_u *)v1 = a1->f0x0_32;
                        sub_140dcda90(v133, (void *)a1 + 8);
                        a1->f0x0_32 = local_a0;
                        sub_140dcda90((void *)a1 + 8, local_98);
                        *(uint32_u *)&local_98[4] = 0;
                        v134 = *(uint64_u *)&local_98[8];
                        if (v134 != 0) {
                            sub_144d9c130(v134);
                        }
                        v132 = *(uint32_u *)v1;
                    }
                    v135 = v1 + 8;
                    local_a0 = v132;
                    *(uint128_u *)local_98 = 0;
                    sub_1456b2d40(local_98, v135);
                    *(uint32_u *)v1 = v86->f0x0_32;
                    sub_140dcda90(v135, (void *)v86 + 8);
                    v86->f0x0_32 = local_a0;
                    sub_140dcda90((void *)v86 + 8, local_98);
                    *(uint32_u *)&local_98[4] = 0;
                    v136 = *(uint64_u *)&local_98[8];
                    if (v136 != 0) {
                        sub_144d9c130(v136);
                    }
                    v87 = (void *)local_b0;
                    v86 = (void *)v86 + 24;
                    v85 = local_a8;
                    v1 = v1 + 24;
                    a1 = (void *)a1 + 24;
                    v83 = (uint64_t)v87;
                } else {
                    v87 = v105 - 24;
                    if ((uint64_t)v86 == v85) {
                        if (v105 != v1) {
                            v137 = v105 - 16;
                            local_a0 = *(uint32_u *)v87;
                            *(uint128_u *)local_98 = 0;
                            sub_1456b2d40(local_98, v137);
                            v138 = v1 - 24;
                            v139 = v1 - 16;
                            *(uint32_u *)v87 = *(uint32_u *)v138;
                            sub_140dcda90(v137, v139);
                            *(uint32_u *)v138 = local_a0;
                            sub_140dcda90(v139, local_98);
                            *(uint32_u *)&local_98[4] = 0;
                            v140 = *(uint64_u *)&local_98[8];
                            if (v140 != 0) {
                                sub_144d9c130(v140);
                            }
                        }
                        v141 = v1 - 24;
                        v142 = v1 - 16;
                        local_a0 = *(uint32_u *)v141;
                        *(uint128_u *)local_98 = 0;
                        sub_1456b2d40(local_98, v142);
                        v143 = (void *)a1 - 24;
                        v144 = (void *)a1 - 16;
                        *(uint32_u *)v141 = v143->f0x0_32;
                        sub_140dcda90(v142, v144);
                        v143->f0x0_32 = local_a0;
                        sub_140dcda90(v144, local_98);
                        *(uint32_u *)&local_98[4] = 0;
                        v145 = *(uint64_u *)&local_98[8];
                        if (v145 != 0) {
                            sub_144d9c130(v145);
                        }
                        v1 = v141;
                        a1 = v143;
                    } else {
                        local_a0 = v86->f0x0_32;
                        *(uint128_u *)local_98 = 0;
                        sub_1456b2d40(local_98, (void *)v86 + 8);
                        v146 = v105 - 16;
                        v86->f0x0_32 = *(uint32_u *)v87;
                        sub_140dcda90((void *)v86 + 8, v146);
                        *(uint32_u *)v87 = local_a0;
                        sub_140dcda90(v146, local_98);
                        *(uint32_u *)&local_98[4] = 0;
                        v147 = *(uint64_u *)&local_98[8];
                        if (v147 != 0) {
                            sub_144d9c130(v147);
                        }
                        v86 = (void *)v86 + 24;
                    }
                    v85 = local_a8;
                    v83 = local_b0;
                }
            }
            v148 = *(uint64_u *)&local_98[32];
            a3 = (v148 >> 2) + (v148 >> 1);
            if ((int64_t)((uint64_t)v1 - v83) >= (int64_t)(*(uint64_u *)&local_98[40] - (uint64_t)a1)) {
                sub_141de9210(a1, v85, a3);
                a1 = (struct s_141de9210_0 *)local_b0;
                a2 = v1;
                v149 = a1;
            } else {
                sub_141de9210(v83, v1, a3);
                v1 = (void *)local_a8;
                a2 = v1;
                v149 = a1;
            }
        } while ((int64_t)((uint64_t)v1 - (uint64_t)a1) > 791);
        a1 = v149;
    }
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x18_32 == a2) {
        return;
    }
    v150 = a1;
    v151 = (void *)a1 + 24;
    v152 = 40;
    for (;;) {
        local_a0 = v150->f0x18_32;
        *(uint128_u *)local_98 = 0;
        sub_1456b2d40(local_98, (void *)v150 + 32);
        v153 = local_a0;
        if (v153 >= a1->f0x0_32) {
            v154 = v153;
            v155 = *(uint32_u *)((void *)v151 - 24);
            v156 = v151;
            for (;;) {
                if (v154 >= v155) break;
                v156->f0x0_32 = v155;
                v156->f0xc_32 = 0;
                v157 = v156->f0x10_64;
                if (v157 != 0) {
                    sub_144d9c130(v157);
                }
                v158 = (void *)v156 - 12;
                v159 = *(uint32_u *)v158;
                v160 = (void *)v156 - 16;
                v161 = *(uint32_u *)v160;
                if (((v161 != 0) | (v159 == 0)) != 1) {
                    v156->f0x10_64 = 0;
                    v156->f0x8_32 = 0;
                    v162 = (void *)sub_144d9c140(4, (uint64_t)v159 << 2);
                    v156->f0x10_64 = (uint64_t)v162;
                    if (v162 == NULL) {
                        __trap("bp");
                    }
                    v156->f0x8_32 = v159;
                    memcpy(v162, *(uint64_u *)((void *)v156 - 8), (uint64_t)*(uint32_u *)v158 << 2);
                    v163 = *(uint64_u *)v160;
                    v164 = v156->f0x10_64;
                    *(uint64_u *)v160 = 0;
                    v156->f0x8_64 = v163;
                    if (v164 != 0) {
                        sub_144d9c130(v164);
                    }
                } else {
                    v156->f0x8_32 = v161;
                    v156->f0xc_32 = v159;
                    *(uint32_u *)v158 = 0;
                }
                v165 = (void *)v156 - 8;
                v156->f0x10_64 = *(uint64_u *)v165;
                *(uint64_u *)v165 = 0;
                *(uint32_u *)v160 = 0;
                v154 = local_a0;
                v155 = *(uint32_u *)((void *)v156 - 48);
                v156 = (void *)v156 - 24;
            }
            v156->f0x0_32 = v154;
        } else {
            v166 = v152;
            do {
                v167 = (void *)a1 + v166;
                *(uint32_u *)(v167 - 16) = *(uint32_u *)(v167 - 40);
                v168 = v167 - 4;
                *(uint32_u *)v168 = 0;
                v169 = *(uint64_u *)v167;
                if (v169 != 0) {
                    sub_144d9c130(v169);
                }
                *(uint64_u *)v167 = 0;
                v170 = v167 - 8;
                *(uint32_u *)v170 = 0;
                v171 = v167 - 32;
                v172 = *(uint32_u *)v171;
                v173 = v167 - 28;
                v174 = *(uint32_u *)v173;
                if (v174 == 0 || v172 != 0) {
                    *(uint32_u *)v170 = v172;
                    *(uint32_u *)v168 = v174;
                    *(uint32_u *)v173 = 0;
                } else {
                    v175 = (void *)sub_144d9c140(4, (uint64_t)v174 << 2);
                    *(ptr_u *)v167 = v175;
                    if (v175 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v170 = v174;
                    memcpy(v175, *(uint64_u *)(v167 - 24), (uint64_t)*(uint32_u *)v173 << 2);
                    v176 = *(uint64_u *)v167;
                    *(uint64_u *)v170 = *(uint64_u *)v171;
                    *(uint64_u *)v171 = 0;
                    if (v176 != 0) {
                        sub_144d9c130(v176);
                    }
                }
                v177 = v167 - 24;
                *(uint64_u *)v167 = *(uint64_u *)v177;
                *(uint64_u *)v177 = 0;
                *(uint32_u *)v171 = 0;
                v166 = v166 - 24;
            } while (v166 != 16);
            a1->f0x0_32 = local_a0;
            v156 = a1;
        }
        sub_140dcda90((void *)v156 + 8, local_98);
        *(uint32_u *)&local_98[4] = 0;
        v178 = *(uint64_u *)&local_98[8];
        if (v178 != 0) {
            sub_144d9c130(v178);
        }
        if ((void *)&v151->f0x18_32 != a2) {
            v150 = v151;
            v151 = (void *)v151 + 24;
            v152 = v152 + 24;
        } else {
            break;
        }
    }
    return;
}
