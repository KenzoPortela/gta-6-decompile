#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1404a2750.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/network/network_140301860.h"

void sub_1404a2750(struct s_1404a2750_0 *a1, struct s_1404a2750_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v9, v12, v15, v24, v28, v33, v38, v46, v50, v54, v56, v57, v58, v63, v67, v69,
        v71, v75, v79, v81, v82, v89, v92, v94, v98, v100, v102, v109, v117, v119, v121, v125, v129, v132,
        v137;
    struct s_1404a2750_1 *v2, *v23, *v45, *v52, *v105, *v110, *v114, *v122;
    int64_t v3, v6, v13, v14, v18, v27, v29, v30, v31, v32, v39;
    void *v7, *v8, *v10, *v16, *v17, *v19, *v20, *v21, *v22, *v25, *v34, *v35, *v36, *v37, *v40, *v41,
        *v42, *v43, *v44, *v51, *v59, *v60, *v64, *v65, *v72, *v73, *v76, *v77, *v83, *v84, *v86, *v87,
        *v90, *v112, *v115, *v123, *v126, *v127, *v130, *v133, *v140;
    float v11, v26, v47, v48, v61, v70, v85, v95, v96, v106, v107, v111, v113, v136;
    uint32_t v49, v53, v55, v62, v66, v68, v74, v78, v80, v88, v91, v93, v97, v99, v101, v108, v116, v118,
        v120, v124, v128, v131;
    struct s_1404a2750_0 *v103, *v104, *v134, *v135, *v138, *v139;
    uint64_t local_68;
    uint32_t local_60;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 396) {
        v2 = a2;
        do {
            v3 = v1 / 24;
            if ((int64_t)a3 < 1) {
                v4 = v1 / 12;
                v5 = v4 - 1;
                v6 = v5 >> 1;
                v7 = (void *)a1 + v5 * 12;
                v8 = (void *)a1 + ((v6 + (v5 & 0xfffffffffffffffe)) << 2);
                for (;;) {
                    v9 = v3 - 1;
                    v10 = (void *)a1 + v9 * 12;
                    v11 = *(float_u *)(v10 + 8);
                    v12 = *(uint64_u *)v10;
                    if (v3 > v6) {
                        v13 = v9;
                    } else {
                        v14 = v9;
                        do {
                            v15 = v14 << 1;
                            v13 = v15 + 1;
                            if (!(*(float_u *)((void *)a1 + v14 * 24 + 32) > *(float_u *)((void *)a1 + v13 * 12 + 8))) {
                                v13 = v15 + 2;
                            }
                            v16 = (void *)a1 + v13 * 12;
                            v17 = (void *)a1 + v14 * 12;
                            *(uint32_u *)(v17 + 8) = *(uint32_u *)(v16 + 8);
                            *(uint64_u *)v17 = *(uint64_u *)v16;
                            v14 = v13;
                        } while (v14 < v6);
                    }
                    if (((uint8_t)v4 & 1) == 0 && v13 == v6) {
                        *(uint32_u *)(v8 + 8) = *(uint32_u *)(v7 + 8);
                        *(uint64_u *)v8 = *(uint64_u *)v7;
                        v13 = v5;
                    }
                    if (v13 >= v3) {
                        for (;;) {
                            v18 = (v13 - 1) >> 1;
                            v19 = (void *)a1 + v18 * 12;
                            v20 = v19 + 8;
                            if (!(*(float_u *)v20 > v11)) break;
                            v21 = (void *)a1 + v13 * 12;
                            *(uint32_u *)(v21 + 8) = *(uint32_u *)v20;
                            *(uint64_u *)v21 = *(uint64_u *)v19;
                            if (v18 < v3) {
                                v13 = v18;
                                break;
                            }
                            v13 = v18;
                        }
                    }
                    v22 = (void *)a1 + v13 * 12;
                    *(uint64_u *)v22 = v12;
                    *(float_u *)(v22 + 8) = v11;
                    if (v3 > 1) {
                        v3 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 13) {
                    return;
                }
                for (;;) {
                    v23 = (void *)a2 - 12;
                    v24 = v23->f0x0_64;
                    v25 = (void *)a2 - 4;
                    v26 = *(float_u *)v25;
                    v23->f0x0_64 = a1->f0x0_64;
                    *(uint32_u *)v25 = a1->f0x8_32;
                    v27 = (uint64_t)v23 - (uint64_t)a1;
                    v28 = (v27 >> 2) * -6148914691236517205;
                    v29 = v28 - 1;
                    v30 = v29 >> 1;
                    if (v30 < 1) {
                        v31 = 0;
                    } else {
                        v32 = 0;
                        do {
                            v33 = v32 << 1;
                            v31 = v33 + 1;
                            if (!(*(float_u *)((void *)a1 + v32 * 24 + 32) > *(float_u *)((void *)a1 + v31 * 12 + 8))) {
                                v31 = v33 + 2;
                            }
                            v34 = (void *)a1 + v31 * 12;
                            v35 = (void *)a1 + v32 * 12;
                            *(uint32_u *)(v35 + 8) = *(uint32_u *)(v34 + 8);
                            *(uint64_u *)v35 = *(uint64_u *)v34;
                            v32 = v31;
                        } while (v32 < v30);
                    }
                    if (((uint8_t)v28 & 1) == 0 && v31 == v30) {
                        v36 = (void *)a1 + v29 * 12;
                        v37 = (void *)a1 + v30 * 12;
                        *(uint32_u *)(v37 + 8) = *(uint32_u *)(v36 + 8);
                        *(uint64_u *)v37 = *(uint64_u *)v36;
                        v31 = v29;
                    }
                    if (v31 < 1) goto continue_b106;
                    for (;;) {
                        v38 = v31 - 1;
                        v39 = v38 >> 1;
                        v40 = (void *)a1 + ((v39 + (v38 & 0xfffffffffffffffe)) << 2);
                        v41 = v40 + 8;
                        if (!(*(float_u *)v41 > v26)) break;
                        v42 = (void *)a1 + v31 * 12;
                        *(uint32_u *)(v42 + 8) = *(uint32_u *)v41;
                        *(uint64_u *)v42 = *(uint64_u *)v40;
                        if (v38 <= 1) {
                            v31 = 0;
                            break;
                        }
                        v31 = v39;
                    }
                continue_b106:
                    v43 = (void *)a1 + v31 * 12;
                    *(uint64_u *)v43 = v24;
                    *(float_u *)(v43 + 8) = v26;
                    if (v27 <= 12) {
                        return;
                    }
                    a2 = v23;
                }
            }
            v44 = (void *)a2 - 12;
            v45 = (void *)a1 + v3 * 12;
            v46 = (uint64_t)v44 - (uint64_t)a1;
            if ((int64_t)v46 < 481) {
                v47 = v45->f0x8_f32;
                if (!(v47 > a1->f0x8_f32)) {
                    v48 = v47;
                } else {
                    v49 = v45->f0x8_32;
                    local_60 = v49;
                    v50 = v45->f0x0_64;
                    local_68 = v50;
                    v45->f0x8_32 = a1->f0x8_32;
                    v45->f0x0_64 = a1->f0x0_64;
                    a1->f0x8_32 = v49;
                    a1->f0x0_64 = v50;
                    v48 = v45->f0x8_f32;
                }
                v51 = (void *)a2 - 4;
                if (!(*(float_u *)v51 > v48)) {
                    v52 = v45;
                } else {
                    v53 = *(uint32_u *)v51;
                    local_60 = v53;
                    v54 = *(uint64_u *)v44;
                    local_68 = v54;
                    *(uint32_u *)v51 = v45->f0x8_32;
                    *(uint64_u *)v44 = v45->f0x0_64;
                    v45->f0x8_32 = v53;
                    v45->f0x0_64 = v54;
                    if (!(v45->f0x8_f32 > a1->f0x8_f32)) {
                        v52 = v45;
                    } else {
                        v55 = v45->f0x8_32;
                        local_60 = v55;
                        v56 = v45->f0x0_64;
                        local_68 = v56;
                        v45->f0x8_32 = a1->f0x8_32;
                        v45->f0x0_64 = a1->f0x0_64;
                        a1->f0x8_32 = v55;
                        a1->f0x0_64 = v56;
                        v52 = v45;
                    }
                }
            } else {
                v57 = ((v46 >> 2) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v58 = v57 * 12;
                v59 = (void *)a1 + v58;
                v60 = v59 + 8;
                v61 = *(float_u *)v60;
                if (v61 > a1->f0x8_f32) {
                    v62 = *(uint32_u *)v60;
                    local_60 = v62;
                    v63 = *(uint64_u *)v59;
                    local_68 = v63;
                    *(uint32_u *)v60 = a1->f0x8_32;
                    *(uint64_u *)v59 = a1->f0x0_64;
                    a1->f0x8_32 = v62;
                    a1->f0x0_64 = v63;
                    v61 = *(float_u *)v60;
                }
                v64 = (void *)a1 + v57 * 24;
                v65 = v64 + 8;
                if (*(float_u *)v65 > v61) {
                    v66 = *(uint32_u *)v65;
                    local_60 = v66;
                    v67 = *(uint64_u *)v64;
                    local_68 = v67;
                    *(uint32_u *)v65 = *(uint32_u *)v60;
                    *(uint64_u *)v64 = *(uint64_u *)v59;
                    *(uint32_u *)v60 = v66;
                    *(uint64_u *)v59 = v67;
                    if (*(float_u *)v60 > a1->f0x8_f32) {
                        v68 = *(uint32_u *)v60;
                        local_60 = v68;
                        v69 = *(uint64_u *)v59;
                        local_68 = v69;
                        *(uint32_u *)v60 = a1->f0x8_32;
                        *(uint64_u *)v59 = a1->f0x0_64;
                        a1->f0x8_32 = v68;
                        a1->f0x0_64 = v69;
                    }
                }
                v70 = v45->f0x8_f32;
                v71 = ((-v57 << 1) - v57) << 2;
                v72 = (void *)v45 + v71;
                v73 = v72 + 8;
                if (v70 > *(float_u *)v73) {
                    v74 = v45->f0x8_32;
                    local_60 = v74;
                    v75 = v45->f0x0_64;
                    local_68 = v75;
                    v45->f0x8_32 = *(uint32_u *)v73;
                    v45->f0x0_64 = *(uint64_u *)v72;
                    *(uint32_u *)v73 = v74;
                    *(uint64_u *)v72 = v75;
                    v70 = v45->f0x8_f32;
                }
                v76 = (void *)v45 + v58;
                v77 = v76 + 8;
                if (*(float_u *)v77 > v70) {
                    v78 = *(uint32_u *)v77;
                    local_60 = v78;
                    v79 = *(uint64_u *)v76;
                    local_68 = v79;
                    *(uint32_u *)v77 = v45->f0x8_32;
                    *(uint64_u *)v76 = v45->f0x0_64;
                    v45->f0x8_32 = v78;
                    v45->f0x0_64 = v79;
                    if (v45->f0x8_f32 > *(float_u *)v73) {
                        v80 = v45->f0x8_32;
                        local_60 = v80;
                        v81 = v45->f0x0_64;
                        local_68 = v81;
                        v45->f0x8_32 = *(uint32_u *)v73;
                        v45->f0x0_64 = *(uint64_u *)v72;
                        *(uint32_u *)v73 = v80;
                        *(uint64_u *)v72 = v81;
                    }
                }
                v82 = v57 << 1;
                v83 = v44 + v71;
                v84 = v83 + 8;
                v85 = *(float_u *)v84;
                v86 = v44 + (((-v82 << 1) - v82) << 2);
                v87 = v86 + 8;
                if (v85 > *(float_u *)v87) {
                    v88 = *(uint32_u *)v84;
                    local_60 = v88;
                    v89 = *(uint64_u *)v83;
                    local_68 = v89;
                    *(uint32_u *)v84 = *(uint32_u *)v87;
                    *(uint64_u *)v83 = *(uint64_u *)v86;
                    *(uint32_u *)v87 = v88;
                    *(uint64_u *)v86 = v89;
                    v85 = *(float_u *)v84;
                }
                v90 = (void *)a2 - 4;
                if (*(float_u *)v90 > v85) {
                    v91 = *(uint32_u *)v90;
                    local_60 = v91;
                    v92 = *(uint64_u *)v44;
                    local_68 = v92;
                    *(uint32_u *)v90 = *(uint32_u *)v84;
                    *(uint64_u *)v44 = *(uint64_u *)v83;
                    *(uint32_u *)v84 = v91;
                    *(uint64_u *)v83 = v92;
                    if (*(float_u *)v84 > *(float_u *)v87) {
                        v93 = *(uint32_u *)v84;
                        local_60 = v93;
                        v94 = *(uint64_u *)v83;
                        local_68 = v94;
                        *(uint32_u *)v84 = *(uint32_u *)v87;
                        *(uint64_u *)v83 = *(uint64_u *)v86;
                        *(uint32_u *)v87 = v93;
                        *(uint64_u *)v86 = v94;
                    }
                }
                v95 = v45->f0x8_f32;
                if (!(v95 > *(float_u *)v60)) {
                    v96 = v95;
                } else {
                    v97 = v45->f0x8_32;
                    local_60 = v97;
                    v98 = v45->f0x0_64;
                    local_68 = v98;
                    v45->f0x8_32 = *(uint32_u *)v60;
                    v45->f0x0_64 = *(uint64_u *)v59;
                    *(uint32_u *)v60 = v97;
                    *(uint64_u *)v59 = v98;
                    v96 = v45->f0x8_f32;
                }
                if (!(*(float_u *)v84 > v96)) {
                    v52 = v45;
                } else {
                    v99 = *(uint32_u *)v84;
                    local_60 = v99;
                    v100 = *(uint64_u *)v83;
                    local_68 = v100;
                    *(uint32_u *)v84 = v45->f0x8_32;
                    *(uint64_u *)v83 = v45->f0x0_64;
                    v45->f0x8_32 = v99;
                    v45->f0x0_64 = v100;
                    if (!(v45->f0x8_f32 > *(float_u *)v60)) {
                        v52 = v45;
                    } else {
                        v101 = v45->f0x8_32;
                        local_60 = v101;
                        v102 = v45->f0x0_64;
                        local_68 = v102;
                        v45->f0x8_32 = *(uint32_u *)v60;
                        v45->f0x0_64 = *(uint64_u *)v59;
                        *(uint32_u *)v60 = v101;
                        *(uint64_u *)v59 = v102;
                        v52 = v45;
                    }
                }
            }
            while ((uint64_t)v52 > (uint64_t)a1) {
                if (f32_lessgreater(*(float_u *)((void *)v52 - 4), v52->f0x8_f32)) break;
                v52 = (void *)v52 - 12;
            }
            v103 = (void *)v45 + 12;
            while ((uint64_t)v103 < (uint64_t)a2) {
                if (f32_lessgreater(v103->f0x8_f32, v52->f0x8_f32)) break;
                v103 = (void *)v103 + 12;
            }
            v104 = v103;
            v105 = v52;
            for (;;) {
                if ((uint64_t)v103 < (uint64_t)a2) {
                    v106 = v52->f0x8_f32;
                    v107 = v103->f0x8_f32;
                    if (!(v106 > v107)) {
                        if (v107 > v106) goto L_b42;
                        if (v103 != v104) {
                            v108 = v104->f0x8_32;
                            local_60 = v108;
                            v109 = v104->f0x0_64;
                            local_68 = v109;
                            v104->f0x8_32 = v103->f0x8_32;
                            v104->f0x0_64 = v103->f0x0_64;
                            v103->f0x8_32 = v108;
                            v103->f0x0_64 = v109;
                        }
                        v104 = (void *)v104 + 12;
                    }
                    v103 = (void *)v103 + 12;
                    continue;
                }
            L_b42:
                if ((uint64_t)v105 <= (uint64_t)a1) {
                    v110 = v105;
                } else {
                    do {
                        v111 = v52->f0x8_f32;
                        v110 = (void *)v105 - 12;
                        v112 = (void *)v105 - 4;
                        v113 = *(float_u *)v112;
                        if (!(v113 > v111)) {
                            if (v111 > v113) {
                                v110 = v105;
                                goto L_b52;
                            }
                            v114 = (void *)v52 - 12;
                            if (v105 == v52) {
                                v52 = v114;
                            } else {
                                v115 = (void *)v52 - 4;
                                v116 = *(uint32_u *)v115;
                                local_60 = v116;
                                v117 = v114->f0x0_64;
                                local_68 = v117;
                                *(uint32_u *)v115 = *(uint32_u *)v112;
                                v114->f0x0_64 = v110->f0x0_64;
                                *(uint32_u *)v112 = v116;
                                v110->f0x0_64 = v117;
                                v52 = v114;
                            }
                        }
                        v105 = v110;
                    } while ((uint64_t)v105 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v103 == a2 && (void *)v110 == a1) break;
                if ((void *)v110 == a1) {
                    if (v104 != v103) {
                        v118 = v52->f0x8_32;
                        v119 = v52->f0x0_64;
                        v52->f0x8_32 = v104->f0x8_32;
                        v52->f0x0_64 = v104->f0x0_64;
                        v104->f0x8_32 = v118;
                        v104->f0x0_64 = v119;
                    }
                    v120 = v52->f0x8_32;
                    local_60 = v120;
                    v121 = v52->f0x0_64;
                    local_68 = v121;
                    v52->f0x8_32 = v103->f0x8_32;
                    v52->f0x0_64 = v103->f0x0_64;
                    v103->f0x8_32 = v120;
                    v103->f0x0_64 = v121;
                    v103 = (void *)v103 + 12;
                    v52 = (void *)v52 + 12;
                    v104 = (void *)v104 + 12;
                    v105 = v110;
                } else {
                    v105 = (void *)v110 - 12;
                    if ((void *)v103 == a2) {
                        v122 = (void *)v52 - 12;
                        if (v110 != v52) {
                            v123 = (void *)v110 - 4;
                            v124 = *(uint32_u *)v123;
                            v125 = v105->f0x0_64;
                            v126 = (void *)v52 - 4;
                            *(uint32_u *)v123 = *(uint32_u *)v126;
                            v105->f0x0_64 = v122->f0x0_64;
                            *(uint32_u *)v126 = v124;
                            v122->f0x0_64 = v125;
                        }
                        v127 = (void *)v52 - 4;
                        v128 = *(uint32_u *)v127;
                        local_60 = v128;
                        v129 = v122->f0x0_64;
                        local_68 = v129;
                        v130 = (void *)v104 - 4;
                        *(uint32_u *)v127 = *(uint32_u *)v130;
                        v104 = (void *)v104 - 12;
                        v122->f0x0_64 = v104->f0x0_64;
                        *(uint32_u *)v130 = v128;
                        v104->f0x0_64 = v129;
                        v52 = v122;
                    } else {
                        v131 = v103->f0x8_32;
                        local_60 = v131;
                        v132 = v103->f0x0_64;
                        local_68 = v132;
                        v133 = (void *)v110 - 4;
                        v103->f0x8_32 = *(uint32_u *)v133;
                        v103->f0x0_64 = v105->f0x0_64;
                        *(uint32_u *)v133 = v131;
                        v105->f0x0_64 = v132;
                        v103 = (void *)v103 + 12;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v52 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v104)) {
                sub_1404a2750(v104, a2, a3);
                v2 = v52;
                a2 = v52;
                v104 = a1;
            } else {
                sub_1404a2750(a1, v52, a3);
                v2 = a2;
                a1 = v104;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 395);
        a1 = v104;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0xc_64 == a2) {
        return;
    }
    v134 = a1;
    v135 = (void *)a1 + 12;
    for (;;) {
        v136 = v134->f0x14_f32;
        v137 = v134->f0xc_64;
        if (!(v136 > a1->f0x8_f32)) {
            if (!(v136 > *(float_u *)((void *)v135 - 4))) {
                v138 = v135;
            } else {
                v139 = v135;
                for (;;) {
                    v139->f0x8_32 = *(uint32_u *)((void *)v139 - 4);
                    v138 = (void *)v139 - 12;
                    v139->f0x0_64 = v138->f0x0_64;
                    if (v136 > *(float_u *)((void *)v139 - 16)) {
                        v139 = v138;
                    } else {
                        break;
                    }
                }
            }
            v138->f0x0_64 = v137;
            v140 = (void *)v138 + 8;
        } else {
            sub_140301860(a1, v135, (void *)v134 + 24);
            a1->f0x0_64 = v137;
            v140 = (void *)a1 + 8;
        }
        *(float_u *)v140 = v136;
        if ((void *)&v135->f0xc_64 != a2) {
            v134 = v135;
            v135 = (void *)v135 + 12;
        } else {
            break;
        }
    }
    return;
}
