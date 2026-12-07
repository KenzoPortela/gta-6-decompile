#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d562b0.h"
#include "americas/src/sub_story/game/network/network_140d56b20.h"
#include "americas/src/sub_story/game/renderer/renderer_143747170.h"

void sub_140d562b0(struct s_140d562b0_0 *a1, struct s_140d562b0_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v9, v11, v13, v16, v17, v28, v30, v32, v37, v43, v51, v54, v55, v56, v57, v58,
        v59, v71, v72, v73, v74, v79, v81, v84, v86, v87, v88, v89, v90, v91, v92, v93, v95, v96, v97,
        v98, v100, v107, v108, v111, v112, v116, v120, v121;
    struct s_140d562b0_1 *v2, *v25, *v49, *v60, *v61, *v68, *v76, *v78, *v94;
    int64_t v3, v6, v14, v15, v20, v31, v33, v34, v35, v36, v38, v44;
    void *v7, *v8, *v10, *v18, *v19, *v21, *v23, *v24, *v27, *v29, *v39, *v40, *v41, *v42, *v45, *v47,
        *v48, *v80, *v82, *v83, *v85, *v99, *v101, *v102, *v103, *v105, *v106, *v109, *v110, *v113, *v122,
        *v124;
    struct s_140d56b20_1 *v12;
    struct s_140d56b20_0 *v22;
    struct s_140d56b20_0 *v26, *v62, *v77;
    struct s_140d56b20_0 *v46;
    struct s_143747170_1 *v50, *v53;
    struct s_140d562b0_0 *v52, *v64, *v67, *v104, *v114, *v115, *v123, *v125;
    struct s_140d56b20_0 *v63, *v65, *v70, *v75;
    struct s_140d56b20_0 *v66, *v69, *v119, *v126;
    uint32_t v117, v118;
    uint64_t local_a0;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 791) {
        v2 = a2;
        for (;;) {
            local_a0 = (uint64_t)a2;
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
                    v11 = *(uint64_u *)(v10 + 8);
                    v12 = *(ptr_u *)v10;
                    v13 = *(uint64_u *)(v10 + 16);
                    if (v3 > v6) {
                        v14 = v9;
                    } else {
                        v15 = v9;
                        do {
                            v16 = v15 << 1;
                            v17 = v16 + 2;
                            v14 = v16 + 1;
                            if ((uint8_t)sub_140d56b20(*(uint64_u *)((void *)a1 + v17 * 24), *(uint64_u *)((void *)a1 + v14 * 24)) == 0) {
                                v14 = v17;
                            }
                            v18 = (void *)a1 + v14 * 24;
                            v19 = (void *)a1 + v15 * 24;
                            *(uint64_u *)v19 = *(uint64_u *)v18;
                            *(uint64_u *)(v19 + 8) = *(uint64_u *)(v18 + 8);
                            *(uint64_u *)(v19 + 16) = *(uint64_u *)(v18 + 16);
                            v15 = v14;
                        } while (v15 < v6);
                    }
                    if (((uint8_t)v4 & 1) == 0 && v14 == v6) {
                        *(uint64_u *)v8 = *(uint64_u *)v7;
                        *(uint64_u *)(v8 + 8) = *(uint64_u *)(v7 + 8);
                        *(uint64_u *)(v8 + 16) = *(uint64_u *)(v7 + 16);
                        v14 = v5;
                    }
                    if (v14 >= v3) {
                        for (;;) {
                            v20 = (v14 - 1) >> 1;
                            v21 = (void *)a1 + v20 * 24;
                            v22 = *(ptr_u *)v21;
                            if ((uint8_t)sub_140d56b20(v22, v12) == 0) break;
                            v23 = (void *)a1 + v14 * 24;
                            *(ptr_u *)v23 = v22;
                            *(uint64_u *)(v23 + 8) = *(uint64_u *)(v21 + 8);
                            *(uint64_u *)(v23 + 16) = *(uint64_u *)(v21 + 16);
                            if (v20 < v3) {
                                v14 = v20;
                                goto continue_b71;
                            }
                            v14 = v20;
                        }
                    }
                continue_b71:
                    v24 = (void *)a1 + v14 * 24;
                    *(ptr_u *)v24 = v12;
                    *(uint64_u *)(v24 + 8) = v11;
                    *(uint64_u *)(v24 + 16) = v13;
                    if (v3 > 1) {
                        v3 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 25) {
                    return;
                }
                do {
                    v25 = (void *)a2 - 24;
                    v26 = (struct s_140d56b20_0 *)v25->f0x0_64;
                    v27 = (void *)a2 - 16;
                    v28 = *(uint64_u *)v27;
                    v29 = (void *)a2 - 8;
                    v30 = *(uint64_u *)v29;
                    v31 = (uint64_t)v25 - (uint64_t)a1;
                    v25->f0x0_64 = a1->f0x0_64;
                    *(uint64_u *)v27 = a1->f0x8_64;
                    *(uint64_u *)v29 = a1->f0x10_64;
                    v32 = (v31 >> 3) * -6148914691236517205;
                    v33 = v32 - 1;
                    v34 = v33 >> 1;
                    if (v34 < 1) {
                        v35 = 0;
                    } else {
                        v36 = 0;
                        do {
                            v37 = v36 << 1;
                            v38 = v37 + 2;
                            v35 = v37 + 1;
                            if ((uint8_t)sub_140d56b20(*(uint64_u *)((void *)a1 + v38 * 24), *(uint64_u *)((void *)a1 + v35 * 24)) == 0) {
                                v35 = v38;
                            }
                            v39 = (void *)a1 + v35 * 24;
                            v40 = (void *)a1 + v36 * 24;
                            *(uint64_u *)v40 = *(uint64_u *)v39;
                            *(uint64_u *)(v40 + 8) = *(uint64_u *)(v39 + 8);
                            *(uint64_u *)(v40 + 16) = *(uint64_u *)(v39 + 16);
                            v36 = v35;
                        } while (v36 < v34);
                    }
                    if (((uint8_t)v32 & 1) == 0 && v35 == v34) {
                        v41 = (void *)a1 + v33 * 24;
                        v42 = (void *)a1 + v34 * 24;
                        *(uint64_u *)v42 = *(uint64_u *)v41;
                        *(uint64_u *)(v42 + 8) = *(uint64_u *)(v41 + 8);
                        *(uint64_u *)(v42 + 16) = *(uint64_u *)(v41 + 16);
                        v35 = v33;
                    }
                    if (v35 < 1) goto continue_b88;
                    for (;;) {
                        v43 = v35 - 1;
                        v44 = v43 >> 1;
                        v45 = (void *)a1 + ((v44 + (v43 & 0xfffffffffffffffe)) << 3);
                        v46 = *(ptr_u *)v45;
                        if ((uint8_t)sub_140d56b20(v46, v26) == 0) break;
                        v47 = (void *)a1 + v35 * 24;
                        *(ptr_u *)v47 = v46;
                        *(uint64_u *)(v47 + 8) = *(uint64_u *)(v45 + 8);
                        *(uint64_u *)(v47 + 16) = *(uint64_u *)(v45 + 16);
                        if (v43 <= 1) {
                            v35 = 0;
                            break;
                        }
                        v35 = v44;
                    }
                continue_b88:
                    v48 = (void *)a1 + v35 * 24;
                    *(ptr_u *)v48 = v26;
                    *(uint64_u *)(v48 + 8) = v28;
                    *(uint64_u *)(v48 + 16) = v30;
                    a2 = v25;
                } while (v31 > 24);
                return;
            }
            v49 = (void *)a1 + v3 * 24;
            v50 = (void *)a2 - 24;
            v51 = (uint64_t)v50 - (uint64_t)a1;
            if ((int64_t)v51 < 961) {
                v52 = a1;
                v53 = v50;
            } else {
                v54 = (v51 >> 3) * 0xaaaaaaaaaaaaaaab + 1;
                v55 = v54 >> 3;
                v56 = (v54 & 0xfffffffffffffff8) * 3;
                v52 = (void *)a1 + v56;
                v57 = v55 << 1;
                sub_143747170(a1, v52, (void *)a1 + v55 * 48);
                v58 = -v55;
                v59 = (v58 << 3) + (v58 << 4);
                sub_143747170((void *)v49 + v59, v49, (void *)v49 + v56);
                v53 = (void *)v50 + v59;
                sub_143747170((void *)v50 + (((-v57 << 1) - v57) << 3), v53, v50);
            }
            sub_143747170(v52, v49, v53);
            v60 = v49;
            while ((uint64_t)v60 > (uint64_t)a1) {
                v61 = (void *)v60 - 24;
                v62 = (struct s_140d56b20_0 *)v61->f0x0_64;
                v63 = (struct s_140d56b20_0 *)v60->f0x0_64;
                if ((uint8_t)sub_140d56b20(v62, v63) != 0) break;
                if ((uint8_t)sub_140d56b20(v63, v62) != 0) break;
                v60 = v61;
            }
            v64 = (void *)v49 + 24;
            while ((uint64_t)v64 < (uint64_t)a2) {
                v65 = (struct s_140d56b20_0 *)v60->f0x0_64;
                v66 = (struct s_140d56b20_0 *)v64->f0x0_64;
                if ((uint8_t)sub_140d56b20(v66, v65) != 0) break;
                if ((uint8_t)sub_140d56b20(v65, v66) != 0) break;
                v64 = (void *)v64 + 24;
            }
            v67 = v64;
            v68 = v60;
            for (;;) {
                if ((uint64_t)v64 < (uint64_t)a2) {
                    v69 = (struct s_140d56b20_0 *)v64->f0x0_64;
                    v70 = (struct s_140d56b20_0 *)v60->f0x0_64;
                    if ((uint8_t)sub_140d56b20(v70, v69) == 0) {
                        if ((uint8_t)sub_140d56b20(v69, v70) != 0) goto L_140d56594;
                        if (v64 != v67) {
                            v71 = v67->f0x0_64;
                            v72 = v67->f0x10_64;
                            v67->f0x0_64 = (uint64_t)v69;
                            v73 = v64->f0x8_64;
                            v67->f0x10_64 = v64->f0x10_64;
                            v64->f0x0_64 = v71;
                            v74 = v67->f0x8_64;
                            v67->f0x8_64 = v73;
                            v64->f0x8_64 = v74;
                            v64->f0x10_64 = v72;
                        }
                        v67 = (void *)v67 + 24;
                    }
                    v64 = (void *)v64 + 24;
                    continue;
                }
            L_140d56594:
                if ((uint64_t)v68 > (uint64_t)a1) {
                    for (;;) {
                        v75 = (struct s_140d56b20_0 *)v60->f0x0_64;
                        v76 = (void *)v68 - 24;
                        v77 = (struct s_140d56b20_0 *)v76->f0x0_64;
                        if ((uint8_t)sub_140d56b20(v77, v75) == 0) {
                            if ((uint8_t)sub_140d56b20(v75, v77) != 0) break;
                            v78 = (void *)v60 - 24;
                            if (v68 == v60) {
                                v60 = v78;
                            } else {
                                v79 = v78->f0x0_64;
                                v80 = (void *)v60 - 8;
                                v81 = *(uint64_u *)v80;
                                v78->f0x0_64 = (uint64_t)v77;
                                v82 = (void *)v68 - 8;
                                v83 = (void *)v68 - 16;
                                v84 = *(uint64_u *)v83;
                                *(uint64_u *)v80 = *(uint64_u *)v82;
                                v76->f0x0_64 = v79;
                                v85 = (void *)v60 - 16;
                                v86 = *(uint64_u *)v85;
                                *(uint64_u *)v85 = v84;
                                *(uint64_u *)v83 = v86;
                                *(uint64_u *)v82 = v81;
                                v60 = v78;
                            }
                        }
                        if ((uint64_t)v76 <= (uint64_t)a1) goto L_b43;
                        v68 = v76;
                    }
                }
                v76 = v68;
            L_b43:
                if ((void *)v64 == a2 && (void *)v76 == a1) break;
                if ((void *)v76 == a1) {
                    v87 = v60->f0x0_64;
                    if (v67 != v64) {
                        v88 = v60->f0x10_64;
                        v60->f0x0_64 = v67->f0x0_64;
                        v89 = v67->f0x8_64;
                        v60->f0x10_64 = v67->f0x10_64;
                        v67->f0x0_64 = v87;
                        v90 = v60->f0x8_64;
                        v60->f0x8_64 = v89;
                        v67->f0x8_64 = v90;
                        v67->f0x10_64 = v88;
                        v87 = v60->f0x0_64;
                    }
                    v91 = v60->f0x10_64;
                    v60->f0x0_64 = v64->f0x0_64;
                    v92 = v64->f0x8_64;
                    v60->f0x10_64 = v64->f0x10_64;
                    v64->f0x0_64 = v87;
                    v93 = v60->f0x8_64;
                    v60->f0x8_64 = v92;
                    v64->f0x8_64 = v93;
                    v64->f0x10_64 = v91;
                    v64 = (void *)v64 + 24;
                    v60 = (void *)v60 + 24;
                    v67 = (void *)v67 + 24;
                    v68 = v76;
                } else {
                    v68 = (void *)v76 - 24;
                    if ((void *)v64 == a2) {
                        v94 = (void *)v60 - 24;
                        v95 = v94->f0x0_64;
                        if (v76 == v60) {
                            v96 = v95;
                            v97 = *(uint64_u *)((void *)v60 - 16);
                            v98 = *(uint64_u *)((void *)v60 - 8);
                        } else {
                            v96 = v68->f0x0_64;
                            v99 = (void *)v76 - 16;
                            v100 = *(uint64_u *)v99;
                            v101 = (void *)v76 - 8;
                            v98 = *(uint64_u *)v101;
                            v68->f0x0_64 = v95;
                            v102 = (void *)v60 - 16;
                            *(uint64_u *)v99 = *(uint64_u *)v102;
                            v103 = (void *)v60 - 8;
                            *(uint64_u *)v101 = *(uint64_u *)v103;
                            v94->f0x0_64 = v96;
                            *(uint64_u *)v102 = v100;
                            *(uint64_u *)v103 = v98;
                            v97 = v100;
                        }
                        v104 = (void *)v67 - 24;
                        v94->f0x0_64 = v104->f0x0_64;
                        v105 = (void *)v67 - 16;
                        *(uint64_u *)((void *)v60 - 16) = *(uint64_u *)v105;
                        v106 = (void *)v67 - 8;
                        *(uint64_u *)((void *)v60 - 8) = *(uint64_u *)v106;
                        v104->f0x0_64 = v96;
                        *(uint64_u *)v105 = v97;
                        *(uint64_u *)v106 = v98;
                        v60 = v94;
                        v67 = v104;
                    } else {
                        v107 = v64->f0x0_64;
                        v108 = v64->f0x10_64;
                        v64->f0x0_64 = v68->f0x0_64;
                        v109 = (void *)v76 - 8;
                        v110 = (void *)v76 - 16;
                        v111 = *(uint64_u *)v110;
                        v64->f0x10_64 = *(uint64_u *)v109;
                        v68->f0x0_64 = v107;
                        v112 = v64->f0x8_64;
                        v64->f0x8_64 = v111;
                        *(uint64_u *)v110 = v112;
                        *(uint64_u *)v109 = v108;
                        v64 = (void *)v64 + 24;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v60 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v67)) {
                sub_140d562b0(v67, a2, a3);
                v67 = a1;
                a2 = v60;
                v2 = v60;
            } else {
                sub_140d562b0(a1, v60, a3);
                a1 = v67;
                v2 = a2;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 792) {
                a1 = v67;
                break;
            }
        }
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x18_64 == a2) {
        return;
    }
    v113 = (void *)a1 + 8;
    v114 = a1;
    v115 = (void *)a1 + 24;
    v116 = 24;
    for (;;) {
        v117 = v114->f0x20_32;
        v118 = v114->f0x24_32;
        v119 = (struct s_140d56b20_0 *)v114->f0x18_64;
        v120 = v114->f0x28_64;
        if ((uint8_t)sub_140d56b20(v119, a1->f0x0_64) != 0) {
            v121 = v116;
            do {
                v122 = (void *)a1 + v121;
                *(uint64_u *)v122 = *(uint64_u *)(v122 - 24);
                *(uint64_u *)(v122 + 8) = *(uint64_u *)(v122 - 16);
                *(uint64_u *)(v122 + 16) = *(uint64_u *)(v122 - 8);
                v121 = v121 - 24;
            } while (v121 != 0);
            v123 = a1;
            v124 = v113;
        } else {
            v123 = v115;
            for (;;) {
                v125 = (void *)v123 - 24;
                v126 = (struct s_140d56b20_0 *)v125->f0x0_64;
                if ((uint8_t)sub_140d56b20(v119, v126) == 0) break;
                v123->f0x0_64 = (uint64_t)v126;
                v123->f0x8_64 = *(uint64_u *)((void *)v123 - 16);
                v123->f0x10_64 = *(uint64_u *)((void *)v123 - 8);
                v123 = v125;
            }
            v124 = (void *)v123 + 8;
        }
        v123->f0x0_64 = (uint64_t)v119;
        *(uint32_u *)v124 = v117;
        v116 = v116 + 24;
        v123->f0xc_32 = v118;
        v123->f0x10_64 = v120;
        if ((void *)&v115->f0x18_64 == a2) {
            return;
        }
        v114 = v115;
        v115 = (void *)v115 + 24;
    }
}
