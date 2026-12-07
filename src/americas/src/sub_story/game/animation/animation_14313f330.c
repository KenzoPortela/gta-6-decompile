#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14313f330.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1406b88e0.h"
#include "americas/src/sub_story/game/camera/camera_14101db10.h"
#include "americas/src/sub_story/game/physics/physics_1416b4130.h"
#include "americas/src/sub_story/game/peds/peds_141a037f0.h"
#include "americas/src/sub_story/game/stats/stats_141d81510.h"
#include "americas/src/sub_story/game/camera/camera_142bcd890.h"
#include "americas/src/sub_story/game/animation/animation_14312b240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312bd30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_14313f330(uint64_t a1, uint32_t a2, void *a3)
{
    uint32_t v1, v3, v7, v9, v11, v12, v15, v17, v18, v19, v20, v21, v22, v26, v27, v28, v30, v33, v35,
        v36, v37, v38, v39, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v52, v66, v69, v72, v77,
        v78, v81, v93, v99, v101, v105, v109, v130, v150, v170, v172, v173, v176, v178, v179, v180, v181,
        v182, v183, v185;
    struct s_14313f330_32 *v2;
    void *v4, *v8, *v13, *v16, *v24, *v31, *v34, *v64, *v65, *v67, *v68, *v75, *v76, *v79, *v80, *v91,
        *v94, *v100, *v103, *v107, *v108, *v111, *v129, *v133, *v134, *v135, *v136, *v137, *v138, *v139,
        *v140, *v141, *v142, *v143, *v144, *v145, *v146, *v147, *v148, *v149, *v153, *v154, *v155, *v156,
        *v157, *v158, *v159, *v160, *v161, *v162, *v163, *v164, *v165, *v166, *v167, *v168, *v169, *v174,
        *v177;
    struct s_141a037f0_0 *v5;
    struct s_141a037f0_1 *v6;
    uint128_t v10, v14, v32, v71, v104, v171, v175;
    uint64_t v23, v40, v51, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v70, v74, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v92, v95, v96, v97, v98, v102, v106, v110, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v131, v132,
        v151, v152, v184;
    bool v25;
    uint8_t v29;
    uint16_t v73;
    uint32_t local_100;
    uint32_t local_fc;
    uint8_t local_f8[8];
    uint8_t local_f0[28];
    uint8_t local_d4[12];
    uint8_t local_c8[64];
    uint8_t local_88[28];

    if (a1 == 0) {
        return 1;
    }
    v1 = *(uint32_u *)a3;
    if (v1 == a2) {
        return 1;
    }
    v2 = *(ptr_u *)&g_1480028c8;
    v3 = v2->f0x4_32;
    v4 = (void *)v2->f0x8_64;
    v5 = (struct s_141a037f0_0 *)sub_142bcdeb0(v3, v4, v1);
    v6 = (struct s_141a037f0_1 *)sub_142bcdeb0(v3, v4, a2);
    if (((v6 == NULL) | (v5 == NULL)) != 0) {
        return 1;
    }
    *(uint128_t *)local_88 = 0;
    *(ptr_u *)&local_88[16] = (void *)&g_146188928;
    *(uint32_u *)&local_88[24] = 0;
    *(uint32_u *)local_d4 = 0x7f7fffff;
    if ((uint8_t)sub_141a037f0(v5, v6, local_88, local_d4) == 0) {
        return 1;
    }
    v7 = *(uint32_u *)&g_1480028d8;
    if (v7 != 0) {
        v9 = v7 - 1;
        v8 = *(ptr_u *)&g_1480028e0;
        v10 = (uint8_t)v1 & 0x7f;
        v11 = v1 >> 7;
        for (;;) {
            v12 = v11 & v9;
            v13 = v8 + (uint64_t)v12 * 400;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = v13 + 16;
                v17 = (uint16_t)v15;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(v16 + (uint64_t)v18 * 24) == v1) {
                        if ((v18 | (v12 << 4)) == -1) goto break_b13;
                        v19 = v7;
                        v20 = v1;
                        v21 = a2;
                        goto L_b184;
                    }
                    v22 = (v17 - 1) & v17;
                    v17 = v22;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    }
break_b13:
    local_fc = a2;
    local_100 = v1;
    *(uint128_t *)local_c8 = 0;
    *(uint32_u *)local_f8 = v1;
    sub_14313fe20(local_f0, local_c8);
    v23 = *(uint32_u *)&g_1480028d8;
    for (;;) {
        v24 = *(ptr_u *)&g_1480028e0;
        v25 = (uint32_t)v23 == 0;
        if (v25) {
            v26 = 0;
        } else {
            v27 = *(uint32_u *)local_f8;
            v28 = v23 - 1;
            v29 = (uint8_t)v27 & 0x7f;
            v30 = (v27 >> 7) & v28;
            for (;;) {
                v31 = v24 + (uint64_t)v30 * 400;
                v32 = *(uint128_t *)v31;
                v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16((uint128_t)v29, (uint128_t)v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v33 != 0), 0)) {
                    v34 = v31 + 16;
                    v35 = (uint16_t)v33;
                    do {
                        v36 = ctz32(v35);
                        if (*(uint32_u *)(v34 + (uint64_t)v36 * 24) != v27) goto continue_14313f519;
                        v21 = local_fc;
                        v20 = local_100;
                        v37 = (uint32_t)v23 << 4;
                        v38 = v36 | (v30 << 4);
                        if (v38 == v37) goto break_b108;
                        v39 = v37 - 1;
                        v40 = v38;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)((uint32_t)v40 >> 4) * 400 + ((uint32_t)v40 & 0xf)))) goto break_b108;
                            if (v39 == (uint32_t)v40) goto break_b108;
                            v40 = (uint32_t)(v40 + 1);
                        }
                    continue_14313f519:
                        v41 = (v35 - 1) & v35;
                        v35 = v41;
                    } while (v35 != 0);
                }
                v42 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                if (v42 != 0) break;
                v30 = (v30 + 1) & v28;
            }
            v43 = *(uint32_u *)&g_1480028dc;
            if (__builtin_expect(!!(v43 != (uint32_t)v23 * 1392 / 100), 0)) {
                v44 = ctz32(v42);
                v45 = (uint32_t)v23 << 4;
                v46 = (v30 << 4) | v44;
                *(uint8_t *)(v31 + v44) = v29;
                *(uint32_u *)&g_1480028dc = v43 + 1;
                if (v46 != v45) {
                    v21 = local_fc;
                    v20 = local_100;
                    v47 = v46;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v47 >> 4) * 400 + (v47 & 0xf)))) {
                            v48 = v47;
                            goto L_b107;
                        }
                        v49 = v47 + 1;
                        v47 = v49;
                    } while (v45 != v47);
                    v48 = v45;
                } else {
                    v48 = v45;
                    v20 = local_100;
                    v21 = local_fc;
                }
            L_b107:
                v50 = *(uint32_u *)local_f8;
                v51 = (uint64_t)v24 + (uint64_t)(v48 >> 4) * 400 + (uint64_t)(v48 & 0xf) * 24;
                *(uint32_u *)(v51 + 16) = v50;
                ((struct s_14313fe20_0 * (*)(FD_ANYARGS))sub_14313fe20)(v51 + 24, local_f0, (uint8_t)v50);
                break;
            }
            v26 = v43;
        }
        v52 = v26 << 1;
        v53 = mulhi_u64((uint64_t)(v52 < 17 ? 16 : v52) * 100 + 86, 0x2f149902f149903) - 1;
        v54 = (v53 >> 1) | v53;
        v55 = (v54 >> 2) | v54;
        v56 = (v55 >> 4) | v55;
        v57 = (v56 >> 8) | v56;
        v58 = ((v57 >> 16) | v57) + 1;
        v59 = v58 >> 4;
        v60 = v59 * 400;
        v61 = sub_144d9c140(16, v60);
        *(uint64_u *)&g_1480028e0 = v61;
        *(uint32_u *)&g_1480028d8 = (uint32_t)(v58 >> 4);
        v62 = 0;
        do {
            *(uint64_u *)(v61 + v62) = 0x8080808080808080;
            *(uint64_u *)((void *)(v61 + v62) + 8) = 0x8080808080808080;
            v62 = v62 + 400;
        } while (v60 != v62);
        *(ptr_u *)&local_c8[16] = v24;
        if (!v25) {
            *(ptr_u *)&local_c8[24] = v24 + (uint64_t)(uint32_t)v23 * 400;
            do {
                *(ptr_u *)&local_c8[40] = v24;
                *(ptr_u *)&local_c8[32] = v24 + 16;
                v63 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v24 + v63))) goto continue_b29;
                    v64 = *(ptr_u *)&local_c8[32];
                    *(uint64_u *)&local_c8[56] = v63;
                    v65 = v64 + v63 * 24;
                    v66 = *(uint32_u *)v65;
                    *(uint32_u *)&local_f0[20] = ((uint64_t)v66 & 0xffffffffffffff00) | ((uint8_t)v66 & 0x7f);
                    v67 = v65 + 8;
                    v68 = v65 + 12;
                    *(ptr_u *)&local_c8[48] = v67;
                    *(ptr_u *)&local_d4[4] = v68;
                    v69 = (uint32_t)(v59 - 1) & (v66 >> 7);
                    do {
                        v70 = *(uint64_u *)&g_1480028e0 + (uint64_t)v69 * 400;
                        v71 = *(uint128_t *)v70;
                        v72 = movemask8x16(v_select8x16(v71, v_neg8x16(v71), v71) & v_ne8x16(v71, 0));
                        if (__builtin_expect(!!(v72 == 0), 0)) {
                            v73 = v72;
                            goto continue_b90;
                        }
                        v74 = ctz32(v72);
                        *(uint32_u *)&local_f0[24] = v72;
                        v75 = (void *)(v70 + v74 * 24);
                        *(uint8_t *)(v70 + v74) = *(uint32_u *)&local_f0[20];
                        *(uint32_u *)(v75 + 16) = *(uint32_u *)v65;
                        v76 = v75 + 24;
                        *(uint128_u *)v76 = 0;
                        v77 = *(uint32_u *)v68;
                        v78 = *(uint32_u *)v67;
                        if ((((v78 & 0xfffffff) == 0) & (v77 != 0)) != 1) {
                            *(uint32_u *)v76 = v78;
                            *(uint32_u *)(v75 + 28) = v77;
                            *(uint32_u *)v68 = 0;
                            v79 = v65 + 16;
                            *(uint64_u *)(v75 + 32) = *(uint64_u *)v79;
                            v80 = *(ptr_u *)&local_c8[48];
                            *(uint64_u *)v79 = 0;
                        } else {
                            if (v77 < 14) {
                                v81 = 1;
                            } else {
                                v82 = mulhi_u64((uint64_t)v77 * 100 + 86, 0x2f149902f149903) - 1;
                                v83 = (v82 >> 1) | v82;
                                v84 = (v83 >> 2) | v83;
                                v85 = (v84 >> 4) | v84;
                                v86 = (v85 >> 8) | v85;
                                v87 = (v86 >> 16) | v86;
                                v81 = (((v87 >> 32) | v87) + 1) >> 4;
                            }
                            v88 = v81;
                            v89 = (v88 << 4) + (v88 << 7);
                            v90 = sub_144d9c140(16, v89);
                            v91 = v75 + 32;
                            *(uint64_u *)v91 = v90;
                            if (v90 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v76 = v81;
                            v92 = 0;
                            do {
                                *(uint64_u *)(v90 + v92) = 0x8080808080808080;
                                *(uint64_u *)((void *)(v90 + v92) + 8) = 0x8080808080808080;
                                v92 = v92 + 144;
                            } while (v89 != v92);
                            v93 = *(uint32_u *)v67;
                            v24 = *(ptr_u *)&local_c8[40];
                            v63 = *(uint64_u *)&local_c8[56];
                            if (v93 != 0) {
                                v94 = *(ptr_u *)(v65 + 16);
                                v95 = (uint64_t)v93 * 144 + (uint64_t)v94;
                                do {
                                    v96 = 0;
                                    do {
                                        v97 = (uint64_t)v94 + v96;
                                        if (sub_overflow_s8(0, *(uint8_t *)v97)) goto continue_b47;
                                        v98 = (uint64_t)v94 + (v96 << 3) + 16;
                                        v99 = *(uint32_u *)v98;
                                        v101 = *(uint32_u *)v76 - 1;
                                        v100 = *(ptr_u *)v91;
                                        v102 = (v99 >> 7) & v101;
                                        for (;;) {
                                            v103 = v100 + v102 * 144;
                                            v104 = *(uint128_t *)v103;
                                            v105 = movemask8x16(v_select8x16(v104, v_neg8x16(v104), v104) & v_ne8x16(v104, 0));
                                            if (v105 != 0) break;
                                            v102 = ((uint32_t)v102 + 1) & v101;
                                        }
                                        v106 = ctz32(v105);
                                        *(uint8_t *)(v103 + v106) = (uint8_t)v99 & 0x7f;
                                        *(uint64_u *)(v103 + (v106 << 3) + 16) = *(uint64_u *)v98;
                                        *(uint8_t *)v97 = 128;
                                    continue_b47:
                                        v96 = v96 + 1;
                                    } while (v96 != 16);
                                    v94 = v94 + 144;
                                } while ((uint64_t)v94 != v95);
                            }
                            v80 = *(ptr_u *)&local_d4[4];
                            *(uint32_u *)(v75 + 28) = *(uint32_u *)v80;
                        }
                        *(uint32_u *)v80 = 0;
                        *(uint8_t *)(v24 + v63) = 128;
                        v107 = v65 + 16;
                        v108 = *(ptr_u *)v107;
                        v109 = *(uint32_u *)v67;
                        if (v109 != 0) {
                            v110 = ((uint64_t)v109 << 4) + ((uint64_t)v109 << 7);
                            v111 = NULL;
                            do {
                                v112 = (uint64_t)v108 + (uint64_t)v111;
                                if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                                    *(uint8_t *)v112 = 128;
                                }
                                v113 = v112 + 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                                    *(uint8_t *)v113 = 128;
                                }
                                v114 = v112 + 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                                    *(uint8_t *)v114 = 128;
                                }
                                v115 = v112 + 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                                    *(uint8_t *)v115 = 128;
                                }
                                v116 = v112 + 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                                    *(uint8_t *)v116 = 128;
                                }
                                v117 = v112 + 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                                    *(uint8_t *)v117 = 128;
                                }
                                v118 = v112 + 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                                    *(uint8_t *)v118 = 128;
                                }
                                v119 = v112 + 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                                    *(uint8_t *)v119 = 128;
                                }
                                v120 = v112 + 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                                    *(uint8_t *)v120 = 128;
                                }
                                v121 = v112 + 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                                    *(uint8_t *)v121 = 128;
                                }
                                v122 = v112 + 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                                    *(uint8_t *)v122 = 128;
                                }
                                v123 = v112 + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                                    *(uint8_t *)v123 = 128;
                                }
                                v124 = v112 + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                                    *(uint8_t *)v124 = 128;
                                }
                                v125 = v112 + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                                    *(uint8_t *)v125 = 128;
                                }
                                v126 = v112 + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                                    *(uint8_t *)v126 = 128;
                                }
                                v127 = v112 + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                                    *(uint8_t *)v127 = 128;
                                }
                                v111 = v111 + 144;
                            } while (v110 != (uint64_t)v111);
                            v108 = *(ptr_u *)v107;
                        }
                        *(uint32_u *)*(uint64_u *)&local_d4[4] = 0;
                        if (v108 != NULL) {
                            sub_144d9c130(v108);
                        }
                        *(uint32_u *)v67 = 0;
                        *(uint64_u *)v107 = 0;
                        v59 = *(uint32_u *)&g_1480028d8;
                        v73 = *(uint32_u *)&local_f0[24];
                    continue_b90:
                        v69 = (v69 + 1) & (uint32_t)(v59 - 1);
                    } while (v73 == 0);
                continue_b29:
                    v63 = v63 + 1;
                } while (v63 != 16);
                v24 = v24 + 400;
            } while ((uint64_t)v24 != *(uint64_u *)&local_c8[24]);
        }
        v128 = *(uint64_u *)&local_c8[16];
        if (v128 == 0) {
            v23 = (uint32_t)v59;
        } else {
            sub_144d9c130(v128);
            v23 = *(uint32_u *)&g_1480028d8;
        }
    }
break_b108:
    v129 = *(ptr_u *)&local_f0[8];
    v130 = *(uint32_u *)local_f0;
    if (v130 != 0) {
        v131 = ((uint64_t)v130 << 4) + ((uint64_t)v130 << 7);
        v132 = 0;
        do {
            v133 = v129 + v132;
            if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                *(uint8_t *)v133 = 128;
            }
            v134 = v133 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                *(uint8_t *)v134 = 128;
            }
            v135 = v133 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                *(uint8_t *)v135 = 128;
            }
            v136 = v133 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                *(uint8_t *)v136 = 128;
            }
            v137 = v133 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                *(uint8_t *)v137 = 128;
            }
            v138 = v133 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                *(uint8_t *)v138 = 128;
            }
            v139 = v133 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                *(uint8_t *)v139 = 128;
            }
            v140 = v133 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                *(uint8_t *)v140 = 128;
            }
            v141 = v133 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                *(uint8_t *)v141 = 128;
            }
            v142 = v133 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                *(uint8_t *)v142 = 128;
            }
            v143 = v133 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                *(uint8_t *)v143 = 128;
            }
            v144 = v133 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                *(uint8_t *)v144 = 128;
            }
            v145 = v133 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                *(uint8_t *)v145 = 128;
            }
            v146 = v133 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                *(uint8_t *)v146 = 128;
            }
            v147 = v133 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                *(uint8_t *)v147 = 128;
            }
            v148 = v133 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                *(uint8_t *)v148 = 128;
            }
            v132 = v132 + 144;
        } while (v131 != v132);
        v129 = *(ptr_u *)&local_f0[8];
    }
    *(uint32_u *)&local_f0[4] = 0;
    if (v129 != NULL) {
        sub_144d9c130(v129);
    }
    v149 = *(ptr_u *)&local_c8[8];
    v150 = *(uint32_u *)local_c8;
    *(uint32_u *)local_f0 = 0;
    *(uint64_u *)&local_f0[8] = 0;
    if (v150 != 0) {
        v151 = ((uint64_t)v150 << 4) + ((uint64_t)v150 << 7);
        v152 = 0;
        do {
            v153 = v149 + v152;
            if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                *(uint8_t *)v153 = 128;
            }
            v154 = v153 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                *(uint8_t *)v154 = 128;
            }
            v155 = v153 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                *(uint8_t *)v155 = 128;
            }
            v156 = v153 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                *(uint8_t *)v156 = 128;
            }
            v157 = v153 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
                *(uint8_t *)v157 = 128;
            }
            v158 = v153 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                *(uint8_t *)v158 = 128;
            }
            v159 = v153 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                *(uint8_t *)v159 = 128;
            }
            v160 = v153 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
                *(uint8_t *)v160 = 128;
            }
            v161 = v153 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                *(uint8_t *)v161 = 128;
            }
            v162 = v153 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                *(uint8_t *)v162 = 128;
            }
            v163 = v153 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                *(uint8_t *)v163 = 128;
            }
            v164 = v153 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                *(uint8_t *)v164 = 128;
            }
            v165 = v153 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                *(uint8_t *)v165 = 128;
            }
            v166 = v153 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                *(uint8_t *)v166 = 128;
            }
            v167 = v153 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                *(uint8_t *)v167 = 128;
            }
            v168 = v153 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                *(uint8_t *)v168 = 128;
            }
            v152 = v152 + 144;
        } while (v151 != v152);
    }
    if (v149 != NULL) {
        sub_144d9c130(v149);
    }
    v19 = *(uint32_u *)&g_1480028d8;
L_b184:
    if (v19 == 0) {
        return 1;
    }
    v169 = *(ptr_u *)&g_1480028e0;
    v170 = v19 - 1;
    v171 = (uint8_t)v20 & 0x7f;
    v172 = v20 >> 7;
    for (;;) {
        v173 = v172 & v170;
        v174 = v169 + (uint64_t)v173 * 400;
        v175 = *(uint128_t *)v174;
        v176 = movemask8x16(v_eq8x16(v175, v_shuffle8x16(v171, v171, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v176 != 0) {
            v177 = v174 + 16;
            v178 = (uint16_t)v176;
            do {
                v179 = ctz32(v178);
                if (*(uint32_u *)(v177 + (uint64_t)v179 * 24) != v20) goto continue_14313fd55;
                v180 = (v173 << 4) | v179;
                if (v180 == -1) {
                    return 1;
                }
                v181 = *(uint32_u *)local_d4;
                *(uint32_u *)local_c8 = v21;
                v182 = v181 & 0x7fffffff;
                *(uint32_u *)&local_c8[4] = v182;
                sub_14101db10(v169 + (uint64_t)(v180 >> 4) * 400 + (uint64_t)(v179 & 0xf) * 24 + 24, local_f8, local_c8);
                if (*(uint8_t *)&local_f0[8] != 1) {
                    return 1;
                }
                v183 = *(uint32_u *)&local_f0[4];
                v184 = (uint64_t)(v183 >> 4) * 144 + *(uint64_u *)local_f8 + ((uint64_t)(v183 & 0xf) << 3);
                *(uint32_u *)(v184 + 16) = v21;
                *(uint32_u *)(v184 + 20) = v182;
                return 1;
            continue_14313fd55:
                v185 = (v178 - 1) & v178;
                v178 = v185;
            } while (v178 != 0);
        }
        if (movemask8x16(v_select8x16(v175, v_neg8x16(v175), v175) & v_ne8x16(v175, 0)) != 0) break;
        v172 = v173 + 1;
    }
    return 1;
}

struct s_14313fe20_0 *sub_14313fe20(struct s_14313fe20_0 *a1, struct s_14313fe20_1 *a2)
{
    uint32_t v1, v2, v3, v14, v20, v22, v26;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v17, v19, v23, v27;
    void *v15, *v18, *v21, *v24;
    uint128_t v25;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if ((((v2 & 0xfffffff) == 0) & (v1 != 0)) != 1) {
        a1->f0x0_32 = v2;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
    } else {
        if (v1 < 14) {
            v3 = 1;
        } else {
            v4 = mulhi_u64((uint64_t)v1 * 100 + 86, 0x2f149902f149903) - 1;
            v5 = (v4 >> 1) | v4;
            v6 = (v5 >> 2) | v5;
            v7 = (v6 >> 4) | v6;
            v8 = (v7 >> 8) | v7;
            v9 = (v8 >> 16) | v8;
            v3 = (((v9 >> 32) | v9) + 1) >> 4;
        }
        v10 = v3;
        v11 = (v10 << 4) + (v10 << 7);
        v12 = sub_144d9c140(16, v11);
        a1->f0x8_64 = v12;
        if (v12 == 0) {
            __trap("bp");
        }
        a1->f0x0_32 = v3;
        v13 = 0;
        do {
            *(uint64_u *)(v12 + v13) = 0x8080808080808080;
            *(uint64_u *)((void *)(v12 + v13) + 8) = 0x8080808080808080;
            v13 = v13 + 144;
        } while (v11 != v13);
        v14 = a2->f0x0_32;
        if (v14 != 0) {
            v15 = (void *)a2->f0x8_64;
            v16 = (uint64_t)v14 * 144 + (uint64_t)v15;
            do {
                v17 = 0;
                do {
                    v18 = v15 + v17;
                    if (sub_overflow_s8(0, *(uint8_t *)v18)) goto continue_b14;
                    v19 = (uint64_t)v15 + (v17 << 3) + 16;
                    v20 = *(uint32_u *)v19;
                    v22 = a1->f0x0_32 - 1;
                    v21 = (void *)a1->f0x8_64;
                    v23 = (v20 >> 7) & v22;
                    for (;;) {
                        v24 = v21 + v23 * 144;
                        v25 = *(uint128_t *)v24;
                        v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                        if (v26 != 0) break;
                        v23 = ((uint32_t)v23 + 1) & v22;
                    }
                    v27 = ctz32(v26);
                    *(uint8_t *)(v24 + v27) = (uint8_t)v20 & 0x7f;
                    *(uint64_u *)(v24 + (v27 << 3) + 16) = *(uint64_u *)v19;
                    *(uint8_t *)v18 = 128;
                continue_b14:
                    v17 = v17 + 1;
                } while (v17 != 16);
                v15 = v15 + 144;
            } while ((uint64_t)v15 != v16);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2 = (void *)a2 + 4;
    }
    a2->f0x0_32 = 0;
    return a1;
}
