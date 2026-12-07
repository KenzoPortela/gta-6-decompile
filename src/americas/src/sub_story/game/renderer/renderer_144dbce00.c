#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/system/system_141f78090.h"
#include "americas/src/sub_story/game/system/system_144dbd6c0.h"

void sub_144dbce00(struct s_144dbce00_0 *a1, uint64_t a2, struct s_144dbce00_2 *a3, struct s_144dbe210_0 *a4, uint16_t a5)
{
    uint16_t v1, v5, v6, v29, v32, v38, v41, v46, v72, v103, v112, v113, v118;
    uint32_t v2, v3, v7, v8, v9, v10, v11, v12, v13, v14, v15, v18, v20, v21, v22, v23, v26, v27, v28,
        v33, v34, v36, v39, v40, v43, v48, v49, v50, v51, v52, v56, v57, v58, v59, v60, v62, v63, v65,
        v66, v70, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v84, v85, v87, v88, v89, v91, v92,
        v93, v94, v95, v96, v97, v99, v100, v105, v107, v109, v111, v114, v115, v116, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v129, v130, v132, v133, v134;
    struct s_144dbce00_32 *v4;
    struct s_144dbce00_35 *v16;
    uint8_t v17, v19, v24, v35, v37, v69;
    bool v25, v61, v64, v86, v106, v131;
    struct s_144dbce00_37 *v30;
    struct s_144dbce00_38 *v31;
    struct s_144dbd700_0 *v42;
    struct s_144dbce00_44 *v44;
    struct s_144dbce00_45 *v45;
    struct s_144dbce00_47 *v47;
    struct s_144dbce00_46 *v53;
    uint64_t v54, v101, v102, v104, v110;
    void *v55, *v90;
    struct s_144dbce00_39 *v67;
    struct s_144dbce00_40 *v68;
    struct s_144dbce00_41 *v71;
    struct s_144dbce00_42 *v83;
    struct s_144dbce00_43 *v98;
    struct s_144dbce00_36 *v108;
    struct s_144dbce00_33 *v117;
    struct s_144dbce00_34 *v128;
    uint16_t local_128;
    uint8_t local_120;
    uint8_t local_111;
    uint8_t local_110[6];
    uint8_t local_10a[18];
    uint8_t local_f8[40];
    uint8_t local_ce[26];
    uint8_t local_b4[6];
    uint8_t local_ac[6];
    uint8_t local_a4[6];
    uint8_t local_9c[6];
    uint8_t local_96[30];

    if (a1->f0x1220c_8 != 1) {
        return;
    }
    v1 = a5;
    v2 = a1->f0x12190_32;
    v3 = a1->f0x12194_32;
    v4 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)a3->f0x12_16 << 3) - 8);
    v5 = v4->f0x80_16;
    if (v5 != 1) {
        *(ptr_u *)&local_f8[32] = a1;
        local_111 = a2;
        *(ptr_u *)&local_f8[24] = a3;
        *(ptr_u *)&local_f8[16] = a4;
        sub_144dbe210(a4, local_f8, a3);
        v6 = *(uint16_u *)&local_f8[2];
        if (v6 < 32) {
            return;
        }
        v7 = *(uint16_u *)local_f8;
        v8 = *(uint16_u *)&local_f8[4];
        *(uint32_u *)&local_f8[8] = v6;
        *(ptr_u *)&local_96[14] = (void *)v4 + 132;
        *(uint32_u *)&local_10a[14] = v8;
        v9 = v8 >> 12;
        v10 = v7 & 0xf;
        v11 = (uint32_t)v6 & 0xf;
        v12 = v7 >> 5;
        v13 = v11 + v10;
        *(uint64_u *)&local_96[22] = v9;
        v14 = ((uint32_t)v6 >> 5) + v12;
        *(uint32_u *)&local_10a[10] = v12;
        v15 = v9 - v11;
        v16 = (void *)v4 + ((uint64_t)(v5 * v2) << 3) + 132 + ((uint64_t)(v9 * v12 + v10) << 3);
        *(ptr_u *)&local_ce[6] = v16;
        v17 = 0;
        v18 = v10;
        v19 = 0;
        v20 = v12;
        do {
            v21 = v16->f0x4_32;
            v22 = v21 == v3 ? 1 : (uint32_t)v17;
            v23 = v18 + 1;
            v24 = v19 | (v21 != v3);
            v25 = v23 == v13;
            v26 = v20 + v25;
            v16 = (void *)v16 + ((uint64_t)(v25 ? v15 : 0) << 3) + 8;
            v17 = v22;
            v18 = v25 ? v10 : v23;
            v19 = v24;
            v20 = v26;
        } while (v20 != v14);
        if ((v24 & 1) != 0) {
            v27 = (uint32_t)a5 & 0x3f;
            v28 = v27 - 3;
            if (v28 > 1 && v27 - 12 >= 2) {
                v29 = v27;
                v30 = *(ptr_u *)&local_f8[24];
                v31 = *(ptr_u *)&local_ce[6];
            } else {
                v30 = *(ptr_u *)&local_f8[24];
                v31 = *(ptr_u *)&local_ce[6];
                if ((uint16_t)v28 > 1) {
                    v29 = (uint32_t)((uint16_t)v27 == 12) ^ 9;
                } else {
                    v29 = 1;
                }
            }
            v32 = a5;
            v33 = ((uint32_t)v32 & 0xffffffc0) | v29;
            v34 = *(uint32_u *)(g_1461e0760 + ((uint64_t)v29 << 2));
            if (((uint8_t)v32 & 0x40) != 0) {
                *(uint32_u *)&local_10a[6] = (v32 >> 8) & 1 ? v34 | 0x20000000 : v34;
            } else if (((uint32_t)v32 & 0x100) == 0) {
                *(uint32_u *)&local_10a[6] = (int8_t)a5 > -1 ? v34 : v34 | 0x30000000;
            } else {
                *(uint32_u *)&local_10a[6] = v34 | 0x10000000;
            }
            v35 = (uint8_t)v22 & 1;
            if (v35 != 0) {
                v36 = *(uint32_u *)local_f8;
                v37 = local_111;
                *(uint32_u *)&local_f8[16] = v10;
                *(uint32_u *)&local_ce[14] = v33;
                v38 = v33;
                do {
                    if (v31->f0x4_32 == v3) goto continue_b52;
                    v39 = *(uint32_u *)&local_f8[16];
                    v40 = *(uint32_u *)&local_10a[10];
                    *(ptr_u *)&local_ce[6] = v31;
                    v41 = *(uint32_u *)&local_10a[14];
                    v42 = *(ptr_u *)&local_f8[32];
                    v43 = (v36 & 0x100010) | (uint32_t)insert128(u128(0x21002100210021, 0x21002100210021), (uint16_t)((v40 << 5) | (v39 & 0xf)), 0, 16);
                    *(uint32_u *)local_ac = v43;
                    *(uint32_u *)local_110 = v43;
                    *(uint16_u *)&local_ac[4] = v41;
                    *(uint16_u *)&local_110[4] = v41;
                    sub_144dbd700(v42, v37, v30, local_110, v38);
                    v44 = *(ptr_u *)&local_f8[24];
                    v45 = *(ptr_u *)&local_f8[32];
                    *(uint64_u *)&local_f8[8] = *(uint64_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v44->f0x12_16 << 3) - 8);
                    *(uint64_u *)&local_96[6] = v45->f0x12190_32;
                    sub_144dbe170(local_ac, local_10a, v44);
                    v46 = *(uint16_u *)&local_10a[2];
                    if (v46 < 32) {
                        v47 = (struct s_144dbce00_47 *)__clobbered_r9;
                    } else {
                        v48 = *(uint16_u *)local_10a;
                        v49 = (uint32_t)v46 & 0xf;
                        v50 = (uint32_t)*(uint16_u *)&local_10a[4] >> 12;
                        v51 = v48 & 0xf;
                        v52 = v48 >> 5;
                        *(uint32_u *)&local_ce[18] = (uint16_t)(v48 >> 5);
                        v53 = *(ptr_u *)&local_f8[8];
                        *(uint32_u *)&local_ce[22] = ((uint32_t)v46 >> 5) + v52;
                        v54 = (uint32_t)*(uint64_u *)&local_96[6] * v53->f0x80_16;
                        v55 = *(ptr_u *)&local_f8[8];
                        *(uint32_u *)&local_f8[8] = v49 + v51;
                        v56 = v50 - v49;
                        v57 = v51;
                        v47 = v55 + (v54 << 3) + ((uint64_t)(v52 * v50 + v51) << 3) + 132;
                        v58 = *(uint32_u *)&local_ce[18];
                        do {
                            v59 = v57 + 1;
                            v60 = *(uint32_u *)&local_f8[8];
                            v47->f0x0_32 = *(uint32_u *)&local_10a[6];
                            v47->f0x4_32 = v3;
                            v61 = v59 == v60;
                            v62 = v58 + v61;
                            v47 = (void *)v47 + ((uint64_t)(v61 ? v56 : 0) << 3) + 8;
                            v57 = v61 ? v51 : v59;
                            v58 = v62;
                        } while (v58 != *(uint32_u *)&local_ce[22]);
                    }
                    v31 = *(ptr_u *)&local_ce[6];
                    v37 = local_111;
                    v38 = *(uint32_u *)&local_ce[14];
                    v30 = *(ptr_u *)&local_f8[24];
                continue_b52:
                    v63 = *(uint32_u *)&local_f8[16] + 1;
                    v64 = v63 == v13;
                    *(uint32_u *)&local_f8[16] = v64 ? v10 : v63;
                    v65 = *(uint32_u *)&local_10a[10] + v64;
                    *(uint32_u *)&local_10a[10] = v65;
                    v31 = (void *)v31 + ((uint64_t)(v64 ? v15 : 0) << 3) + 8;
                } while (v65 != v14);
                v66 = (uint16_t)(v36 >> 16);
            } else {
                v67 = *(ptr_u *)&local_f8[16];
                v68 = *(ptr_u *)&local_f8[32];
                v69 = local_111;
                *(uint16_u *)&local_a4[4] = v67->f0x4_16;
                *(uint32_u *)local_a4 = v67->f0x0_32;
                *(uint32_u *)local_110 = v67->f0x0_32;
                *(uint16_u *)&local_110[4] = v67->f0x4_16;
                sub_144dbd700(v68, v69, v30, local_110, (uint16_t)v33);
                v70 = v68->f0x12190_32;
                v71 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v30->f0x12_16 << 3) - 8);
                sub_144dbe170(local_a4, local_10a, v30);
                v72 = *(uint16_u *)&local_10a[2];
                v73 = *(uint32_u *)&local_10a[6];
                if (v72 >= 32) {
                    v74 = *(uint16_u *)local_10a;
                    v75 = (uint32_t)v72 & 0xf;
                    v76 = (uint32_t)*(uint16_u *)&local_10a[4] >> 12;
                    v77 = v74 & 0xf;
                    v78 = v74 >> 5;
                    v79 = v75 + v77;
                    v80 = ((uint32_t)v72 >> 5) + v78;
                    v81 = v76 - v75;
                    v82 = v77;
                    v83 = (void *)v71 + ((uint64_t)(v70 * v71->f0x80_16) << 3) + ((uint64_t)(v78 * v76 + v77) << 3) + 132;
                    v84 = (uint16_t)(v74 >> 5);
                    do {
                        v85 = v82 + 1;
                        v83->f0x0_32 = v73;
                        v83->f0x4_32 = v3;
                        v86 = v85 == v79;
                        v87 = v84 + v86;
                        v82 = v86 ? v77 : v85;
                        v83 = (void *)v83 + ((uint64_t)(v86 ? v81 : 0) << 3) + 8;
                        v84 = v87;
                    } while (v84 != v80);
                }
                v66 = *(uint32_u *)&local_f8[8];
            }
            if (v35 == 0) {
                return;
            }
            if ((uint16_t)v66 < 32) {
                return;
            }
            v88 = v4->f0x80_16;
            v89 = *(uint16_u *)local_f8;
            v90 = *(ptr_u *)&local_96[14];
            v91 = *(uint64_u *)&local_96[22];
            *(uint32_u *)&local_10a[14] = *(uint32_u *)&local_10a[14] & 0xf000;
            v92 = v66 & 0xf;
            v93 = v89 & 0xf;
            v94 = v89 >> 5;
            v95 = v92 + v93;
            v96 = ((uint32_t)(uint16_t)v66 >> 5) + v94;
            v97 = v91 - v92;
            v98 = v90 + ((uint64_t)(v88 * v2) << 3) + ((uint64_t)(v93 + v91 * v94) << 3);
            v99 = v93;
            v100 = (uint16_t)(v89 >> 5);
            do {
                if (v98->f0x4_32 == v3) {
                    v101 = local_111;
                    v102 = *(uint64_u *)&local_f8[24];
                    v103 = *(uint32_u *)&local_10a[14];
                    *(uint16_u *)local_ce = (v100 << 5) | (v99 & 0xf);
                    *(uint16_u *)&local_ce[2] = 33;
                    v104 = *(uint64_u *)&local_f8[32];
                    *(uint16_u *)&local_ce[4] = v103;
                    sub_144dbd6c0(v104, v101, v102, local_ce, a5, 0);
                }
                v105 = v99 + 1;
                v106 = v105 == v95;
                v107 = v100 + v106;
                v98 = (void *)v98 + ((uint64_t)(v106 ? v97 : 0) << 3) + 8;
                v99 = v106 ? v93 : v105;
                v100 = v107;
            } while (v100 != v96);
            return;
        }
        if (((uint8_t)v22 & 1) == 0) {
            return;
        }
        v108 = *(ptr_u *)&local_f8[16];
        a2 = local_111;
        a3 = *(ptr_u *)&local_f8[24];
        *(uint16_u *)&local_b4[4] = v108->f0x4_16;
        v109 = v108->f0x0_32;
        a1 = *(ptr_u *)&local_f8[32];
        local_120 = 0;
        *(uint32_u *)local_b4 = v109;
        local_128 = a5;
        v110 = (uint64_t)local_b4;
    } else {
        if (*(uint32_u *)((void *)v4 + ((uint64_t)v2 << 3) + 136) != v3) {
            v111 = (uint32_t)v1 & 0x3f;
            if ((uint16_t)v111 > 13 || !(((uint32_t)0x3018 >> ((uint32_t)v1 & 0x1f)) & 1)) {
                v112 = v111;
            } else if ((uint16_t)(v111 - 3) < 2) {
                v112 = 1;
            } else {
                v112 = (uint32_t)((uint16_t)v111 == 12) ^ 9;
            }
            v113 = ((uint32_t)v1 & 0xffffffc0) | v112;
            v114 = *(uint32_u *)(g_1461e0760 + ((uint64_t)v112 << 2));
            if (((uint8_t)v1 & 0x40) != 0) {
                v115 = ((uint32_t)v1 & 0x100) == 0 ? v114 : v114 | 0x20000000;
            } else if (((uint32_t)v1 & 0x100) == 0) {
                v115 = (int8_t)v1 > -1 ? v114 : v114 | 0x30000000;
            } else {
                v115 = v114 | 0x10000000;
            }
            *(uint32_u *)local_96 = 0xffffffff;
            *(uint16_u *)&local_96[4] = 0xffff;
            sub_144dbd700(a1, (uint8_t)a2, a3, local_96, v113);
            v116 = a1->f0x12190_32;
            v117 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)a3->f0x12_16 << 3) - 8);
            sub_144dbe170(local_96, local_110, a3);
            v118 = *(uint16_u *)&local_110[2];
            if (v118 < 32) {
                return;
            }
            v119 = *(uint16_u *)local_110;
            v120 = (uint32_t)v118 & 0xf;
            v121 = (uint32_t)*(uint16_u *)&local_110[4] >> 12;
            v122 = v119 & 0xf;
            v123 = v119 >> 5;
            v124 = v120 + v122;
            v125 = ((uint32_t)v118 >> 5) + v123;
            v126 = v121 - v120;
            v127 = v122;
            v128 = (void *)v117 + ((uint64_t)(v116 * v117->f0x80_16) << 3) + ((uint64_t)(v123 * v121 + v122) << 3) + 132;
            v129 = (uint16_t)(v119 >> 5);
            for (;;) {
                v130 = v127 + 1;
                v128->f0x0_32 = v115;
                v128->f0x4_32 = v3;
                v131 = v130 == v124;
                if (v130 != v124) {
                    v132 = 0;
                    v133 = v130;
                } else {
                    v132 = v126;
                    v133 = v122;
                }
                v128 = (void *)v128 + ((uint64_t)v132 << 3) + 8;
                v134 = v129 + v131;
                if (v134 == v125) {
                    return;
                }
                v127 = v133;
                v129 = v134;
            }
        }
        *(uint32_u *)local_9c = 0xffffffff;
        *(uint16_u *)&local_9c[4] = 0xffff;
        local_128 = v1;
        local_120 = 0;
        v110 = (uint64_t)local_9c;
    }
    sub_144dbd6c0(a1, a2, a3, v110, local_128, local_120);
    return;
}
