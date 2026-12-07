#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455a4fb0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ccdd0.h"

void sub_1455a4fb0(struct s_1455a4fb0_0 *a1, struct s_1455a4fb0_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v6, v9, v13, v14, v15, v16, v27, v32, v38, v45, v53, v54, v59, v65, v74;
    struct s_1455a4fb0_1 *v2, *v23, *v44, *v49, *v94, *v97, *v101, *v104, *v110;
    int64_t v3, v19, v26, v28, v29, v30, v31, v33, v39;
    void *v7, *v8, *v10, *v17, *v18, *v20, *v21, *v22, *v34, *v35, *v36, *v37, *v40, *v41, *v42, *v43,
        *v50, *v55, *v57, *v60, *v62, *v66, *v68, *v69, *v70, *v73, *v75, *v77, *v78, *v80, *v81, *v83,
        *v85, *v89, *v90, *v93, *v105, *v107, *v111, *v113, *v114, *v116, *v118;
    float v11, v24, v46, v47, v56, v64, v76, v86, v87, v98, v99, v102, v103, v121;
    uint128_t v12, v25, v48, v51, v52, v58, v61, v63, v67, v71, v72, v79, v82, v84, v88, v91, v92, v100,
        v106, v108, v109, v112, v115, v117, v122;
    struct s_1455a4fb0_0 *v95, *v96, *v119, *v120, *v123, *v124;
    uint128_t local_78;
    uint8_t local_68[8];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 791), 0)) {
        v2 = a2;
        for (;;) {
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
                    v11 = *(float_u *)v10;
                    *(uint32_u *)local_68 = *(uint32_u *)(v10 + 20);
                    v12 = *(uint128_u *)(v10 + 4);
                    if (v3 > (int64_t)v6) {
                        v13 = v9;
                    } else {
                        v14 = v9;
                        do {
                            v15 = v14 << 1;
                            v16 = v15 + 2;
                            v13 = v15 + 1;
                            if (!(*(float_u *)((void *)a1 + v16 * 24) > *(float_u *)((void *)a1 + v13 * 24))) {
                                v13 = v16;
                            }
                            v17 = (void *)a1 + v13 * 24;
                            v18 = (void *)a1 + v14 * 24;
                            *(uint64_u *)(v18 + 16) = *(uint64_u *)(v17 + 16);
                            *(uint128_u *)v18 = *(uint128_u *)v17;
                            v14 = v13;
                        } while (v14 < v6);
                    }
                    if (__builtin_expect(!!(((uint8_t)v4 & 1) == 0 && v13 == v6), 1)) {
                        *(uint64_u *)(v8 + 16) = *(uint64_u *)(v7 + 16);
                        *(uint128_u *)v8 = *(uint128_u *)v7;
                        v13 = v5;
                    }
                    if (__builtin_expect(!!((int64_t)v13 >= v3), 0)) {
                        for (;;) {
                            v19 = (int64_t)(v13 - 1) >> 1;
                            v20 = (void *)a1 + v19 * 24;
                            if (!(*(float_u *)v20 > v11)) break;
                            v21 = (void *)a1 + v13 * 24;
                            *(uint64_u *)(v21 + 16) = *(uint64_u *)(v20 + 16);
                            *(uint128_u *)v21 = *(uint128_u *)v20;
                            if (v19 < v3) {
                                v13 = v19;
                                goto continue_b88;
                            }
                            v13 = v19;
                        }
                    }
                continue_b88:
                    v22 = (void *)a1 + v13 * 24;
                    *(float_u *)v22 = v11;
                    *(uint128_u *)(v22 + 4) = v12;
                    *(uint32_u *)(v22 + 20) = *(uint32_u *)local_68;
                    if (__builtin_expect(!!(v3 > 1), 1)) {
                        v3 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 25) {
                    return;
                }
                do {
                    v23 = (void *)a2 - 24;
                    v24 = v23->f0x0_f32;
                    *(uint32_u *)local_68 = *(uint32_u *)((void *)a2 - 4);
                    v25 = *(uint128_u *)((void *)a2 - 20);
                    *(uint128_u *)v23 = *(uint128_u *)a1;
                    *(uint64_u *)((void *)a2 - 8) = a1->f0x10_64;
                    v26 = (uint64_t)v23 - (uint64_t)a1;
                    v27 = (v26 >> 3) * -6148914691236517205;
                    v28 = v27 - 1;
                    v29 = v28 >> 1;
                    if (__builtin_expect(!!(v29 < 1), 0)) {
                        v30 = 0;
                    } else {
                        v31 = 0;
                        do {
                            v32 = v31 << 1;
                            v33 = v32 + 2;
                            v30 = v32 + 1;
                            if (!(*(float_u *)((void *)a1 + v33 * 24) > *(float_u *)((void *)a1 + v30 * 24))) {
                                v30 = v33;
                            }
                            v34 = (void *)a1 + v30 * 24;
                            v35 = (void *)a1 + v31 * 24;
                            *(uint64_u *)(v35 + 16) = *(uint64_u *)(v34 + 16);
                            *(uint128_u *)v35 = *(uint128_u *)v34;
                            v31 = v30;
                        } while (v31 < v29);
                    }
                    if (((uint8_t)v27 & 1) == 0 && v30 == v29) {
                        v36 = (void *)a1 + v28 * 24;
                        v37 = (void *)a1 + v29 * 24;
                        *(uint64_u *)(v37 + 16) = *(uint64_u *)(v36 + 16);
                        *(uint128_u *)v37 = *(uint128_u *)v36;
                        v30 = v28;
                    }
                    if (v30 < 1) goto continue_b106;
                    for (;;) {
                        v38 = v30 - 1;
                        v39 = v38 >> 1;
                        v40 = (void *)a1 + ((v39 + (v38 & 0xfffffffffffffffe)) << 3);
                        if (!(*(float_u *)v40 > v24)) break;
                        v41 = (void *)a1 + v30 * 24;
                        *(uint64_u *)(v41 + 16) = *(uint64_u *)(v40 + 16);
                        *(uint128_u *)v41 = *(uint128_u *)v40;
                        if (v38 <= 1) {
                            v30 = 0;
                            break;
                        }
                        v30 = v39;
                    }
                continue_b106:
                    v42 = (void *)a1 + v30 * 24;
                    *(float_u *)v42 = v24;
                    *(uint128_u *)(v42 + 4) = v25;
                    *(uint32_u *)(v42 + 20) = *(uint32_u *)local_68;
                    a2 = v23;
                } while (v26 > 24);
                return;
            }
            v43 = (void *)a2 - 24;
            v44 = (void *)a1 + v3 * 24;
            v45 = (uint64_t)v43 - (uint64_t)a1;
            if (__builtin_expect(!!((int64_t)v45 < 961), 0)) {
                v46 = v44->f0x0_f32;
                if (!(v46 > a1->f0x0_f32)) {
                    v47 = v46;
                } else {
                    *(uint64_u *)local_68 = v44->f0x10_64;
                    v48 = *(uint128_u *)v44;
                    local_78 = v48;
                    v44->f0x10_64 = a1->f0x10_64;
                    *(uint128_u *)v44 = *(uint128_u *)a1;
                    a1->f0x10_64 = *(uint64_u *)local_68;
                    *(uint128_u *)a1 = v48;
                    v47 = v44->f0x0_f32;
                }
                if (!(*(float_u *)v43 > v47)) {
                    v49 = v44;
                } else {
                    v50 = (void *)a2 - 8;
                    *(uint64_u *)local_68 = *(uint64_u *)v50;
                    v51 = *(uint128_u *)v43;
                    local_78 = v51;
                    *(uint64_u *)v50 = v44->f0x10_64;
                    v44->f0x10_64 = *(uint64_u *)local_68;
                    *(uint128_u *)v43 = *(uint128_u *)v44;
                    *(uint128_u *)v44 = v51;
                    if (v44->f0x0_f32 > a1->f0x0_f32) {
                        *(uint64_u *)local_68 = v44->f0x10_64;
                        v52 = *(uint128_u *)v44;
                        local_78 = v52;
                        v44->f0x10_64 = a1->f0x10_64;
                        *(uint128_u *)v44 = *(uint128_u *)a1;
                        a1->f0x10_64 = *(uint64_u *)local_68;
                        *(uint128_u *)a1 = v52;
                        v49 = v44;
                    } else {
                        v49 = v44;
                    }
                }
            } else {
                v53 = ((v45 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v54 = v53 * 24;
                v55 = (void *)a1 + v54;
                v56 = *(float_u *)v55;
                if (v56 > a1->f0x0_f32) {
                    v57 = v55 + 16;
                    *(uint64_u *)local_68 = *(uint64_u *)v57;
                    v58 = *(uint128_u *)v55;
                    local_78 = v58;
                    *(uint64_u *)v57 = a1->f0x10_64;
                    *(uint128_u *)v55 = *(uint128_u *)a1;
                    a1->f0x10_64 = *(uint64_u *)local_68;
                    *(uint128_u *)a1 = v58;
                    v56 = *(float_u *)v55;
                }
                v59 = v53 * 48 + (uint64_t)a1;
                if (*(float_u *)v59 > v56) {
                    v60 = (void *)(v59 + 16);
                    *(uint64_u *)local_68 = *(uint64_u *)v60;
                    v61 = *(uint128_u *)v59;
                    local_78 = v61;
                    v62 = v55 + 16;
                    *(uint64_u *)v60 = *(uint64_u *)v62;
                    *(uint128_u *)v59 = *(uint128_u *)v55;
                    *(uint64_u *)v62 = *(uint64_u *)local_68;
                    *(uint128_u *)v55 = v61;
                    if (__builtin_expect(!!(*(float_u *)v55 > a1->f0x0_f32), 0)) {
                        *(uint64_u *)local_68 = *(uint64_u *)v62;
                        v63 = *(uint128_u *)v55;
                        local_78 = v63;
                        *(uint64_u *)v62 = a1->f0x10_64;
                        *(uint128_u *)v55 = *(uint128_u *)a1;
                        a1->f0x10_64 = *(uint64_u *)local_68;
                        *(uint128_u *)a1 = v63;
                    }
                }
                v64 = v44->f0x0_f32;
                v65 = ((-v53 << 1) - v53) << 3;
                v66 = (void *)v44 + v65;
                if (v64 > *(float_u *)v66) {
                    *(uint64_u *)local_68 = v44->f0x10_64;
                    v67 = *(uint128_u *)v44;
                    local_78 = v67;
                    v68 = v66 + 16;
                    v44->f0x10_64 = *(uint64_u *)v68;
                    *(uint128_u *)v44 = *(uint128_u *)v66;
                    *(uint64_u *)v68 = *(uint64_u *)local_68;
                    *(uint128_u *)v66 = v67;
                    v64 = v44->f0x0_f32;
                }
                v69 = (void *)v44 + v54;
                if (*(float_u *)v69 > v64) {
                    v70 = v69 + 16;
                    *(uint64_u *)local_68 = *(uint64_u *)v70;
                    v71 = *(uint128_u *)v69;
                    local_78 = v71;
                    *(uint64_u *)v70 = v44->f0x10_64;
                    v44->f0x10_64 = *(uint64_u *)local_68;
                    *(uint128_u *)v69 = *(uint128_u *)v44;
                    *(uint128_u *)v44 = v71;
                    if (v44->f0x0_f32 > *(float_u *)v66) {
                        *(uint64_u *)local_68 = v44->f0x10_64;
                        v72 = *(uint128_u *)v44;
                        local_78 = v72;
                        v73 = v66 + 16;
                        v44->f0x10_64 = *(uint64_u *)v73;
                        *(uint128_u *)v44 = *(uint128_u *)v66;
                        *(uint64_u *)v73 = *(uint64_u *)local_68;
                        *(uint128_u *)v66 = v72;
                    }
                }
                v74 = v53 << 1;
                v75 = v43 + v65;
                v76 = *(float_u *)v75;
                v77 = v43 + (((-v74 << 1) - v74) << 3);
                if (v76 > *(float_u *)v77) {
                    v78 = v75 + 16;
                    *(uint64_u *)local_68 = *(uint64_u *)v78;
                    v79 = *(uint128_u *)v75;
                    local_78 = v79;
                    v80 = v77 + 16;
                    *(uint64_u *)v78 = *(uint64_u *)v80;
                    *(uint128_u *)v75 = *(uint128_u *)v77;
                    *(uint64_u *)v80 = *(uint64_u *)local_68;
                    *(uint128_u *)v77 = v79;
                    v76 = *(float_u *)v75;
                }
                if (*(float_u *)v43 > v76) {
                    v81 = (void *)a2 - 8;
                    *(uint64_u *)local_68 = *(uint64_u *)v81;
                    v82 = *(uint128_u *)v43;
                    local_78 = v82;
                    v83 = v75 + 16;
                    *(uint64_u *)v81 = *(uint64_u *)v83;
                    *(uint64_u *)v83 = *(uint64_u *)local_68;
                    *(uint128_u *)v43 = *(uint128_u *)v75;
                    *(uint128_u *)v75 = v82;
                    if (*(float_u *)v75 > *(float_u *)v77) {
                        *(uint64_u *)local_68 = *(uint64_u *)v83;
                        v84 = *(uint128_u *)v75;
                        local_78 = v84;
                        v85 = v77 + 16;
                        *(uint64_u *)v83 = *(uint64_u *)v85;
                        *(uint128_u *)v75 = *(uint128_u *)v77;
                        *(uint64_u *)v85 = *(uint64_u *)local_68;
                        *(uint128_u *)v77 = v84;
                    }
                }
                v86 = v44->f0x0_f32;
                if (!(v86 > *(float_u *)v55)) {
                    v87 = v86;
                } else {
                    *(uint64_u *)local_68 = v44->f0x10_64;
                    v88 = *(uint128_u *)v44;
                    local_78 = v88;
                    v89 = v55 + 16;
                    v44->f0x10_64 = *(uint64_u *)v89;
                    *(uint128_u *)v44 = *(uint128_u *)v55;
                    *(uint64_u *)v89 = *(uint64_u *)local_68;
                    *(uint128_u *)v55 = v88;
                    v87 = v44->f0x0_f32;
                }
                if (!(*(float_u *)v75 > v87)) {
                    v49 = v44;
                } else {
                    v90 = v75 + 16;
                    *(uint64_u *)local_68 = *(uint64_u *)v90;
                    v91 = *(uint128_u *)v75;
                    local_78 = v91;
                    *(uint64_u *)v90 = v44->f0x10_64;
                    v44->f0x10_64 = *(uint64_u *)local_68;
                    *(uint128_u *)v75 = *(uint128_u *)v44;
                    *(uint128_u *)v44 = v91;
                    if (!(v44->f0x0_f32 > *(float_u *)v55)) {
                        v49 = v44;
                    } else {
                        *(uint64_u *)local_68 = v44->f0x10_64;
                        v92 = *(uint128_u *)v44;
                        local_78 = v92;
                        v93 = v55 + 16;
                        v44->f0x10_64 = *(uint64_u *)v93;
                        *(uint128_u *)v44 = *(uint128_u *)v55;
                        *(uint64_u *)v93 = *(uint64_u *)local_68;
                        *(uint128_u *)v55 = v92;
                        v49 = v44;
                    }
                }
            }
            while ((uint64_t)v49 > (uint64_t)a1) {
                v94 = (void *)v49 - 24;
                if (f32_lessgreater(v49->f0x0_f32, v94->f0x0_f32)) break;
                v49 = v94;
            }
            v95 = (void *)v44 + 24;
            while ((uint64_t)v95 < (uint64_t)a2) {
                if (f32_lessgreater(v49->f0x0_f32, v95->f0x0_f32)) break;
                v95 = (void *)v95 + 24;
            }
            v96 = v95;
            v97 = v49;
            for (;;) {
                if ((uint64_t)v95 < (uint64_t)a2) {
                    v98 = v95->f0x0_f32;
                    v99 = v49->f0x0_f32;
                    if (!(v99 > v98)) {
                        if (v98 > v99) goto L_b47;
                        if (v95 != v96) {
                            *(uint64_u *)local_68 = v96->f0x10_64;
                            v100 = *(uint128_u *)v96;
                            local_78 = v100;
                            *(uint128_u *)v96 = *(uint128_u *)v95;
                            v96->f0x10_64 = v95->f0x10_64;
                            v95->f0x10_64 = *(uint64_u *)local_68;
                            *(uint128_u *)v95 = v100;
                        }
                        v96 = (void *)v96 + 24;
                    }
                    v95 = (void *)v95 + 24;
                    continue;
                }
            L_b47:
                if ((uint64_t)v97 <= (uint64_t)a1) {
                    v101 = v97;
                } else {
                    do {
                        v102 = v49->f0x0_f32;
                        v101 = (void *)v97 - 24;
                        v103 = v101->f0x0_f32;
                        if (!(v103 > v102)) {
                            if (v102 > v103) {
                                v101 = v97;
                                goto L_b56;
                            }
                            v104 = (void *)v49 - 24;
                            if (v97 == v49) {
                                v49 = v104;
                            } else {
                                v105 = (void *)v49 - 8;
                                *(uint64_u *)local_68 = *(uint64_u *)v105;
                                v106 = *(uint128_u *)v104;
                                local_78 = v106;
                                v107 = (void *)v97 - 8;
                                *(uint64_u *)v105 = *(uint64_u *)v107;
                                *(uint128_u *)v104 = *(uint128_u *)v101;
                                *(uint64_u *)v107 = *(uint64_u *)local_68;
                                *(uint128_u *)v101 = v106;
                                v49 = v104;
                            }
                        }
                        v97 = v101;
                    } while ((uint64_t)v97 > (uint64_t)a1);
                }
            L_b56:
                if ((void *)v95 == a2 && (void *)v101 == a1) break;
                if (!((void *)v101 == a1)) {
                    v97 = (void *)v101 - 24;
                    if ((void *)v95 == a2) {
                        v110 = (void *)v49 - 24;
                        if (v101 != v49) {
                            v111 = (void *)v101 - 8;
                            *(uint64_u *)local_68 = *(uint64_u *)v111;
                            v112 = *(uint128_u *)v97;
                            v113 = (void *)v49 - 8;
                            *(uint64_u *)v111 = *(uint64_u *)v113;
                            *(uint128_u *)v97 = *(uint128_u *)v110;
                            *(uint64_u *)v113 = *(uint64_u *)local_68;
                            *(uint128_u *)v110 = v112;
                        }
                        v114 = (void *)v49 - 8;
                        *(uint64_u *)local_68 = *(uint64_u *)v114;
                        v115 = *(uint128_u *)v110;
                        local_78 = v115;
                        v116 = (void *)v96 - 8;
                        *(uint64_u *)v114 = *(uint64_u *)v116;
                        v96 = (void *)v96 - 24;
                        *(uint128_u *)v110 = *(uint128_u *)v96;
                        *(uint64_u *)v116 = *(uint64_u *)local_68;
                        *(uint128_u *)v96 = v115;
                        v49 = v110;
                    } else {
                        *(uint64_u *)local_68 = v95->f0x10_64;
                        v117 = *(uint128_u *)v95;
                        local_78 = v117;
                        v118 = (void *)v101 - 8;
                        v95->f0x10_64 = *(uint64_u *)v118;
                        *(uint128_u *)v95 = *(uint128_u *)v97;
                        *(uint64_u *)v118 = *(uint64_u *)local_68;
                        *(uint128_u *)v97 = v117;
                        v95 = (void *)v95 + 24;
                    }
                } else {
                    if (v96 != v95) {
                        *(uint64_u *)local_68 = v49->f0x10_64;
                        v108 = *(uint128_u *)v49;
                        v49->f0x10_64 = v96->f0x10_64;
                        *(uint128_u *)v49 = *(uint128_u *)v96;
                        v96->f0x10_64 = *(uint64_u *)local_68;
                        *(uint128_u *)v96 = v108;
                    }
                    *(uint64_u *)local_68 = v49->f0x10_64;
                    v109 = *(uint128_u *)v49;
                    local_78 = v109;
                    v49->f0x10_64 = v95->f0x10_64;
                    *(uint128_u *)v49 = *(uint128_u *)v95;
                    v95->f0x10_64 = *(uint64_u *)local_68;
                    *(uint128_u *)v95 = v109;
                    v95 = (void *)v95 + 24;
                    v49 = (void *)v49 + 24;
                    v96 = (void *)v96 + 24;
                    v97 = v101;
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v49 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v96)) {
                sub_1455a4fb0(v96, a2, a3);
                v2 = v49;
                a2 = v49;
                v96 = a1;
            } else {
                sub_1455a4fb0(a1, v49, a3);
                v2 = a2;
                a1 = v96;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 792) {
                a1 = v96;
                break;
            }
        }
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x18_32 == a2) {
        return;
    }
    v119 = a1;
    v120 = (void *)a1 + 24;
    for (;;) {
        v121 = v119->f0x18_f32;
        *(uint32_u *)local_68 = v119->f0x2c_32;
        v122 = *(uint128_u *)((void *)v119 + 28);
        if (v121 > a1->f0x0_f32) {
            sub_140301860(a1, v120, (void *)v119 + 48);
            v123 = a1;
        } else if (!(v121 > *(float_u *)((void *)v120 - 24))) {
            v123 = v120;
        } else {
            v124 = v120;
            for (;;) {
                v123 = (void *)v124 - 24;
                v124->f0x10_64 = *(uint64_u *)((void *)v124 - 8);
                *(uint128_u *)v124 = *(uint128_u *)v123;
                if (v121 > *(float_u *)((void *)v124 - 48)) {
                    v124 = v123;
                } else {
                    break;
                }
            }
        }
        v123->f0x0_f32 = v121;
        *(uint128_u *)((void *)v123 + 4) = v122;
        v123->f0x14_32 = *(uint32_u *)local_68;
        if ((void *)&v120->f0x18_32 == a2) {
            return;
        }
        v119 = v120;
        v120 = (void *)v120 + 24;
    }
}
