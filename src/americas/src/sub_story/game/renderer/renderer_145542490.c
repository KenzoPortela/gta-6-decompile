#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145542490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/renderer/renderer_141a9d720.h"
#include "americas/src/sub_story/game/network/network_141b62620.h"
#include "americas/src/sub_story/game/network/network_141b628e0.h"
#include "americas/src/sub_story/game/network/network_141b62b40.h"
#include "americas/src/sub_story/game/network/network_141b62c30.h"
#include "americas/src/sub_story/game/network/network_141b62d60.h"
#include "americas/src/sub_story/game/camera/camera_1422ddad0.h"
#include "americas/src/sub_story/game/peds/peds_143cb2d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/camera/camera_1451cc600.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145542490(struct s_145542490_0 *a1)
{
    uint64_t v1, v3, v6, v7, v16, v17, v18, v19, v20, v21, v23, v24, v31, v36, v41, v43, v44, v65, v66,
        v67, v72, v78, v91, v99, v102, v107, v109, v112, v119, v120, v121, v125, v126, v128, v129, v130,
        v132, v136, v137, v139, v147, v150, v173, v179, v180, v181, v182, v183, v186, v187, v188, v189,
        v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205;
    uint32_t v2, v4, v12, v14, v15, v22, v25, v26, v27, v29, v33, v34, v35, v38, v39, v42, v63, v70, v75,
        v77, v80, v85, v88, v89, v92, v93, v94, v97, v98, v101, v103, v104, v105, v108, v111, v113, v114,
        v115, v116, v117, v118, v123, v124, v127, v134, v135, v140, v143, v145, v146, v149, v151, v152,
        v153, v154, v155, v156, v158, v159, v162, v164, v165, v166, v169, v172, v175, v176, v177, v178,
        v184, v185;
    void *v5, *v28, *v30, *v32, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56,
        *v57, *v58, *v59, *v60, *v61, *v69, *v71, *v74, *v76, *v81, *v82, *v83, *v86, *v142, *v144, *v160,
        *v163, *v168, *v171;
    struct s_145542490_34 *v8, *v10;
    float v9, v13;
    struct s_145542490_35 *v11;
    uint128_t v37, v95, v96, v100, v110, v122, v133, v148, v157, v161;
    v256_t v40, v79, v131, v138, v174;
    struct s_145542490_39 *v62;
    struct s_145542490_40 *v64;
    struct s_141b628e0_0 *v68;
    struct s_1422ddad0_0 *v73;
    struct s_145542490_36 *v84;
    struct s_145542490_37 *v87;
    struct s_145542490_38 *v90;
    bool v106;
    struct s_1422ddad0_0 *v141;
    struct s_141b628e0_0 *v167;
    struct s_145542490_41 *v170;
    uint8_t local_14e8[72];
    uint8_t local_14a0[40];
    uint128_t local_1478;
    uint128_t local_1468;
    uint128_t local_1458;
    uint8_t local_1448[64];
    uint128_t local_1408;
    uint8_t local_13f0[24];
    uint8_t local_13d8[256];
    uint8_t local_12d8[8];
    uint8_t local_12c8[3136];
    uint8_t local_288[32];
    uint8_t local_268[72];

    __chkstk();
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    if ((uint8_t)sub_144da28f0(*(uint32_u *)(v1 + 156)) == 0) {
        return;
    }
    if ((~*(uint32_u *)(v1 + 164) & 0x7ffe) == 0) {
        *(uint32_u *)&local_14e8[52] = 0;
    } else {
        v2 = *(uint32_u *)(v1 + 160);
        *(uint32_u *)&local_14e8[52] = (uint32_t)sub_144d9d7a0((uint16_t)v2, v2 >> 16);
    }
    local_1408 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_1408, local_268);
    *(v256_u *)local_288 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_268[16] = 0;
    *(uint8_t *)&local_268[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)&g_14ab775a4;
    *(uint32_u *)&local_268[56] = 109;
    *(uint128_u *)&local_268[40] = 0;
    *(uint128_u *)&local_268[28] = 0;
    *(ptr_u *)&local_13f0[16] = local_13d8;
    *(uint64_u *)&local_13f0[8] = 32;
    *(ptr_u *)local_13f0 = (void *)&g_146540970;
    *(uint32_u *)&local_268[48] = 0x80000;
    *(uint32_u *)&local_268[60] = 2;
    *(uint64_u *)&local_268[64] = v3;
    sub_145024b40(local_288, local_13f0);
    v4 = *(uint32_u *)&local_13f0[12];
    if (v4 != 0) {
        v5 = *(ptr_u *)&local_13f0[16];
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        v8 = NULL;
        v9 = 3.4028235e38f;
        for (;;) {
            v10 = *(ptr_u *)(v5 + v7);
            v11 = (struct s_145542490_35 *)sub_144f93d60(v10->f0x24_32, v10->f0x28_64, 179);
            if (v11 != NULL) {
                if (v11->f0x8_32 == 1) {
                    v12 = v11->f0xc_32;
                    if (v12 != 0) {
                        if (v12 != 1) {
                            if ((((uint8_t)*(uint32_u *)&local_14e8[52] ^ 1) | (v12 != 2)) != 0) goto L_b76;
                        } else if (*(uint8_t *)&local_14e8[52] != 0) goto L_b76;
                    }
                    v13 = v10->f0x84_f32;
                    if (v8 == NULL || v9 > v13) {
                        v8 = v10;
                        v9 = v13;
                    }
                }
            }
        L_b76:
            v7 = v7 + 8;
            if (v6 == v7) break;
        }
    } else {
        v8 = NULL;
    }
    *(uint32_u *)local_12d8 = 4;
    *(uint64_u *)local_12c8 = 0x8080808080808080;
    *(uint64_u *)&local_12c8[8] = 0x8080808080808080;
    *(uint64_u *)&local_12c8[1040] = 0x8080808080808080;
    *(uint64_u *)&local_12c8[1048] = 0x8080808080808080;
    *(uint64_u *)&local_12c8[2080] = 0x8080808080808080;
    *(uint64_u *)&local_12c8[2088] = 0x8080808080808080;
    *(uint64_u *)&local_12c8[3120] = 0x8080808080808080;
    *(uint64_u *)&local_12c8[3128] = 0x8080808080808080;
    v14 = a1->f0x15b4_32;
    if (v14 >= 56) {
        if (v14 < 14) {
            v15 = 1;
        } else {
            v16 = mulhi_u64((uint64_t)v14 * 100 + 86, 0x2f149902f149903) - 1;
            v17 = (v16 >> 1) | v16;
            v18 = (v17 >> 2) | v17;
            v19 = (v18 >> 4) | v18;
            v20 = (v19 >> 8) | v19;
            v21 = (v20 >> 16) | v20;
            v15 = (((v21 >> 32) | v21) + 1) >> 4;
        }
        if (v15 < 5) {
            v22 = 4;
        } else {
            *(uint32_u *)local_12d8 = v15;
            v22 = v15;
        }
        v23 = (uint64_t)v22 * 1040;
        v24 = 0;
        do {
            *(uint64_u *)(local_12c8 + v24) = 0x8080808080808080;
            *(uint64_u *)(local_12c8 + v24 + 8) = 0x8080808080808080;
            v24 = v24 + 1040;
        } while (v23 != v24);
    }
    if (v14 == 0) {
        v25 = 0;
    } else {
        v26 = *(uint32_u *)local_12d8;
        *(ptr_u *)&local_14e8[64] = v8;
        v27 = v26 - 1;
        v28 = (void *)a1 + 5568;
        v29 = v14;
        do {
            v30 = v28 + 16;
            v31 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v28 + v31))) goto continue_b21;
                v32 = v30 + (v31 << 6);
                v33 = *(uint64_u *)v32;
                v34 = v33 >> 7;
                do {
                    v35 = v34 & v27;
                    v36 = (uint64_t)local_12c8 + (uint64_t)v35 * 1040;
                    v37 = *(uint128_t *)v36;
                    v38 = movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0));
                    v34 = v35 + 1;
                } while (v38 == 0);
                v39 = ctz32(v38);
                *(uint8_t *)(v36 + v39) = (uint8_t)v33 & 0x7f;
                v40 = *(v256_u *)v32;
                v41 = v36 + (v39 << 6);
                *(v256_u *)(v41 + 48) = *(v256_u *)(v32 + 32);
                *(v256_u *)(v41 + 16) = v40;
                v29 = v29 - 1;
            continue_b21:
                v31 = v31 + 1;
            } while (v31 != 16);
            v28 = v28 + 1040;
        } while (v29 != 0);
        v25 = v14;
        v8 = *(ptr_u *)&local_14e8[64];
    }
    *(uint32_u *)&local_12d8[4] = v25;
    v42 = a1->f0x15b0_32;
    if (v42 != 0) {
        v43 = (uint64_t)v42 * 1040;
        v44 = 0;
        do {
            v45 = (void *)a1 + v44;
            v46 = v45 + 5568;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = v45 + 5569;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = v45 + 5570;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = v45 + 5571;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = v45 + 5572;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = v45 + 5573;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = v45 + 5574;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = v45 + 5575;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = v45 + 5576;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = v45 + 5577;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = v45 + 5578;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = v45 + 5579;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = v45 + 5580;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = v45 + 5581;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = v45 + 5582;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = v45 + 5583;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v44 = v44 + 1040;
        } while (v43 != v44);
    }
    a1->f0x15b4_32 = 0;
    if (v8 != NULL) {
        v62 = (struct s_145542490_39 *)sub_144f93d60(v8->f0x24_32, v8->f0x28_64, 179);
        if (v62 != NULL) {
            v63 = v62->f0x14_32;
            if (v63 != 0) {
                v64 = (struct s_145542490_40 *)v62->f0x18_64;
                v65 = (uint64_t)v63 * 48 + (uint64_t)v64;
                for (;;) {
                    v66 = v64->f0x0_64;
                    if (v66 == 0) goto continue_b215;
                    v67 = sub_143cb6aa0(local_12d8, v66);
                    if ((uint32_t)v67 == -1) {
                        if ((uint32_t)sub_143cb6aa0((void *)a1 + 5552, v66) == -1) {
                            sub_144ec8b40();
                            v68 = (struct s_141b628e0_0 *)sub_1451cc7d0();
                            v69 = (void *)v64 + 16;
                            v70 = v64->f0x20_32;
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v69)) & 7) != 0) {
                                local_1458 = *(uint128_t *)v69;
                            } else {
                                v71 = (void *)v8->f0x18_64;
                                if (v71 == NULL) {
                                    local_1458 = 0;
                                } else {
                                    VCALL(v71, 4)(v71, &local_1458);
                                }
                            }
                            sub_141b628e0(v68, v64->f0x0_64, v64->f0x24_32, &local_1458, v70);
                        }
                    } else {
                        v72 = (((uint32_t)v67 & 0xf) << 6) + ((uint64_t)((uint32_t)v67 >> 4) * 1040 + (uint64_t)local_12c8) + 32;
                        sub_143cb6b30(local_12d8, (uint32_t)v67);
                        if ((uint8_t)sub_141b62b40(v72, v64) == 0) {
                            sub_144ec8b40();
                            v73 = (struct s_1422ddad0_0 *)sub_1451cc7d0();
                            v74 = (void *)v64 + 16;
                            v75 = v64->f0x20_32;
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v74)) & 7) != 0) {
                                *(uint128_t *)local_1448 = *(uint128_t *)v74;
                            } else {
                                v76 = (void *)v8->f0x18_64;
                                if (v76 == NULL) {
                                    *(uint128_t *)local_1448 = 0;
                                } else {
                                    VCALL(v76, 4)(v76, local_1448);
                                }
                            }
                            sub_1422ddad0(v73, v64->f0x0_64, v64->f0x24_32, local_1448, v75);
                        }
                    }
                    sub_141b62620((void *)a1 + 5552, local_14a0, v64);
                    if (*(uint8_t *)&local_14a0[16] == 1) {
                        v77 = *(uint32_u *)&local_14a0[12];
                        v78 = ((v77 & 0xf) << 6) + ((uint64_t)(v77 >> 4) * 1040 + *(uint64_u *)local_14a0);
                        *(uint64_u *)(v78 + 16) = v64->f0x0_64;
                        v79 = *(v256_u *)((void *)v64 + 16);
                        *(v256_u *)(v78 + 32) = *(v256_u *)v64;
                        *(v256_u *)(v78 + 48) = v79;
                    }
                    if (a1->f0x15b4_32 == a1->f0x15b0_32 * 1392 / 100) break;
                continue_b215:
                    v64 = (void *)v64 + 48;
                    if ((uint64_t)v64 == v65) break;
                }
            }
        }
    } else {
        v80 = *(uint32_u *)&local_13f0[12];
        if (v80 != 0) {
            v81 = *(ptr_u *)&local_13f0[16];
            *(ptr_u *)&local_14a0[32] = (void *)a1 + 5552;
            v82 = (void *)a1 + 5568;
            v83 = v81 + ((uint64_t)v80 << 3);
            for (;;) {
                v84 = *(ptr_u *)v81;
                v85 = v84->f0x24_32;
                v86 = (void *)v84->f0x28_64;
                *(ptr_u *)&local_14a0[24] = v84;
                v87 = (struct s_145542490_37 *)sub_144f93d60(v85, v86, 179);
                if (v87 != NULL) {
                    v88 = v87->f0xc_32;
                    if (v88 != 0) {
                        if (v88 == 1) {
                            if (*(uint8_t *)&local_14e8[52] != 0) goto L_b137;
                        } else if ((((uint8_t)*(uint32_u *)&local_14e8[52] ^ 1) | (v88 != 2)) != 0) goto L_b137;
                    }
                    v89 = v87->f0x14_32;
                    if (v89 != 0) {
                        v90 = (struct s_145542490_38 *)v87->f0x18_64;
                        *(ptr_u *)&local_14e8[64] = (void *)v90 + (uint64_t)v89 * 48;
                        for (;;) {
                            v91 = v90->f0x0_64;
                            if (v91 != 0) {
                                v92 = *(uint32_u *)local_12d8;
                                if (v92 != 0) {
                                    v93 = v92 - 1;
                                    *(ptr_u *)&local_14e8[56] = v90;
                                    v94 = (uint32_t)v91 >> 7;
                                    v95 = (uint8_t)v91 & 0x7f;
                                    v96 = v_shuffle8x16(v95, v95, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                                    v97 = v94;
                                    for (;;) {
                                        v98 = v97 & v93;
                                        v99 = (uint64_t)local_12c8 + (uint64_t)v98 * 1040;
                                        v100 = *(uint128_t *)v99;
                                        v101 = movemask8x16(v_eq8x16(v100, v96));
                                        if (v101 != 0) {
                                            v102 = v99 + 16;
                                            v103 = (uint16_t)v101;
                                            do {
                                                v104 = ctz32(v103);
                                                if (*(uint64_u *)(v102 + (v104 << 6)) != v91) goto continue_145542ba6;
                                                v105 = (v98 << 4) | v104;
                                                v106 = v105 == -1;
                                                v107 = v106 ? 0 : ((v104 & 0xf) << 6) + ((uint64_t)(v105 >> 4) * 1040 + (uint64_t)local_12c8) + 32;
                                                if (v106) goto break_145542bbe;
                                                *(uint64_u *)&local_1448[48] = v107;
                                                for (;;) {
                                                    v108 = v94 & v93;
                                                    v109 = (uint64_t)local_12c8 + (uint64_t)v108 * 1040;
                                                    v110 = *(uint128_t *)v109;
                                                    v111 = movemask8x16(v_eq8x16(v110, v96));
                                                    if (v111 != 0) {
                                                        v112 = v109 + 16;
                                                        v113 = (uint16_t)v111;
                                                        do {
                                                            v114 = ctz32(v113);
                                                            if (*(uint64_u *)(v112 + (v114 << 6)) != v91) goto continue_145542f2f;
                                                            v115 = (v108 << 4) | v114;
                                                            if (v115 == -1) goto break_b134;
                                                            v116 = v115 >> 4;
                                                            *(ptr_u *)&local_1448[24] = v82;
                                                            *(ptr_u *)&local_1448[32] = v83;
                                                            *(ptr_u *)&local_1448[40] = v81;
                                                            v117 = v116;
                                                            v118 = v114 & 0xf;
                                                            for (;;) {
                                                                v119 = v116;
                                                                v120 = (uint64_t)local_12c8 + v119 * 1040;
                                                                v121 = v120 + 16;
                                                                v122 = *(uint128_t *)v120;
                                                                v123 = movemask8x16(v_select8x16(v122, v_neg8x16(v122), v122) & v_ne8x16(v122, 0));
                                                                v124 = v123 == 0 ? 16 : ctz32(v123);
                                                                if (v116 != v117) {
                                                                    if (v124 == 0) break;
                                                                    *(uint64_u *)&local_1448[56] = v120;
                                                                    v125 = v121;
                                                                    v126 = 0;
                                                                    while ((v127 = (*(uint32_u *)v125 >> 7) & v93, (v117 < v127 ? v92 : 0) + (v117 - v127) > v116 - v127 + (v116 < v127 ? v92 : 0))) {
                                                                        v126 = v126 + 1;
                                                                        if (v124 == v126) {
                                                                            v128 = v124;
                                                                            goto L_b124;
                                                                        }
                                                                        v125 = v125 + 64;
                                                                    }
                                                                    v120 = *(uint64_u *)&local_1448[56];
                                                                    v129 = v118;
                                                                    v130 = (uint64_t)v117 * 1040 + (uint64_t)local_12c8;
                                                                    *(uint8_t *)(v129 + v130) = *(uint8_t *)(v120 + v126);
                                                                    v131 = *(v256_u *)v125;
                                                                    v132 = (v129 << 6) + v130;
                                                                    *(v256_u *)(v132 + 48) = *(v256_u *)(v125 + 32);
                                                                    *(v256_u *)(v132 + 16) = v131;
                                                                    v133 = *(uint128_t *)v120;
                                                                    v134 = movemask8x16(v_select8x16(v133, v_neg8x16(v133), v133) & v_ne8x16(v133, 0));
                                                                    v128 = v134 == 0 ? 16 : ctz32(v134);
                                                                } else {
                                                                    v128 = v124;
                                                                    v126 = v118;
                                                                }
                                                                v135 = v128 - 1;
                                                                if (v135 != (uint32_t)v126) {
                                                                    v136 = (uint32_t)v126;
                                                                    *(uint8_t *)(v120 + v136) = *(uint8_t *)(v120 + v135);
                                                                    v137 = v121 + ((uint64_t)v135 << 6);
                                                                    v138 = *(v256_u *)v137;
                                                                    v139 = v121 + (v136 << 6);
                                                                    *(v256_u *)(v139 + 32) = *(v256_u *)(v137 + 32);
                                                                    *(v256_u *)v139 = v138;
                                                                    v117 = v119;
                                                                    v118 = v135;
                                                                } else {
                                                                    v117 = v119;
                                                                    v118 = v126;
                                                                }
                                                            L_b124:
                                                                if ((uint32_t)v128 != 16) break;
                                                                v116 = (v116 + 1) & v93;
                                                            }
                                                            v81 = *(ptr_u *)&local_1448[40];
                                                            v83 = *(ptr_u *)&local_1448[32];
                                                            v82 = *(ptr_u *)&local_1448[24];
                                                            *(uint8_t *)(local_12c8 + (uint64_t)v117 * 1040 + v118) = 128;
                                                            *(uint32_u *)&local_12d8[4] = *(uint32_u *)&local_12d8[4] - 1;
                                                            goto break_b134;
                                                        continue_145542f2f:
                                                            v140 = (v113 - 1) & v113;
                                                            v113 = v140;
                                                        } while (v113 != 0);
                                                    }
                                                    if (movemask8x16(v_select8x16(v110, v_neg8x16(v110), v110) & v_ne8x16(v110, 0)) != 0) break;
                                                    v94 = v108 + 1;
                                                }
                                            break_b134:
                                                v90 = *(ptr_u *)&local_14e8[56];
                                                if ((uint8_t)sub_141b62b40(*(uint64_u *)&local_1448[48], v90) != 0) goto L_b109;
                                                sub_144ec8b40();
                                                v141 = (struct s_1422ddad0_0 *)sub_1451cc7d0();
                                                v142 = (void *)v90 + 16;
                                                v143 = v90->f0x20_32;
                                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v142)) & 7) == 0) {
                                                    v144 = *(ptr_u *)(*(uint64_u *)&local_14a0[24] + 24);
                                                    if (v144 == NULL) {
                                                        local_1468 = 0;
                                                    } else {
                                                        VCALL(v144, 4)(v144, &local_1468);
                                                    }
                                                    v90 = *(ptr_u *)&local_14e8[56];
                                                } else {
                                                    local_1468 = *(uint128_t *)v142;
                                                }
                                                sub_1422ddad0(v141, v90->f0x0_64, v90->f0x24_32, &local_1468, v143);
                                                goto L_b109;
                                            continue_145542ba6:
                                                v145 = (v103 - 1) & v103;
                                                v103 = v145;
                                            } while (v103 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v100, v_neg8x16(v100), v100) & v_ne8x16(v100, 0)) != 0) break;
                                        v97 = v98 + 1;
                                    }
                                break_145542bbe:
                                    v90 = *(ptr_u *)&local_14e8[56];
                                    for (;;) {
                                        v146 = v94 & v93;
                                        v147 = (uint64_t)local_12c8 + (uint64_t)v146 * 1040;
                                        v148 = *(uint128_t *)v147;
                                        v149 = movemask8x16(v_eq8x16(v148, v96));
                                        if (v149 != 0) {
                                            v150 = v147 + 16;
                                            v151 = (uint16_t)v149;
                                            do {
                                                v152 = ctz32(v151);
                                                if (*(uint64_u *)(v150 + (v152 << 6)) != v91) goto continue_145542c05;
                                                v153 = v152 | (v146 << 4);
                                                if (v153 == -1) goto break_b99;
                                                sub_143cb6b30(local_12d8, v153);
                                                goto L_b109;
                                            continue_145542c05:
                                                v154 = (v151 - 1) & v151;
                                                v151 = v154;
                                            } while (v151 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v148, v_neg8x16(v148), v148) & v_ne8x16(v148, 0)) != 0) break;
                                        v94 = v146 + 1;
                                    }
                                }
                            break_b99:
                                v155 = *(uint32_u *)*(uint64_u *)&local_14a0[32];
                                if (v155 != 0) {
                                    v156 = v155 - 1;
                                    v157 = (uint8_t)v91 & 0x7f;
                                    v158 = (uint32_t)v91 >> 7;
                                    for (;;) {
                                        v159 = v158 & v156;
                                        v160 = v82 + (uint64_t)v159 * 1040;
                                        v161 = *(uint128_t *)v160;
                                        v162 = movemask8x16(v_eq8x16(v161, v_shuffle8x16(v157, v157, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v162 != 0) {
                                            v163 = v160 + 16;
                                            v164 = (uint16_t)v162;
                                            do {
                                                v165 = ctz32(v164);
                                                if (*(uint64_u *)(v163 + (v165 << 6)) != v91) goto continue_145542c7d;
                                                if ((v165 | (v159 << 4)) == -1) goto break_b106;
                                                goto L_b109;
                                            continue_145542c7d:
                                                v166 = (v164 - 1) & v164;
                                                v164 = v166;
                                            } while (v164 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v161, v_neg8x16(v161), v161) & v_ne8x16(v161, 0)) != 0) break;
                                        v158 = v159 + 1;
                                    }
                                }
                            break_b106:
                                sub_144ec8b40();
                                v167 = (struct s_141b628e0_0 *)sub_1451cc7d0();
                                v168 = (void *)v90 + 16;
                                v169 = v90->f0x20_32;
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v168)) & 7) == 0) {
                                    v170 = *(ptr_u *)&local_14a0[24];
                                    *(ptr_u *)&local_14e8[56] = v90;
                                    v171 = (void *)v170->f0x18_64;
                                    if (v171 == NULL) {
                                        local_1478 = 0;
                                    } else {
                                        VCALL(v171, 4)(v171, &local_1478);
                                    }
                                    v90 = *(ptr_u *)&local_14e8[56];
                                } else {
                                    local_1478 = *(uint128_t *)v168;
                                }
                                sub_141b628e0(v167, v90->f0x0_64, v90->f0x24_32, &local_1478, v169);
                            L_b109:
                                sub_141b62620(*(uint64_u *)&local_14a0[32], local_14a0, v90);
                                if (*(uint8_t *)&local_14a0[16] == 1) {
                                    v172 = *(uint32_u *)&local_14a0[12];
                                    v173 = ((v172 & 0xf) << 6) + ((uint64_t)(v172 >> 4) * 1040 + *(uint64_u *)local_14a0);
                                    *(uint64_u *)(v173 + 16) = v90->f0x0_64;
                                    v174 = *(v256_u *)((void *)v90 + 16);
                                    *(v256_u *)(v173 + 32) = *(v256_u *)v90;
                                    *(v256_u *)(v173 + 48) = v174;
                                }
                                if (a1->f0x15b4_32 == a1->f0x15b0_32 * 1392 / 100) break;
                            }
                            v90 = (void *)v90 + 48;
                            if ((uint64_t)v90 == *(uint64_u *)&local_14e8[64]) break;
                        }
                    }
                    if (a1->f0x15b4_32 == a1->f0x15b0_32 * 1392 / 100) break;
                }
            L_b137:
                v81 = v81 + 8;
                if (v81 == v83) break;
            }
        }
    }
    v175 = *(uint32_u *)local_12d8;
    v176 = v175 << 4;
    if (v176 == 0) {
        v177 = 0;
    } else {
        v177 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(local_12c8 + (uint64_t)(v177 >> 4) * 1040 + (v177 & 0xf)))) break;
            v178 = v177 + 1;
            if (v176 == v178) {
                v177 = v176;
                break;
            }
            v177 = v178;
        }
    }
    v179 = (uint64_t)(v175 & 0xfffffff) * 1040;
    v180 = (uint64_t)(v177 >> 4) * 1040 + ((v177 & 0xf) << 6);
    if (v180 != v179) {
        v181 = v179 + 16;
        v182 = v180 + 16;
        do {
            v183 = *(uint64_u *)(local_14e8 + v182 + 544);
            sub_144ec8b40();
            sub_141b62c30(sub_1451cc7d0(), v183);
            if (v177 == v176) {
                v184 = v176;
                goto continue_b170;
            }
            v184 = v177 + 1;
            for (;;) {
                if (v184 >= v176) {
                    if (v184 == v176) {
                        v184 = v176;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(local_12c8 + (uint64_t)(v184 >> 4) * 1040 + (v184 & 0xf)))) break;
                v184 = v184 + 1;
            }
        continue_b170:
            v182 = (uint64_t)(v184 >> 4) * 1040 + ((v184 & 0xf) << 6) + 16;
            v177 = v184;
        } while (v182 != v181);
        v185 = *(uint32_u *)local_12d8;
    } else {
        v185 = v175;
    }
    if (v185 != 0) {
        v186 = (uint64_t)v185 * 1040;
        v187 = 0;
        do {
            v188 = (uint64_t)local_14e8 + v187;
            v189 = v188 + 544;
            if (!sub_overflow_s8(0, *(uint8_t *)v189)) {
                *(uint8_t *)v189 = 128;
            }
            v190 = v188 + 545;
            if (!sub_overflow_s8(0, *(uint8_t *)v190)) {
                *(uint8_t *)v190 = 128;
            }
            v191 = v188 + 546;
            if (!sub_overflow_s8(0, *(uint8_t *)v191)) {
                *(uint8_t *)v191 = 128;
            }
            v192 = v188 + 547;
            if (!sub_overflow_s8(0, *(uint8_t *)v192)) {
                *(uint8_t *)v192 = 128;
            }
            v193 = v188 + 548;
            if (!sub_overflow_s8(0, *(uint8_t *)v193)) {
                *(uint8_t *)v193 = 128;
            }
            v194 = v188 + 549;
            if (!sub_overflow_s8(0, *(uint8_t *)v194)) {
                *(uint8_t *)v194 = 128;
            }
            v195 = v188 + 550;
            if (!sub_overflow_s8(0, *(uint8_t *)v195)) {
                *(uint8_t *)v195 = 128;
            }
            v196 = v188 + 551;
            if (!sub_overflow_s8(0, *(uint8_t *)v196)) {
                *(uint8_t *)v196 = 128;
            }
            v197 = v188 + 552;
            if (!sub_overflow_s8(0, *(uint8_t *)v197)) {
                *(uint8_t *)v197 = 128;
            }
            v198 = v188 + 553;
            if (!sub_overflow_s8(0, *(uint8_t *)v198)) {
                *(uint8_t *)v198 = 128;
            }
            v199 = v188 + 554;
            if (!sub_overflow_s8(0, *(uint8_t *)v199)) {
                *(uint8_t *)v199 = 128;
            }
            v200 = v188 + 555;
            if (!sub_overflow_s8(0, *(uint8_t *)v200)) {
                *(uint8_t *)v200 = 128;
            }
            v201 = v188 + 556;
            if (!sub_overflow_s8(0, *(uint8_t *)v201)) {
                *(uint8_t *)v201 = 128;
            }
            v202 = v188 + 557;
            if (!sub_overflow_s8(0, *(uint8_t *)v202)) {
                *(uint8_t *)v202 = 128;
            }
            v203 = v188 + 558;
            if (!sub_overflow_s8(0, *(uint8_t *)v203)) {
                *(uint8_t *)v203 = 128;
            }
            v204 = v188 + 559;
            if (!sub_overflow_s8(0, *(uint8_t *)v204)) {
                *(uint8_t *)v204 = 128;
            }
            v187 = v187 + 1040;
        } while (v186 != v187);
    }
    *(uint32_u *)&local_13f0[12] = 0;
    v205 = *(uint64_u *)&local_13f0[16];
    if ((uint64_t)local_13d8 != v205 && v205 != 0) {
        sub_144d9c130(v205);
    }
    return;
}
