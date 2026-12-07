#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145425f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140051e80.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_144dbd6c0.h"

void sub_145425f50(struct s_145425f50_0 *a1, struct s_145425f50_1 *a2, uint32_t a3)
{
    struct s_145425f50_32 *v1;
    uint16_t v2, v6, v12, v13, v40, v52, v56, v57, v60, v78, v82, v104, v109, v114, v115, v120;
    struct s_145425f50_33 *v3;
    uint8_t v4, v25, v27, v33, v45;
    uint32_t v5, v7, v8, v9, v10, v14, v15, v16, v17, v18, v19, v20, v21, v22, v26, v28, v29, v30, v31,
        v32, v35, v36, v37, v38, v39, v42, v43, v44, v46, v47, v48, v49, v51, v53, v54, v58, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v71, v72, v74, v75, v77, v79, v80, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v95, v96, v98, v102, v105, v108, v110, v113, v116, v117, v118, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v131, v132, v134;
    struct s_145425f50_34 *v11;
    uint64_t v23, v99, v103, v107, v111, v112;
    struct s_145425f50_37 *v24;
    bool v34, v73, v76, v97, v106, v133;
    struct s_145425f50_38 *v41;
    struct s_145425f50_42 *v50;
    struct s_145425f50_43 *v55;
    struct s_145425f50_44 *v59;
    struct s_145425f50_45 *v70;
    struct s_145425f50_39 *v81;
    struct s_145425f50_40 *v94;
    void *v100;
    struct s_145425f50_41 *v101;
    struct s_145425f50_35 *v119;
    struct s_145425f50_36 *v130;
    uint16_t local_d8;
    uint8_t local_d0;
    uint8_t local_c8[18];
    uint8_t local_b6[38];
    uint8_t local_90[44];
    uint8_t local_64[6];
    uint8_t local_5e[30];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_145425f50_32 *)a2->f0x8_64;
    v2 = v1->f0x12_16;
    if ((uint16_t)(v2 - 1) >= *(uint16_u *)&g_14a943ab8) {
        return;
    }
    v3 = (struct s_145425f50_33 *)a1->f0x8_64;
    v4 = v3->f0x12295_8;
    *(uint16_u *)&local_c8[16] = a2->f0x16_16;
    v5 = v4 == 0 ? (uint32_t)64 : 256;
    *(uint32_u *)&local_c8[12] = a2->f0x12_32;
    v3->f0x121a4_8 = 1;
    v6 = *(uint16_u *)&local_c8[16];
    v7 = *(uint32_u *)&local_c8[12];
    *(uint32_u *)local_64 = v7;
    *(uint16_u *)&local_64[4] = v6;
    if (v3->f0x1220c_8 != 1) {
        return;
    }
    v8 = v3->f0x12190_32;
    v9 = v3->f0x12194_32;
    v10 = v5 | a3;
    v11 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v2 << 3) - 8);
    v12 = v11->f0x80_16;
    if (v12 != 1) {
        *(uint32_u *)&local_c8[8] = v9;
        *(ptr_u *)&local_90[8] = v1;
        sub_144dbe210(local_64, local_5e, v1);
        v13 = *(uint16_u *)&local_5e[2];
        if (v13 < 32) {
            return;
        }
        v14 = *(uint16_u *)local_5e;
        v15 = *(uint16_u *)&local_5e[4];
        *(uint64_u *)&local_5e[22] = v8;
        v16 = *(uint32_u *)&local_c8[8];
        *(uint32_u *)&local_b6[14] = v13;
        *(ptr_u *)&local_5e[14] = (void *)v11 + 132;
        v17 = (uint32_t)v13 & 0xf;
        *(uint32_u *)&local_b6[22] = v15;
        v18 = v15 >> 12;
        *(uint32_u *)&local_b6[10] = v14;
        v19 = v14 & 0xf;
        v20 = v14 >> 5;
        v21 = v17 + v19;
        *(uint32_u *)&local_b6[26] = v20;
        *(uint32_u *)&local_b6[34] = v21;
        *(uint32_u *)&local_b6[30] = ((uint32_t)v13 >> 5) + v20;
        v22 = v18 - v17;
        v23 = v18 * v20 + v19;
        v24 = (void *)v11 + ((uint64_t)(v12 * v8) << 3) + 132 + (v23 << 3);
        *(uint64_u *)&local_5e[6] = v23;
        *(ptr_u *)&local_90[24] = v24;
        v25 = 0;
        v26 = v19;
        v27 = 0;
        v28 = v21;
        v29 = v20;
        do {
            v30 = v24->f0x4_32;
            v31 = v30 == v16 ? 1 : (uint32_t)v25;
            v32 = v26 + 1;
            v33 = v27 | (v30 != v16);
            v34 = v32 == v28;
            v35 = v29 + v34;
            v36 = *(uint32_u *)&local_b6[30];
            v24 = (void *)v24 + ((uint64_t)(v34 ? v22 : 0) << 3) + 8;
            v25 = v31;
            v26 = v34 ? v19 : v32;
            v27 = v33;
            v28 = *(uint32_u *)&local_b6[34];
            v29 = v35;
        } while (v29 != v36);
        *(uint32_u *)&local_b6[18] = v22;
        *(uint32_u *)&local_b6[6] = v19;
        if ((v33 & 1) != 0) {
            v37 = a3 & 0x3f;
            v38 = v37 - 3;
            if (v38 > 1) {
                v39 = v37 - 12;
                if (v39 >= 2) {
                    v40 = v37;
                    v41 = *(ptr_u *)&local_90[8];
                    goto L_b26;
                }
            }
            v41 = *(ptr_u *)&local_90[8];
            if ((uint16_t)v38 > 1) {
                v40 = (uint32_t)((uint16_t)v37 == 12) ^ 9;
            } else {
                v40 = 1;
            }
        L_b26:
            v42 = (v10 & 0xffffffc0) | v40;
            v43 = *(uint32_u *)(g_1461e0760 + ((uint64_t)v40 << 2));
            if (((uint8_t)v10 & 0x40) != 0) {
                v44 = (v10 >> 8) & 1 ? v43 | 0x20000000 : v43;
            } else if ((v10 >> 8) & 1) {
                v44 = v43 | 0x10000000;
            } else {
                v44 = (int8_t)a3 > -1 ? v43 : v43 | 0x30000000;
            }
            *(uint32_u *)&local_90[20] = v44;
            v45 = (uint8_t)v31 & 1;
            if (v45 != 0) {
                v46 = *(uint32_u *)&local_b6[10];
                v47 = *(uint32_u *)&local_b6[14];
                v48 = *(uint32_u *)&local_b6[6];
                v49 = *(uint32_u *)&local_b6[26];
                v50 = *(ptr_u *)&local_90[24];
                *(uint32_u *)&local_90[36] = v42;
                *(uint32_u *)&local_90[32] = v46 & 0x10;
                v51 = *(uint32_u *)&local_b6[18];
                *(uint32_u *)&local_b6[14] = (v47 & 0x10) | 0x21;
                v52 = v42;
                v53 = v48;
                v54 = v36;
                do {
                    if (v50->f0x4_32 == *(uint32_u *)&local_c8[8]) goto continue_b52;
                    *(uint32_u *)&local_90[40] = v48;
                    v55 = *(ptr_u *)&local_90[8];
                    *(ptr_u *)&local_90[24] = v50;
                    *(uint32_u *)&local_b6[10] = v49;
                    v56 = *(uint32_u *)&local_b6[14];
                    *(uint16_u *)local_90 = (v49 << 5) | (v48 & 0xf) | *(uint32_u *)&local_90[32];
                    v57 = *(uint32_u *)&local_b6[22];
                    *(uint16_u *)&local_90[2] = v56;
                    *(uint16_u *)&local_90[4] = v57;
                    *(uint16_u *)&local_c8[4] = v57;
                    *(uint32_u *)local_c8 = *(uint32_u *)local_90;
                    sub_144dbd700(v3, 1, v55, local_c8, v52);
                    v58 = v3->f0x12190_32;
                    v59 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v55->f0x12_16 << 3) - 8);
                    sub_144dbe170(local_90, local_b6, v55);
                    v60 = *(uint16_u *)&local_b6[2];
                    if (v60 >= 32) {
                        v61 = *(uint16_u *)local_b6;
                        v62 = (uint32_t)v60 & 0xf;
                        v63 = (uint32_t)*(uint16_u *)&local_b6[4] >> 12;
                        v64 = v61 & 0xf;
                        v65 = v61 >> 5;
                        v66 = v62 + v64;
                        v67 = ((uint32_t)v60 >> 5) + v65;
                        v68 = v63 - v62;
                        v69 = v64;
                        v70 = (void *)v59 + ((uint64_t)(v58 * v59->f0x80_16) << 3) + ((uint64_t)(v65 * v63 + v64) << 3) + 132;
                        v71 = (uint16_t)(v61 >> 5);
                        do {
                            v72 = v69 + 1;
                            v70->f0x0_32 = *(uint32_u *)&local_90[20];
                            v70->f0x4_32 = *(uint32_u *)&local_c8[8];
                            v73 = v72 == v66;
                            v74 = v71 + v73;
                            v69 = v73 ? v64 : v72;
                            v70 = (void *)v70 + ((uint64_t)(v73 ? v68 : 0) << 3) + 8;
                            v71 = v74;
                        } while (v71 != v67);
                    }
                    v48 = *(uint32_u *)&local_90[40];
                    v51 = *(uint32_u *)&local_b6[18];
                    v53 = *(uint32_u *)&local_b6[6];
                    v49 = *(uint32_u *)&local_b6[10];
                    v50 = *(ptr_u *)&local_90[24];
                    v54 = *(uint32_u *)&local_b6[30];
                    v52 = *(uint32_u *)&local_90[36];
                continue_b52:
                    v75 = v48 + 1;
                    v76 = v75 == *(uint32_u *)&local_b6[34];
                    v77 = v49 + v76;
                    v50 = (void *)v50 + ((uint64_t)(v76 ? v51 : 0) << 3) + 8;
                    v48 = v76 ? v53 : v75;
                    v49 = v77;
                } while (v49 != v54);
            } else {
                v78 = *(uint16_u *)&local_c8[16];
                v79 = *(uint32_u *)&local_c8[12];
                *(uint32_u *)local_90 = v79;
                *(uint32_u *)local_c8 = v79;
                *(uint16_u *)&local_90[4] = v78;
                *(uint16_u *)&local_c8[4] = v78;
                sub_144dbd700(v3, 1, v41, local_c8, (uint16_t)v42);
                v80 = v3->f0x12190_32;
                v81 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v41->f0x12_16 << 3) - 8);
                sub_144dbe170(local_90, local_b6, v41);
                v82 = *(uint16_u *)&local_b6[2];
                v83 = *(uint32_u *)&local_c8[8];
                v84 = *(uint32_u *)&local_90[20];
                if (v82 >= 32) {
                    v85 = *(uint16_u *)local_b6;
                    v86 = (uint32_t)v82 & 0xf;
                    v87 = (uint32_t)*(uint16_u *)&local_b6[4] >> 12;
                    v88 = v85 & 0xf;
                    v89 = v85 >> 5;
                    v90 = v86 + v88;
                    v91 = ((uint32_t)v82 >> 5) + v89;
                    v92 = v87 - v86;
                    v93 = v88;
                    v94 = (void *)v81 + ((uint64_t)(v80 * v81->f0x80_16) << 3) + ((uint64_t)(v89 * v87 + v88) << 3) + 132;
                    v95 = (uint16_t)(v85 >> 5);
                    do {
                        v96 = v93 + 1;
                        v94->f0x0_32 = v84;
                        v94->f0x4_32 = v83;
                        v97 = v96 == v90;
                        v98 = v95 + v97;
                        v93 = v97 ? v88 : v96;
                        v94 = (void *)v94 + ((uint64_t)(v97 ? v92 : 0) << 3) + 8;
                        v83 = v83;
                        v95 = v98;
                    } while (v95 != v91);
                }
                v53 = *(uint32_u *)&local_b6[6];
            }
            if (v45 == 0) {
                return;
            }
            v99 = v11->f0x80_16 * *(uint32_u *)&local_5e[22];
            v100 = *(ptr_u *)&local_5e[14];
            *(uint32_u *)&local_b6[22] = *(uint32_u *)&local_b6[22] & 0xf000;
            v101 = v100 + (v99 << 3) + (*(uint64_u *)&local_5e[6] << 3);
            do {
                v102 = *(uint32_u *)&local_b6[26];
                if (v101->f0x4_32 == *(uint32_u *)&local_c8[8]) {
                    v103 = *(uint64_u *)&local_90[8];
                    v104 = *(uint32_u *)&local_b6[22];
                    *(uint16_u *)local_c8 = (v102 << 5) | (v53 & 0xf);
                    *(uint16_u *)&local_c8[2] = 33;
                    *(uint16_u *)&local_c8[4] = v104;
                    sub_144dbd6c0(v3, 1, v103, local_c8, (uint16_t)v10, 0);
                }
                v105 = v53 + 1;
                v106 = v105 == *(uint32_u *)&local_b6[34];
                v107 = v106 ? *(uint32_u *)&local_b6[18] : 0;
                v53 = v106 ? *(uint32_u *)&local_b6[6] : v105;
                v108 = v102 + v106;
                *(uint32_u *)&local_b6[26] = v108;
                v101 = (void *)v101 + (v107 << 3) + 8;
            } while (v108 != *(uint32_u *)&local_b6[30]);
            return;
        }
        if (((uint8_t)v31 & 1) == 0) {
            return;
        }
        v109 = *(uint16_u *)&local_c8[16];
        v110 = *(uint32_u *)&local_c8[12];
        v1 = *(ptr_u *)&local_90[8];
        local_d8 = v10;
        local_d0 = 0;
        *(uint32_u *)local_c8 = v110;
        *(uint16_u *)&local_c8[4] = v109;
        v111 = 1;
        v112 = (uint64_t)local_c8;
    } else {
        if (*(uint32_u *)((void *)v11 + ((uint64_t)v8 << 3) + 136) != v9) {
            v113 = a3 & 0x3f;
            if ((uint16_t)v113 > 13 || !(((uint32_t)0x3018 >> (a3 & 0x1f)) & 1)) {
                v114 = v113;
            } else if ((uint16_t)(v113 - 3) < 2) {
                v114 = 1;
            } else {
                v114 = (uint32_t)((uint16_t)v113 == 12) ^ 9;
            }
            v115 = (v10 & 0xffffffc0) | v114;
            v116 = *(uint32_u *)(g_1461e0760 + ((uint64_t)v114 << 2));
            if (((uint8_t)v10 & 0x40) != 0) {
                v117 = (v10 >> 8) & 1 ? v116 | 0x20000000 : v116;
            } else if ((v10 >> 8) & 1) {
                v117 = v116 | 0x10000000;
            } else {
                v117 = (int8_t)a3 > -1 ? v116 : v116 | 0x30000000;
            }
            *(uint32_u *)local_b6 = 0xffffffff;
            *(uint16_u *)&local_b6[4] = 0xffff;
            sub_144dbd700(v3, 1, v1, local_b6, v115);
            v118 = v3->f0x12190_32;
            v119 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v1->f0x12_16 << 3) - 8);
            sub_144dbe170(local_b6, local_c8, v1);
            v120 = *(uint16_u *)&local_c8[2];
            if (v120 < 32) {
                return;
            }
            v121 = *(uint16_u *)local_c8;
            v122 = (uint32_t)v120 & 0xf;
            v123 = (uint32_t)*(uint16_u *)&local_c8[4] >> 12;
            v124 = v121 & 0xf;
            v125 = v121 >> 5;
            v126 = v122 + v124;
            v127 = ((uint32_t)v120 >> 5) + v125;
            v128 = v123 - v122;
            v129 = v124;
            v130 = (void *)v119 + ((uint64_t)(v118 * v119->f0x80_16) << 3) + ((uint64_t)(v125 * v123 + v124) << 3) + 132;
            v131 = (uint16_t)(v121 >> 5);
            for (;;) {
                v132 = v129 + 1;
                v130->f0x0_32 = v117;
                v130->f0x4_32 = v9;
                v133 = v132 == v126;
                v129 = v133 ? v124 : v132;
                v134 = v131 + v133;
                v130 = (void *)v130 + ((uint64_t)(v133 ? v128 : 0) << 3) + 8;
                if (v134 == v127) {
                    return;
                }
                v131 = v134;
            }
        }
        local_d8 = v10;
        local_d0 = 0;
        *(uint32_u *)local_c8 = 0xffffffff;
        *(uint16_u *)&local_c8[4] = 0xffff;
        v111 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
        v112 = (uint64_t)local_c8;
    }
    sub_144dbd6c0(v3, v111, v1, v112, local_d8, local_d0);
    return;
}
