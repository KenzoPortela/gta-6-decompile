#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407a2e10.h"
#include "americas/src/sub_story/game/network/network_140301860.h"

void sub_1407a2e10(struct s_1407a2e10_0 *a1, struct s_1407a2e10_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v9, v12, v15, v25, v27, v32, v37, v44, v47, v50, v51, v52, v53, v58, v59, v61,
        v63, v65, v68, v72, v73, v75, v82, v85, v87, v91, v94, v95, v102, v108, v110, v111, v114, v117,
        v119, v124;
    struct s_1407a2e10_1 *v2, *v22, *v43, *v48, *v99, *v103, *v106, *v112;
    int64_t v3, v6, v13, v14, v18, v26, v28, v29, v30, v31, v38;
    void *v7, *v8, *v10, *v16, *v17, *v19, *v20, *v21, *v24, *v33, *v34, *v35, *v36, *v39, *v40, *v41,
        *v42, *v49, *v54, *v55, *v57, *v60, *v62, *v66, *v67, *v69, *v70, *v71, *v74, *v76, *v77, *v79,
        *v80, *v81, *v83, *v84, *v86, *v88, *v92, *v93, *v96, *v107, *v109, *v113, *v115, *v116, *v118,
        *v120;
    float v11, v23, v45, v46, v56, v64, v78, v89, v90, v100, v101, v104, v105, v123;
    struct s_1407a2e10_0 *v97, *v98, *v121, *v122, *v125, *v126, *v127;
    uint8_t local_78[16];
    uint64_t local_68;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 792) {
        v2 = a2;
        do {
            v3 = v1 / 48;
            if ((int64_t)a3 < 1) {
                v4 = v1 / 24;
                v5 = v4 - 1;
                v6 = v5 >> 1;
                v7 = (void *)a1 + v5 * 24;
                v8 = (void *)a1 + ((v6 + (v5 & 0xfffffffffffffffe)) << 3);
                for (;;) {
                    v9 = v3 - 1;
                    v10 = (void *)a1 + v9 * 24;
                    *(uint32_u *)&local_78[8] = *(uint32_u *)(v10 + 8);
                    *(uint64_u *)local_78 = *(uint64_u *)v10;
                    v11 = *(float_u *)(v10 + 12);
                    v12 = *(uint64_u *)(v10 + 16);
                    if (v3 > v6) {
                        v13 = v9;
                    } else {
                        v14 = v9;
                        do {
                            v15 = v14 << 1;
                            v13 = v15 + 1;
                            if (!(*(float_u *)((void *)a1 + v13 * 24 + 12) > *(float_u *)((void *)a1 + v14 * 48 + 60))) {
                                v13 = v15 + 2;
                            }
                            v16 = (void *)a1 + v13 * 24;
                            v17 = (void *)a1 + v14 * 24;
                            *(uint64_u *)(v17 + 16) = *(uint64_u *)(v16 + 16);
                            *(uint128_u *)v17 = *(uint128_u *)v16;
                            v14 = v13;
                        } while (v14 < v6);
                    }
                    if (((uint8_t)v4 & 1) == 0 && v13 == v6) {
                        *(uint64_u *)(v8 + 16) = *(uint64_u *)(v7 + 16);
                        *(uint128_u *)v8 = *(uint128_u *)v7;
                        v13 = v5;
                    }
                    if (v13 >= v3) {
                        for (;;) {
                            v18 = (v13 - 1) >> 1;
                            v19 = (void *)a1 + v18 * 24;
                            if (!(v11 > *(float_u *)(v19 + 12))) break;
                            v20 = (void *)a1 + v13 * 24;
                            *(uint64_u *)(v20 + 16) = *(uint64_u *)(v19 + 16);
                            *(uint128_u *)v20 = *(uint128_u *)v19;
                            if (v18 < v3) {
                                v13 = v18;
                                break;
                            }
                            v13 = v18;
                        }
                    }
                    v21 = (void *)a1 + v13 * 24;
                    *(uint32_u *)(v21 + 8) = *(uint32_u *)&local_78[8];
                    *(uint64_u *)v21 = *(uint64_u *)local_78;
                    *(float_u *)(v21 + 12) = v11;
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
                for (;;) {
                    *(uint32_u *)&local_78[8] = *(uint32_u *)((void *)a2 - 16);
                    v22 = (void *)a2 - 24;
                    *(uint64_u *)local_78 = *(uint64_u *)v22;
                    v23 = *(float_u *)((void *)a2 - 12);
                    v24 = (void *)a2 - 8;
                    v25 = *(uint64_u *)v24;
                    *(uint64_u *)v24 = a1->f0x10_64;
                    *(uint128_u *)v22 = *(uint128_u *)a1;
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
                            if (!(*(float_u *)((void *)a1 + v30 * 24 + 12) > *(float_u *)((void *)a1 + v31 * 48 + 60))) {
                                v30 = v32 + 2;
                            }
                            v33 = (void *)a1 + v30 * 24;
                            v34 = (void *)a1 + v31 * 24;
                            *(uint64_u *)(v34 + 16) = *(uint64_u *)(v33 + 16);
                            *(uint128_u *)v34 = *(uint128_u *)v33;
                            v31 = v30;
                        } while (v31 < v29);
                    }
                    if (((uint8_t)v27 & 1) == 0 && v30 == v29) {
                        v35 = (void *)a1 + v28 * 24;
                        v36 = (void *)a1 + v29 * 24;
                        *(uint64_u *)(v36 + 16) = *(uint64_u *)(v35 + 16);
                        *(uint128_u *)v36 = *(uint128_u *)v35;
                        v30 = v28;
                    }
                    if (v30 < 1) goto continue_b106;
                    for (;;) {
                        v37 = v30 - 1;
                        v38 = v37 >> 1;
                        v39 = (void *)a1 + ((v38 + (v37 & 0xfffffffffffffffe)) << 3);
                        if (!(v23 > *(float_u *)(v39 + 12))) break;
                        v40 = (void *)a1 + v30 * 24;
                        *(uint64_u *)(v40 + 16) = *(uint64_u *)(v39 + 16);
                        *(uint128_u *)v40 = *(uint128_u *)v39;
                        if (v37 <= 1) {
                            v30 = 0;
                            break;
                        }
                        v30 = v38;
                    }
                continue_b106:
                    v41 = (void *)a1 + v30 * 24;
                    *(uint32_u *)(v41 + 8) = *(uint32_u *)&local_78[8];
                    *(uint64_u *)v41 = *(uint64_u *)local_78;
                    *(float_u *)(v41 + 12) = v23;
                    *(uint64_u *)(v41 + 16) = v25;
                    if (v26 <= 24) {
                        return;
                    }
                    a2 = v22;
                }
            }
            v42 = (void *)a2 - 24;
            v43 = (void *)a1 + v3 * 24;
            v44 = (uint64_t)v42 - (uint64_t)a1;
            if ((int64_t)v44 < 961) {
                v45 = v43->f0xc_f32;
                if (!(a1->f0xc_f32 > v45)) {
                    v46 = v45;
                } else {
                    v47 = v43->f0x10_64;
                    local_68 = v47;
                    *(uint128_t *)local_78 = *(uint128_u *)v43;
                    v43->f0x10_64 = a1->f0x10_64;
                    *(uint128_u *)v43 = *(uint128_u *)a1;
                    a1->f0x10_64 = v47;
                    *(uint128_u *)a1 = *(uint128_t *)local_78;
                    v46 = v43->f0xc_f32;
                }
                if (!(v46 > *(float_u *)((void *)a2 - 12))) {
                    v48 = v43;
                } else {
                    v49 = (void *)a2 - 8;
                    v50 = *(uint64_u *)v49;
                    local_68 = v50;
                    *(uint128_t *)local_78 = *(uint128_u *)v42;
                    *(uint64_u *)v49 = v43->f0x10_64;
                    *(uint128_u *)v42 = *(uint128_u *)v43;
                    v43->f0x10_64 = v50;
                    *(uint128_u *)v43 = *(uint128_t *)local_78;
                    if (!(a1->f0xc_f32 > v43->f0xc_f32)) {
                        v48 = v43;
                    } else {
                        v51 = v43->f0x10_64;
                        local_68 = v51;
                        *(uint128_t *)local_78 = *(uint128_u *)v43;
                        v43->f0x10_64 = a1->f0x10_64;
                        *(uint128_u *)v43 = *(uint128_u *)a1;
                        a1->f0x10_64 = v51;
                        *(uint128_u *)a1 = *(uint128_t *)local_78;
                        v48 = v43;
                    }
                }
            } else {
                v52 = ((v44 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v53 = v52 * 24;
                v54 = (void *)a1 + v53;
                v55 = v54 + 12;
                v56 = *(float_u *)v55;
                if (a1->f0xc_f32 > v56) {
                    v57 = v54 + 16;
                    v58 = *(uint64_u *)v57;
                    local_68 = v58;
                    *(uint128_t *)local_78 = *(uint128_u *)v54;
                    *(uint64_u *)v57 = a1->f0x10_64;
                    *(uint128_u *)v54 = *(uint128_u *)a1;
                    a1->f0x10_64 = v58;
                    *(uint128_u *)a1 = *(uint128_t *)local_78;
                    v56 = *(float_u *)v55;
                }
                v59 = v52 * 48 + (uint64_t)a1;
                if (v56 > *(float_u *)(v59 + 12)) {
                    v60 = (void *)(v59 + 16);
                    v61 = *(uint64_u *)v60;
                    local_68 = v61;
                    *(uint128_t *)local_78 = *(uint128_u *)v59;
                    v62 = v54 + 16;
                    *(uint64_u *)v60 = *(uint64_u *)v62;
                    *(uint64_u *)v62 = v61;
                    *(uint128_u *)v59 = *(uint128_u *)v54;
                    *(uint128_u *)v54 = *(uint128_t *)local_78;
                    if (a1->f0xc_f32 > *(float_u *)v55) {
                        v63 = *(uint64_u *)v62;
                        local_68 = v63;
                        *(uint128_t *)local_78 = *(uint128_u *)v54;
                        *(uint64_u *)v62 = a1->f0x10_64;
                        *(uint128_u *)v54 = *(uint128_u *)a1;
                        a1->f0x10_64 = v63;
                        *(uint128_u *)a1 = *(uint128_t *)local_78;
                    }
                }
                v64 = v43->f0xc_f32;
                v65 = ((-v52 << 1) - v52) << 3;
                v66 = (void *)v43 + v65;
                v67 = v66 + 12;
                if (*(float_u *)v67 > v64) {
                    v68 = v43->f0x10_64;
                    local_68 = v68;
                    *(uint128_t *)local_78 = *(uint128_u *)v43;
                    v69 = v66 + 16;
                    v43->f0x10_64 = *(uint64_u *)v69;
                    *(uint128_u *)v43 = *(uint128_u *)v66;
                    *(uint64_u *)v69 = v68;
                    *(uint128_u *)v66 = *(uint128_t *)local_78;
                    v64 = v43->f0xc_f32;
                }
                v70 = (void *)v43 + v53;
                if (v64 > *(float_u *)(v70 + 12)) {
                    v71 = v70 + 16;
                    v72 = *(uint64_u *)v71;
                    local_68 = v72;
                    *(uint128_t *)local_78 = *(uint128_u *)v70;
                    *(uint64_u *)v71 = v43->f0x10_64;
                    v43->f0x10_64 = v72;
                    *(uint128_u *)v70 = *(uint128_u *)v43;
                    *(uint128_u *)v43 = *(uint128_t *)local_78;
                    if (*(float_u *)v67 > v43->f0xc_f32) {
                        v73 = v43->f0x10_64;
                        local_68 = v73;
                        *(uint128_t *)local_78 = *(uint128_u *)v43;
                        v74 = v66 + 16;
                        v43->f0x10_64 = *(uint64_u *)v74;
                        *(uint128_u *)v43 = *(uint128_u *)v66;
                        *(uint64_u *)v74 = v73;
                        *(uint128_u *)v66 = *(uint128_t *)local_78;
                    }
                }
                v75 = v52 << 1;
                v76 = v42 + v65;
                v77 = v76 + 12;
                v78 = *(float_u *)v77;
                v79 = v42 + (((-v75 << 1) - v75) << 3);
                v80 = v79 + 12;
                if (*(float_u *)v80 > v78) {
                    v81 = v76 + 16;
                    v82 = *(uint64_u *)v81;
                    local_68 = v82;
                    *(uint128_t *)local_78 = *(uint128_u *)v76;
                    v83 = v79 + 16;
                    *(uint64_u *)v81 = *(uint64_u *)v83;
                    *(uint128_u *)v76 = *(uint128_u *)v79;
                    *(uint64_u *)v83 = v82;
                    *(uint128_u *)v79 = *(uint128_t *)local_78;
                    v78 = *(float_u *)v77;
                }
                if (v78 > *(float_u *)((void *)a2 - 12)) {
                    v84 = (void *)a2 - 8;
                    v85 = *(uint64_u *)v84;
                    local_68 = v85;
                    *(uint128_t *)local_78 = *(uint128_u *)v42;
                    v86 = v76 + 16;
                    *(uint64_u *)v84 = *(uint64_u *)v86;
                    *(uint64_u *)v86 = v85;
                    *(uint128_u *)v42 = *(uint128_u *)v76;
                    *(uint128_u *)v76 = *(uint128_t *)local_78;
                    if (*(float_u *)v80 > *(float_u *)v77) {
                        v87 = *(uint64_u *)v86;
                        local_68 = v87;
                        *(uint128_t *)local_78 = *(uint128_u *)v76;
                        v88 = v79 + 16;
                        *(uint64_u *)v86 = *(uint64_u *)v88;
                        *(uint128_u *)v76 = *(uint128_u *)v79;
                        *(uint64_u *)v88 = v87;
                        *(uint128_u *)v79 = *(uint128_t *)local_78;
                    }
                }
                v89 = v43->f0xc_f32;
                if (!(*(float_u *)v55 > v89)) {
                    v90 = v89;
                } else {
                    v91 = v43->f0x10_64;
                    local_68 = v91;
                    *(uint128_t *)local_78 = *(uint128_u *)v43;
                    v92 = v54 + 16;
                    v43->f0x10_64 = *(uint64_u *)v92;
                    *(uint128_u *)v43 = *(uint128_u *)v54;
                    *(uint64_u *)v92 = v91;
                    *(uint128_u *)v54 = *(uint128_t *)local_78;
                    v90 = v43->f0xc_f32;
                }
                if (!(v90 > *(float_u *)v77)) {
                    v48 = v43;
                } else {
                    v93 = v76 + 16;
                    v94 = *(uint64_u *)v93;
                    local_68 = v94;
                    *(uint128_t *)local_78 = *(uint128_u *)v76;
                    *(uint64_u *)v93 = v43->f0x10_64;
                    v43->f0x10_64 = v94;
                    *(uint128_u *)v76 = *(uint128_u *)v43;
                    *(uint128_u *)v43 = *(uint128_t *)local_78;
                    if (!(*(float_u *)v55 > v43->f0xc_f32)) {
                        v48 = v43;
                    } else {
                        v95 = v43->f0x10_64;
                        local_68 = v95;
                        *(uint128_t *)local_78 = *(uint128_u *)v43;
                        v96 = v54 + 16;
                        v43->f0x10_64 = *(uint64_u *)v96;
                        *(uint128_u *)v43 = *(uint128_u *)v54;
                        *(uint64_u *)v96 = v95;
                        *(uint128_u *)v54 = *(uint128_t *)local_78;
                        v48 = v43;
                    }
                }
            }
            while ((uint64_t)v48 > (uint64_t)a1) {
                if (f32_lessgreater(*(float_u *)((void *)v48 - 12), v48->f0xc_f32)) break;
                v48 = (void *)v48 - 24;
            }
            v97 = (void *)v43 + 24;
            while ((uint64_t)v97 < (uint64_t)a2) {
                if (f32_lessgreater(v97->f0xc_f32, v48->f0xc_f32)) break;
                v97 = (void *)v97 + 24;
            }
            v98 = v97;
            v99 = v48;
            for (;;) {
                if ((uint64_t)v97 < (uint64_t)a2) {
                    v100 = v48->f0xc_f32;
                    v101 = v97->f0xc_f32;
                    if (!(v101 > v100)) {
                        if (v100 > v101) goto L_b42;
                        if (v97 != v98) {
                            v102 = v98->f0x10_64;
                            local_68 = v102;
                            *(uint128_t *)local_78 = *(uint128_u *)v98;
                            *(uint128_u *)v98 = *(uint128_u *)v97;
                            v98->f0x10_64 = v97->f0x10_64;
                            v97->f0x10_64 = v102;
                            *(uint128_u *)v97 = *(uint128_t *)local_78;
                        }
                        v98 = (void *)v98 + 24;
                    }
                    v97 = (void *)v97 + 24;
                    continue;
                }
            L_b42:
                if ((uint64_t)v99 <= (uint64_t)a1) {
                    v103 = v99;
                } else {
                    do {
                        v104 = v48->f0xc_f32;
                        v103 = (void *)v99 - 24;
                        v105 = *(float_u *)((void *)v99 - 12);
                        if (!(v104 > v105)) {
                            if (v105 > v104) {
                                v103 = v99;
                                goto L_b52;
                            }
                            v106 = (void *)v48 - 24;
                            if (v99 == v48) {
                                v48 = v106;
                            } else {
                                v107 = (void *)v48 - 8;
                                v108 = *(uint64_u *)v107;
                                local_68 = v108;
                                *(uint128_t *)local_78 = *(uint128_u *)v106;
                                v109 = (void *)v99 - 8;
                                *(uint64_u *)v107 = *(uint64_u *)v109;
                                *(uint128_u *)v106 = *(uint128_u *)v103;
                                *(uint64_u *)v109 = v108;
                                *(uint128_u *)v103 = *(uint128_t *)local_78;
                                v48 = v106;
                            }
                        }
                        v99 = v103;
                    } while ((uint64_t)v99 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v97 == a2 && (void *)v103 == a1) break;
                if (!((void *)v103 == a1)) {
                    v99 = (void *)v103 - 24;
                    if ((void *)v97 == a2) {
                        v112 = (void *)v48 - 24;
                        if (v103 != v48) {
                            v113 = (void *)v103 - 8;
                            v114 = *(uint64_u *)v113;
                            *(uint128_t *)local_78 = *(uint128_u *)v99;
                            v115 = (void *)v48 - 8;
                            *(uint64_u *)v113 = *(uint64_u *)v115;
                            *(uint128_u *)v99 = *(uint128_u *)v112;
                            *(uint64_u *)v115 = v114;
                            *(uint128_u *)v112 = *(uint128_t *)local_78;
                        }
                        v116 = (void *)v48 - 8;
                        v117 = *(uint64_u *)v116;
                        local_68 = v117;
                        *(uint128_t *)local_78 = *(uint128_u *)v112;
                        v118 = (void *)v98 - 8;
                        *(uint64_u *)v116 = *(uint64_u *)v118;
                        v98 = (void *)v98 - 24;
                        *(uint128_u *)v112 = *(uint128_u *)v98;
                        *(uint64_u *)v118 = v117;
                        *(uint128_u *)v98 = *(uint128_t *)local_78;
                        v48 = v112;
                    } else {
                        v119 = v97->f0x10_64;
                        local_68 = v119;
                        *(uint128_t *)local_78 = *(uint128_u *)v97;
                        v120 = (void *)v103 - 8;
                        v97->f0x10_64 = *(uint64_u *)v120;
                        *(uint128_u *)v97 = *(uint128_u *)v99;
                        *(uint64_u *)v120 = v119;
                        *(uint128_u *)v99 = *(uint128_t *)local_78;
                        v97 = (void *)v97 + 24;
                    }
                } else {
                    if (v98 != v97) {
                        v110 = v48->f0x10_64;
                        *(uint128_t *)local_78 = *(uint128_u *)v48;
                        v48->f0x10_64 = v98->f0x10_64;
                        *(uint128_u *)v48 = *(uint128_u *)v98;
                        v98->f0x10_64 = v110;
                        *(uint128_u *)v98 = *(uint128_t *)local_78;
                    }
                    v111 = v48->f0x10_64;
                    local_68 = v111;
                    *(uint128_t *)local_78 = *(uint128_u *)v48;
                    v48->f0x10_64 = v97->f0x10_64;
                    *(uint128_u *)v48 = *(uint128_u *)v97;
                    v97->f0x10_64 = v111;
                    *(uint128_u *)v97 = *(uint128_t *)local_78;
                    v97 = (void *)v97 + 24;
                    v48 = (void *)v48 + 24;
                    v98 = (void *)v98 + 24;
                    v99 = v103;
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v48 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v98)), 0)) {
                sub_1407a2e10(v98, a2, a3);
                v2 = v48;
                a2 = v48;
                v98 = a1;
            } else {
                sub_1407a2e10(a1, v48, a3);
                v2 = a2;
                a1 = v98;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 791);
        a1 = v98;
    }
    if ((void *)a1 == a2) {
        return;
    }
    v121 = (void *)a1 + 24;
    if ((void *)v121 == a2) {
        return;
    }
    v122 = a1;
    do {
        *(uint32_u *)&local_78[8] = v121->f0x8_32;
        *(uint64_u *)local_78 = v121->f0x0_64;
        v124 = v122->f0x28_64;
        v123 = v122->f0x24_f32;
        if (!(a1->f0xc_f32 > v123)) {
            if (!(*(float_u *)((void *)v121 - 12) > v123)) {
                v125 = v121;
            } else {
                v126 = v121;
                for (;;) {
                    v126->f0x10_64 = *(uint64_u *)((void *)v126 - 8);
                    v125 = (void *)v126 - 24;
                    *(uint128_u *)v126 = *(uint128_u *)v125;
                    if (*(float_u *)((void *)v126 - 36) > v123) {
                        v126 = v125;
                    } else {
                        break;
                    }
                }
            }
            v125->f0x0_64 = *(uint64_u *)local_78;
            v125->f0x8_32 = *(uint32_u *)&local_78[8];
        } else {
            sub_140301860(a1, v121, (void *)v122 + 48);
            a1->f0x8_32 = *(uint32_u *)&local_78[8];
            a1->f0x0_64 = *(uint64_u *)local_78;
            v125 = a1;
        }
        v125->f0xc_f32 = v123;
        v125->f0x10_64 = v124;
        v127 = (void *)v121 + 24;
        v122 = v121;
        v121 = v127;
    } while ((void *)v121 != a2);
    return;
}
