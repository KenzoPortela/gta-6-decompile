#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142580a80.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f2360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/audio/audio_1425694a0.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/script/script_14257ff60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/system/system_1455614a0.h"

int8_t sub_142580a80(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v5, v25, v41, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v63, v67, v75,
        v76, v77, v78, v79, v80, v81, v88, v89, v91, v99, v106, v124, v140, v145, v146, v147, v148, v149,
        v150, v151, v152, v153, v154, v155, v162, v166, v174, v175, v176, v177, v178, v179, v180, v187,
        v188, v190, v198, v205, v206;
    uint32_t v3, v4, v9, v10, v12, v15, v16, v17, v20, v22, v23, v24, v28, v29, v30, v31, v34, v36, v37,
        v38, v39, v40, v42, v43, v44, v45, v60, v62, v65, v70, v71, v82, v85, v90, v95, v97, v98, v100,
        v101, v102, v103, v104, v105, v108, v109, v111, v114, v115, v116, v119, v121, v122, v123, v127,
        v128, v129, v130, v133, v135, v136, v137, v138, v139, v141, v142, v143, v144, v159, v161, v164,
        v169, v170, v181, v184, v189, v194, v196, v197, v199, v200, v201, v202, v203, v204;
    v256_t v6, v7, v8;
    uint8_t v11, v110;
    uint128_t v13, v19, v33, v64, v112, v118, v132, v163;
    void *v14, *v18, *v21, *v26, *v32, *v35, *v57, *v58, *v59, *v61, *v68, *v69, *v72, *v73, *v74, *v83,
        *v84, *v86, *v87, *v92, *v93, *v94, *v96, *v113, *v117, *v120, *v125, *v131, *v134, *v156, *v157,
        *v158, *v160, *v167, *v168, *v171, *v172, *v173, *v182, *v183, *v185, *v186, *v191, *v192, *v193,
        *v195, *v207, *v208, *v209, *v210, *v211;
    bool v27, v126;
    uint16_t v66, v165;
    struct s_142581a70_0 *v107;
    uint32_t local_1ec;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint32_t local_194;
    uint8_t local_190[17];
    uint8_t local_178[256];

    local_1a0 = *(uint64_u *)a1;
    sub_140643cd0();
    sub_141d49b50(local_178, 256, *(uint64_u *)a2);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_178,   &v1);
    v2 = (uint32_t)v1;
    local_194 = v1;
    local_1a8 = *(uint64_u *)a3;
    sub_140004b40(&g_14764a780);
    sub_142581760(&g_14764a770, local_190, &local_194);
    if (*(uint8_t *)&local_190[16] == 1) {
        v3 = *(uint32_u *)&local_190[12];
        v4 = v3 & 0xf;
        v5 = (v4 << 7) + ((uint64_t)v4 << 3) + ((uint64_t)(v3 >> 4) * 2192 + *(uint64_u *)local_190);
        *(uint32_u *)(v5 + 16) = v1;
        v6 = *(v256_u *)(a3 + 32);
        v7 = *(v256_u *)(a3 + 64);
        v8 = *(v256_u *)(a3 + 96);
        *(v256_u *)(v5 + 24) = *(v256_u *)a3;
        *(v256_u *)(v5 + 56) = v6;
        *(v256_u *)(v5 + 88) = v7;
        *(v256_u *)(v5 + 120) = v8;
    }
    sub_144d9dab0(&g_14764a780);
    sub_140004b40(&g_14764a7a8);
    v9 = *(uint32_u *)&g_14764a750;
    local_1dc = v1;
    v10 = (uint32_t)v1 >> 7;
    v11 = (uint8_t)v1 & 0x7f;
    v12 = (v2 & 0xffffffffffffff00) | v11;
    local_1e8 = v10;
    if (v9 == 0) {
        v13 = v_shuffle8x16((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v14 = *(ptr_u *)&g_14764a758;
        v15 = v9 - 1;
        v13 = v_shuffle8x16((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v16 = v10;
        for (;;) {
            v17 = v16 & v15;
            v18 = v14 + (uint64_t)v17 * 400;
            v19 = *(uint128_t *)v18;
            v20 = movemask8x16(v_eq8x16(v19, v13));
            if (v20 != 0) {
                v21 = v18 + 16;
                v22 = (uint16_t)v20;
                do {
                    v23 = ctz32(v22);
                    if (*(uint32_u *)(v21 + (uint64_t)v23 * 24) != (uint32_t)v1) goto continue_142580c03;
                    if ((v23 | (v17 << 4)) != -1) goto L_b71;
                    goto break_b11;
                continue_142580c03:
                    v24 = (v22 - 1) & v22;
                    v22 = v24;
                } while (v22 != 0);
            }
            if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
            v16 = v17 + 1;
        }
    }
break_b11:
    local_1ec = v12;
    v25 = v9;
    for (;;) {
        v26 = *(ptr_u *)&g_14764a758;
        v27 = (uint32_t)v25 == 0;
        if (v27) {
            v28 = 0;
        } else {
            v29 = v25 - 1;
            v30 = local_1e8;
            for (;;) {
                v31 = v30 & v29;
                v32 = v26 + (uint64_t)v31 * 400;
                v33 = *(uint128_t *)v32;
                v34 = movemask8x16(v_eq8x16(v33, v13));
                if (v34 != 0) {
                    v35 = v32 + 16;
                    v36 = (uint16_t)v34;
                    do {
                        v37 = ctz32(v36);
                        if (*(uint32_u *)(v35 + (uint64_t)v37 * 24) != (uint32_t)v2) goto continue_142580c8b;
                        v38 = (uint32_t)v25 << 4;
                        v39 = v37 | (v31 << 4);
                        if (v39 == v38) goto L_b71;
                        v40 = v38 - 1;
                        v41 = v39;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)((uint32_t)v41 >> 4) * 400 + ((uint32_t)v41 & 0xf)))) goto L_b71;
                            if (v40 == (uint32_t)v41) goto L_b71;
                            v41 = (uint32_t)(v41 + 1);
                        }
                    continue_142580c8b:
                        v42 = (v36 - 1) & v36;
                        v36 = v42;
                    } while (v36 != 0);
                }
                v43 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
                if (v43 != 0) break;
                v30 = v31 + 1;
            }
            v44 = *(uint32_u *)&g_14764a754;
            if (v44 != (uint32_t)v25 * 1392 / 100) break;
            v28 = v44;
        }
        v45 = v28 << 1;
        v46 = mulhi_u64((uint64_t)(v45 < 17 ? 16 : v45) * 100 + 86, 0x2f149902f149903) - 1;
        v47 = (v46 >> 1) | v46;
        v48 = (v47 >> 2) | v47;
        v49 = (v48 >> 4) | v48;
        v50 = (v49 >> 8) | v49;
        v51 = ((v50 >> 16) | v50) + 1;
        v52 = v51 >> 4;
        v53 = v52 * 400;
        v54 = sub_144d9c140(16, v53);
        *(uint64_u *)&g_14764a758 = v54;
        *(uint32_u *)&g_14764a750 = (uint32_t)(v51 >> 4);
        v55 = 0;
        do {
            *(uint64_u *)(v54 + v55) = 0x8080808080808080;
            *(uint64_u *)((void *)(v54 + v55) + 8) = 0x8080808080808080;
            v55 = v55 + 400;
        } while (v53 != v55);
        local_1d8 = (uint64_t)v26;
        if (!v27) {
            local_1d0 = (uint64_t)(uint32_t)v25 * 400 + (uint64_t)v26;
            do {
                local_1c0 = (uint64_t)v26;
                local_1c8 = (uint64_t)v26 + 16;
                v56 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v26 + v56))) goto continue_b27;
                    v57 = (void *)local_1c8;
                    local_1b0 = v56;
                    v58 = v57 + v56 * 24;
                    v59 = v58 + 12;
                    v60 = *(uint32_u *)v58;
                    local_1e4 = ((uint64_t)v60 & 0xffffffffffffff00) | ((uint8_t)v60 & 0x7f);
                    v61 = v58 + 8;
                    local_1b8 = (uint64_t)v61;
                    v62 = (uint32_t)(v52 - 1) & (v60 >> 7);
                    do {
                        v63 = *(uint64_u *)&g_14764a758 + (uint64_t)v62 * 400;
                        v64 = *(uint128_t *)v63;
                        v65 = movemask8x16(v_select8x16(v64, v_neg8x16(v64), v64) & v_ne8x16(v64, 0));
                        if (v65 == 0) {
                            v66 = v65;
                            goto continue_b52;
                        }
                        v67 = ctz32(v65);
                        local_1e0 = v65;
                        v68 = (void *)(v63 + v67 * 24);
                        *(uint8_t *)(v63 + v67) = local_1e4;
                        *(uint32_u *)(v68 + 16) = *(uint32_u *)v58;
                        v69 = v68 + 24;
                        *(uint128_u *)v69 = 0;
                        v70 = *(uint32_u *)v59;
                        v71 = *(uint32_u *)v61;
                        if (((v71 == 0) & (v70 != 0)) != 1) {
                            *(uint32_u *)v69 = v71;
                            *(uint32_u *)(v68 + 28) = v70;
                            *(uint32_u *)v59 = 0;
                            v72 = v68 + 32;
                            *(uint64_u *)v72 = 0;
                            v73 = v58 + 16;
                            *(uint64_u *)v72 = *(uint64_u *)v73;
                            v74 = (void *)local_1b8;
                            *(uint64_u *)v73 = 0;
                        } else {
                            v75 = mulhi_u64((uint64_t)v70 * 100 + 74, 0x369d0369d0369d1) - 1;
                            v76 = (v75 >> 1) | v75;
                            v77 = (v76 >> 2) | v76;
                            v78 = (v77 >> 4) | v77;
                            v79 = (v78 >> 8) | v78;
                            v80 = (v79 >> 16) | v79;
                            v81 = (v80 >> 32) | v80;
                            v82 = (uint32_t)v81 + 1;
                            if ((uint32_t)v81 != -1) {
                                v83 = (void *)sub_144d9c140(8, (uint64_t)v82 << 3);
                                v84 = v68 + 32;
                                *(ptr_u *)v84 = v83;
                                if (v83 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v69 = v82;
                                memset(v83, 0, ((v81 << 3) & 0x7fffffff8) + 8);
                                v85 = *(uint32_u *)v61;
                                if (v85 != 0) {
                                    v86 = *(ptr_u *)(v58 + 16);
                                    v87 = v86 + ((uint64_t)v85 << 3);
                                    do {
                                        v88 = *(uint64_u *)v86;
                                        if (v88 == 0) goto continue_b41;
                                        v89 = *(uint64_u *)v84;
                                        v90 = *(uint32_u *)v69 - 1;
                                        v91 = (uint32_t)v88 & v90;
                                        v92 = (void *)(v89 + 8);
                                        while (*(uint64_u *)(v89 + (v91 << 3)) != 0) {
                                            v91 = (uint32_t)(((uint64_t)v92 + (v91 << 3) - v89) >> 3) & v90;
                                        }
                                        *(uint64_u *)(v89 + (v91 << 3)) = v88;
                                        *(uint64_u *)v86 = 0;
                                    continue_b41:
                                        v86 = v86 + 8;
                                    } while (v86 != v87);
                                }
                            }
                            v26 = (void *)local_1c0;
                            v56 = local_1b0;
                            *(uint32_u *)(v68 + 28) = *(uint32_u *)v59;
                            v74 = v59;
                        }
                        *(uint32_u *)v74 = 0;
                        *(uint8_t *)(v26 + v56) = 128;
                        v93 = v58 + 16;
                        v94 = *(ptr_u *)v93;
                        v95 = *(uint32_u *)v59;
                        v96 = v94;
                        v97 = v95;
                        while (v97 != 0) {
                            if (*(uint64_u *)v96 != 0) {
                                v98 = v97 - 1;
                                *(uint64_u *)v96 = 0;
                                *(uint32_u *)v59 = v98;
                                v97 = v98;
                            }
                            v96 = v96 + 8;
                        }
                        if (v94 != NULL) {
                            sub_144d9c130(v94);
                        }
                        *(uint32_u *)v61 = 0;
                        *(uint64_u *)v93 = 0;
                        v52 = *(uint32_u *)&g_14764a750;
                        v66 = local_1e0;
                    continue_b52:
                        v62 = (v62 + 1) & (uint32_t)(v52 - 1);
                    } while (v66 == 0);
                continue_b27:
                    v56 = v56 + 1;
                } while (v56 != 16);
                v26 = v26 + 400;
            } while ((uint64_t)v26 != local_1d0);
        }
        v99 = local_1d8;
        v2 = local_1dc;
        if (v99 == 0) {
            v25 = (uint32_t)v52;
        } else {
            sub_144d9c130(v99);
            v25 = *(uint32_u *)&g_14764a750;
        }
    }
    v100 = ctz32(v43);
    v101 = (uint32_t)v25 << 4;
    v102 = (v31 << 4) | v100;
    *(uint8_t *)(v32 + v100) = local_1ec;
    *(uint32_u *)&g_14764a754 = v44 + 1;
    if (v102 == v101) {
        v103 = v101;
    } else {
        v104 = v102;
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v104 >> 4) * 400 + (v104 & 0xf)))) {
                v103 = v104;
                goto L_b70;
            }
            v105 = v104 + 1;
            v104 = v105;
        } while (v101 != v104);
        v103 = v101;
    }
L_b70:
    v106 = (uint64_t)v26 + (uint64_t)(v103 >> 4) * 400 + (uint64_t)(v103 & 0xf) * 24;
    *(uint32_u *)(v106 + 16) = v2;
    *(uint128_u *)(v106 + 24) = 0;
    *(uint64_u *)(v106 + 32) = 0;
L_b71:
    v107 = (struct s_142581a70_0 *)local_1a0;
    sub_142581a70(v107, (uint32_t)v2, v107, local_1a8);
    sub_144d9dab0(&g_14764a7a8);
    sub_140004b40(&g_14764a7a8);
    v108 = *(uint32_u *)&g_14764a760;
    v109 = (uint32_t)v2 >> 7;
    v110 = (uint8_t)v2 & 0x7f;
    v111 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | v110;
    local_1e8 = v109;
    if (v108 == 0) {
        v112 = v_shuffle8x16((uint128_t)v110, (uint128_t)v110, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v113 = *(ptr_u *)&g_14764a768;
        v114 = v108 - 1;
        v112 = v_shuffle8x16((uint128_t)v110, (uint128_t)v110, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v115 = v109;
        for (;;) {
            v116 = v115 & v114;
            v117 = v113 + (uint64_t)v116 * 400;
            v118 = *(uint128_t *)v117;
            v119 = movemask8x16(v_eq8x16(v118, v112));
            if (v119 != 0) {
                v120 = v117 + 16;
                v121 = (uint16_t)v119;
                do {
                    v122 = ctz32(v121);
                    if (*(uint32_u *)(v120 + (uint64_t)v122 * 24) != (uint32_t)v2) goto continue_142581198;
                    if ((v122 | (v116 << 4)) != -1) goto L_b140;
                    goto break_b80;
                continue_142581198:
                    v123 = (v121 - 1) & v121;
                    v121 = v123;
                } while (v121 != 0);
            }
            if (movemask8x16(v_select8x16(v118, v_neg8x16(v118), v118) & v_ne8x16(v118, 0)) != 0) break;
            v115 = v116 + 1;
        }
    }
break_b80:
    local_1ec = v111;
    v124 = v108;
    for (;;) {
        v125 = *(ptr_u *)&g_14764a768;
        v126 = (uint32_t)v124 == 0;
        if (v126) {
            v127 = 0;
        } else {
            v128 = v124 - 1;
            v129 = local_1e8;
            for (;;) {
                v130 = v129 & v128;
                v131 = v125 + (uint64_t)v130 * 400;
                v132 = *(uint128_t *)v131;
                v133 = movemask8x16(v_eq8x16(v132, v112));
                if (v133 != 0) {
                    v134 = v131 + 16;
                    v135 = (uint16_t)v133;
                    do {
                        v136 = ctz32(v135);
                        if (*(uint32_u *)(v134 + (uint64_t)v136 * 24) != (uint32_t)v2) goto continue_142581220;
                        v137 = (uint32_t)v124 << 4;
                        v138 = v136 | (v130 << 4);
                        if (v138 == v137) goto L_b140;
                        v139 = v137 - 1;
                        v140 = v138;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v125 + (uint64_t)((uint32_t)v140 >> 4) * 400 + ((uint32_t)v140 & 0xf)))) goto L_b140;
                            if (v139 == (uint32_t)v140) goto L_b140;
                            v140 = (uint32_t)(v140 + 1);
                        }
                    continue_142581220:
                        v141 = (v135 - 1) & v135;
                        v135 = v141;
                    } while (v135 != 0);
                }
                v142 = movemask8x16(v_select8x16(v132, v_neg8x16(v132), v132) & v_ne8x16(v132, 0));
                if (v142 != 0) break;
                v129 = v130 + 1;
            }
            v143 = *(uint32_u *)&g_14764a764;
            if (v143 != (uint32_t)v124 * 1392 / 100) break;
            v127 = v143;
        }
        v144 = v127 << 1;
        v145 = mulhi_u64((uint64_t)(v144 < 17 ? 16 : v144) * 100 + 86, 0x2f149902f149903) - 1;
        v146 = (v145 >> 1) | v145;
        v147 = (v146 >> 2) | v146;
        v148 = (v147 >> 4) | v147;
        v149 = (v148 >> 8) | v148;
        v150 = ((v149 >> 16) | v149) + 1;
        v151 = v150 >> 4;
        v152 = v151 * 400;
        v153 = sub_144d9c140(16, v152);
        *(uint64_u *)&g_14764a768 = v153;
        *(uint32_u *)&g_14764a760 = (uint32_t)(v150 >> 4);
        v154 = 0;
        do {
            *(uint64_u *)(v153 + v154) = 0x8080808080808080;
            *(uint64_u *)((void *)(v153 + v154) + 8) = 0x8080808080808080;
            v154 = v154 + 400;
        } while (v152 != v154);
        local_1d8 = (uint64_t)v125;
        if (!v126) {
            local_1d0 = (uint64_t)(uint32_t)v124 * 400 + (uint64_t)v125;
            do {
                local_1c0 = (uint64_t)v125;
                local_1c8 = (uint64_t)v125 + 16;
                v155 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v125 + v155))) goto continue_b96;
                    v156 = (void *)local_1c8;
                    local_1b0 = v155;
                    v157 = v156 + v155 * 24;
                    v158 = v157 + 12;
                    v159 = *(uint32_u *)v157;
                    local_1e4 = ((uint64_t)v159 & 0xffffffffffffff00) | ((uint8_t)v159 & 0x7f);
                    v160 = v157 + 8;
                    local_1b8 = (uint64_t)v160;
                    v161 = (uint32_t)(v151 - 1) & (v159 >> 7);
                    do {
                        v162 = *(uint64_u *)&g_14764a768 + (uint64_t)v161 * 400;
                        v163 = *(uint128_t *)v162;
                        v164 = movemask8x16(v_select8x16(v163, v_neg8x16(v163), v163) & v_ne8x16(v163, 0));
                        if (v164 == 0) {
                            v165 = v164;
                            goto continue_b121;
                        }
                        v166 = ctz32(v164);
                        local_1e0 = v164;
                        v167 = (void *)(v162 + v166 * 24);
                        *(uint8_t *)(v162 + v166) = local_1e4;
                        *(uint32_u *)(v167 + 16) = *(uint32_u *)v157;
                        v168 = v167 + 24;
                        *(uint128_u *)v168 = 0;
                        v169 = *(uint32_u *)v158;
                        v170 = *(uint32_u *)v160;
                        if (((v170 == 0) & (v169 != 0)) != 1) {
                            *(uint32_u *)v168 = v170;
                            *(uint32_u *)(v167 + 28) = v169;
                            *(uint32_u *)v158 = 0;
                            v171 = v167 + 32;
                            *(uint64_u *)v171 = 0;
                            v172 = v157 + 16;
                            *(uint64_u *)v171 = *(uint64_u *)v172;
                            v173 = (void *)local_1b8;
                            *(uint64_u *)v172 = 0;
                        } else {
                            v174 = mulhi_u64((uint64_t)v169 * 100 + 74, 0x369d0369d0369d1) - 1;
                            v175 = (v174 >> 1) | v174;
                            v176 = (v175 >> 2) | v175;
                            v177 = (v176 >> 4) | v176;
                            v178 = (v177 >> 8) | v177;
                            v179 = (v178 >> 16) | v178;
                            v180 = (v179 >> 32) | v179;
                            v181 = (uint32_t)v180 + 1;
                            if ((uint32_t)v180 != -1) {
                                v182 = (void *)sub_144d9c140(8, (uint64_t)v181 << 3);
                                v183 = v167 + 32;
                                *(ptr_u *)v183 = v182;
                                if (v182 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v168 = v181;
                                memset(v182, 0, ((v180 << 3) & 0x7fffffff8) + 8);
                                v184 = *(uint32_u *)v160;
                                if (v184 != 0) {
                                    v185 = *(ptr_u *)(v157 + 16);
                                    v186 = v185 + ((uint64_t)v184 << 3);
                                    do {
                                        v187 = *(uint64_u *)v185;
                                        if (v187 == 0) goto continue_b110;
                                        v188 = *(uint64_u *)v183;
                                        v189 = *(uint32_u *)v168 - 1;
                                        v190 = (uint32_t)v187 & v189;
                                        v191 = (void *)(v188 + 8);
                                        while (*(uint64_u *)(v188 + (v190 << 3)) != 0) {
                                            v190 = (uint32_t)(((uint64_t)v191 + (v190 << 3) - v188) >> 3) & v189;
                                        }
                                        *(uint64_u *)(v188 + (v190 << 3)) = v187;
                                        *(uint64_u *)v185 = 0;
                                    continue_b110:
                                        v185 = v185 + 8;
                                    } while (v185 != v186);
                                }
                            }
                            v125 = (void *)local_1c0;
                            v155 = local_1b0;
                            *(uint32_u *)(v167 + 28) = *(uint32_u *)v158;
                            v173 = v158;
                        }
                        *(uint32_u *)v173 = 0;
                        *(uint8_t *)(v125 + v155) = 128;
                        v192 = v157 + 16;
                        v193 = *(ptr_u *)v192;
                        v194 = *(uint32_u *)v158;
                        v195 = v193;
                        v196 = v194;
                        while (v196 != 0) {
                            if (*(uint64_u *)v195 != 0) {
                                v197 = v196 - 1;
                                *(uint64_u *)v195 = 0;
                                *(uint32_u *)v158 = v197;
                                v196 = v197;
                            }
                            v195 = v195 + 8;
                        }
                        if (v193 != NULL) {
                            sub_144d9c130(v193);
                        }
                        *(uint32_u *)v160 = 0;
                        *(uint64_u *)v192 = 0;
                        v151 = *(uint32_u *)&g_14764a760;
                        v165 = local_1e0;
                    continue_b121:
                        v161 = (v161 + 1) & (uint32_t)(v151 - 1);
                    } while (v165 == 0);
                continue_b96:
                    v155 = v155 + 1;
                } while (v155 != 16);
                v125 = v125 + 400;
            } while ((uint64_t)v125 != local_1d0);
        }
        v198 = local_1d8;
        v2 = local_1dc;
        if (v198 == 0) {
            v124 = (uint32_t)v151;
        } else {
            sub_144d9c130(v198);
            v124 = *(uint32_u *)&g_14764a760;
        }
    }
    v199 = ctz32(v142);
    v200 = (uint32_t)v124 << 4;
    v201 = (v130 << 4) | v199;
    *(uint8_t *)(v131 + v199) = local_1ec;
    *(uint32_u *)&g_14764a764 = v143 + 1;
    if (v201 == v200) {
        v202 = v200;
    } else {
        v203 = v201;
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(v125 + (uint64_t)(v203 >> 4) * 400 + (v203 & 0xf)))) {
                v202 = v203;
                goto L_b139;
            }
            v204 = v203 + 1;
            v203 = v204;
        } while (v200 != v203);
        v202 = v200;
    }
L_b139:
    v205 = (uint64_t)v125 + (uint64_t)(v202 >> 4) * 400 + (uint64_t)(v202 & 0xf) * 24;
    *(uint32_u *)(v205 + 16) = v2;
    *(uint128_u *)(v205 + 24) = 0;
L_b140:
    v206 = local_1a0;
    v207 = (void *)local_1a8;
    v208 = v207 + 16;
    v209 = v207 + 32;
    v210 = v207 + 48;
    v211 = v207 + 64;
    sub_142582010(v206, (uint32_t)v2, sub_142580080(v206, 0), v208);
    sub_142582010(v206, (uint32_t)v2, sub_142580080(v206, 1), v209);
    sub_142582010(v206, (uint32_t)v2, sub_142580080(v206, 2), v210);
    sub_142582010(v206, (uint32_t)v2, sub_142580080(v206, 3), v211);
    sub_144d9dab0(&g_14764a7a8);
    return 1;
}

void sub_142581760(struct s_142581760_0 *a1, struct s_142581760_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v46, v47, v51, v52;
    void *v2, *v9, *v12, *v25, *v40, *v41, *v43, *v44, *v45, *v49;
    uint8_t v7;
    uint128_t v10, v50;
    uint64_t v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v48;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 2192;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = v9 + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v12 + ((v14 << 7) + ((uint64_t)v14 << 3))) != v5) goto continue_14258180b;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v18 >> 4) * 2192 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b30;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b30:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_14258180b:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v22 = a1->f0x4_32;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(v9 + v23) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v8 << 4) | v23;
                v25 = (void *)a1->f0x8_64;
                v26 = a1->f0x0_32 << 4;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 2192 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                a2->f0x0_64 = (uint64_t)v25;
                a2->f0x8_32 = v26;
                a2->f0xc_32 = v27;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v29 = v3 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 2192;
        v37 = sub_144d9c140(16, v36);
        a1->f0x8_64 = v37;
        a1->f0x0_32 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)((void *)(v37 + v38) + 8) = 0x8080808080808080;
            v38 = v38 + 2192;
        } while (v36 != v38);
        if (v4 != 0) {
            v39 = (uint64_t)v4 * 2192 + (uint64_t)v2;
            v40 = v2;
            do {
                v41 = v40 + 16;
                v42 = 0;
                do {
                    v43 = v40 + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b20;
                    v44 = (void *)a1->f0x8_64;
                    v45 = v41 + ((v42 << 7) + (v42 << 3));
                    v46 = *(uint32_u *)v45;
                    v47 = a1->f0x0_32 - 1;
                    v48 = (v46 >> 7) & v47;
                    for (;;) {
                        v49 = v44 + v48 * 2192;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        if (v51 != 0) break;
                        v48 = ((uint32_t)v48 + 1) & v47;
                    }
                    v52 = ctz32(v51);
                    *(uint8_t *)(v49 + v52) = (uint8_t)v46 & 0x7f;
                    memcpy(v49 + ((v52 << 7) + ((uint64_t)v52 << 3)) + 16, v45, 136);
                    *(uint8_t *)v43 = 128;
                continue_b20:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v40 = v40 + 2192;
            } while ((uint64_t)v40 != v39);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}

void sub_142581a70(struct s_142581a70_0 *a1, uint32_t a2, struct s_142581a70_2 *a3, struct s_142581a70_3 *a4)
{
    uint32_t v1, v2, v3, v5, v7, v8, v11, v13, v14, v15, v18, v19, v21, v22, v23, v28, v35, v44, v46,
        v52, v55, v57, v60, v62, v63, v64, v65, v66, v68, v69, v70, v71, v72, v73, v75, v76, v77, v79,
        v81, v82, v89;
    void *v4, *v9, *v12, *v20, *v29, *v30, *v32, *v33, *v36, *v38, *v39, *v49, *v50, *v51, *v54, *v58,
        *v61, *v74, *v84, *v85, *v86, *v91;
    uint128_t v6, v10, v59;
    bool v16, v31, v80;
    uint64_t v17, v24, v25, v26, v27, v34, v37, v41, v42, v43, v48, v53, v67, v78, v83, v87, v88, v90;
    uint16_t v40, v47;
    uint8_t v45, v56;
    uint8_t local_8d;
    uint32_t local_8c;

    v1 = a4->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14764a750;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = *(ptr_u *)&g_14764a758;
    } else {
        v4 = *(ptr_u *)&g_14764a758;
        v5 = v2 - 1;
        v6 = (uint8_t)a2 & 0x7f;
        v7 = a2 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = v4 + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v12 + (uint64_t)v14 * 24) == a2) {
                        v3 = v14 | (v8 << 4);
                        goto break_b11;
                    }
                    v15 = (v13 - 1) & v13;
                    v13 = v15;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v7 = v8 + 1;
        }
    }
break_b11:
    v16 = v3 == -1;
    v17 = v16 ? 0 : (v16 ? 0 : (uint64_t)(v3 >> 4) * 400 + (uint64_t)v4 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8;
    v18 = v1 + a3->f0x4_32;
    if (a3->f0x0_32 * 1392 / 100 < v18) {
        sub_1425828f0(a3, v18);
    }
    v19 = a4->f0x0_32;
    v20 = (void *)a4->f0x8_64;
    v21 = v19 << 4;
    if (v21 == 0) {
        v22 = 0;
    } else {
        v22 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v22 >> 4) * 1040 + (v22 & 0xf)))) break;
            v23 = v22 + 1;
            if (v21 == v23) {
                v22 = v21;
                break;
            }
            v22 = v23;
        }
    }
    v24 = (uint64_t)(v19 & 0xfffffff) * 1040;
    v25 = (uint64_t)(v22 >> 4) * 1040 + ((v22 & 0xf) << 6);
    if (v25 == v24) {
        return;
    }
    v26 = v24 + 16;
    v27 = v25 + 16;
    do {
        for (;;) {
            v28 = *(uint32_u *)v17;
            v29 = (void *)(v17 + 8);
            v30 = *(ptr_u *)v29;
            v31 = v28 == 0;
            if (!v31) {
                v32 = v20 + v27;
                v33 = v32 + 32;
                v34 = *(uint64_u *)v33;
                v35 = v28 - 1;
                v36 = v30 + ((uint64_t)(v35 & (uint32_t)v34) << 3);
                v37 = *(uint64_u *)v36;
                while (v37 != v34) {
                    if (v37 != 0) goto continue_142581c49;
                    v38 = (void *)(v17 + 4);
                    if (*(uint32_u *)v38 == v28 * 75 / 100) goto L_b27;
                    *(uint64_u *)v36 = v34;
                    *(uint32_u *)v38 = *(uint32_u *)v38 + 1;
                    break;
                continue_142581c49:
                    v36 = v30 + ((uint64_t)((uint32_t)(((uint64_t)v36 - (uint64_t)v30 + 8) >> 3) & v35) << 3);
                    v37 = *(uint64_u *)v36;
                }
                v39 = v32 + 24;
                v40 = *(uint16_u *)v39;
                v41 = *(uint64_u *)v33;
                v42 = *(uint64_u *)(v32 + 40);
                v43 = *(uint64_u *)(v32 + 48);
                v44 = *(uint32_u *)(v32 + 56);
                v45 = *(uint8_t *)(v32 + 60);
                local_8d = v45;
                if (v40 == 0) {
                    v46 = (v41 & 0xffffffffffff0000) | 0xffff;
                    local_8c = v46;
                } else {
                    v47 = a1->f0x52_16;
                    local_8c = v47;
                    if (v47 != a1->f0x50_16) {
                        v48 = v47;
                    } else {
                        sub_1425827f0((void *)a1 + 80, (uint16_t)((v47 < 2 ? 1 : (uint32_t)v47 >> 1) + v47));
                        v48 = a1->f0x52_16;
                    }
                    v49 = (void *)a1->f0x58_64;
                    a1->f0x52_16 = v48 + 1;
                    if (v49 == NULL) {
                        v46 = v47;
                    } else {
                        v50 = v32 + 16;
                        v51 = v49 + ((uint32_t)(uint16_t)v48 << 4);
                        *(uint64_u *)v51 = *(uint64_u *)v50;
                        *(uint32_u *)(v51 + 8) = *(uint32_u *)v39;
                        *(uint64_u *)v50 = 0;
                        *(uint32_u *)v39 = 0;
                        v46 = v47;
                    }
                }
                for (;;) {
                    v52 = a3->f0x0_32;
                    if (v52 != 0) {
                        v53 = *(uint64_u *)v33;
                        v54 = (void *)a3->f0x8_64;
                        v55 = v52 - 1;
                        v56 = (uint8_t)v53 & 0x7f;
                        v57 = ((uint32_t)v53 >> 7) & v55;
                        for (;;) {
                            v58 = v54 + (uint64_t)v57 * 656;
                            v59 = *(uint128_t *)v58;
                            v60 = movemask8x16(v_eq8x16(v59, v_shuffle8x16((uint128_t)v56, (uint128_t)v56, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v60 != 0) {
                                v61 = v58 + 16;
                                v62 = (uint16_t)v60;
                                do {
                                    v63 = ctz32(v62);
                                    if (*(uint64_u *)(v61 + (uint64_t)v63 * 40) != v53) goto continue_142581e6a;
                                    v64 = v52 << 4;
                                    v65 = v63 | (v57 << 4);
                                    if (v65 == v64) goto break_b65;
                                    v66 = v64 - 1;
                                    v67 = v65;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v54 + (uint64_t)((uint32_t)v67 >> 4) * 656 + ((uint32_t)v67 & 0xf)))) goto break_b65;
                                        if (v66 == (uint32_t)v67) goto break_b65;
                                        v67 = (uint32_t)(v67 + 1);
                                    }
                                continue_142581e6a:
                                    v68 = (v62 - 1) & v62;
                                    v62 = v68;
                                } while (v62 != 0);
                            }
                            v69 = movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0));
                            if (v69 != 0) break;
                            v57 = (v57 + 1) & v55;
                        }
                        v70 = a3->f0x4_32;
                        if (v70 == v52 * 1392 / 100) {
                            v71 = v70;
                            goto continue_b55;
                        }
                        v72 = ctz32(v69);
                        *(uint8_t *)(v58 + v72) = v56;
                        a3->f0x4_32 = a3->f0x4_32 + 1;
                        v73 = (v57 << 4) | v72;
                        v74 = (void *)a3->f0x8_64;
                        v75 = a3->f0x0_32 << 4;
                        if (v73 == v75) {
                            v76 = v73;
                        } else {
                            v76 = v73;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v74 + (uint64_t)(v76 >> 4) * 656 + (v76 & 0xf)))) break;
                                v77 = v76 + 1;
                                if (v75 == v77) {
                                    v76 = v75;
                                    break;
                                }
                                v76 = v77;
                            }
                        }
                        v78 = (uint64_t)v74 + (uint64_t)(v76 >> 4) * 656 + (uint64_t)(v76 & 0xf) * 40;
                        *(uint64_u *)(v78 + 16) = *(uint64_u *)v33;
                        *(uint64_u *)(v78 + 24) = v41;
                        *(uint64_u *)(v78 + 32) = v42;
                        *(uint64_u *)(v78 + 40) = v43;
                        *(uint32_u *)(v78 + 48) = v44;
                        *(uint16_u *)(v78 + 52) = v46;
                        *(uint8_t *)(v78 + 54) = v45;
                        break;
                    }
                    v71 = 0;
                continue_b55:
                    sub_1425828f0(a3, v71 << 1);
                }
            break_b65:
                if (v22 == v21) {
                    v79 = v21;
                    break;
                }
                v79 = v22 + 1;
                for (;;) {
                    v80 = v79 == v21;
                    if (v79 >= v21) {
                        if (v80) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v79 >> 4) * 1040 + (v79 & 0xf)))) goto break_b73;
                    v79 = v79 + 1;
                }
                v79 = v21;
                break;
            }
        L_b27:
            v81 = v28 << 1;
            v82 = v81 < 33 ? 32 : v81;
            v83 = (uint64_t)v82 << 3;
            v84 = (void *)sub_144d9c140(8, v83);
            *(ptr_u *)v29 = v84;
            *(uint32_u *)v17 = v82;
            memset(v84, 0, v83);
            if (!v31) {
                v85 = v30 + ((uint64_t)v28 << 3);
                v86 = v30;
                do {
                    v87 = *(uint64_u *)v86;
                    if (v87 == 0) goto continue_b34;
                    v88 = *(uint64_u *)v29;
                    v89 = *(uint32_u *)v17 - 1;
                    v90 = (uint32_t)v87 & v89;
                    v91 = (void *)(v88 + 8);
                    while (*(uint64_u *)(v88 + (v90 << 3)) != 0) {
                        v90 = (uint32_t)(((uint64_t)v91 + (v90 << 3) - v88) >> 3) & v89;
                    }
                    *(uint64_u *)(v88 + (v90 << 3)) = v87;
                    *(uint64_u *)v86 = 0;
                continue_b34:
                    v86 = v86 + 8;
                } while (v86 != v85);
            }
            if (v30 != NULL) {
                sub_144d9c130(v30);
            }
        }
    break_b73:
        v27 = (uint64_t)(v79 >> 4) * 1040 + ((v79 & 0xf) << 6) + 16;
        v22 = v79;
    } while (v27 != v26);
    return;
}

void sub_142582010(uint64_t a1, uint32_t a2, struct s_142582010_2 *a3, struct s_142582010_3 *a4)
{
    uint32_t v1, v2, v3, v5, v7, v8, v11, v13, v14, v15, v18, v19, v21, v22, v23, v29, v35, v51, v54,
        v56, v59, v61, v62, v63, v64, v65, v66, v68, v69, v70, v71, v72, v73, v75, v76, v77, v79, v81,
        v82, v89;
    void *v4, *v9, *v12, *v20, *v28, *v30, *v31, *v33, *v36, *v38, *v40, *v41, *v42, *v43, *v47, *v48,
        *v49, *v53, *v57, *v60, *v74, *v84, *v85, *v86, *v91;
    uint128_t v6, v10, v58;
    bool v16, v32, v80;
    uint64_t v17, v24, v25, v26, v27, v34, v37, v46, v52, v67, v78, v83, v87, v88, v90;
    struct s_142582010_32 *v39;
    struct s_142582010_33 *v44;
    uint16_t v45;
    struct s_1455614a0_2 *v50;
    uint8_t v55;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[64];

    v1 = a4->f0x4_32;
    local_98 = a1;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14764a760;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = *(ptr_u *)&g_14764a768;
    } else {
        v4 = *(ptr_u *)&g_14764a768;
        v5 = v2 - 1;
        v6 = (uint8_t)a2 & 0x7f;
        v7 = a2 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = v4 + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v12 + (uint64_t)v14 * 24) == a2) {
                        v3 = v14 | (v8 << 4);
                        goto break_b11;
                    }
                    v15 = (v13 - 1) & v13;
                    v13 = v15;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v7 = v8 + 1;
        }
    }
break_b11:
    v16 = v3 == -1;
    v17 = v16 ? 0 : (v16 ? 0 : (uint64_t)(v3 >> 4) * 400 + (uint64_t)v4 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8;
    v18 = v1 + a3->f0x4_32;
    if (a3->f0x0_32 * 1392 / 100 < v18) {
        sub_142582600(a3, v18);
    }
    v19 = a4->f0x0_32;
    v20 = (void *)a4->f0x8_64;
    v21 = v19 << 4;
    if (v21 == 0) {
        v22 = 0;
    } else {
        v22 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v22 >> 4) * 1552 + (v22 & 0xf)))) break;
            v23 = v22 + 1;
            if (v21 == v23) {
                v22 = v21;
                break;
            }
            v22 = v23;
        }
    }
    v24 = (uint64_t)(v19 & 0xfffffff) * 1552;
    local_90 = v24;
    v25 = (uint64_t)(v22 >> 4) * 1552 + (v22 & 0xf) * 96;
    if (v25 == v24) {
        return;
    }
    v26 = local_98;
    local_90 = local_90 + 16;
    local_88 = (uint64_t)a3;
    local_a0 = (uint64_t)v20;
    *(uint64_u *)&local_80[48] = v26 + 80;
    v27 = v25 + 16;
    do {
        v28 = v20 + v27;
        *(ptr_u *)&local_80[56] = v28 + 8;
        for (;;) {
            v29 = *(uint32_u *)v17;
            v30 = (void *)(v17 + 8);
            v31 = *(ptr_u *)v30;
            v32 = v29 == 0;
            if (!v32) {
                v33 = v28 + 32;
                v34 = *(uint64_u *)v33;
                v35 = v29 - 1;
                v36 = v31 + ((uint64_t)(v35 & (uint32_t)v34) << 3);
                v37 = *(uint64_u *)v36;
                if (v37 != v34) {
                    while (v37 != 0) {
                        v36 = v31 + ((uint64_t)((uint32_t)(((uint64_t)v36 - (uint64_t)v31 + 8) >> 3) & v35) << 3);
                        v37 = *(uint64_u *)v36;
                        if (v37 == v34) goto L_b40;
                    }
                    v38 = (void *)(v17 + 4);
                    if (*(uint32_u *)v38 == v29 * 75 / 100) goto L_b29;
                    *(uint64_u *)v36 = v34;
                    *(uint32_u *)v38 = *(uint32_u *)v38 + 1;
                }
            L_b40:
                v39 = (struct s_142582010_32 *)local_88;
                *(uint64_u *)local_80 = *(uint64_u *)v33;
                v40 = v28 + 64;
                *(uint8_t *)&local_80[8] = *(uint8_t *)v40;
                v41 = v28 + 72;
                *(uint64_u *)&local_80[16] = *(uint64_u *)v41;
                v42 = v28 + 80;
                *(uint32_u *)&local_80[24] = *(uint32_u *)v42;
                *(uint64_u *)v41 = 0;
                *(uint32_u *)v42 = 0;
                *(uint8_t *)v40 = 1;
                *(uint32_u *)&local_80[32] = *(uint32_u *)(v28 + 88);
                *(uint32_u *)&local_80[36] = 0xffffffff;
                *(uint8_t *)&local_80[40] = *(uint8_t *)(v28 + 92);
                v43 = v28 + 24;
                if (*(uint16_u *)v43 != 0) {
                    v44 = (struct s_142582010_33 *)local_98;
                    v45 = v44->f0x52_16;
                    if (v45 != v44->f0x50_16) {
                        v46 = v45;
                    } else {
                        sub_1425827f0(*(uint64_u *)&local_80[48], (uint16_t)((v45 < 2 ? 1 : (uint32_t)v45 >> 1) + v45));
                        v44 = (struct s_142582010_33 *)local_98;
                        v46 = v44->f0x52_16;
                    }
                    v47 = (void *)v44->f0x58_64;
                    v44->f0x52_16 = v46 + 1;
                    if (v47 != NULL) {
                        v48 = v28 + 16;
                        v49 = v47 + ((uint32_t)(uint16_t)v46 << 4);
                        *(uint64_u *)v49 = *(uint64_u *)v48;
                        *(uint32_u *)(v49 + 8) = *(uint32_u *)v43;
                        *(uint64_u *)v48 = 0;
                        *(uint32_u *)v43 = 0;
                    }
                    v50 = *(ptr_u *)&local_80[56];
                    *(uint16_u *)&local_80[36] = v45;
                    sub_1455614a0(v44, local_80, v50);
                }
                for (;;) {
                    v51 = v39->f0x0_32;
                    if (v51 != 0) {
                        v52 = *(uint64_u *)v33;
                        v53 = (void *)v39->f0x8_64;
                        v54 = v51 - 1;
                        v55 = (uint8_t)v52 & 0x7f;
                        v56 = ((uint32_t)v52 >> 7) & v54;
                        for (;;) {
                            v57 = v53 + (uint64_t)v56 * 912;
                            v58 = *(uint128_t *)v57;
                            v59 = movemask8x16(v_eq8x16(v58, v_shuffle8x16((uint128_t)v55, (uint128_t)v55, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v59 != 0) {
                                v60 = v57 + 16;
                                v61 = (uint16_t)v59;
                                do {
                                    v62 = ctz32(v61);
                                    if (*(uint64_u *)(v60 + (uint64_t)v62 * 56) != v52) goto continue_142582440;
                                    v63 = v51 << 4;
                                    v64 = v62 | (v56 << 4);
                                    v65 = v64;
                                    while (v63 != v65) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v53 + (uint64_t)(v65 >> 4) * 912 + (v65 & 0xf)))) break;
                                        v66 = v65 + 1;
                                        v65 = v66;
                                    }
                                    v20 = (void *)local_a0;
                                    if (*(uint16_u *)&local_80[26] == 0) goto break_b64;
                                    v67 = *(uint64_u *)&local_80[16];
                                    if (v67 == 0) goto break_b64;
                                    sub_144d9c130(v67);
                                    goto break_b64;
                                continue_142582440:
                                    v68 = (v61 - 1) & v61;
                                    v61 = v68;
                                } while (v61 != 0);
                            }
                            v69 = movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0));
                            if (v69 != 0) break;
                            v56 = (v56 + 1) & v54;
                        }
                        v39 = (struct s_142582010_32 *)local_88;
                        v70 = v39->f0x4_32;
                        if (v70 == v51 * 1392 / 100) {
                            v71 = v70;
                            goto continue_b57;
                        }
                        v72 = ctz32(v69);
                        *(uint8_t *)(v57 + v72) = v55;
                        v39->f0x4_32 = v39->f0x4_32 + 1;
                        v73 = (v56 << 4) | v72;
                        v74 = (void *)v39->f0x8_64;
                        v75 = v39->f0x0_32 << 4;
                        if (v73 != v75) {
                            v20 = (void *)local_a0;
                            v76 = v73;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v74 + (uint64_t)(v76 >> 4) * 912 + (v76 & 0xf)))) break;
                                v77 = v76 + 1;
                                if (v75 == v77) {
                                    v76 = v75;
                                    break;
                                }
                                v76 = v77;
                            }
                        } else {
                            v76 = v73;
                            v20 = (void *)local_a0;
                        }
                        v78 = (uint64_t)(v76 & 0xf) * 56 + ((uint64_t)v74 + (uint64_t)(v76 >> 4) * 912);
                        *(uint64_u *)(v78 + 16) = *(uint64_u *)v33;
                        *(uint64_u *)(v78 + 24) = *(uint64_u *)local_80;
                        *(uint8_t *)(v78 + 32) = *(uint8_t *)&local_80[8];
                        *(uint64_u *)(v78 + 40) = *(uint64_u *)&local_80[16];
                        *(uint32_u *)(v78 + 48) = *(uint32_u *)&local_80[24];
                        *(uint64_u *)(v78 + 56) = *(uint64_u *)&local_80[32];
                        *(uint8_t *)(v78 + 64) = *(uint8_t *)&local_80[40];
                        break;
                    }
                    v71 = 0;
                continue_b57:
                    sub_142582600(v39, v71 << 1);
                }
            break_b64:
                if (v22 == v21) {
                    v79 = v21;
                    break;
                }
                v79 = v22 + 1;
                for (;;) {
                    v80 = v79 == v21;
                    if (v79 >= v21) {
                        if (v80) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v79 >> 4) * 1552 + (v79 & 0xf)))) goto break_b72;
                    v79 = v79 + 1;
                }
                v79 = v21;
                break;
            }
        L_b29:
            v81 = v29 << 1;
            v82 = v81 < 33 ? 32 : v81;
            v83 = (uint64_t)v82 << 3;
            v84 = (void *)sub_144d9c140(8, v83);
            *(ptr_u *)v30 = v84;
            *(uint32_u *)v17 = v82;
            memset(v84, 0, v83);
            if (!v32) {
                v85 = v31 + ((uint64_t)v29 << 3);
                v86 = v31;
                do {
                    v87 = *(uint64_u *)v86;
                    if (v87 == 0) goto continue_b36;
                    v88 = *(uint64_u *)v30;
                    v89 = *(uint32_u *)v17 - 1;
                    v90 = (uint32_t)v87 & v89;
                    v91 = (void *)(v88 + 8);
                    while (*(uint64_u *)(v88 + (v90 << 3)) != 0) {
                        v90 = (uint32_t)(((uint64_t)v91 + (v90 << 3) - v88) >> 3) & v89;
                    }
                    *(uint64_u *)(v88 + (v90 << 3)) = v87;
                    *(uint64_u *)v86 = 0;
                continue_b36:
                    v86 = v86 + 8;
                } while (v86 != v85);
            }
            if (v31 != NULL) {
                sub_144d9c130(v31);
            }
        }
    break_b72:
        v27 = (uint64_t)(v79 >> 4) * 1552 + (v79 & 0xf) * 96 + 16;
        v22 = v79;
    } while (v27 != local_90);
    return;
}

void sub_142582600(struct s_142582600_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v15, *v17, *v18, *v19, *v23, *v27, *v28, *v29, *v30;
    uint32_t v2, v20, v21, v25;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v22, v26, v31;
    uint128_t v24;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 912;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)((void *)(v11 + v12) + 8) = 0x8080808080808080;
        v12 = v12 + 912;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v13 = (uint64_t)v2 * 912 + (uint64_t)v1;
    v14 = v1;
    do {
        v15 = v14 + 16;
        v16 = 0;
        do {
            v17 = v14 + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b12;
            v18 = (void *)a1->f0x8_64;
            v19 = v15 + v16 * 56;
            v20 = *(uint64_u *)v19;
            v21 = a1->f0x0_32 - 1;
            v22 = (v20 >> 7) & v21;
            for (;;) {
                v23 = v18 + v22 * 912;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v21;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(v23 + v26) = (uint8_t)v20 & 0x7f;
            v27 = v23 + v26 * 56;
            *(uint64_u *)(v27 + 16) = *(uint64_u *)v19;
            *(uint64_u *)(v27 + 24) = *(uint64_u *)(v19 + 8);
            v28 = v19 + 16;
            *(uint8_t *)(v27 + 32) = *(uint8_t *)v28;
            v29 = v19 + 24;
            *(uint64_u *)(v27 + 40) = *(uint64_u *)v29;
            v30 = v19 + 32;
            *(uint32_u *)(v27 + 48) = *(uint32_u *)v30;
            *(uint64_u *)v29 = 0;
            *(uint32_u *)v30 = 0;
            *(uint8_t *)v28 = 1;
            *(uint8_t *)(v27 + 64) = *(uint8_t *)(v19 + 48);
            *(uint64_u *)(v27 + 56) = *(uint64_u *)(v19 + 40);
            *(uint8_t *)v17 = 128;
            if (*(uint16_u *)(v19 + 34) == 0) goto continue_b12;
            v31 = *(uint64_u *)v29;
            if (v31 != 0) {
                sub_144d9c130(v31);
            }
        continue_b12:
            v16 = v16 + 1;
        } while (v16 != 16);
        v14 = v14 + 912;
    } while ((uint64_t)v14 != v13);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}

void sub_1425827f0(struct s_1425827f0_0 *a1, uint16_t a2)
{
    struct s_1425827f0_32 *v1, *v3;
    uint16_t v2, v10;
    uint64_t v4, v6, v12, v13, v16, v17;
    void *v5, *v7, *v8, *v9, *v11, *v14, *v15;

    v1 = (struct s_1425827f0_32 *)sub_144d9c140(8, (uint32_t)a2 << 4);
    v2 = a1->f0x2_16;
    if (v2 != 0) {
        v3 = (struct s_1425827f0_32 *)a1->f0x8_64;
        v4 = (uint32_t)v2 << 4;
        v5 = (void *)v3 + v4;
        v6 = 0;
        do {
            v7 = (void *)v1 + v6;
            if (v7 != NULL) {
                v8 = (void *)v3 + v6;
                *(uint64_u *)v7 = *(uint64_u *)v8;
                v9 = v8 + 8;
                *(uint32_u *)(v7 + 8) = *(uint32_u *)v9;
                *(uint64_u *)v8 = 0;
                *(uint32_u *)v9 = 0;
            }
            v6 = v6 + 16;
        } while (v4 != v6);
        do {
            v10 = v3->f0xa_16;
            if (v10 == 0) goto continue_b12;
            v11 = (void *)v3->f0x0_64;
            v12 = (uint64_t)((uint32_t)v10 << 3) * 3;
            v13 = 0;
            do {
                v14 = v11 + v13;
                *(uint32_u *)(v14 + 12) = 0;
                v15 = v14 + 16;
                v16 = *(uint64_u *)v15;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                *(uint32_u *)(v14 + 8) = 0;
                *(uint64_u *)v15 = 0;
                v13 = v13 + 24;
            } while (v12 != v13);
            if (v11 != NULL) {
                sub_144d9c130(v11);
            }
        continue_b12:
            v3 = (void *)v3 + 16;
        } while (v3 != v5);
    }
    v17 = a1->f0x8_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_16 = a2;
    return;
}

void sub_1425828f0(struct s_1425828f0_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v15, *v17, *v18, *v19, *v23, *v27;
    uint32_t v2, v20, v21, v25;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v22, v26;
    uint128_t v24;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 656;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)((void *)(v11 + v12) + 8) = 0x8080808080808080;
        v12 = v12 + 656;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v13 = (uint64_t)v2 * 656 + (uint64_t)v1;
    v14 = v1;
    do {
        v15 = v14 + 16;
        v16 = 0;
        do {
            v17 = v14 + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b10;
            v18 = (void *)a1->f0x8_64;
            v19 = v15 + v16 * 40;
            v20 = *(uint64_u *)v19;
            v21 = a1->f0x0_32 - 1;
            v22 = (v20 >> 7) & v21;
            for (;;) {
                v23 = v18 + v22 * 656;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v21;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(v23 + v26) = (uint8_t)v20 & 0x7f;
            v27 = v23 + v26 * 40;
            *(uint64_u *)(v27 + 48) = *(uint64_u *)(v19 + 32);
            *(v256_u *)(v27 + 16) = *(v256_u *)v19;
            *(uint8_t *)v17 = 128;
        continue_b10:
            v16 = v16 + 1;
        } while (v16 != 16);
        v14 = v14 + 656;
    } while ((uint64_t)v14 != v13);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
