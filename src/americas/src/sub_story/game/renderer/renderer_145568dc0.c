#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145568dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_144dbd6c0.h"

void sub_145568dc0(struct s_145568dc0_0 *a1, uint64_t a2, struct s_145568dc0_2 *a3)
{
    uint64_t v1, v6, v11, v89, v94, v102, v103, v121, v122, v123;
    struct s_145568dc0_32 *v2, *v101;
    uint16_t v3, v7, v8, v38, v40, v63, v67, v95, v99, v106;
    uint32_t v4, v9, v10, v12, v13, v14, v15, v16, v17, v19, v21, v22, v24, v25, v26, v27, v30, v32, v33,
        v35, v36, v39, v41, v43, v44, v45, v46, v47, v48, v49, v50, v52, v53, v54, v55, v57, v58, v60,
        v61, v64, v65, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v79, v80, v82, v83, v85, v86,
        v87, v88, v90, v92, v93, v96, v98, v100, v104, v107, v108, v109, v110, v111, v112, v113, v114,
        v115, v117, v118, v120;
    struct s_145568dc0_33 *v5;
    struct s_145568dc0_36 *v18;
    uint8_t v20, v23, v28, v31;
    bool v29, v56, v59, v81, v97, v119;
    struct s_145568dc0_41 *v34;
    struct s_145568dc0_42 *v37;
    struct s_145568dc0_43 *v42;
    struct s_145568dc0_44 *v51;
    struct s_145568dc0_37 *v62;
    struct s_145568dc0_38 *v66;
    struct s_145568dc0_39 *v78;
    void *v84;
    struct s_145568dc0_40 *v91;
    struct s_145568dc0_34 *v105;
    struct s_145568dc0_35 *v116;
    uint16_t local_118;
    uint8_t local_110;
    uint8_t local_104[16];
    uint8_t local_f4[6];
    uint8_t local_ee[14];
    uint8_t local_e0[24];
    uint8_t local_c8[72];
    uint8_t local_7e[6];

    v1 = (uint32_t)a2;
    if (a3 != NULL) {
        v2 = (struct s_145568dc0_32 *)a3->f0x8_64;
        v3 = v2->f0x12_16;
        if ((uint16_t)(v3 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_f4[4] = a3->f0x16_16;
            *(uint32_u *)local_f4 = a3->f0x12_32;
            a1->f0x121a4_8 = 1;
            if (a1->f0x1220c_8 == 1) {
                v4 = a1->f0x12194_32;
                v5 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v3 << 3) - 8);
                v6 = a1->f0x12190_32;
                v7 = v5->f0x80_16;
                if (v7 != 1) {
                    *(uint64_u *)&local_c8[8] = v6;
                    *(uint32_u *)&local_104[12] = v4;
                    *(ptr_u *)&local_c8[16] = v2;
                    sub_144dbe210(local_f4, local_e0, v2);
                    v8 = *(uint16_u *)&local_e0[2];
                    if (v8 >= 32) {
                        v9 = *(uint16_u *)&local_e0[4];
                        *(uint64_u *)&local_e0[8] = v1;
                        v10 = *(uint16_u *)local_e0;
                        v11 = v7 * *(uint32_u *)&local_c8[8];
                        *(uint32_u *)&local_104[8] = v8;
                        *(ptr_u *)&local_c8[56] = (void *)v5 + 132;
                        v12 = (uint32_t)v8 & 0xf;
                        *(uint32_u *)&local_ee[10] = v9;
                        v13 = v10 & 0xf;
                        v14 = v9 >> 12;
                        v15 = v10 >> 5;
                        *(uint64_u *)&local_c8[64] = v14;
                        *(uint32_u *)&local_ee[6] = v15;
                        v16 = *(uint32_u *)&local_104[12];
                        v17 = v14 - v12;
                        v18 = (void *)v5 + (v11 << 3) + 132 + ((uint64_t)(v14 * v15 + v13) << 3);
                        *(ptr_u *)&local_c8[32] = v18;
                        v19 = ((uint32_t)v8 >> 5) + v15;
                        v20 = 0;
                        v21 = v13;
                        v22 = v12 + v13;
                        v23 = 0;
                        v24 = v15;
                        for (;;) {
                            v25 = v18->f0x4_32;
                            v26 = v25 == v16 ? 1 : (uint32_t)v20;
                            v27 = v21 + 1;
                            v28 = v23 | (v25 != v16);
                            v29 = v27 == v22;
                            v30 = v24 + v29;
                            if (v30 != v19) {
                                v18 = (void *)v18 + ((uint64_t)(v29 ? v17 : 0) << 3) + 8;
                                v20 = v26;
                                v21 = v29 ? v13 : v27;
                                v22 = v22;
                                v23 = v28;
                                v24 = v30;
                            } else {
                                break;
                            }
                        }
                        *(uint32_u *)&local_e0[20] = v19;
                        if ((v28 & 1) != 0) {
                            v31 = (uint8_t)v26 & 1;
                            if (v31 != 0) {
                                v32 = *(uint32_u *)local_e0;
                                v33 = *(uint32_u *)&local_ee[6];
                                v34 = *(ptr_u *)&local_c8[32];
                                v35 = *(uint32_u *)&local_e0[20];
                                *(uint32_u *)&local_104[8] = v13;
                                do {
                                    if (v34->f0x4_32 == *(uint32_u *)&local_104[12]) goto continue_b39;
                                    v36 = *(uint32_u *)&local_104[8];
                                    v37 = *(ptr_u *)&local_c8[16];
                                    *(ptr_u *)&local_c8[32] = v34;
                                    *(uint32_u *)&local_ee[6] = v33;
                                    v38 = *(uint32_u *)&local_ee[10];
                                    v39 = (v32 & 0x100010) | (uint32_t)insert128(u128(0x21002100210021, 0x21002100210021), (uint16_t)((v33 << 5) | (v36 & 0xf)), 0, 16);
                                    *(uint32_u *)local_c8 = v39;
                                    *(uint32_u *)local_104 = v39;
                                    *(uint16_u *)&local_c8[4] = v38;
                                    *(uint16_u *)&local_104[4] = v38;
                                    sub_144dbd700(a1, 1, v37, local_104, 261);
                                    *(uint64_u *)&local_c8[24] = *(uint64_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v37->f0x12_16 << 3) - 8);
                                    *(uint64_u *)&local_c8[48] = a1->f0x12190_32;
                                    sub_144dbe170(local_c8, local_ee, v37);
                                    v40 = *(uint16_u *)&local_ee[2];
                                    if (v40 >= 32) {
                                        v41 = *(uint16_u *)local_ee;
                                        v42 = *(ptr_u *)&local_c8[24];
                                        v43 = (uint32_t)v40 & 0xf;
                                        v44 = v42->f0x80_16;
                                        v45 = (uint32_t)*(uint16_u *)&local_ee[4] >> 12;
                                        v46 = v41 & 0xf;
                                        v47 = v41 >> 5;
                                        *(uint32_u *)&local_c8[24] = v43 + v46;
                                        *(uint32_u *)&local_c8[44] = ((uint32_t)v40 >> 5) + v47;
                                        v48 = *(uint32_u *)&local_c8[44];
                                        v49 = v45 - v43;
                                        v50 = v46;
                                        v51 = (void *)v42 + ((uint64_t)((uint32_t)*(uint64_u *)&local_c8[48] * v44) << 3) + ((uint64_t)(v47 * v45 + v46) << 3) + 132;
                                        v52 = (uint16_t)(v41 >> 5);
                                        do {
                                            v53 = *(uint32_u *)&local_104[12];
                                            v54 = v50 + 1;
                                            v55 = *(uint32_u *)&local_c8[24];
                                            v51->f0x0_32 = 0x10000005;
                                            v51->f0x4_32 = v53;
                                            v56 = v54 == v55;
                                            v57 = v52 + v56;
                                            v50 = v56 ? v46 : v54;
                                            v51 = (void *)v51 + ((uint64_t)(v56 ? v49 : 0) << 3) + 8;
                                            v52 = v57;
                                        } while (v52 != v48);
                                    }
                                    v33 = *(uint32_u *)&local_ee[6];
                                    v34 = *(ptr_u *)&local_c8[32];
                                    v35 = *(uint32_u *)&local_e0[20];
                                continue_b39:
                                    v58 = *(uint32_u *)&local_104[8] + 1;
                                    v59 = v58 == v22;
                                    v60 = v33 + v59;
                                    *(uint32_u *)&local_104[8] = v59 ? v13 : v58;
                                    v34 = (void *)v34 + ((uint64_t)(v59 ? v17 : 0) << 3) + 8;
                                    v33 = v60;
                                } while (v33 != v35);
                                v61 = (uint16_t)(v32 >> 16);
                            } else {
                                v62 = *(ptr_u *)&local_c8[16];
                                v63 = *(uint16_u *)&local_f4[4];
                                v64 = *(uint32_u *)local_f4;
                                *(uint32_u *)local_c8 = v64;
                                *(uint32_u *)local_104 = v64;
                                *(uint16_u *)&local_c8[4] = v63;
                                *(uint16_u *)&local_104[4] = v63;
                                sub_144dbd700(a1, 1, v62, local_104, 261);
                                v65 = a1->f0x12190_32;
                                v66 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v62->f0x12_16 << 3) - 8);
                                sub_144dbe170(local_c8, local_ee, v62);
                                v67 = *(uint16_u *)&local_ee[2];
                                v68 = *(uint32_u *)&local_104[12];
                                if (v67 >= 32) {
                                    v69 = *(uint16_u *)local_ee;
                                    v70 = (uint32_t)v67 & 0xf;
                                    v71 = (uint32_t)*(uint16_u *)&local_ee[4] >> 12;
                                    v72 = v69 & 0xf;
                                    v73 = v69 >> 5;
                                    v74 = v70 + v72;
                                    v75 = ((uint32_t)v67 >> 5) + v73;
                                    v76 = v71 - v70;
                                    v77 = v72;
                                    v78 = (void *)v66 + ((uint64_t)(v65 * v66->f0x80_16) << 3) + ((uint64_t)(v73 * v71 + v72) << 3) + 132;
                                    v79 = (uint16_t)(v69 >> 5);
                                    do {
                                        v80 = v77 + 1;
                                        v78->f0x0_32 = 0x10000005;
                                        v78->f0x4_32 = v68;
                                        v81 = v80 == v74;
                                        v82 = v79 + v81;
                                        v77 = v81 ? v72 : v80;
                                        v78 = (void *)v78 + ((uint64_t)(v81 ? v76 : 0) << 3) + 8;
                                        v79 = v82;
                                    } while (v79 != v75);
                                }
                                v61 = *(uint32_u *)&local_104[8];
                            }
                            v1 = *(uint64_u *)&local_e0[8];
                            if (v31 != 0) {
                                if ((uint16_t)v61 >= 32) {
                                    v83 = *(uint16_u *)local_e0;
                                    v84 = *(ptr_u *)&local_c8[56];
                                    v85 = *(uint64_u *)&local_c8[64];
                                    *(uint32_u *)&local_ee[10] = *(uint32_u *)&local_ee[10] & 0xf000;
                                    v86 = v61 & 0xf;
                                    v87 = v83 & 0xf;
                                    v88 = v83 >> 5;
                                    *(uint32_u *)&local_e0[8] = ((uint32_t)(uint16_t)v61 >> 5) + v88;
                                    v89 = v5->f0x80_16 * *(uint32_u *)&local_c8[8];
                                    v90 = v85 - v86;
                                    *(uint32_u *)&local_c8[8] = v86 + v87;
                                    v91 = v84 + (v89 << 3) + ((uint64_t)(v87 + v85 * v88) << 3);
                                    v92 = v87;
                                    v93 = (uint16_t)(v83 >> 5);
                                    do {
                                        if (v91->f0x4_32 == *(uint32_u *)&local_104[12]) {
                                            v94 = *(uint64_u *)&local_c8[16];
                                            v95 = *(uint32_u *)&local_ee[10];
                                            *(uint16_u *)local_104 = (v93 << 5) | (v92 & 0xf);
                                            *(uint16_u *)&local_104[2] = 33;
                                            *(uint16_u *)&local_104[4] = v95;
                                            sub_144dbd6c0(a1, 1, v94, local_104, 261, 0);
                                        }
                                        v96 = v92 + 1;
                                        v97 = v96 == *(uint32_u *)&local_c8[8];
                                        v98 = v93 + v97;
                                        v91 = (void *)v91 + ((uint64_t)(v97 ? v90 : 0) << 3) + 8;
                                        v92 = v97 ? v87 : v96;
                                        v93 = v98;
                                    } while (v93 != *(uint32_u *)&local_e0[8]);
                                }
                            }
                        } else {
                            v1 = *(uint64_u *)&local_e0[8];
                            if (((uint8_t)v26 & 1) != 0) {
                                v99 = *(uint16_u *)&local_f4[4];
                                v100 = *(uint32_u *)local_f4;
                                v101 = *(ptr_u *)&local_c8[16];
                                local_110 = 0;
                                local_118 = 261;
                                *(uint32_u *)local_104 = v100;
                                *(uint16_u *)&local_104[4] = v99;
                                v102 = ((uint64_t)v30 & 0xffffffffffffff00) | 1;
                                v103 = (uint64_t)local_104;
                                sub_144dbd6c0(a1, v102, v101, v103, local_118, local_110);
                            }
                        }
                    }
                } else if (*(uint32_u *)((void *)v5 + (v6 << 3) + 136) != v4) {
                    *(uint32_u *)local_7e = 0xffffffff;
                    *(uint16_u *)&local_7e[4] = 0xffff;
                    sub_144dbd700(a1, 1, v2, local_7e, 261);
                    v104 = a1->f0x12190_32;
                    v105 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v2->f0x12_16 << 3) - 8);
                    sub_144dbe170(local_7e, local_104, v2);
                    v106 = *(uint16_u *)&local_104[2];
                    if (v106 >= 32) {
                        v107 = *(uint16_u *)local_104;
                        v108 = (uint32_t)v106 & 0xf;
                        v109 = (uint32_t)*(uint16_u *)&local_104[4] >> 12;
                        v110 = v107 & 0xf;
                        v111 = v107 >> 5;
                        v112 = v108 + v110;
                        v113 = ((uint32_t)v106 >> 5) + v111;
                        v114 = v109 - v108;
                        v115 = v110;
                        v116 = (void *)v105 + ((uint64_t)(v104 * v105->f0x80_16) << 3) + ((uint64_t)(v111 * v109 + v110) << 3) + 132;
                        v117 = (uint16_t)(v107 >> 5);
                        for (;;) {
                            v118 = v115 + 1;
                            v116->f0x0_32 = 0x10000005;
                            v116->f0x4_32 = v4;
                            v119 = v118 == v112;
                            v115 = v119 ? v110 : v118;
                            v120 = v117 + v119;
                            v116 = (void *)v116 + ((uint64_t)(v119 ? v114 : 0) << 3) + 8;
                            if (v120 == v113) break;
                            v117 = v120;
                        }
                    }
                } else {
                    local_110 = 0;
                    local_118 = 261;
                    *(uint32_u *)local_104 = 0xffffffff;
                    *(uint16_u *)&local_104[4] = 0xffff;
                    v121 = (a2 & 0xffffffffffffff00) | 1;
                    v122 = (uint64_t)local_104;
                    sub_144dbd6c0(a1, v121, v2, v122, local_118, local_110);
                }
            }
        }
    }
    if ((uint16_t)v1 != 0) {
        v123 = (uint64_t)a1 + ((uint64_t)((uint32_t)(uint16_t)v1 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v123 != (uint64_t)a3) {
            *(ptr_u *)v123 = a3;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v1 & 3));
        }
    }
    return;
}
