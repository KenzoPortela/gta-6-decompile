#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143ae0880.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140428280.h"
#include "americas/src/sub_story/game/task/ai_140b8b500.h"
#include "americas/src/sub_story/game/task/ai_145484d20.h"

void sub_143ae0880(struct s_143ae0880_0 *a1, struct s_143ae0880_1 *a2, void *a3)
{
    void *v1, *v11, *v18, *v19, *v20, *v25, *v28, *v31, *v35, *v38, *v39, *v44, *v46, *v51, *v52, *v53,
        *v54, *v57, *v60, *v63, *v64, *v67, *v70, *v77, *v78, *v83, *v108, *v111, *v117, *v120, *v121,
        *v124, *v127;
    uint64_t v2, v9, v13, v15, v16, v17, v27, v30, v33, v37, v43, v45, v48, v50, v62, v66, v69, v76, v80,
        v82, v101, v110, v113, v115, v119, v123, v126;
    struct s_143ae0880_1 *v3, *v10, *v86, *v95, *v104, *v107, *v116;
    uint32_t v4, v5, v6, v8, v12, v14, v21, v22, v23, v26, v29, v32, v34, v36, v40, v42, v47, v49, v55,
        v56, v58, v61, v65, v68, v71, v72, v73, v75, v79, v81, v84, v85, v87, v88, v90, v91, v92, v93,
        v96, v97, v98, v99, v100, v102, v103, v105, v106, v109, v112, v114, v118, v122, v125;
    uint128_t v7, v24, v41, v59, v74;
    struct s_143ae0880_32 *v89, *v94;
    uint64_t local_98;
    uint32_t local_90;

    v1 = a3 - 12;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = (void *)a2 + ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 2) * -6148914691236517205) >> 1) * 12;
    if ((int64_t)v2 < 481) {
        v4 = v3->f0x4_32;
        v5 = v3->f0x0_32;
        if ((uint8_t)sub_145484d20(v5, v4, a2->f0x0_32, a2->f0x4_32) == 0) {
            v6 = v5;
            v7 = v4;
        } else {
            v8 = v3->f0x8_32;
            local_90 = v8;
            v9 = v3->f0x0_64;
            local_98 = v9;
            v3->f0x8_32 = a2->f0x8_32;
            v3->f0x0_64 = a2->f0x0_64;
            a2->f0x8_32 = v8;
            a2->f0x0_64 = v9;
            v6 = v3->f0x0_32;
            v7 = v3->f0x4_32;
        }
        if ((uint8_t)sub_145484d20(*(uint32_u *)v1, *(uint32_u *)(a3 - 8), v6, v7) == 0) {
            v10 = v3;
        } else {
            v11 = a3 - 4;
            v12 = *(uint32_u *)v11;
            local_90 = v12;
            v13 = *(uint64_u *)v1;
            local_98 = v13;
            *(uint32_u *)v11 = v3->f0x8_32;
            *(uint64_u *)v1 = v3->f0x0_64;
            v3->f0x8_32 = v12;
            v3->f0x0_64 = v13;
            if ((uint8_t)sub_145484d20(v3->f0x0_32, v3->f0x4_32, a2->f0x0_32, a2->f0x4_32) == 0) {
                v10 = v3;
            } else {
                v14 = v3->f0x8_32;
                local_90 = v14;
                v15 = v3->f0x0_64;
                local_98 = v15;
                v3->f0x8_32 = a2->f0x8_32;
                v3->f0x0_64 = a2->f0x0_64;
                a2->f0x8_32 = v14;
                a2->f0x0_64 = v15;
                v10 = v3;
            }
        }
    } else {
        v16 = ((v2 >> 2) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
        v17 = v16 * 12;
        v18 = (void *)a2 + v17;
        v19 = (void *)a2 + v16 * 24;
        v20 = v18 + 4;
        v21 = *(uint32_u *)v20;
        v22 = *(uint32_u *)v18;
        if ((uint8_t)sub_145484d20(v22, v21, a2->f0x0_32, a2->f0x4_32) == 0) {
            v23 = v22;
            v24 = v21;
        } else {
            v25 = v18 + 8;
            v26 = *(uint32_u *)v25;
            local_90 = v26;
            v27 = *(uint64_u *)v18;
            local_98 = v27;
            *(uint32_u *)v25 = a2->f0x8_32;
            *(uint64_u *)v18 = a2->f0x0_64;
            a2->f0x8_32 = v26;
            a2->f0x0_64 = v27;
            v23 = *(uint32_u *)v18;
            v24 = *(uint32_u *)v20;
        }
        if ((uint8_t)sub_145484d20(*(uint32_u *)v19, *(uint32_u *)(v19 + 4), v23, v24) != 0) {
            v28 = v19 + 8;
            v29 = *(uint32_u *)v28;
            local_90 = v29;
            v30 = *(uint64_u *)v19;
            local_98 = v30;
            v31 = v18 + 8;
            *(uint32_u *)v28 = *(uint32_u *)v31;
            *(uint64_u *)v19 = *(uint64_u *)v18;
            *(uint32_u *)v31 = v29;
            *(uint64_u *)v18 = v30;
            if ((uint8_t)sub_145484d20(*(uint32_u *)v18, *(uint32_u *)v20, a2->f0x0_32, a2->f0x4_32) != 0) {
                v32 = *(uint32_u *)v31;
                local_90 = v32;
                v33 = *(uint64_u *)v18;
                local_98 = v33;
                *(uint32_u *)v31 = a2->f0x8_32;
                *(uint64_u *)v18 = a2->f0x0_64;
                a2->f0x8_32 = v32;
                a2->f0x0_64 = v33;
            }
        }
        v34 = v3->f0x4_32;
        v35 = (void *)v3 + v17;
        v36 = v3->f0x0_32;
        v37 = ((-v16 << 1) - v16) << 2;
        v38 = (void *)v3 + v37;
        v39 = v38 + 4;
        if ((uint8_t)sub_145484d20(v36, v34, *(uint32_u *)v38, *(uint32_u *)v39) == 0) {
            v40 = v36;
            v41 = v34;
        } else {
            v42 = v3->f0x8_32;
            local_90 = v42;
            v43 = v3->f0x0_64;
            local_98 = v43;
            v44 = v38 + 8;
            v3->f0x8_32 = *(uint32_u *)v44;
            v3->f0x0_64 = *(uint64_u *)v38;
            *(uint32_u *)v44 = v42;
            *(uint64_u *)v38 = v43;
            v40 = v3->f0x0_32;
            v41 = v3->f0x4_32;
        }
        v45 = v16 << 1;
        if ((uint8_t)sub_145484d20(*(uint32_u *)v35, *(uint32_u *)(v35 + 4), v40, v41) != 0) {
            v46 = v35 + 8;
            v47 = *(uint32_u *)v46;
            local_90 = v47;
            v48 = *(uint64_u *)v35;
            local_98 = v48;
            *(uint32_u *)v46 = v3->f0x8_32;
            *(uint64_u *)v35 = v3->f0x0_64;
            v3->f0x8_32 = v47;
            v3->f0x0_64 = v48;
            if ((uint8_t)sub_145484d20(v3->f0x0_32, v3->f0x4_32, *(uint32_u *)v38, *(uint32_u *)v39) != 0) {
                v49 = v3->f0x8_32;
                local_90 = v49;
                v50 = v3->f0x0_64;
                local_98 = v50;
                v51 = v38 + 8;
                v3->f0x8_32 = *(uint32_u *)v51;
                v3->f0x0_64 = *(uint64_u *)v38;
                *(uint32_u *)v51 = v49;
                *(uint64_u *)v38 = v50;
            }
        }
        v52 = v1 + v37;
        v53 = v1 + (((-v45 << 1) - v45) << 2);
        v54 = v52 + 4;
        v55 = *(uint32_u *)v54;
        v56 = *(uint32_u *)v52;
        v57 = v53 + 4;
        if ((uint8_t)sub_145484d20(v56, v55, *(uint32_u *)v53, *(uint32_u *)v57) == 0) {
            v58 = v56;
            v59 = v55;
        } else {
            v60 = v52 + 8;
            v61 = *(uint32_u *)v60;
            local_90 = v61;
            v62 = *(uint64_u *)v52;
            local_98 = v62;
            v63 = v53 + 8;
            *(uint32_u *)v60 = *(uint32_u *)v63;
            *(uint64_u *)v52 = *(uint64_u *)v53;
            *(uint32_u *)v63 = v61;
            *(uint64_u *)v53 = v62;
            v58 = *(uint32_u *)v52;
            v59 = *(uint32_u *)v54;
        }
        if ((uint8_t)sub_145484d20(*(uint32_u *)v1, *(uint32_u *)(a3 - 8), v58, v59) != 0) {
            v64 = a3 - 4;
            v65 = *(uint32_u *)v64;
            local_90 = v65;
            v66 = *(uint64_u *)v1;
            local_98 = v66;
            v67 = v52 + 8;
            *(uint32_u *)v64 = *(uint32_u *)v67;
            *(uint64_u *)v1 = *(uint64_u *)v52;
            *(uint32_u *)v67 = v65;
            *(uint64_u *)v52 = v66;
            if ((uint8_t)sub_145484d20(*(uint32_u *)v52, *(uint32_u *)v54, *(uint32_u *)v53, *(uint32_u *)v57) != 0) {
                v68 = *(uint32_u *)v67;
                local_90 = v68;
                v69 = *(uint64_u *)v52;
                local_98 = v69;
                v70 = v53 + 8;
                *(uint32_u *)v67 = *(uint32_u *)v70;
                *(uint64_u *)v52 = *(uint64_u *)v53;
                *(uint32_u *)v70 = v68;
                *(uint64_u *)v53 = v69;
            }
        }
        v71 = v3->f0x4_32;
        v72 = v3->f0x0_32;
        if ((uint8_t)sub_145484d20(v72, v71, *(uint32_u *)v18, *(uint32_u *)v20) == 0) {
            v73 = v72;
            v74 = v71;
        } else {
            v75 = v3->f0x8_32;
            local_90 = v75;
            v76 = v3->f0x0_64;
            local_98 = v76;
            v77 = v18 + 8;
            v3->f0x8_32 = *(uint32_u *)v77;
            v3->f0x0_64 = *(uint64_u *)v18;
            *(uint32_u *)v77 = v75;
            *(uint64_u *)v18 = v76;
            v73 = v3->f0x0_32;
            v74 = v3->f0x4_32;
        }
        if ((uint8_t)sub_145484d20(*(uint32_u *)v52, *(uint32_u *)v54, v73, v74) == 0) {
            v10 = v3;
        } else {
            v78 = v52 + 8;
            v79 = *(uint32_u *)v78;
            local_90 = v79;
            v80 = *(uint64_u *)v52;
            local_98 = v80;
            *(uint32_u *)v78 = v3->f0x8_32;
            *(uint64_u *)v52 = v3->f0x0_64;
            v3->f0x8_32 = v79;
            v3->f0x0_64 = v80;
            if ((uint8_t)sub_145484d20(v3->f0x0_32, v3->f0x4_32, *(uint32_u *)v18, *(uint32_u *)v20) == 0) {
                v10 = v3;
            } else {
                v81 = v3->f0x8_32;
                local_90 = v81;
                v82 = v3->f0x0_64;
                local_98 = v82;
                v83 = v18 + 8;
                v3->f0x8_32 = *(uint32_u *)v83;
                v3->f0x0_64 = *(uint64_u *)v18;
                *(uint32_u *)v83 = v81;
                *(uint64_u *)v18 = v82;
                v10 = v3;
            }
        }
    }
    while ((uint64_t)v10 > (uint64_t)a2) {
        v84 = *(uint32_u *)((void *)v10 - 8);
        v85 = v10->f0x4_32;
        v86 = (void *)v10 - 12;
        v87 = v86->f0x0_32;
        v88 = v10->f0x0_32;
        if ((uint8_t)sub_145484d20(v87, v84, v88, v85) != 0) break;
        if ((uint8_t)sub_145484d20(v88, v85, v87, v84) != 0) break;
        v10 = v86;
    }
    v89 = (void *)v3 + 12;
    while ((uint64_t)v89 < (uint64_t)a3) {
        v90 = v89->f0x4_32;
        v91 = v10->f0x4_32;
        v92 = v89->f0x0_32;
        v93 = v10->f0x0_32;
        if ((uint8_t)sub_145484d20(v92, v90, v93, v91) != 0) break;
        if ((uint8_t)sub_145484d20(v93, v91, v92, v90) != 0) break;
        v89 = (void *)v89 + 12;
    }
    v94 = v89;
    v95 = v10;
    for (;;) {
        if ((uint64_t)v89 < (uint64_t)a3) {
            v96 = v10->f0x4_32;
            v97 = v89->f0x4_32;
            v98 = v10->f0x0_32;
            v99 = v89->f0x0_32;
            if ((uint8_t)sub_145484d20(v98, v96, v99, v97) == 0) {
                if ((uint8_t)sub_145484d20(v99, v97, v98, v96) != 0) goto L_b41;
                if (v89 != v94) {
                    v100 = v94->f0x8_32;
                    local_90 = v100;
                    v101 = v94->f0x0_64;
                    local_98 = v101;
                    v94->f0x8_32 = v89->f0x8_32;
                    v94->f0x0_64 = v89->f0x0_64;
                    v89->f0x8_32 = v100;
                    v89->f0x0_64 = v101;
                }
                v94 = (void *)v94 + 12;
            }
            v89 = (void *)v89 + 12;
            continue;
        }
    L_b41:
        if ((uint64_t)v95 > (uint64_t)a2) {
            for (;;) {
                v102 = v10->f0x4_32;
                v103 = v10->f0x0_32;
                v104 = (void *)v95 - 12;
                v105 = *(uint32_u *)((void *)v95 - 8);
                v106 = v104->f0x0_32;
                if ((uint8_t)sub_145484d20(v106, v105, v103, v102) == 0) {
                    if ((uint8_t)sub_145484d20(v103, v102, v106, v105) != 0) break;
                    v107 = (void *)v10 - 12;
                    if (v95 == v10) {
                        v10 = v107;
                    } else {
                        v108 = (void *)v10 - 4;
                        v109 = *(uint32_u *)v108;
                        local_90 = v109;
                        v110 = v107->f0x0_64;
                        local_98 = v110;
                        v111 = (void *)v95 - 4;
                        *(uint32_u *)v108 = *(uint32_u *)v111;
                        v107->f0x0_64 = v104->f0x0_64;
                        *(uint32_u *)v111 = v109;
                        v104->f0x0_64 = v110;
                        v10 = v107;
                    }
                }
                if ((uint64_t)v104 <= (uint64_t)a2) goto L_b51;
                v95 = v104;
            }
        }
        v104 = v95;
    L_b51:
        if (v89 == a3 && v104 == a2) {
            a1->f0x0_64 = (uint64_t)v10;
            a1->f0x8_64 = (uint64_t)v94;
            return;
        }
        if (v104 == a2) {
            if (v94 != v89) {
                v112 = v10->f0x8_32;
                v113 = v10->f0x0_64;
                v10->f0x8_32 = v94->f0x8_32;
                v10->f0x0_64 = v94->f0x0_64;
                v94->f0x8_32 = v112;
                v94->f0x0_64 = v113;
            }
            v114 = v10->f0x8_32;
            local_90 = v114;
            v115 = v10->f0x0_64;
            local_98 = v115;
            v10->f0x8_32 = v89->f0x8_32;
            v10->f0x0_64 = v89->f0x0_64;
            v89->f0x8_32 = v114;
            v89->f0x0_64 = v115;
            v89 = (void *)v89 + 12;
            v10 = (void *)v10 + 12;
            v94 = (void *)v94 + 12;
            v95 = a2;
        } else {
            v95 = (void *)v104 - 12;
            if (v89 == a3) {
                v116 = (void *)v10 - 12;
                if (v104 != v10) {
                    v117 = (void *)v104 - 4;
                    v118 = *(uint32_u *)v117;
                    v119 = v95->f0x0_64;
                    v120 = (void *)v10 - 4;
                    *(uint32_u *)v117 = *(uint32_u *)v120;
                    v95->f0x0_64 = v116->f0x0_64;
                    *(uint32_u *)v120 = v118;
                    v116->f0x0_64 = v119;
                }
                v121 = (void *)v10 - 4;
                v122 = *(uint32_u *)v121;
                local_90 = v122;
                v123 = v116->f0x0_64;
                local_98 = v123;
                v124 = (void *)v94 - 4;
                *(uint32_u *)v121 = *(uint32_u *)v124;
                v94 = (void *)v94 - 12;
                v116->f0x0_64 = v94->f0x0_64;
                *(uint32_u *)v124 = v122;
                v94->f0x0_64 = v123;
                v10 = v116;
            } else {
                v125 = v89->f0x8_32;
                local_90 = v125;
                v126 = v89->f0x0_64;
                local_98 = v126;
                v127 = (void *)v104 - 4;
                v89->f0x8_32 = *(uint32_u *)v127;
                v89->f0x0_64 = v95->f0x0_64;
                *(uint32_u *)v127 = v125;
                v95->f0x0_64 = v126;
                v89 = (void *)v89 + 12;
            }
        }
    }
}
