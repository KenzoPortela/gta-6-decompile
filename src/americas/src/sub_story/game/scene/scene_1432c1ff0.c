#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1432c1ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/scene/scene_14200fee0.h"

void sub_1432c1ff0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v7, v12, v15, v18, v25, v26, v29, v34, v35, v37, v42, v44, v46, v47, v48, v49, v51,
        v52, v54, v57, v58, v59, v61, v62, v67, v71, v72, v73, v76, v77, v80, v84, v85, v87, v88, v90,
        v93, v96, v98, v101, v103, v107, v109, v110, v113, v115, v117, v118, v119, v121, v122, v123, v128,
        v131;
    void *v2, *v10, *v14, *v23, *v28, *v30, *v31, *v38, *v43, *v53, *v63, *v64, *v69, *v75, *v78, *v82,
        *v94, *v99, *v104, *v105, *v111, *v116, *v120, *v124, *v125, *v132, *v133, *v135;
    int64_t v3, v5, v8, v9, v13, v17, v19, v20, v21, v22, v27, v32;
    struct s_1432c1ff0_58 *v6;
    struct s_1432c1ff0_59 *v11;
    struct s_1432c1ff0_44 *v16, *v39, *v81, *v97, *v114;
    struct s_1432c1ff0_62 *v24;
    struct s_1432c1ff0_32 *v33, *v40, *v45, *v56, *v102, *v106, *v126, *v127;
    struct s_1432c1ff0_54 *v36;
    uint32_t v41, v130;
    struct s_1432c1ff0_34 *v50;
    struct s_1432c1ff0_36 *v55;
    struct s_1432c1ff0_37 *v60;
    struct s_1432c1ff0_39 *v65, *v68;
    struct s_1432c1ff0_40 *v66;
    struct s_1432c1ff0_41 *v70;
    struct s_1432c1ff0_42 *v74;
    struct s_1432c1ff0_45 *v79;
    struct s_1432c1ff0_46 *v83;
    struct s_1432c1ff0_47 *v86;
    struct s_1432c1ff0_50 *v89;
    struct s_1432c1ff0_51 *v91;
    struct s_1432c1ff0_52 *v92;
    struct s_1432c1ff0_55 *v95, *v100, *v108, *v112;
    struct s_1432c1ff0_56 *v129;
    struct s_1432c1ff0_57 *v134;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_70 = (uint64_t)a2;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = *(ptr_u *)(a1 + (v3 << 3) - 8);
                    v7 = v3 - 1;
                    if (v3 > v5) {
                        v8 = v7;
                    } else {
                        v9 = v7;
                        do {
                            v10 = a1 + (v9 << 4);
                            v11 = *(ptr_u *)(v10 + 8);
                            v12 = sub_14200fee0(*(uint64_u *)(*(uint64_u *)(v10 + 16) + 16));
                            if ((uint32_t)v12 < (uint32_t)sub_14200fee0(v11->f0x10_64)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v9 << 3)) = *(uint64_u *)(a1 + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(a1 + (v5 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        for (;;) {
                            v13 = (v8 - 1) >> 1;
                            v14 = a1 + (v13 << 3);
                            v15 = sub_14200fee0(*(uint64_u *)(*(uint64_u *)v14 + 16));
                            if ((uint32_t)v15 >= (uint32_t)sub_14200fee0(v6->f0x10_64)) break;
                            *(uint64_u *)(a1 + (v8 << 3)) = *(uint64_u *)v14;
                            if (v13 < v3) {
                                v8 = v13;
                                break;
                            }
                            v8 = v13;
                        }
                    }
                    *(ptr_u *)(a1 + (v8 << 3)) = v6;
                    if (v3 > 1) {
                        v3 = v7;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)v2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    v2 = v2 - 8;
                    v16 = *(ptr_u *)v2;
                    v17 = (uint64_t)v2 - (uint64_t)a1;
                    v18 = v17 >> 3;
                    *(uint64_u *)v2 = *(uint64_u *)a1;
                    v19 = v18 - 1;
                    v20 = v19 >> 1;
                    if (v20 < 1) {
                        v21 = 0;
                    } else {
                        v22 = 0;
                        do {
                            v23 = a1 + (v22 << 4);
                            v24 = *(ptr_u *)(v23 + 8);
                            v25 = sub_14200fee0(*(uint64_u *)(*(uint64_u *)(v23 + 16) + 16));
                            if ((uint32_t)v25 < (uint32_t)sub_14200fee0(v24->f0x10_64)) {
                                v21 = (v22 << 1) + 1;
                            } else {
                                v21 = (v22 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v22 << 3)) = *(uint64_u *)(a1 + (v21 << 3));
                            v22 = v21;
                        } while (v22 < v20);
                    }
                    if (((uint8_t)v17 & 8) == 0 && v21 == v20) {
                        *(uint64_u *)(a1 + (v20 << 3)) = *(uint64_u *)(a1 + (v18 << 3) - 8);
                        v21 = v19;
                    }
                    if (v21 < 1) goto continue_b110;
                    for (;;) {
                        v26 = v21 - 1;
                        v27 = v26 >> 1;
                        v28 = a1 + (v27 << 3);
                        v29 = sub_14200fee0(*(uint64_u *)(*(uint64_u *)v28 + 16));
                        if ((uint32_t)v29 >= (uint32_t)sub_14200fee0(v16->f0x10_64)) break;
                        *(uint64_u *)(a1 + (v21 << 3)) = *(uint64_u *)v28;
                        if (v26 <= 1) {
                            v21 = 0;
                            break;
                        }
                        v21 = v27;
                    }
                continue_b110:
                    *(ptr_u *)(a1 + (v21 << 3)) = v16;
                    if (v17 <= 8) {
                        return;
                    }
                }
            }
            v30 = a1 + (v3 << 3);
            local_58 = (uint64_t)a2;
            local_50 = a3;
            v31 = v2 - 8;
            v32 = (int64_t)((uint64_t)v31 - (uint64_t)a1) >> 3;
            if (v32 < 41) {
                v33 = *(ptr_u *)a1;
                v34 = sub_14200fee0(*(uint64_u *)(*(uint64_u *)v30 + 16));
                if ((uint32_t)v34 < (uint32_t)sub_14200fee0(v33->f0x10_64)) {
                    v35 = *(uint64_u *)v30;
                    *(uint64_u *)v30 = *(uint64_u *)a1;
                    *(uint64_u *)a1 = v35;
                }
                v36 = *(ptr_u *)v30;
                v37 = sub_14200fee0(*(uint64_u *)(*(uint64_u *)v31 + 16));
                if ((uint32_t)v37 >= (uint32_t)sub_14200fee0(v36->f0x10_64)) {
                    v38 = v30;
                    goto L_b29;
                }
                v39 = *(ptr_u *)v31;
                *(uint64_u *)v31 = *(uint64_u *)v30;
                *(ptr_u *)v30 = v39;
                v40 = *(ptr_u *)a1;
                v41 = (uint32_t)sub_14200fee0(v39->f0x10_64);
                v42 = sub_14200fee0(v40->f0x10_64);
                local_60 = (uint64_t)a1;
                v43 = a1;
            } else {
                v44 = v32 + 1;
                local_48 = (uint64_t)v31;
                v45 = *(ptr_u *)a1;
                v46 = v44 & 0xfffffffffffffff8;
                v43 = a1 + v46;
                v47 = sub_14200fee0(*(uint64_u *)(*(uint64_u *)v43 + 16));
                if ((uint32_t)v47 < (uint32_t)sub_14200fee0(v45->f0x10_64)) {
                    v48 = *(uint64_u *)v43;
                    *(uint64_u *)v43 = *(uint64_u *)a1;
                    *(uint64_u *)a1 = v48;
                }
                v49 = v44 >> 3;
                v50 = *(ptr_u *)v43;
                v51 = v49 << 1;
                v52 = v49 << 4;
                v53 = a1 + v52;
                v54 = sub_14200fee0(*(uint64_u *)(*(uint64_u *)v53 + 16));
                if ((uint32_t)v54 < (uint32_t)sub_14200fee0(v50->f0x10_64)) {
                    v55 = *(ptr_u *)v53;
                    *(uint64_u *)v53 = *(uint64_u *)v43;
                    *(ptr_u *)v43 = v55;
                    v56 = *(ptr_u *)a1;
                    v57 = sub_14200fee0(v55->f0x10_64);
                    if ((uint32_t)v57 < (uint32_t)sub_14200fee0(v56->f0x10_64)) {
                        v58 = *(uint64_u *)v43;
                        *(uint64_u *)v43 = *(uint64_u *)a1;
                        *(uint64_u *)a1 = v58;
                    }
                }
                local_60 = (uint64_t)v43;
                v59 = -v49;
                v60 = *(ptr_u *)(v30 - v46);
                v61 = sub_14200fee0(*(uint64_u *)(*(uint64_u *)v30 + 16));
                if ((uint32_t)v61 < (uint32_t)sub_14200fee0(v60->f0x10_64)) {
                    v62 = *(uint64_u *)v30;
                    v63 = v30 + (v59 << 3);
                    *(uint64_u *)v30 = *(uint64_u *)v63;
                    *(uint64_u *)v63 = v62;
                }
                v64 = v30 + v46;
                v65 = *(ptr_u *)v64;
                v66 = *(ptr_u *)v30;
                local_68 = v3;
                v67 = sub_14200fee0(v65->f0x10_64);
                if ((uint32_t)v67 < (uint32_t)sub_14200fee0(v66->f0x10_64)) {
                    v68 = *(ptr_u *)v64;
                    *(uint64_u *)v64 = *(uint64_u *)v30;
                    *(ptr_u *)v30 = v68;
                    v69 = v30 + (v59 << 3);
                    v70 = *(ptr_u *)v69;
                    v71 = sub_14200fee0(v68->f0x10_64);
                    if ((uint32_t)v71 < (uint32_t)sub_14200fee0(v70->f0x10_64)) {
                        v72 = *(uint64_u *)v30;
                        *(uint64_u *)v30 = *(uint64_u *)v69;
                        *(uint64_u *)v69 = v72;
                    }
                }
                v73 = -v51;
                v74 = *(ptr_u *)(v31 - v52);
                v75 = v31 + (v59 << 3);
                v76 = sub_14200fee0(*(uint64_u *)(*(uint64_u *)v75 + 16));
                if ((uint32_t)v76 < (uint32_t)sub_14200fee0(v74->f0x10_64)) {
                    v77 = *(uint64_u *)v75;
                    v78 = v31 + (v73 << 3);
                    *(uint64_u *)v75 = *(uint64_u *)v78;
                    *(uint64_u *)v78 = v77;
                }
                v79 = *(ptr_u *)v75;
                v80 = sub_14200fee0(*(uint64_u *)(*(uint64_u *)v31 + 16));
                if ((uint32_t)v80 < (uint32_t)sub_14200fee0(v79->f0x10_64)) {
                    v81 = *(ptr_u *)v31;
                    *(uint64_u *)v31 = *(uint64_u *)v75;
                    *(ptr_u *)v75 = v81;
                    v82 = v31 + (v73 << 3);
                    v83 = *(ptr_u *)v82;
                    v84 = sub_14200fee0(v81->f0x10_64);
                    if ((uint32_t)v84 < (uint32_t)sub_14200fee0(v83->f0x10_64)) {
                        v85 = *(uint64_u *)v75;
                        *(uint64_u *)v75 = *(uint64_u *)v82;
                        *(uint64_u *)v82 = v85;
                    }
                }
                v86 = *(ptr_u *)v43;
                v87 = sub_14200fee0(*(uint64_u *)(*(uint64_u *)v30 + 16));
                if ((uint32_t)v87 < (uint32_t)sub_14200fee0(v86->f0x10_64)) {
                    v88 = *(uint64_u *)v30;
                    *(uint64_u *)v30 = *(uint64_u *)v43;
                    *(uint64_u *)v43 = v88;
                }
                v89 = *(ptr_u *)v30;
                v90 = sub_14200fee0(*(uint64_u *)(*(uint64_u *)v75 + 16));
                if ((uint32_t)v90 >= (uint32_t)sub_14200fee0(v89->f0x10_64)) {
                    v38 = v30;
                    goto L_b29;
                }
                v91 = *(ptr_u *)v75;
                *(uint64_u *)v75 = *(uint64_u *)v30;
                *(ptr_u *)v30 = v91;
                v92 = *(ptr_u *)v43;
                v41 = (uint32_t)sub_14200fee0(v91->f0x10_64);
                v42 = sub_14200fee0(v92->f0x10_64);
            }
            if (v41 >= (uint32_t)v42) {
                v38 = v30;
            } else {
                v93 = *(uint64_u *)v30;
                *(uint64_u *)v30 = *(uint64_u *)v43;
                *(uint64_u *)v43 = v93;
                v38 = v30;
            }
        L_b29:
            while ((uint64_t)v38 > (uint64_t)a1) {
                v94 = v38 - 8;
                v95 = *(ptr_u *)v38;
                v96 = sub_14200fee0(*(uint64_u *)(*(uint64_u *)v94 + 16));
                if ((uint32_t)v96 < (uint32_t)sub_14200fee0(v95->f0x10_64)) break;
                v97 = *(ptr_u *)v94;
                v98 = sub_14200fee0(*(uint64_u *)(*(uint64_u *)v38 + 16));
                if ((uint32_t)v98 < (uint32_t)sub_14200fee0(v97->f0x10_64)) break;
                v38 = v94;
            }
            v99 = v30 + 8;
            while ((uint64_t)v99 < (uint64_t)v2) {
                v100 = *(ptr_u *)v38;
                v101 = sub_14200fee0(*(uint64_u *)(*(uint64_u *)v99 + 16));
                if ((uint32_t)v101 < (uint32_t)sub_14200fee0(v100->f0x10_64)) break;
                v102 = *(ptr_u *)v99;
                v103 = sub_14200fee0(*(uint64_u *)(*(uint64_u *)v38 + 16));
                if ((uint32_t)v103 < (uint32_t)sub_14200fee0(v102->f0x10_64)) break;
                v99 = v99 + 8;
            }
            v104 = v99;
            v105 = v38;
            for (;;) {
                if ((uint64_t)v99 < (uint64_t)v2) {
                    v106 = *(ptr_u *)v99;
                    v107 = sub_14200fee0(*(uint64_u *)(*(uint64_u *)v38 + 16));
                    if ((uint32_t)v107 >= (uint32_t)sub_14200fee0(v106->f0x10_64)) {
                        v108 = *(ptr_u *)v38;
                        v109 = sub_14200fee0(*(uint64_u *)(*(uint64_u *)v99 + 16));
                        if ((uint32_t)v109 < (uint32_t)sub_14200fee0(v108->f0x10_64)) goto L_b44;
                        if (v99 != v104) {
                            v110 = *(uint64_u *)v104;
                            *(uint64_u *)v104 = *(uint64_u *)v99;
                            *(uint64_u *)v99 = v110;
                        }
                        v104 = v104 + 8;
                    }
                    v99 = v99 + 8;
                    continue;
                }
            L_b44:
                if ((uint64_t)v105 <= (uint64_t)a1) {
                    v111 = v105;
                } else {
                    do {
                        v112 = *(ptr_u *)v38;
                        v111 = v105 - 8;
                        v113 = sub_14200fee0(*(uint64_u *)(*(uint64_u *)v111 + 16));
                        if ((uint32_t)v113 >= (uint32_t)sub_14200fee0(v112->f0x10_64)) {
                            v114 = *(ptr_u *)v111;
                            v115 = sub_14200fee0(*(uint64_u *)(*(uint64_u *)v38 + 16));
                            if ((uint32_t)v115 < (uint32_t)sub_14200fee0(v114->f0x10_64)) {
                                v111 = v105;
                                goto L_b54;
                            }
                            v116 = v38 - 8;
                            if (v105 == v38) {
                                v38 = v116;
                            } else {
                                v117 = *(uint64_u *)v116;
                                *(uint64_u *)v116 = *(uint64_u *)v111;
                                *(uint64_u *)v111 = v117;
                                v38 = v116;
                            }
                        }
                        v105 = v111;
                    } while ((uint64_t)v105 > (uint64_t)a1);
                }
            L_b54:
                if (v99 == v2 && v111 == a1) break;
                if (v111 == a1) {
                    if (v104 != v99) {
                        v118 = *(uint64_u *)v38;
                        *(uint64_u *)v38 = *(uint64_u *)v104;
                        *(uint64_u *)v104 = v118;
                    }
                    v119 = *(uint64_u *)v38;
                    *(uint64_u *)v38 = *(uint64_u *)v99;
                    *(uint64_u *)v99 = v119;
                    v99 = v99 + 8;
                    v38 = v38 + 8;
                    v104 = v104 + 8;
                    v105 = v111;
                } else {
                    v105 = v111 - 8;
                    if (v99 == v2) {
                        v120 = v38 - 8;
                        v121 = *(uint64_u *)v120;
                        if (v111 != v38) {
                            v122 = *(uint64_u *)v105;
                            *(uint64_u *)v105 = v121;
                            *(uint64_u *)v120 = v122;
                            v121 = v122;
                        }
                        v104 = v104 - 8;
                        *(uint64_u *)v120 = *(uint64_u *)v104;
                        *(uint64_u *)v104 = v121;
                        v38 = v120;
                    } else {
                        v123 = *(uint64_u *)v99;
                        *(uint64_u *)v99 = *(uint64_u *)v105;
                        *(uint64_u *)v105 = v123;
                        v99 = v99 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v38 - (uint64_t)a1) >= (int64_t)((uint64_t)a2 - (uint64_t)v104)) {
                sub_1432c1ff0(v104, v2, a3);
                local_70 = (uint64_t)v38;
                a2 = v38;
                v104 = a1;
                v2 = v38;
            } else {
                sub_1432c1ff0(a1, v38, a3);
                a2 = v2;
                a1 = v104;
            }
            v1 = (uint64_t)a2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v104;
        a2 = v2;
    }
    if (a1 == a2) {
        return;
    }
    v124 = a1 + 8;
    if (v124 == a2) {
        return;
    }
    v125 = a1;
    do {
        v126 = *(ptr_u *)a1;
        v127 = *(ptr_u *)(v125 + 8);
        v128 = sub_14200fee0(v127->f0x10_64);
        if ((uint32_t)v128 >= (uint32_t)sub_14200fee0(v126->f0x10_64)) {
            v129 = *(ptr_u *)(v124 - 8);
            v130 = (uint32_t)sub_14200fee0(v127->f0x10_64);
            v131 = sub_14200fee0(v129->f0x10_64);
            v132 = v124;
            v133 = v124;
            while (v130 < (uint32_t)v131) {
                v133 = v132 - 8;
                v134 = *(ptr_u *)(v132 - 16);
                *(uint64_u *)v132 = *(uint64_u *)v133;
                v130 = (uint32_t)sub_14200fee0(v127->f0x10_64);
                v131 = sub_14200fee0(v134->f0x10_64);
                v132 = v133;
            }
        } else {
            sub_140301860(a1, v124, v125 + 16);
            v133 = a1;
        }
        v135 = v124 + 8;
        *(ptr_u *)v133 = v127;
        v125 = v124;
        v124 = v135;
    } while (v124 != a2);
    return;
}
