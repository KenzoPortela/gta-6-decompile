#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14277a710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407317c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_14277a710_0 *sub_14277a710(struct s_14277a710_0 *a1, struct s_14277a710_1 *a2, void *a3)
{
    struct s_14277b270_1 *v1, *v5;
    uint64_t v2, v6, v7, v8, v22, v43, v61, v74, v90, v111, v128;
    struct s_14277a710_1 *v3, *v4, *v9, *v12, *v32, *v53, *v100;
    struct s_14277a710_33 *v10, *v11, *v101;
    int32_t v13, v14, v30, v31;
    uint32_t v15, v33, v54, v67, v80, v102, v121;
    void *v16, *v18, *v20, *v24, *v25, *v27, *v29, *v34, *v35, *v37, *v39, *v40, *v42, *v44, *v46, *v47,
        *v48, *v49, *v51, *v55, *v57, *v59, *v63, *v64, *v66, *v68, *v70, *v72, *v76, *v77, *v79, *v81,
        *v82, *v84, *v86, *v87, *v89, *v91, *v93, *v94, *v95, *v96, *v97, *v99, *v103, *v105, *v107, *v108,
        *v110, *v112, *v114, *v115, *v116, *v117, *v118, *v120, *v122, *v124, *v126, *v130, *v131, *v132,
        *v133, *v134, *v136;
    v256_t v17, v19, v36, v38, v56, v58, v69, v71, v83, v85, v104, v106, v123, v125;
    uint16_t v21, v41, v60, v73, v88, v109, v127;
    uint128_t v23, v26, v28, v45, v50, v52, v62, v65, v75, v78, v92, v98, v113, v119, v129, v135;
    uint64_t local_d8;
    uint8_t local_68[27];

    v1 = a3 - 120;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = (void *)a2 + ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 3) * -1229782938247303441) >> 1) * 120;
    if ((int64_t)v2 < 4801) {
        v4 = a2;
        v5 = v1;
    } else {
        v6 = ((v2 >> 3) * 0xeeeeeeeeeeeeeeef + 1) >> 3;
        v7 = v6 * 120;
        v4 = (void *)a2 + v7;
        local_d8 = (uint64_t)v4;
        sub_14277b270(a2, v4, (void *)a2 + v6 * 240);
        v8 = v6 * 0xffffffffffffff88;
        sub_14277b270((void *)v3 + v8, v3, (void *)v3 + v7);
        v5 = (void *)v1 + v8;
        sub_14277b270((void *)v1 + v6 * 0xffffffffffffff10, v5, v1);
    }
    sub_14277b270(v4, v3, v5);
    v9 = v3;
    while ((uint64_t)v9 > (uint64_t)a2) {
        if (v9->f0x58_32 != *(uint32_u *)((void *)v9 - 32)) break;
        v9 = (void *)v9 - 120;
    }
    v10 = (void *)v3 + 120;
    while ((uint64_t)v10 < (uint64_t)a3) {
        if (v9->f0x58_32 != v10->f0x58_32) break;
        v10 = (void *)v10 + 120;
    }
    v11 = v10;
    v12 = v9;
    for (;;) {
        if ((uint64_t)v10 < (uint64_t)a3) {
            for (;;) {
                v13 = v9->f0x58_32;
                v14 = v10->f0x58_32;
                if (v13 < v14) goto continue_b25;
                if (v13 > v14) break;
                if (v10 != v11) {
                    v15 = v11->f0x0_32;
                    v11->f0x0_32 = v10->f0x0_32;
                    v10->f0x0_32 = v15;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v16 = (void *)v11 + 8;
                    v17 = *(v256_u *)v16;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v18 = (void *)v11 + 40;
                    v19 = *(v256_u *)v18;
                    v20 = (void *)v10 + 8;
                    v21 = v11->f0x50_16;
                    v22 = v11->f0x48_64;
                    v23 = *(uint128_u *)&v11->f0x58_32;
                    v24 = (void *)v11 + 99;
                    *(uint128_u *)&local_68[11] = *(uint128_u *)v24;
                    *(uint128_u *)local_68 = v23;
                    *(v256_u *)v16 = *(v256_u *)v20;
                    v25 = (void *)v10 + 40;
                    *(v256_u *)v18 = *(v256_u *)v25;
                    v11->f0x48_64 = v10->f0x48_64;
                    v11->f0x50_16 = v10->f0x50_16;
                    v26 = *(uint128_u *)&v10->f0x58_32;
                    v27 = (void *)v10 + 99;
                    *(uint128_u *)v24 = *(uint128_u *)v27;
                    *(uint128_u *)&v11->f0x58_32 = v26;
                    *(v256_u *)v20 = v17;
                    *(v256_u *)v25 = v19;
                    v10->f0x50_16 = v21;
                    v10->f0x48_64 = v22;
                    v28 = *(uint128_u *)&local_68[11];
                    *(uint128_u *)&v10->f0x58_32 = *(uint128_u *)local_68;
                    *(uint128_u *)v27 = v28;
                }
                v11 = (void *)v11 + 120;
            continue_b25:
                v10 = (void *)v10 + 120;
                if ((uint64_t)v10 >= (uint64_t)a3) break;
            }
        }
        if ((uint64_t)v12 > (uint64_t)a2) {
            for (;;) {
                v29 = (void *)v12 - 32;
                v30 = *(uint32_u *)v29;
                v31 = v9->f0x58_32;
                if (v30 >= v31) {
                    if (v30 > v31) break;
                    v32 = (void *)v9 - 120;
                    if (v12 == v9) {
                        v9 = v32;
                        goto continue_b42;
                    }
                    v33 = v32->f0x0_32;
                    v34 = (void *)v12 - 120;
                    v32->f0x0_32 = *(uint32_u *)v34;
                    *(uint32_u *)v34 = v33;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v35 = (void *)v9 - 112;
                    v36 = *(v256_u *)v35;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v37 = (void *)v9 - 80;
                    v38 = *(v256_u *)v37;
                    v39 = (void *)v12 - 112;
                    v40 = (void *)v9 - 40;
                    v41 = *(uint16_u *)v40;
                    v42 = (void *)v9 - 48;
                    v43 = *(uint64_u *)v42;
                    v44 = (void *)v9 - 32;
                    v45 = *(uint128_u *)v44;
                    v46 = (void *)v9 - 21;
                    *(uint128_u *)&local_68[11] = *(uint128_u *)v46;
                    *(uint128_u *)local_68 = v45;
                    *(v256_u *)v35 = *(v256_u *)v39;
                    v47 = (void *)v12 - 80;
                    *(v256_u *)v37 = *(v256_u *)v47;
                    v48 = (void *)v12 - 48;
                    *(uint64_u *)v42 = *(uint64_u *)v48;
                    v49 = (void *)v12 - 40;
                    *(uint16_u *)v40 = *(uint16_u *)v49;
                    v50 = *(uint128_u *)v29;
                    v51 = (void *)v12 - 21;
                    *(uint128_u *)v46 = *(uint128_u *)v51;
                    *(uint128_u *)v44 = v50;
                    *(v256_u *)v39 = v36;
                    *(v256_u *)v47 = v38;
                    *(uint16_u *)v49 = v41;
                    *(uint64_u *)v48 = v43;
                    v52 = *(uint128_u *)&local_68[11];
                    *(uint128_u *)v29 = *(uint128_u *)local_68;
                    *(uint128_u *)v51 = v52;
                    v9 = v32;
                }
            continue_b42:
                v12 = (void *)v12 - 120;
                if ((uint64_t)v12 <= (uint64_t)a2) {
                    v53 = v12;
                    goto L_b45;
                }
            }
        }
        v53 = v12;
    L_b45:
        if (v10 == a3 && v53 == a2) {
            a1->f0x0_64 = (uint64_t)v9;
            a1->f0x8_64 = (uint64_t)v11;
            return a1;
        }
        if (v53 == a2) {
            if (v11 != v10 && (void *)v9 != v11) {
                v54 = v9->f0x0_32;
                v9->f0x0_32 = v11->f0x0_32;
                v11->f0x0_32 = v54;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v55 = (void *)v9 + 8;
                v56 = *(v256_u *)v55;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v57 = (void *)v9 + 40;
                v58 = *(v256_u *)v57;
                v59 = (void *)v11 + 8;
                v60 = v9->f0x50_16;
                v61 = v9->f0x48_64;
                v62 = *(uint128_u *)&v9->f0x58_32;
                v63 = (void *)v9 + 99;
                *(uint128_u *)&local_68[11] = *(uint128_u *)v63;
                *(uint128_u *)local_68 = v62;
                *(v256_u *)v55 = *(v256_u *)v59;
                v64 = (void *)v11 + 40;
                *(v256_u *)v57 = *(v256_u *)v64;
                v9->f0x48_64 = v11->f0x48_64;
                v9->f0x50_16 = v11->f0x50_16;
                v65 = *(uint128_u *)&v11->f0x58_32;
                v66 = (void *)v11 + 99;
                *(uint128_u *)v63 = *(uint128_u *)v66;
                *(uint128_u *)&v9->f0x58_32 = v65;
                *(v256_u *)v59 = v56;
                *(v256_u *)v64 = v58;
                v11->f0x50_16 = v60;
                v11->f0x48_64 = v61;
                *(uint128_u *)v66 = *(uint128_u *)&local_68[11];
                *(uint128_u *)&v11->f0x58_32 = *(uint128_u *)local_68;
            }
            if ((void *)v9 != v10) {
                v67 = v9->f0x0_32;
                v9->f0x0_32 = v10->f0x0_32;
                v10->f0x0_32 = v67;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v68 = (void *)v9 + 8;
                v69 = *(v256_u *)v68;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v70 = (void *)v9 + 40;
                v71 = *(v256_u *)v70;
                v72 = (void *)v10 + 8;
                v73 = v9->f0x50_16;
                v74 = v9->f0x48_64;
                v75 = *(uint128_u *)&v9->f0x58_32;
                v76 = (void *)v9 + 99;
                *(uint128_u *)&local_68[11] = *(uint128_u *)v76;
                *(uint128_u *)local_68 = v75;
                *(v256_u *)v68 = *(v256_u *)v72;
                v77 = (void *)v10 + 40;
                *(v256_u *)v70 = *(v256_u *)v77;
                v9->f0x48_64 = v10->f0x48_64;
                v9->f0x50_16 = v10->f0x50_16;
                v78 = *(uint128_u *)&v10->f0x58_32;
                v79 = (void *)v10 + 99;
                *(uint128_u *)v76 = *(uint128_u *)v79;
                *(uint128_u *)&v9->f0x58_32 = v78;
                *(v256_u *)v72 = v69;
                *(v256_u *)v77 = v71;
                v10->f0x50_16 = v73;
                v10->f0x48_64 = v74;
                *(uint128_u *)v79 = *(uint128_u *)&local_68[11];
                *(uint128_u *)&v10->f0x58_32 = *(uint128_u *)local_68;
            }
            v10 = (void *)v10 + 120;
            v11 = (void *)v11 + 120;
            v9 = (void *)v9 + 120;
            v12 = a2;
        } else {
            v12 = (void *)v53 - 120;
            if (v10 == a3) {
                if (v53 != v9) {
                    v80 = v12->f0x0_32;
                    v81 = (void *)v9 - 120;
                    v12->f0x0_32 = *(uint32_u *)v81;
                    *(uint32_u *)v81 = v80;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v82 = (void *)v53 - 112;
                    v83 = *(v256_u *)v82;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v84 = (void *)v53 - 80;
                    v85 = *(v256_u *)v84;
                    v86 = (void *)v9 - 112;
                    v87 = (void *)v53 - 40;
                    v88 = *(uint16_u *)v87;
                    v89 = (void *)v53 - 48;
                    v90 = *(uint64_u *)v89;
                    v91 = (void *)v53 - 32;
                    v92 = *(uint128_u *)v91;
                    v93 = (void *)v53 - 21;
                    *(uint128_u *)&local_68[11] = *(uint128_u *)v93;
                    *(uint128_u *)local_68 = v92;
                    *(v256_u *)v82 = *(v256_u *)v86;
                    v94 = (void *)v9 - 80;
                    *(v256_u *)v84 = *(v256_u *)v94;
                    v95 = (void *)v9 - 48;
                    *(uint64_u *)v89 = *(uint64_u *)v95;
                    v96 = (void *)v9 - 40;
                    *(uint16_u *)v87 = *(uint16_u *)v96;
                    v97 = (void *)v9 - 32;
                    v98 = *(uint128_u *)v97;
                    v99 = (void *)v9 - 21;
                    *(uint128_u *)v93 = *(uint128_u *)v99;
                    *(uint128_u *)v91 = v98;
                    *(v256_u *)v86 = v83;
                    *(v256_u *)v94 = v85;
                    *(uint16_u *)v96 = v88;
                    *(uint64_u *)v95 = v90;
                    *(uint128_u *)v99 = *(uint128_u *)&local_68[11];
                    *(uint128_u *)v97 = *(uint128_u *)local_68;
                }
                v100 = (void *)v9 - 120;
                v101 = (void *)v11 - 120;
                if ((void *)v9 == v11) {
                    v11 = v101;
                    v9 = v100;
                    continue;
                }
                v102 = v100->f0x0_32;
                v100->f0x0_32 = v101->f0x0_32;
                v101->f0x0_32 = v102;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v103 = (void *)v9 - 112;
                v104 = *(v256_u *)v103;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v105 = (void *)v9 - 80;
                v106 = *(v256_u *)v105;
                v107 = (void *)v11 - 112;
                v108 = (void *)v9 - 40;
                v109 = *(uint16_u *)v108;
                v110 = (void *)v9 - 48;
                v111 = *(uint64_u *)v110;
                v112 = (void *)v9 - 32;
                v113 = *(uint128_u *)v112;
                v114 = (void *)v9 - 21;
                *(uint128_u *)&local_68[11] = *(uint128_u *)v114;
                *(uint128_u *)local_68 = v113;
                *(v256_u *)v103 = *(v256_u *)v107;
                v115 = (void *)v11 - 80;
                *(v256_u *)v105 = *(v256_u *)v115;
                v116 = (void *)v11 - 48;
                *(uint64_u *)v110 = *(uint64_u *)v116;
                v117 = (void *)v11 - 40;
                *(uint16_u *)v108 = *(uint16_u *)v117;
                v118 = (void *)v11 - 32;
                v119 = *(uint128_u *)v118;
                v120 = (void *)v11 - 21;
                *(uint128_u *)v114 = *(uint128_u *)v120;
                *(uint128_u *)v112 = v119;
                *(v256_u *)v107 = v104;
                *(v256_u *)v115 = v106;
                *(uint16_u *)v117 = v109;
                *(uint64_u *)v116 = v111;
                *(uint128_u *)v120 = *(uint128_u *)&local_68[11];
                *(uint128_u *)v118 = *(uint128_u *)local_68;
                v11 = v101;
                v9 = v100;
            } else {
                if ((void *)v10 != v12) {
                    v121 = v10->f0x0_32;
                    v10->f0x0_32 = v12->f0x0_32;
                    v12->f0x0_32 = v121;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v122 = (void *)v10 + 8;
                    v123 = *(v256_u *)v122;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v124 = (void *)v10 + 40;
                    v125 = *(v256_u *)v124;
                    v126 = (void *)v53 - 112;
                    v127 = v10->f0x50_16;
                    v128 = v10->f0x48_64;
                    v129 = *(uint128_u *)&v10->f0x58_32;
                    v130 = (void *)v10 + 99;
                    *(uint128_u *)&local_68[11] = *(uint128_u *)v130;
                    *(uint128_u *)local_68 = v129;
                    *(v256_u *)v122 = *(v256_u *)v126;
                    v131 = (void *)v53 - 80;
                    *(v256_u *)v124 = *(v256_u *)v131;
                    v132 = (void *)v53 - 48;
                    v10->f0x48_64 = *(uint64_u *)v132;
                    v133 = (void *)v53 - 40;
                    v10->f0x50_16 = *(uint16_u *)v133;
                    v134 = (void *)v53 - 32;
                    v135 = *(uint128_u *)v134;
                    v136 = (void *)v53 - 21;
                    *(uint128_u *)v130 = *(uint128_u *)v136;
                    *(uint128_u *)&v10->f0x58_32 = v135;
                    *(v256_u *)v126 = v123;
                    *(v256_u *)v131 = v125;
                    *(uint16_u *)v133 = v127;
                    *(uint64_u *)v132 = v128;
                    *(uint128_u *)v136 = *(uint128_u *)&local_68[11];
                    *(uint128_u *)v134 = *(uint128_u *)local_68;
                }
                v10 = (void *)v10 + 120;
            }
        }
    }
}

void sub_14277b270(struct s_14277b270_0 *a1, struct s_14277b270_1 *a2, struct s_14277b270_2 *a3)
{
    int32_t v1, v3;
    bool v2;
    uint32_t v4, v19, v34;
    void *v5, *v6, *v10, *v15, *v16, *v18, *v20, *v21, *v25, *v30, *v31, *v33, *v35, *v36, *v38, *v43,
        *v44, *v46;
    v256_t v7, v11, v22, v26, v37, v39;
    uint8_t v8, v23;
    uint64_t v9, v13, v24, v28, v41;
    uint16_t v12, v27, v40;
    uint128_t v14, v17, v29, v32, v42, v45;
    uint64_t local_c0;
    uint8_t local_b8[32];
    uint8_t local_98[75];

    v1 = a2->f0x58_32;
    v2 = (void *)a2 == a1;
    if (v2 || v1 >= (int32_t)a1->f0x58_32) {
        v3 = v1;
    } else {
        v4 = a2->f0x0_32;
        v5 = (void *)a1 + 8;
        v6 = (void *)a2 + 8;
        a2->f0x0_32 = a1->f0x0_32;
        a1->f0x0_32 = v4;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = *(v256_u *)v6;
            v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(v256_u *)local_b8 = v7;
            if (v8 == 0) {
                sub_1455db994();
            }
            v9 = (uint64_t)local_98;
        } else {
            v7 = *(v256_u *)v6;
            *(v256_u *)local_b8 = v7;
            v9 = (uint64_t)local_98;
        }
        v10 = (void *)a2 + 40;
        v11 = *(v256_u *)v10;
        *(v256_u *)v9 = v11;
        v12 = a2->f0x50_16;
        *(uint16_u *)&local_98[40] = v12;
        v13 = a2->f0x48_64;
        *(uint64_u *)&local_98[32] = v13;
        v14 = *(uint128_u *)&a2->f0x58_32;
        v15 = (void *)a2 + 99;
        *(uint128_u *)&local_98[59] = *(uint128_u *)v15;
        *(uint128_t *)&local_98[48] = v14;
        *(v256_u *)v6 = *(v256_u *)v5;
        v16 = (void *)a1 + 40;
        *(v256_u *)v10 = *(v256_u *)v16;
        a2->f0x50_16 = a1->f0x50_16;
        a2->f0x48_64 = a1->f0x48_64;
        v17 = *(uint128_u *)&a1->f0x58_32;
        v18 = (void *)a1 + 99;
        *(uint128_u *)v15 = *(uint128_u *)v18;
        *(uint128_u *)&a2->f0x58_32 = v17;
        *(v256_u *)v5 = v7;
        *(v256_u *)v16 = v11;
        a1->f0x50_16 = v12;
        a1->f0x48_64 = v13;
        *(uint128_u *)v18 = *(uint128_u *)&local_98[59];
        *(uint128_u *)&a1->f0x58_32 = *(uint128_t *)&local_98[48];
        v3 = a2->f0x58_32;
    }
    if ((int32_t)a3->f0x58_32 >= v3) {
        return;
    }
    if ((void *)a3 != a2) {
        v19 = a3->f0x0_32;
        v20 = (void *)a2 + 8;
        v21 = (void *)a3 + 8;
        a3->f0x0_32 = a2->f0x0_32;
        a2->f0x0_32 = v19;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            local_c0 = (uint64_t)a3;
            sub_1455db994();
            v22 = *(v256_u *)v21;
            v23 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(v256_u *)local_b8 = v22;
            if (v23 == 0) {
                sub_1455db994();
            }
            v24 = (uint64_t)local_98;
        } else {
            v22 = *(v256_u *)v21;
            *(v256_u *)local_b8 = v22;
            v24 = (uint64_t)local_98;
        }
        v25 = (void *)a3 + 40;
        v26 = *(v256_u *)v25;
        *(v256_u *)v24 = v26;
        v27 = a3->f0x50_16;
        *(uint16_u *)&local_98[40] = v27;
        v28 = a3->f0x48_64;
        *(uint64_u *)&local_98[32] = v28;
        v29 = *(uint128_u *)&a3->f0x58_32;
        v30 = (void *)a3 + 99;
        *(uint128_u *)&local_98[59] = *(uint128_u *)v30;
        *(uint128_t *)&local_98[48] = v29;
        *(v256_u *)v21 = *(v256_u *)v20;
        v31 = (void *)a2 + 40;
        *(v256_u *)v25 = *(v256_u *)v31;
        a3->f0x50_16 = a2->f0x50_16;
        a3->f0x48_64 = a2->f0x48_64;
        v32 = *(uint128_u *)&a2->f0x58_32;
        v33 = (void *)a2 + 99;
        *(uint128_u *)v30 = *(uint128_u *)v33;
        *(uint128_u *)&a3->f0x58_32 = v32;
        *(v256_u *)v20 = v22;
        *(v256_u *)v31 = v26;
        a2->f0x50_16 = v27;
        a2->f0x48_64 = v28;
        *(uint128_u *)v33 = *(uint128_u *)&local_98[59];
        *(uint128_u *)&a2->f0x58_32 = *(uint128_t *)&local_98[48];
        v3 = a2->f0x58_32;
    }
    if (v2 || v3 >= (int32_t)a1->f0x58_32) {
        return;
    }
    v34 = a2->f0x0_32;
    v35 = (void *)a1 + 8;
    v36 = (void *)a2 + 8;
    a2->f0x0_32 = a1->f0x0_32;
    a1->f0x0_32 = v34;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v37 = *(v256_u *)v36;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v37 = *(v256_u *)v36;
    }
    v38 = (void *)a2 + 40;
    v39 = *(v256_u *)v38;
    v40 = a2->f0x50_16;
    v41 = a2->f0x48_64;
    v42 = *(uint128_u *)&a2->f0x58_32;
    v43 = (void *)a2 + 99;
    *(uint128_u *)&local_98[59] = *(uint128_u *)v43;
    *(uint128_t *)&local_98[48] = v42;
    *(v256_u *)v36 = *(v256_u *)v35;
    v44 = (void *)a1 + 40;
    *(v256_u *)v38 = *(v256_u *)v44;
    a2->f0x50_16 = a1->f0x50_16;
    a2->f0x48_64 = a1->f0x48_64;
    v45 = *(uint128_u *)&a1->f0x58_32;
    v46 = (void *)a1 + 99;
    *(uint128_u *)v43 = *(uint128_u *)v46;
    *(uint128_u *)&a2->f0x58_32 = v45;
    *(v256_u *)v35 = v37;
    *(v256_u *)v44 = v39;
    a1->f0x50_16 = v40;
    a1->f0x48_64 = v41;
    *(uint128_u *)v46 = *(uint128_u *)&local_98[59];
    *(uint128_u *)&a1->f0x58_32 = *(uint128_t *)&local_98[48];
    return;
}
