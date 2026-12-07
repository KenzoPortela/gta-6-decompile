#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142f20760.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1404da710.h"
#include "americas/src/sub_story/game/frontend/frontend_1406d2aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee7970.h"
#include "americas/src/sub_story/game/streaming/streaming_142eed590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2e5a0.h"

void sub_142f20760(void)
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_78[72];
    uint8_t local_30[48];

    *(v256_u *)&local_78[32] = *(v256_u *)&g_1463a4278;
    *(uint64_u *)&local_78[63] = 0x1688798680767378;
    *(uint8_t *)&local_78[71] = 1;
    v1 = 0;
    v2 = 16;
    do {
        v3 = (uint64_t)local_78 + v1;
        *(uint8_t *)(v3 + 72) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 39);
    sub_142f207d0(local_30);
    if (*(uint8_t *)&local_78[71] == 1) {
        v4 = 0xffffffffffffffd9;
        do {
            *(uint8_t *)(local_78 + v4 + 111) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    return;
}

void sub_142f207d0(void *a1)
{
    uint32_t v1, v3, v4, v5, v11, v12, v14, v16, v17, v20, v22, v23, v24, v25, v27, v29, v31, v32, v33,
        v39, v41, v44, v45, v46, v49, v51, v52, v53, v54, v55, v58, v59, v60, v61, v64, v66, v67, v68,
        v69, v70, v72, v73, v74, v75, v92, v93, v97, v100, v101, v103, v104, v105, v108, v109, v112, v113,
        v114, v120, v121, v123, v125, v126, v129, v130, v131, v132, v133, v135, v138, v158, v178;
    void *v2, *v10, *v13, *v18, *v21, *v30, *v38, *v43, *v47, *v50, *v56, *v62, *v65, *v86, *v87, *v89,
        *v90, *v91, *v95, *v99, *v102, *v111, *v119, *v122, *v127, *v137, *v141, *v142, *v143, *v144,
        *v145, *v146, *v147, *v148, *v149, *v150, *v151, *v152, *v153, *v154, *v155, *v156, *v157, *v161,
        *v162, *v163, *v164, *v165, *v166, *v167, *v168, *v169, *v170, *v171, *v172, *v173, *v174, *v175,
        *v176, *v177, *v181, *v182, *v183, *v184, *v185, *v186, *v187, *v188, *v189, *v190, *v191, *v192,
        *v193, *v194, *v195, *v196;
    uint64_t v6, v7, v8, v9, v26, v34, v35, v36, v37, v71, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v88, v94, v98, v107, v115, v116, v117, v118, v134, v139, v140, v159, v160, v179, v180;
    uint128_t v15, v19, v42, v48, v63, v96, v124, v128;
    bool v28, v57, v110, v136;
    uint8_t v40;
    struct s_142f207d0_32 *v106;
    uint32_t local_e4;
    uint32_t local_e0;
    uint8_t local_dc[20];
    uint8_t local_c8[64];
    uint8_t local_88[32];

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    *(v256_u *)&local_c8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    if (__builtin_expect(!!((uint8_t)sub_145a2e5a0(a1, local_c8) != 0), 1)) {
        v1 = *(uint32_u *)local_c8;
        v2 = *(ptr_u *)&local_c8[8];
        v3 = v1 << 4;
        if (v3 == 0) {
            v4 = 0;
        } else {
            v4 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
                v5 = v4 + 1;
                if (v3 == v5) {
                    v4 = v3;
                    break;
                }
                v4 = v5;
            }
        }
        v6 = (uint64_t)(v1 & 0xfffffff) * 272;
        v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
        if (v7 != v6) {
            v8 = v6 + 16;
            v9 = v7 + 16;
            do {
                v10 = v2 + v9;
                v11 = *(uint32_u *)v10;
                v12 = *(uint32_u *)&g_147ed5810;
                *(uint32_u *)local_dc = v11;
                if (v12 != 0) {
                    v13 = *(ptr_u *)&g_147ed5818;
                    v14 = v12 - 1;
                    v15 = (uint8_t)v11 & 0x7f;
                    v16 = v11 >> 7;
                    for (;;) {
                        v17 = v16 & v14;
                        v18 = v13 + (uint64_t)v17 * 272;
                        v19 = *(uint128_t *)v18;
                        v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v20 != 0) {
                            v21 = v18 + 16;
                            v22 = (uint16_t)v20;
                            do {
                                v23 = ctz32(v22);
                                if (*(uint32_u *)(v21 + (v23 << 4)) == v11) {
                                    if ((v23 | (v17 << 4)) != -1) goto L_b22;
                                    goto break_b20;
                                }
                                v24 = (v22 - 1) & v22;
                                v22 = v24;
                            } while (v22 != 0);
                        }
                        if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                        v16 = v17 + 1;
                    }
                }
            break_b20:
                sub_142f213d0(&g_147ed5810, local_88, local_dc);
                if (*(uint8_t *)&local_88[16] == 1) {
                    v25 = *(uint32_u *)&local_88[12];
                    v26 = ((v25 & 0xf) << 4) + ((uint64_t)(v25 >> 4) * 272 + *(uint64_u *)local_88);
                    *(uint32_u *)(v26 + 16) = v11;
                    *(uint64_u *)(v26 + 24) = *(uint64_u *)(v10 + 8);
                }
            L_b22:
                if (v4 == v3) {
                    v27 = v3;
                    goto continue_b30;
                }
                v27 = v4 + 1;
                for (;;) {
                    v28 = v27 == v3;
                    if (v27 >= v3) {
                        if (v28) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) goto continue_b30;
                    v27 = v27 + 1;
                }
                v27 = v3;
            continue_b30:
                v9 = (uint64_t)(v27 >> 4) * 272 + (uint8_t)(v27 << 4) + 16;
                v4 = v27;
            } while (v9 != v8);
        }
        v29 = *(uint32_u *)&local_c8[16];
        v30 = *(ptr_u *)&local_c8[24];
        v31 = v29 << 4;
        if (v31 == 0) {
            v32 = 0;
        } else {
            v32 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v30 + (uint64_t)(v32 >> 4) * 400 + (v32 & 0xf)))) break;
                v33 = v32 + 1;
                if (v31 == v33) {
                    v32 = v31;
                    break;
                }
                v32 = v33;
            }
        }
        v34 = (uint64_t)(v29 & 0xfffffff) * 400;
        *(uint64_u *)&local_c8[56] = v34;
        v35 = (uint64_t)(v32 >> 4) * 400 + (v32 & 0xf) * 24;
        if (__builtin_expect(!!(v35 != v34), 1)) {
            *(uint64_u *)&local_c8[56] = *(uint64_u *)&local_c8[56] + 16;
            v36 = *(uint32_u *)&g_147ed5820;
            *(ptr_u *)&local_dc[4] = v30;
            local_e4 = v31;
            v37 = v35 + 16;
            do {
                v38 = v30 + v37;
                v39 = *(uint32_u *)v38;
                local_e0 = v32;
                v40 = (uint8_t)v39 & 0x7f;
                v41 = v39 >> 7;
                *(uint32_u *)&local_dc[16] = ((uint64_t)v39 & 0xffffffffffffff00) | v40;
                if ((uint32_t)v36 == 0) {
                    v42 = v_shuffle8x16((uint128_t)v40, (uint128_t)v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                } else {
                    v43 = *(ptr_u *)&g_147ed5828;
                    v44 = v36 - 1;
                    v42 = v_shuffle8x16((uint128_t)v40, (uint128_t)v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v45 = v41;
                    for (;;) {
                        v46 = v45 & v44;
                        v47 = v43 + (uint64_t)v46 * 400;
                        v48 = *(uint128_t *)v47;
                        v49 = movemask8x16(v_eq8x16(v48, v42));
                        if (__builtin_expect(!!(v49 != 0), 0)) {
                            v50 = v47 + 16;
                            v51 = (uint16_t)v49;
                            do {
                                v52 = ctz32(v51);
                                if (*(uint32_u *)(v50 + (uint64_t)v52 * 24) != v39) goto continue_142f20b57;
                                if ((v52 | (v46 << 4)) == -1) goto break_b53;
                                v53 = local_e4;
                                v54 = local_e0;
                                goto L_b88;
                            continue_142f20b57:
                                v55 = (v51 - 1) & v51;
                                v51 = v55;
                            } while (v51 != 0);
                        }
                        if (movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0)) != 0) break;
                        v45 = v46 + 1;
                    }
                }
            break_b53:
                *(ptr_u *)&local_88[24] = v38;
                for (;;) {
                    v56 = *(ptr_u *)&g_147ed5828;
                    v57 = (uint32_t)v36 == 0;
                    if (__builtin_expect(!!(v57), 0)) {
                        v58 = 0;
                    } else {
                        v59 = v36 - 1;
                        v60 = v41;
                        for (;;) {
                            v61 = v60 & v59;
                            v62 = v56 + (uint64_t)v61 * 400;
                            v63 = *(uint128_t *)v62;
                            v64 = movemask8x16(v_eq8x16(v63, v42));
                            if (v64 != 0) {
                                v65 = v62 + 16;
                                v66 = (uint16_t)v64;
                                do {
                                    v67 = ctz32(v66);
                                    if (*(uint32_u *)(v65 + (uint64_t)v67 * 24) != v39) goto continue_142f20bd4;
                                    v68 = (uint32_t)v36 << 4;
                                    v69 = v67 | (v61 << 4);
                                    if (v69 == v68) {
                                        v30 = *(ptr_u *)&local_dc[4];
                                        v53 = local_e4;
                                        v54 = local_e0;
                                        goto L_b88;
                                    }
                                    v54 = local_e0;
                                    v53 = local_e4;
                                    v70 = v68 - 1;
                                    v71 = v69;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v56 + (uint64_t)((uint32_t)v71 >> 4) * 400 + ((uint32_t)v71 & 0xf)))) break;
                                        if (v70 != (uint32_t)v71) {
                                            v71 = (uint32_t)(v71 + 1);
                                        } else {
                                            break;
                                        }
                                    }
                                    v30 = *(ptr_u *)&local_dc[4];
                                    goto L_b88;
                                continue_142f20bd4:
                                    v72 = (v66 - 1) & v66;
                                    v66 = v72;
                                } while (v66 != 0);
                            }
                            v73 = movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0));
                            if (v73 != 0) break;
                            v60 = v61 + 1;
                        }
                        v74 = *(uint32_u *)&g_147ed5824;
                        if (v74 != (uint32_t)v36 * 1392 / 100) break;
                        v58 = v74;
                    }
                    v75 = v58 << 1;
                    v76 = mulhi_u64((uint64_t)(v75 < 17 ? 16 : v75) * 100 + 86, 0x2f149902f149903) - 1;
                    v77 = (v76 >> 1) | v76;
                    v78 = (v77 >> 2) | v77;
                    v79 = (v78 >> 4) | v78;
                    v80 = (v79 >> 8) | v79;
                    v81 = ((v80 >> 16) | v80) + 1;
                    v82 = (v81 >> 4) * 400;
                    v83 = sub_144d9c140(16, v82);
                    *(uint64_u *)&g_147ed5828 = v83;
                    *(uint32_u *)&g_147ed5820 = (uint32_t)(v81 >> 4);
                    v84 = 0;
                    do {
                        *(uint64_u *)(v83 + v84) = 0x8080808080808080;
                        *(uint64_u *)((void *)(v83 + v84) + 8) = 0x8080808080808080;
                        v84 = v84 + 400;
                    } while (v82 != v84);
                    if (__builtin_expect(!!(!v57), 0)) {
                        v85 = (uint64_t)(uint32_t)v36 * 400 + (uint64_t)v56;
                        v86 = v56;
                        do {
                            v87 = v86 + 16;
                            v88 = 0;
                            do {
                                v89 = v86 + v88;
                                if (sub_overflow_s8(0, *(uint8_t *)v89)) goto continue_b75;
                                v90 = *(ptr_u *)&g_147ed5828;
                                v91 = v87 + v88 * 24;
                                v92 = *(uint32_u *)v91;
                                v93 = *(uint32_u *)&g_147ed5820 - 1;
                                v94 = (v92 >> 7) & v93;
                                for (;;) {
                                    v95 = v90 + v94 * 400;
                                    v96 = *(uint128_t *)v95;
                                    v97 = movemask8x16(v_select8x16(v96, v_neg8x16(v96), v96) & v_ne8x16(v96, 0));
                                    if (v97 != 0) break;
                                    v94 = ((uint32_t)v94 + 1) & v93;
                                }
                                v98 = ctz32(v97);
                                *(uint8_t *)(v95 + v98) = (uint8_t)v92 & 0x7f;
                                v99 = v95 + v98 * 24;
                                *(uint64_u *)(v99 + 32) = *(uint64_u *)(v91 + 16);
                                *(uint128_u *)(v99 + 16) = *(uint128_u *)v91;
                                *(uint8_t *)v89 = 128;
                            continue_b75:
                                v88 = v88 + 1;
                            } while (v88 != 16);
                            v86 = v86 + 400;
                        } while ((uint64_t)v86 != v85);
                    }
                    if (__builtin_expect(!!(v56 != NULL), 0)) {
                        sub_144d9c130(v56);
                    }
                    v36 = *(uint32_u *)&g_147ed5820;
                }
                v100 = ctz32(v73);
                v101 = (v61 << 4) | v100;
                *(uint8_t *)(v62 + v100) = *(uint32_u *)&local_dc[16];
                *(uint32_u *)&g_147ed5824 = *(uint32_u *)&g_147ed5824 + 1;
                v102 = *(ptr_u *)&g_147ed5828;
                v103 = *(uint32_u *)&g_147ed5820 << 4;
                if (v101 != v103) {
                    v30 = *(ptr_u *)&local_dc[4];
                    v53 = local_e4;
                    v104 = v101;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v102 + (uint64_t)(v104 >> 4) * 400 + (v104 & 0xf)))) break;
                        v105 = v104 + 1;
                        if (v103 == v105) {
                            v104 = v103;
                            break;
                        }
                        v104 = v105;
                    }
                } else {
                    v104 = v101;
                    v53 = local_e4;
                    v30 = *(ptr_u *)&local_dc[4];
                }
                v106 = *(ptr_u *)&local_88[24];
                v54 = local_e0;
                v107 = (uint64_t)v102 + (uint64_t)(v104 >> 4) * 400 + (uint64_t)(v104 & 0xf) * 24;
                *(uint32_u *)(v107 + 16) = v39;
                *(uint32_u *)(v107 + 36) = v106->f0x14_32;
                *(uint128_u *)(v107 + 20) = *(uint128_u *)((void *)v106 + 4);
                v36 = *(uint32_u *)&g_147ed5820;
            L_b88:
                v108 = v53;
                if (v54 == v53) goto continue_b96;
                v109 = v54 + 1;
                for (;;) {
                    v110 = v109 == v53;
                    if (v109 >= v53) {
                        if (v110) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v30 + (uint64_t)(v109 >> 4) * 400 + (v109 & 0xf)))) {
                        v108 = v109;
                        goto continue_b96;
                    }
                    v109 = v109 + 1;
                }
            continue_b96:
                v37 = (uint64_t)(v108 >> 4) * 400 + (v108 & 0xf) * 24 + 16;
                v32 = v108;
            } while (v37 != *(uint64_u *)&local_c8[56]);
        }
        v111 = *(ptr_u *)&local_c8[40];
        v112 = *(uint32_u *)&local_c8[32] << 4;
        if (v112 == 0) {
            v113 = 0;
        } else {
            v113 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v111 + (uint64_t)(v113 >> 4) * 144 + (v113 & 0xf)))) break;
                v114 = v113 + 1;
                if (v112 == v114) {
                    v113 = v112;
                    break;
                }
                v113 = v114;
            }
        }
        v115 = (uint64_t)v112 * 9;
        v116 = (uint64_t)(v113 >> 4) * 144 + ((uint64_t)(v113 & 0xf) << 3);
        if (v116 != v115) {
            v117 = v115 + 16;
            v118 = v116 + 16;
            do {
                v119 = v111 + v118;
                v120 = *(uint32_u *)v119;
                v121 = *(uint32_u *)&g_147ed5830;
                *(uint32_u *)local_dc = v120;
                if (v121 != 0) {
                    v122 = *(ptr_u *)&g_147ed5838;
                    v123 = v121 - 1;
                    v124 = (uint8_t)v120 & 0x7f;
                    v125 = v120 >> 7;
                    for (;;) {
                        v126 = v125 & v123;
                        v127 = v122 + (uint64_t)v126 * 144;
                        v128 = *(uint128_t *)v127;
                        v129 = movemask8x16(v_eq8x16(v128, v_shuffle8x16(v124, v124, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v129 != 0) {
                            v130 = (uint16_t)v129;
                            do {
                                v131 = ctz32(v130);
                                if (*(uint32_u *)(v127 + ((uint64_t)v131 << 3) + 16) == v120) {
                                    if ((v131 | (v126 << 4)) != -1) goto L_b118;
                                    goto break_b116;
                                }
                                v132 = (v130 - 1) & v130;
                                v130 = v132;
                            } while (v130 != 0);
                        }
                        if (movemask8x16(v_select8x16(v128, v_neg8x16(v128), v128) & v_ne8x16(v128, 0)) != 0) break;
                        v125 = v126 + 1;
                    }
                }
            break_b116:
                sub_1406d2aa0(&g_147ed5830, local_88, local_dc);
                if (*(uint8_t *)&local_88[16] == 1) {
                    v133 = *(uint32_u *)&local_88[12];
                    v134 = (uint64_t)(v133 >> 4) * 144 + *(uint64_u *)local_88 + ((uint64_t)(v133 & 0xf) << 3);
                    *(uint32_u *)(v134 + 16) = v120;
                    *(uint32_u *)(v134 + 20) = *(uint32_u *)(v119 + 4);
                }
            L_b118:
                if (v113 == v112) {
                    v135 = v112;
                    goto continue_b126;
                }
                v135 = v113 + 1;
                for (;;) {
                    v136 = v135 == v112;
                    if (v135 >= v112) {
                        if (v136) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v111 + (uint64_t)(v135 >> 4) * 144 + (v135 & 0xf)))) goto continue_b126;
                    v135 = v135 + 1;
                }
                v135 = v112;
            continue_b126:
                v118 = (uint64_t)(v135 >> 4) * 144 + ((uint64_t)(v135 & 0xf) << 3) + 16;
                v113 = v135;
            } while (v118 != v117);
        }
    }
    v137 = *(ptr_u *)&local_c8[40];
    v138 = *(uint32_u *)&local_c8[32];
    if (v138 != 0) {
        v139 = ((uint64_t)v138 << 4) + ((uint64_t)v138 << 7);
        v140 = 0;
        do {
            v141 = v137 + v140;
            if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                *(uint8_t *)v141 = 128;
            }
            v142 = v141 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                *(uint8_t *)v142 = 128;
            }
            v143 = v141 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                *(uint8_t *)v143 = 128;
            }
            v144 = v141 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                *(uint8_t *)v144 = 128;
            }
            v145 = v141 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                *(uint8_t *)v145 = 128;
            }
            v146 = v141 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                *(uint8_t *)v146 = 128;
            }
            v147 = v141 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                *(uint8_t *)v147 = 128;
            }
            v148 = v141 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                *(uint8_t *)v148 = 128;
            }
            v149 = v141 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                *(uint8_t *)v149 = 128;
            }
            v150 = v141 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                *(uint8_t *)v150 = 128;
            }
            v151 = v141 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                *(uint8_t *)v151 = 128;
            }
            v152 = v141 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                *(uint8_t *)v152 = 128;
            }
            v153 = v141 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                *(uint8_t *)v153 = 128;
            }
            v154 = v141 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                *(uint8_t *)v154 = 128;
            }
            v155 = v141 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                *(uint8_t *)v155 = 128;
            }
            v156 = v141 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                *(uint8_t *)v156 = 128;
            }
            v140 = v140 + 144;
        } while (v139 != v140);
        v137 = *(ptr_u *)&local_c8[40];
    }
    *(uint32_u *)&local_c8[36] = 0;
    if (v137 != NULL) {
        sub_144d9c130(v137);
    }
    *(uint32_u *)&local_c8[32] = 0;
    *(uint64_u *)&local_c8[40] = 0;
    v157 = *(ptr_u *)&local_c8[24];
    v158 = *(uint32_u *)&local_c8[16];
    if (v158 != 0) {
        v159 = (uint64_t)v158 * 400;
        v160 = 0;
        do {
            v161 = v157 + v160;
            if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                *(uint8_t *)v161 = 128;
            }
            v162 = v161 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                *(uint8_t *)v162 = 128;
            }
            v163 = v161 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                *(uint8_t *)v163 = 128;
            }
            v164 = v161 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                *(uint8_t *)v164 = 128;
            }
            v165 = v161 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                *(uint8_t *)v165 = 128;
            }
            v166 = v161 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                *(uint8_t *)v166 = 128;
            }
            v167 = v161 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                *(uint8_t *)v167 = 128;
            }
            v168 = v161 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                *(uint8_t *)v168 = 128;
            }
            v169 = v161 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                *(uint8_t *)v169 = 128;
            }
            v170 = v161 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                *(uint8_t *)v170 = 128;
            }
            v171 = v161 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                *(uint8_t *)v171 = 128;
            }
            v172 = v161 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                *(uint8_t *)v172 = 128;
            }
            v173 = v161 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                *(uint8_t *)v173 = 128;
            }
            v174 = v161 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                *(uint8_t *)v174 = 128;
            }
            v175 = v161 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                *(uint8_t *)v175 = 128;
            }
            v176 = v161 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                *(uint8_t *)v176 = 128;
            }
            v160 = v160 + 400;
        } while (v159 != v160);
        v157 = *(ptr_u *)&local_c8[24];
    }
    *(uint32_u *)&local_c8[20] = 0;
    if (v157 != NULL) {
        sub_144d9c130(v157);
    }
    *(uint32_u *)&local_c8[16] = 0;
    *(uint64_u *)&local_c8[24] = 0;
    v177 = *(ptr_u *)&local_c8[8];
    v178 = *(uint32_u *)local_c8;
    if (v178 != 0) {
        v179 = (uint64_t)v178 * 272;
        v180 = 0;
        do {
            v181 = v177 + v180;
            if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                *(uint8_t *)v181 = 128;
            }
            v182 = v181 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                *(uint8_t *)v182 = 128;
            }
            v183 = v181 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                *(uint8_t *)v183 = 128;
            }
            v184 = v181 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v184)) {
                *(uint8_t *)v184 = 128;
            }
            v185 = v181 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v185)) {
                *(uint8_t *)v185 = 128;
            }
            v186 = v181 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
                *(uint8_t *)v186 = 128;
            }
            v187 = v181 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v187)) {
                *(uint8_t *)v187 = 128;
            }
            v188 = v181 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v188)) {
                *(uint8_t *)v188 = 128;
            }
            v189 = v181 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v189)) {
                *(uint8_t *)v189 = 128;
            }
            v190 = v181 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v190)) {
                *(uint8_t *)v190 = 128;
            }
            v191 = v181 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v191)) {
                *(uint8_t *)v191 = 128;
            }
            v192 = v181 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v192)) {
                *(uint8_t *)v192 = 128;
            }
            v193 = v181 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v193)) {
                *(uint8_t *)v193 = 128;
            }
            v194 = v181 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v194)) {
                *(uint8_t *)v194 = 128;
            }
            v195 = v181 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v195)) {
                *(uint8_t *)v195 = 128;
            }
            v196 = v181 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v196)) {
                *(uint8_t *)v196 = 128;
            }
            v180 = v180 + 272;
        } while (v179 != v180);
        v177 = *(ptr_u *)&local_c8[8];
    }
    *(uint32_u *)&local_c8[4] = 0;
    if (v177 != NULL) {
        sub_144d9c130(v177);
    }
    return;
}

void sub_142f213d0(struct s_142f213d0_0 *a1, struct s_142f213d0_1 *a2, void *a3)
{
    uint32_t v1, v2, v4, v6, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v27;
    void *v3, *v7, *v10, *v24;
    uint8_t v5;
    uint128_t v8;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v2 = *(uint32_u *)a3;
            v3 = (void *)a1->f0x8_64;
            v4 = v1 - 1;
            v5 = (uint8_t)v2 & 0x7f;
            v6 = (v2 >> 7) & v4;
            for (;;) {
                v7 = v3 + (uint64_t)v6 * 272;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = v7 + 16;
                    v11 = (uint16_t)v9;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint32_u *)(v10 + (v12 << 4)) != v2) goto continue_142f21450;
                        v13 = v1 << 4;
                        v14 = v12 | (v6 << 4);
                        if (v14 == v13) {
                            v15 = v13;
                        } else {
                            v16 = v14;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) {
                                    v15 = v16;
                                    goto L_b19;
                                }
                                v17 = v16 + 1;
                                v16 = v17;
                            } while (v13 != v16);
                            v15 = v13;
                        }
                    L_b19:
                        a2->f0x8_32 = v13;
                        a2->f0xc_32 = v15;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_142f21450:
                        v18 = (v11 - 1) & v11;
                        v11 = v18;
                    } while (v11 != 0);
                }
                v19 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                if (v19 != 0) break;
                v6 = (v6 + 1) & v4;
            }
            v20 = a1->f0x4_32;
            if (__builtin_expect(!!(v20 == v1 * 1392 / 100), 0)) {
                v21 = v20;
                goto continue_b12;
            }
            v22 = ctz32(v19);
            *(uint8_t *)(v7 + v22) = v5;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v23 = (v6 << 4) | v22;
            v25 = a1->f0x0_32 << 4;
            v24 = (void *)a1->f0x8_64;
            if (v23 == v25) {
                v26 = v23;
            } else {
                v26 = v23;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 272 + (v26 & 0xf)))) break;
                    v27 = v26 + 1;
                    if (v25 == v27) {
                        v26 = v25;
                        break;
                    }
                    v26 = v27;
                }
            }
            a2->f0x0_64 = (uint64_t)v24;
            a2->f0x8_32 = v25;
            a2->f0xc_32 = v26;
            a2->f0x10_8 = 1;
            break;
        }
        v21 = 0;
    continue_b12:
        sub_142f21550(a1, v21 << 1);
    }
    return;
}

void sub_142f21550(struct s_142f21550_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v14, *v16, *v17, *v18, *v22;
    uint32_t v2, v19, v20, v24, v25;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v21;
    uint128_t v23;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 272;
    v10 = sub_144d9c140(16, v9);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)((void *)(v10 + v11) + 8) = 0x8080808080808080;
        v11 = v11 + 272;
    } while (v9 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v12 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v13 = v1;
    do {
        v14 = v13 + 16;
        v15 = 0;
        do {
            v16 = v13 + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b10;
            v17 = (void *)a1->f0x8_64;
            v18 = v14 + (v15 << 4);
            v19 = *(uint32_u *)v18;
            v20 = a1->f0x0_32 - 1;
            v21 = (v19 >> 7) & v20;
            for (;;) {
                v22 = v17 + v21 * 272;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                if (v24 != 0) break;
                v21 = ((uint32_t)v21 + 1) & v20;
            }
            v25 = ctz32(v24);
            *(uint8_t *)(v22 + v25) = (uint8_t)v19 & 0x7f;
            *(uint128_u *)(v22 + (v25 << 4) + 16) = *(uint128_u *)v18;
            *(uint8_t *)v16 = 128;
        continue_b10:
            v15 = v15 + 1;
        } while (v15 != 16);
        v13 = v13 + 272;
    } while ((uint64_t)v13 != v12);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
