#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144e4a420.h"
#include "americas/src/sub_story/game/stats/stats_14003a7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144770900.h"
#include "americas/src/sub_story/game/task/ai_144dd5810.h"

void sub_144e4a420(struct s_144e4a420_0 *a1, struct s_144e4a420_0 *a2, int64_t a3)
{
    uint64_t v1, v5, v6, v7, v12, v13, v17, v18, v21, v22, v25, v27, v30, v35, v36, v40, v41, v45, v46,
        v50, v55, v56, v60, v65, v67, v68, v75, v78, v80, v81, v83, v85, v90, v97, v100, v101, v117, v120,
        v121;
    struct s_14003a7d0_1 *v2, *v9;
    int64_t v3, v79, v86;
    struct s_144e4a420_0 *v4, *v10, *v11, *v14, *v15, *v16, *v24, *v28, *v48, *v62, *v93, *v96, *v109,
        *v110, *v115, *v116, *v129, *v130, *v135;
    void *v8, *v20, *v23, *v26, *v29, *v33, *v34, *v37, *v39, *v42, *v44, *v47, *v49, *v53, *v54, *v57,
        *v58, *v59, *v64, *v66, *v69, *v70, *v72, *v74, *v76, *v77, *v82, *v84, *v87, *v88, *v89, *v91,
        *v92, *v99, *v102, *v103, *v104, *v105, *v106, *v107, *v108, *v111, *v112, *v113, *v114, *v119,
        *v122, *v123, *v124, *v125, *v126, *v127, *v128, *v131, *v132, *v133, *v134;
    uint128_t v19, v31, v32, v38, v43, v51, v52, v61, v63, v71, v73, v98, v118;
    uint8_t v94;
    bool v95;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[32];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 1024) {
        local_90 = a3;
        if (a3 >= 1) {
            local_88 = (uint64_t)a2;
            do {
                v2 = (void *)a2 - 32;
                v3 = (int64_t)((uint64_t)v2 - (uint64_t)a1) >> 5;
                v4 = (void *)a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 6 << 5);
                if (v3 > 40) {
                    v5 = (uint64_t)(v3 + 1) >> 3;
                    v6 = v5 << 5;
                    v7 = v5 << 6;
                    v8 = (void *)a1 + v6;
                    local_98 = (uint64_t)v8;
                    sub_14003a7d0(a1, v8, (void *)a1 + v7);
                    sub_14003a7d0((void *)v4 - v6, v4, (void *)v4 + v6);
                    v9 = (void *)v2 - v6;
                    sub_14003a7d0((void *)v2 - v7, v9, v2);
                    v10 = (struct s_144e4a420_0 *)local_98;
                    v2 = v9;
                } else {
                    v10 = a1;
                }
                sub_14003a7d0(v10, v4, v2);
                v11 = v4;
                while ((uint64_t)v11 > (uint64_t)a1) {
                    v12 = *(uint64_u *)((void *)v11 - 8);
                    v13 = v11->f0x18_64;
                    if (v12 < v13) break;
                    if (v13 < v12) break;
                    v11 = (void *)v11 - 32;
                }
                v14 = (void *)v4 + 32;
                while ((uint64_t)v14 < (uint64_t)a2) {
                    if (v11->f0x18_64 != v14->f0x18_64) break;
                    v14 = (void *)v14 + 32;
                }
                v15 = v14;
                v16 = v11;
                for (;;) {
                    if ((uint64_t)v14 < (uint64_t)a2) {
                        v17 = v11->f0x18_64;
                        v18 = v14->f0x18_64;
                        if (v17 >= v18) {
                            if (v17 > v18) goto L_144e4a64a;
                            if (v14 != v15) {
                                v19 = *(uint128_t *)v15;
                                v20 = (void *)v15->f0x10_64;
                                v15->f0x10_64 = 0;
                                v21 = v15->f0x18_64;
                                *(uint128_t *)v15 = *(uint128_t *)v14;
                                v22 = v14->f0x10_64;
                                if (v22 == 0) {
                                    v23 = NULL;
                                } else {
                                    v14->f0x10_64 = 0;
                                    v15->f0x10_64 = v22;
                                    sub_144dd5ae0(0);
                                    v23 = (void *)v14->f0x10_64;
                                }
                                v15->f0x18_64 = v14->f0x18_64;
                                *(uint128_t *)v14 = v19;
                                if (v23 != v20) {
                                    v14->f0x10_64 = (uint64_t)v20;
                                    sub_144dd5ae0(v23);
                                    v20 = NULL;
                                }
                                v14->f0x18_64 = v21;
                                sub_144dd5ae0(v20);
                            }
                            v15 = (void *)v15 + 32;
                        }
                        v14 = (void *)v14 + 32;
                        continue;
                    }
                L_144e4a64a:
                    if ((uint64_t)v16 <= (uint64_t)a1) {
                        v24 = v16;
                    } else {
                        do {
                            v25 = v11->f0x18_64;
                            v24 = (void *)v16 - 32;
                            v26 = (void *)v16 - 8;
                            v27 = *(uint64_u *)v26;
                            if (v27 >= v25) {
                                if (v27 > v25) {
                                    v24 = v16;
                                    break;
                                }
                                v28 = (void *)v11 - 32;
                                if (v16 == v11) {
                                    v11 = v28;
                                    goto continue_b41;
                                }
                                v29 = (void *)v11 - 16;
                                v30 = *(uint64_u *)v29;
                                v31 = *(uint128_t *)v28;
                                *(uint64_u *)v29 = 0;
                                v32 = *(uint128_t *)v24;
                                local_98 = v30;
                                v33 = (void *)v11 - 8;
                                local_80 = *(uint64_u *)v33;
                                *(uint128_t *)v28 = v32;
                                v34 = (void *)v16 - 16;
                                v35 = *(uint64_u *)v34;
                                if (v35 == 0) {
                                    v36 = 0;
                                } else {
                                    *(uint64_u *)v34 = 0;
                                    *(uint64_u *)v29 = v35;
                                    sub_144dd5ae0(0);
                                    v36 = *(uint64_u *)v34;
                                }
                                *(uint64_u *)v33 = *(uint64_u *)v26;
                                *(uint128_t *)v24 = v31;
                                if (v36 != local_98) {
                                    *(uint64_u *)v34 = local_98;
                                    sub_144dd5ae0(v36);
                                    local_98 = 0;
                                }
                                v37 = (void *)local_98;
                                *(uint64_u *)v26 = local_80;
                                sub_144dd5ae0(v37);
                                v11 = v28;
                            }
                        continue_b41:
                            v16 = v24;
                        } while ((uint64_t)v16 > (uint64_t)a1);
                    }
                    if (v14 == a2 && v24 == a1) break;
                    if (v24 == a1) {
                        if (v15 != v14) {
                            v38 = *(uint128_t *)v11;
                            v39 = (void *)v11->f0x10_64;
                            v11->f0x10_64 = 0;
                            v40 = v11->f0x18_64;
                            *(uint128_t *)v11 = *(uint128_t *)v15;
                            v41 = v15->f0x10_64;
                            if (v41 == 0) {
                                v42 = NULL;
                            } else {
                                v15->f0x10_64 = 0;
                                v11->f0x10_64 = v41;
                                sub_144dd5ae0(0);
                                v42 = (void *)v15->f0x10_64;
                            }
                            v11->f0x18_64 = v15->f0x18_64;
                            *(uint128_t *)v15 = v38;
                            if (v42 != v39) {
                                v15->f0x10_64 = (uint64_t)v39;
                                sub_144dd5ae0(v42);
                                v39 = NULL;
                            }
                            v15->f0x18_64 = v40;
                            sub_144dd5ae0(v39);
                        }
                        v43 = *(uint128_t *)v11;
                        v44 = (void *)v11->f0x10_64;
                        v11->f0x10_64 = 0;
                        v45 = v11->f0x18_64;
                        *(uint128_t *)v11 = *(uint128_t *)v14;
                        v46 = v14->f0x10_64;
                        if (v46 == 0) {
                            v47 = NULL;
                        } else {
                            v14->f0x10_64 = 0;
                            v11->f0x10_64 = v46;
                            sub_144dd5ae0(0);
                            v47 = (void *)v14->f0x10_64;
                        }
                        v11->f0x18_64 = v14->f0x18_64;
                        *(uint128_t *)v14 = v43;
                        if (v47 != v44) {
                            v14->f0x10_64 = (uint64_t)v44;
                            sub_144dd5ae0(v47);
                            v44 = NULL;
                        }
                        v15 = (void *)v15 + 32;
                        v14->f0x18_64 = v45;
                        sub_144dd5ae0(v44);
                        v14 = (void *)v14 + 32;
                        v11 = (void *)v11 + 32;
                        v16 = a1;
                    } else {
                        v16 = (void *)v24 - 32;
                        if (v14 == a2) {
                            v48 = (void *)v11 - 32;
                            if (v24 != v11) {
                                v49 = (void *)v24 - 16;
                                v50 = *(uint64_u *)v49;
                                v51 = *(uint128_t *)v16;
                                *(uint64_u *)v49 = 0;
                                v52 = *(uint128_t *)v48;
                                local_98 = v50;
                                v53 = (void *)v24 - 8;
                                local_80 = *(uint64_u *)v53;
                                *(uint128_t *)v16 = v52;
                                v54 = (void *)v11 - 16;
                                v55 = *(uint64_u *)v54;
                                if (v55 == 0) {
                                    v56 = 0;
                                } else {
                                    *(uint64_u *)v54 = 0;
                                    *(uint64_u *)v49 = v55;
                                    sub_144dd5ae0(0);
                                    v56 = *(uint64_u *)v54;
                                }
                                v57 = (void *)v11 - 8;
                                *(uint64_u *)v53 = *(uint64_u *)v57;
                                *(uint128_t *)v48 = v51;
                                if (v56 != local_98) {
                                    *(uint64_u *)v54 = local_98;
                                    sub_144dd5ae0(v56);
                                    local_98 = 0;
                                }
                                v58 = (void *)local_98;
                                *(uint64_u *)v57 = local_80;
                                sub_144dd5ae0(v58);
                            }
                            v59 = (void *)v11 - 16;
                            v60 = *(uint64_u *)v59;
                            v61 = *(uint128_t *)v48;
                            *(uint64_u *)v59 = 0;
                            v62 = (void *)v15 - 32;
                            v63 = *(uint128_t *)v62;
                            v64 = (void *)v11 - 8;
                            v65 = *(uint64_u *)v64;
                            local_98 = v60;
                            *(uint128_t *)v48 = v63;
                            v66 = (void *)v15 - 16;
                            v67 = *(uint64_u *)v66;
                            if (v67 == 0) {
                                v68 = 0;
                            } else {
                                *(uint64_u *)v66 = 0;
                                *(uint64_u *)v59 = v67;
                                sub_144dd5ae0(0);
                                v68 = *(uint64_u *)v66;
                            }
                            v69 = (void *)v15 - 8;
                            *(uint64_u *)v64 = *(uint64_u *)v69;
                            *(uint128_t *)v62 = v61;
                            if (v68 != local_98) {
                                *(uint64_u *)v66 = local_98;
                                sub_144dd5ae0(v68);
                                local_98 = 0;
                            }
                            v70 = (void *)local_98;
                            *(uint64_u *)v69 = v65;
                            sub_144dd5ae0(v70);
                            v11 = v48;
                            v15 = v62;
                        } else {
                            v71 = *(uint128_t *)v14;
                            v72 = (void *)v14->f0x10_64;
                            v14->f0x10_64 = 0;
                            v73 = *(uint128_t *)v16;
                            local_98 = v14->f0x18_64;
                            *(uint128_t *)v14 = v73;
                            v74 = (void *)v24 - 16;
                            v75 = *(uint64_u *)v74;
                            if (v75 == 0) {
                                v76 = NULL;
                            } else {
                                *(uint64_u *)v74 = 0;
                                v14->f0x10_64 = v75;
                                sub_144dd5ae0(0);
                                v76 = *(ptr_u *)v74;
                            }
                            v77 = (void *)v24 - 8;
                            v14->f0x18_64 = *(uint64_u *)v77;
                            *(uint128_t *)v16 = v71;
                            if (v76 != v72) {
                                *(ptr_u *)v74 = v72;
                                sub_144dd5ae0(v76);
                                v72 = NULL;
                            }
                            *(uint64_u *)v77 = local_98;
                            sub_144dd5ae0(v72);
                            v14 = (void *)v14 + 32;
                        }
                    }
                }
                v78 = local_90;
                v79 = local_88 - (uint64_t)v15;
                local_90 = (v78 >> 2) + (v78 >> 1);
                if ((int64_t)((uint64_t)v11 - (uint64_t)a1) < v79) {
                    sub_144e4a420(a1, v11, local_90);
                    local_88 = (uint64_t)a2;
                    a1 = v15;
                } else {
                    sub_144e4a420(v15, a2, local_90);
                    local_88 = (uint64_t)v11;
                    a2 = v11;
                }
                v1 = local_88 - (uint64_t)a1;
                if ((int64_t)v1 < 1025) goto L_b1;
            } while (local_90 != 0);
        }
        v80 = v1 >> 6;
        v81 = v1 >> 5;
        v82 = (void *)a1 + (v80 << 5) - 8;
        v83 = v80 + 1;
        do {
            *(uint128_t *)local_78 = *(uint128_t *)(v82 - 24);
            v84 = v82 - 8;
            v85 = *(uint64_u *)v84;
            *(uint64_u *)v84 = 0;
            *(uint64_u *)&local_78[16] = v85;
            *(uint64_u *)&local_78[24] = *(uint64_u *)v82;
            sub_144770900(a1, v83 - 2, v81, local_78);
            sub_144dd5ae0(*(uint64_u *)&local_78[16]);
            v83 = v83 - 1;
            v82 = v82 - 32;
        } while (v83 > 1);
        v86 = (uint64_t)a2 - (uint64_t)a1;
        if (v86 < 33) {
            return;
        }
        v87 = (void *)a2 - 8;
        for (;;) {
            v88 = v87 - 24;
            *(uint128_t *)local_78 = *(uint128_t *)v88;
            v89 = v87 - 8;
            v90 = *(uint64_u *)v89;
            *(uint64_u *)v89 = 0;
            *(uint64_u *)&local_78[16] = v90;
            *(uint64_u *)&local_78[24] = *(uint64_u *)v87;
            *(uint128_t *)v88 = *(uint128_t *)a1;
            v91 = *(ptr_u *)v89;
            v92 = (void *)a1->f0x10_64;
            if (v91 != v92) {
                a1->f0x10_64 = 0;
                *(ptr_u *)v89 = v92;
                sub_144dd5ae0(v91);
            }
            v86 = v86 - 32;
            *(uint64_u *)v87 = a1->f0x18_64;
            sub_144770900(a1, 0, v86 >> 5, local_78);
            sub_144dd5ae0(*(uint64_u *)&local_78[16]);
            if (v86 <= 32) {
                return;
            }
            v87 = v87 - 32;
        }
    }
L_b1:
    v93 = (void *)a1 + 32;
    v94 = v93 != a2;
    v95 = a1 != a2;
    if (a1 != a2 && v93 != a2) {
        v96 = a1;
        v97 = 32;
        do {
            v98 = *(uint128_t *)((void *)v96 + 32);
            v99 = (void *)v96->f0x30_64;
            v96->f0x30_64 = 0;
            v100 = v96->f0x38_64;
            if (v100 < a1->f0x18_64) {
                v101 = v97;
                do {
                    v102 = (void *)a1 + v101;
                    *(uint128_t *)v102 = *(uint128_t *)(v102 - 32);
                    v103 = v102 + 16;
                    v104 = *(ptr_u *)v103;
                    v105 = v102 - 16;
                    v106 = *(ptr_u *)v105;
                    if (v104 != v106) {
                        *(uint64_u *)v105 = 0;
                        *(ptr_u *)v103 = v106;
                        sub_144dd5ae0(v104);
                    }
                    *(uint64_u *)(v102 + 24) = *(uint64_u *)(v102 - 8);
                    v101 = v101 - 32;
                } while (v101 != 0);
                *(uint128_t *)a1 = v98;
                v107 = (void *)a1->f0x10_64;
                if (v107 != v99) {
                    a1->f0x10_64 = (uint64_t)v99;
                    sub_144dd5ae0(v107);
                    v108 = (void *)a1 + 24;
                    v99 = NULL;
                } else {
                    v108 = (void *)a1 + 24;
                }
            } else {
                if (v100 < *(uint64_u *)((void *)v93 - 8)) {
                    v109 = v93;
                    for (;;) {
                        v110 = (void *)v109 - 32;
                        *(uint128_t *)v109 = *(uint128_t *)v110;
                        v111 = (void *)v109->f0x10_64;
                        v112 = (void *)v109 - 16;
                        v113 = *(ptr_u *)v112;
                        if (v111 != v113) {
                            *(uint64_u *)v112 = 0;
                            v109->f0x10_64 = (uint64_t)v113;
                            sub_144dd5ae0(v111);
                        }
                        v109->f0x18_64 = *(uint64_u *)((void *)v109 - 8);
                        if (v100 >= *(uint64_u *)((void *)v109 - 40)) break;
                        v109 = v110;
                    }
                } else {
                    v110 = v93;
                }
                *(uint128_t *)v110 = v98;
                v114 = (void *)v110->f0x10_64;
                if (v114 != v99) {
                    v110->f0x10_64 = (uint64_t)v99;
                    sub_144dd5ae0(v114);
                    v99 = NULL;
                }
                v108 = (void *)v110 + 24;
            }
            *(uint64_u *)v108 = v100;
            sub_144dd5ae0(v99);
            v115 = (void *)v93 + 32;
            v96 = v93;
            v93 = v115;
            v97 = v97 + 32;
        } while (v93 != a2);
        return;
    }
    if ((v95 & v94) != 1) {
        return;
    }
    local_90 = (uint64_t)&a1->f0x18_64;
    v116 = a1;
    v117 = 32;
    do {
        v118 = *(uint128_t *)((void *)v116 + 32);
        v119 = (void *)v116->f0x30_64;
        v116->f0x30_64 = 0;
        v120 = v116->f0x38_64;
        if (v120 < a1->f0x18_64) {
            v121 = v117;
            do {
                v122 = (void *)a1 + v121;
                *(uint128_t *)v122 = *(uint128_t *)(v122 - 32);
                v123 = v122 + 16;
                v124 = *(ptr_u *)v123;
                v125 = v122 - 16;
                v126 = *(ptr_u *)v125;
                if (v124 != v126) {
                    *(uint64_u *)v125 = 0;
                    *(ptr_u *)v123 = v126;
                    sub_144dd5ae0(v124);
                }
                *(uint64_u *)(v122 + 24) = *(uint64_u *)(v122 - 8);
                v121 = v121 - 32;
            } while (v121 != 0);
            *(uint128_t *)a1 = v118;
            v127 = (void *)a1->f0x10_64;
            if (v127 != v119) {
                a1->f0x10_64 = (uint64_t)v119;
                sub_144dd5ae0(v127);
                v119 = NULL;
                v128 = (void *)local_90;
            } else {
                v128 = (void *)local_90;
            }
        } else {
            if (v120 < *(uint64_u *)((void *)v93 - 8)) {
                v129 = v93;
                for (;;) {
                    v130 = (void *)v129 - 32;
                    *(uint128_t *)v129 = *(uint128_t *)v130;
                    v131 = (void *)v129->f0x10_64;
                    v132 = (void *)v129 - 16;
                    v133 = *(ptr_u *)v132;
                    if (v131 != v133) {
                        *(uint64_u *)v132 = 0;
                        v129->f0x10_64 = (uint64_t)v133;
                        sub_144dd5ae0(v131);
                    }
                    v129->f0x18_64 = *(uint64_u *)((void *)v129 - 8);
                    if (v120 >= *(uint64_u *)((void *)v129 - 40)) break;
                    v129 = v130;
                }
            } else {
                v130 = v93;
            }
            *(uint128_t *)v130 = v118;
            v134 = (void *)v130->f0x10_64;
            if (v134 != v119) {
                v130->f0x10_64 = (uint64_t)v119;
                sub_144dd5ae0(v134);
                v119 = NULL;
            }
            v128 = (void *)v130 + 24;
        }
        *(uint64_u *)v128 = v120;
        sub_144dd5ae0(v119);
        v135 = (void *)v93 + 32;
        v116 = v93;
        v93 = v135;
        v117 = v117 + 32;
    } while (v93 != a2);
    return;
}
