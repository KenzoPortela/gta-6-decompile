#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142364b20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_1404dfad0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/task/ai_142362640.h"
#include "americas/src/sub_story/game/task/ai_142362770.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145037e50.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"

int32_t sub_142364b20(void *a1, uint32_t a2, struct s_142362640_2 *a3, uint32_t a4, uint8_t a5, uint8_t a6, uint64_t a7)
{
    uint32_t v1, v6, v8, v10, v11, v13, v15, v16, v17, v19, v21, v27, v36, v37, v42, v45, v46, v48, v49,
        v50, v51, v55, v56, v58, v59, v60, v64, v65, v66, v67, v68, v69, v71, v72, v73, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v88, v89, v90, v91, v92, v94, v95, v96, v97, v101, v103,
        v104, v105, v106, v107, v108, v109, v112, v113, v114, v115, v116, v117, v118, v119, v120, v125;
    struct s_142364b20_32 *v2;
    uint64_t v3, v7, v9, v14, v18, v20, v22, v23, v24, v25, v26, v28, v29, v30, v31, v32, v33, v34, v35,
        v38, v39, v40, v41, v43, v44, v52, v53, v61, v62, v70, v74, v87, v98, v99, v102, v110, v111, v121,
        v123, v124;
    uint8_t v4, v5, v47, v93, v122;
    int32_t v12;
    uint128_t v54, v100;
    void *v57, *v63;
    uint16_t v75;
    uint8_t local_ce;
    uint8_t local_cd;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint8_t local_c0[8];
    uint32_t local_b4;
    uint8_t local_b0[24];
    uint8_t local_98[48];

    v1 = *(uint32_u *)a1;
    if ((~v1 & 0x3fffff) == 0) {
        return 0;
    }
    v2 = (struct s_142364b20_32 *)sub_144e929d0(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)a2 == 0) {
        v3 = *(uint64_u *)&g_14aaeb6ec;
        *(uint32_u *)&local_b0[8] = *(uint32_u *)&g_14aaeb6f4;
        *(uint64_u *)local_b0 = v3;
    } else {
        sub_142362640(local_b0, v1, a3, a4, 1);
    }
    v4 = a6;
    v5 = a5;
    sub_1400fd6e0(&g_1474fc280);
    v6 = *(uint32_u *)a1;
    if ((v2->f0x99_8 & 7) != 6) {
        v7 = sub_1409abba0(v6, v5, v4);
    } else {
        v7 = sub_1409ac090(v6, v5, local_b0, v4, a7);
    }
    v8 = *(uint32_u *)&local_b0[8];
    v9 = *(uint64_u *)local_b0;
    *(uint32_u *)&local_98[8] = v8;
    *(uint64_u *)local_98 = v9;
    v10 = *(uint32_u *)a1;
    *(uint32_u *)&local_98[12] = v10;
    *(uint8_t *)&local_98[16] = v5;
    *(uint8_t *)&local_98[17] = v4;
    *(uint8_t *)&local_98[18] = a2;
    *(uint8_t *)&local_98[19] = v7;
    v11 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1409abdc0)(local_98, (uint8_t)v8);
    if (v11 == -1) {
        v12 = *(uint32_u *)&g_14751a4cc;
        if (v12 < 1) {
            v13 = (uint32_t)*(uint16_u *)&g_14751aa58 + 1;
            *(uint16_u *)&g_14751aa58 = v13;
            v14 = v13;
        } else {
            v15 = v12 - 1;
            v14 = *(uint16_u *)(g_1475196e0 + ((uint64_t)v15 << 1));
            *(uint32_u *)&g_14751a4cc = v15;
        }
        v16 = v10 & 0x3fffff;
        local_b4 = v14;
        v17 = *(uint8_t *)&local_98[8];
        v18 = *(uint8_t *)&local_98[9];
        v19 = *(uint32_u *)&local_98[12];
        v20 = *(uint64_u *)local_98 + 0x651e95c4d06fbfb1;
        local_cc = v19;
        v21 = v19 & 0x3fffff;
        v22 = ((uint64_t)(v17 & 0xf) << 32) | (v17 >> 4);
        v23 = (v20 ^ v22) * 0x9ddfea08eb382d69;
        v24 = ((v23 >> 47) ^ (v22 ^ v23)) * 0x9ddfea08eb382d69;
        v25 = ((((v24 >> 47) ^ v24) * 0x9ddfea08eb382d69 + 0x651e95c4d06fbfb1) ^ v18) * 0x9ddfea08eb382d69;
        v26 = (uint16_t)v14;
        v27 = (v14 & 0xffffffffffffff00) | *(uint8_t *)&local_98[17];
        v28 = ((v25 >> 47) ^ (v18 ^ v25)) * 0x9ddfea08eb382d69;
        *(uint64_u *)&local_98[40] = v26;
        v29 = ((v28 >> 47) ^ v28) * 0x9ddfea08eb382d69;
        v30 = (((uint64_t)v5 + 0x651e95c4d06fbfb1) ^ v29) * 0x9ddfea08eb382d69;
        v31 = ((v30 >> 47) ^ (v29 ^ v30)) * 0x9ddfea08eb382d69;
        v32 = ((v31 >> 47) ^ v31) * 0x9ddfea08eb382d69;
        v33 = (((uint64_t)(v16 != 0x3fffff ? v16 : 0xffffffff) + 0x651e95c4d06fbfb1) ^ v32) * 0x9ddfea08eb382d69;
        v34 = ((v33 >> 47) ^ (v32 ^ v33)) * 0x9ddfea08eb382d69;
        v35 = (uint8_t)a2;
        v36 = v26 + 0x10000;
        v37 = (v26 & 0xffffffffffffff00) | *(uint8_t *)&local_98[18];
        v38 = ((((v34 >> 47) ^ v34) * 0x9ddfea08eb382d69 + 0x651e95c4d06fbfb1) ^ v35) * 0x9ddfea08eb382d69;
        v39 = ((v38 >> 47) ^ (v35 ^ v38)) * 0x9ddfea08eb382d69;
        v40 = ((((v39 >> 47) ^ v39) * 0x9ddfea08eb382d69 + 0x651e95c4d06fbfb1) ^ v35) * 0x9ddfea08eb382d69;
        v41 = ((v40 >> 47) ^ (v35 ^ v40)) * 0x9ddfea08eb382d69;
        v42 = (v41 & 0xffffffffffffff00) | *(uint8_t *)&local_98[19];
        v43 = ((((v41 >> 47) ^ v41) * 0x9ddfea08eb382d69 + 0x651e95c4d06fbfb1) ^ v4) * 0x9ddfea08eb382d69;
        v44 = ((v43 >> 47) ^ (v4 ^ v43)) * 0x9ddfea08eb382d69;
        v45 = ((v44 >> 47) ^ v44) * 0x9ddfea08eb382d69;
        v46 = v45 >> 7;
        local_ce = *(uint8_t *)&local_98[16];
        v47 = (uint8_t)v45 & 0x7f;
        local_cd = v21 != 0x3fffff;
        v48 = *(uint32_u *)g_1475006c0;
        if (v48 == 0) {
            __trap("bp");
        }
        v49 = v46;
        v50 = v48 - 1;
        for (;;) {
            v51 = v49 & v50;
            v52 = (uint64_t)v51 * 400;
            v53 = v52 + (uint64_t)g_1475006d0;
            v54 = *(uint128_t *)v53;
            v55 = movemask8x16(v_eq8x16(v54, v_shuffle8x16((uint128_t)v47, (uint128_t)v47, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v55 != 0) {
                *(uint32_u *)&local_b0[20] = v50;
                *(ptr_u *)&local_98[32] = (void *)&g_1475006e0 + v52;
                v56 = (uint16_t)v55;
                for (;;) {
                    v57 = *(ptr_u *)&local_98[32];
                    *(uint32_u *)&local_b0[16] = v56;
                    v58 = ctz32(v56);
                    v59 = *(uint32_u *)(v57 + (uint64_t)v58 * 24 + 12);
                    *(uint64_u *)local_c0 = (uint64_t)v58 * 3;
                    v60 = v59 & 0x3fffff;
                    if ((uint8_t)(v60 != 0x3fffff ? (uint32_t)((v21 == v60) & local_cd) : (uint32_t)(v21 == 0x3fffff)) == 1) {
                        v61 = *(uint64_u *)&local_98[32] + (*(uint64_u *)local_c0 << 3);
                        if (*(uint8_t *)(v61 + 18) == (uint8_t)v37) {
                            *(uint64_u *)&local_98[24] = v61;
                            *(uint32_u *)local_c0 = v42;
                            local_c4 = v37;
                            local_c8 = v27;
                            v62 = sub_145037e50(*(uint64_u *)&local_98[24], local_98);
                            v63 = *(ptr_u *)&local_98[24];
                            v64 = local_c8;
                            v37 = local_c4;
                            v65 = *(uint32_u *)local_c0;
                            if ((uint8_t)v62 != 0 && *(uint8_t *)(v63 + 16) == local_ce && *(uint8_t *)(v63 + 17) == (uint8_t)v64 && *(uint8_t *)(v63 + 19) == (uint8_t)v65) {
                                v66 = v48 << 4;
                                v67 = v58 | (v51 << 4);
                                if (v67 == v66) {
                                    v68 = v67;
                                } else {
                                    v68 = v67;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(g_1475006c0 + (uint64_t)(v68 >> 4) * 400 + (v68 & 0xf) + 16))) break;
                                        v69 = v68 + 1;
                                        if (v66 == v69) {
                                            v68 = v66;
                                            break;
                                        }
                                        v68 = v69;
                                    }
                                }
                                v70 = v68 >> 4;
                                v71 = local_c4;
                                v72 = local_c8;
                                v73 = *(uint32_u *)local_c0;
                                v74 = v68 & 0xf;
                                v75 = local_b4;
                                v76 = local_cc;
                                goto break_b37;
                            }
                            v42 = v65;
                            v27 = v64;
                        }
                    }
                    v77 = *(uint32_u *)&local_b0[16];
                    v78 = (v77 - 1) & v77;
                    if (v78 == 0) {
                        v50 = *(uint32_u *)&local_b0[20];
                        break;
                    }
                    v56 = v78;
                }
            }
            v79 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
            if (v79 == 0) goto continue_142364e98;
            v80 = *(uint32_u *)&g_1475006c4;
            if (v80 == v48 * 1392 / 100) {
                __trap("bp");
            }
            v81 = ctz32(v79);
            v82 = v48 << 4;
            v83 = (v51 << 4) | v81;
            *(uint8_t *)(v53 + v81) = v47;
            *(uint32_u *)&g_1475006c4 = v80 + 1;
            if (v83 == v82) {
                v84 = v82;
                v76 = local_cc;
            } else {
                v76 = local_cc;
                v85 = v83;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(g_1475006c0 + (uint64_t)(v85 >> 4) * 400 + (v85 & 0xf) + 16))) {
                        v84 = v85;
                        goto L_b36;
                    }
                    v86 = v85 + 1;
                    v85 = v86;
                } while (v82 != v85);
                v84 = v82;
            }
        L_b36:
            v74 = v84 & 0xf;
            v75 = local_b4;
            v70 = v84 >> 4;
            v87 = v70 * 400 + (uint64_t)g_1475006c0 + v74 * 24;
            *(uint32_u *)(v87 + 40) = *(uint32_u *)&local_98[8];
            *(uint64_u *)(v87 + 32) = *(uint64_u *)local_98;
            v88 = *(uint32_u *)&local_98[16];
            *(uint32_u *)(v87 + 44) = v76;
            *(uint32_u *)(v87 + 48) = v88;
            v71 = v88 >> 16;
            v72 = v88 >> 8;
            v73 = v88 >> 24;
            break;
        continue_142364e98:
            v49 = v51 + 1;
        }
    break_b37:
        local_c4 = v71;
        local_c8 = v72;
        *(uint32_u *)local_c0 = v73;
        *(uint32_u *)(g_1475006c0 + v70 * 400 + v74 * 24 + 52) = v36;
        v89 = *(uint32_u *)&local_98[40] * 0x85ebca6b;
        v90 = ((v89 >> 13) ^ v89) * 0xc2b2ae35;
        v91 = (v90 >> 16) ^ v90;
        v92 = v91 >> 7;
        v93 = (uint8_t)v91 & 0x7f;
        v94 = *(uint32_u *)g_14750ced0;
        if (v94 == 0) {
            __trap("bp");
        }
        v95 = v94 - 1;
        v96 = v92;
        for (;;) {
            v97 = v96 & v95;
            v98 = (uint64_t)v97 * 400;
            v99 = v98 + (uint64_t)g_14750cee0;
            v100 = *(uint128_t *)v99;
            v101 = movemask8x16(v_eq8x16(v100, v_shuffle8x16((uint128_t)v93, (uint128_t)v93, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v101 != 0) {
                v102 = v98 + (uint64_t)&g_14750cef0;
                v103 = (uint16_t)v101;
                for (;;) {
                    v104 = ctz32(v103);
                    if (*(uint16_u *)(v102 + (uint64_t)v104 * 24) == v75) {
                        v105 = v94 << 4;
                        v106 = v104 | (v97 << 4);
                        if (v106 == v105) {
                            v107 = v105;
                        } else {
                            v108 = v106;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(g_14750ced0 + (uint64_t)(v108 >> 4) * 400 + (v108 & 0xf) + 16))) {
                                    v107 = v108;
                                    goto L_b71;
                                }
                                v109 = v108 + 1;
                                v108 = v109;
                            } while (v105 != v108);
                            v107 = v105;
                        }
                    L_b71:
                        v110 = v107 >> 4;
                        v111 = v107 & 0xf;
                        v76 = local_cc;
                        goto break_b55;
                    }
                    v112 = (v103 - 1) & v103;
                    if (v112 == 0) break;
                    v103 = v112;
                }
            }
            v113 = movemask8x16(v_select8x16(v100, v_neg8x16(v100), v100) & v_ne8x16(v100, 0));
            if (v113 == 0) goto continue_14236511b;
            v114 = *(uint32_u *)&g_14750ced4;
            if (v114 == v94 * 1392 / 100) {
                __trap("bp");
            }
            v115 = ctz32(v113);
            v116 = v94 << 4;
            v117 = (v97 << 4) | v115;
            *(uint8_t *)(v99 + v115) = v93;
            *(uint32_u *)&g_14750ced4 = v114 + 1;
            if (v117 == v116) {
                v118 = v116;
            } else {
                v119 = v117;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(g_14750ced0 + (uint64_t)(v119 >> 4) * 400 + (v119 & 0xf) + 16))) {
                        v118 = v119;
                        goto L_b54;
                    }
                    v120 = v119 + 1;
                    v119 = v120;
                } while (v116 != v119);
                v118 = v116;
            }
        L_b54:
            v111 = v118 & 0xf;
            v110 = v118 >> 4;
            v121 = v110 * 400 + (uint64_t)g_14750ced0 + v111 * 24;
            *(uint16_u *)(v121 + 32) = v75;
            sub_1451e87f0(v121 + 36);
            *(uint64_u *)(v121 + 48) = 0x3fffff;
            break;
        continue_14236511b:
            v96 = v97 + 1;
        }
    break_b55:
        v122 = local_c4;
        v123 = v110 * 400 + (uint64_t)g_14750ced0 + v111 * 24;
        *(uint32_u *)(v123 + 48) = v76;
        *(uint8_t *)(v123 + 54) = v122;
        *(uint8_t *)(v123 + 53) = local_c8;
        *(uint64_u *)(v123 + 36) = *(uint64_u *)local_98;
        *(uint32_u *)(v123 + 44) = *(uint32_u *)&local_98[8];
        *(uint8_t *)(v123 + 52) = *(uint8_t *)&local_98[16];
        *(uint8_t *)(v123 + 55) = *(uint32_u *)local_c0;
        sub_142362c00();
        return v36;
    }
    v124 = (uint64_t)(v11 >> 4) * 400 + (uint64_t)g_1475006c0 + (uint64_t)(v11 & 0xf) * 24 + 52;
    v125 = *(uint32_u *)v124 + 0x10000;
    *(uint32_u *)v124 = v125;
    v36 = v125;
    sub_142362c00();
    return v36;
}
