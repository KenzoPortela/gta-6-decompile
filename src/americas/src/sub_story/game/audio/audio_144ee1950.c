#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ee1950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140075230.h"
#include "americas/src/sub_story/game/task/ai_1406a8870.h"
#include "americas/src/sub_story/game/system/system_140bfb0b0.h"
#include "americas/src/sub_story/game/network/network_1416ef290.h"
#include "americas/src/sub_story/game/peds/peds_14200ab10.h"
#include "americas/src/sub_story/game/audio/audio_144ee28e0.h"

void *sub_144ee1950(uint64_t a1, uint32_t a2, uint32_t a3, void *a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint64_t v1, v5, v6, v7, v23, v32, v41, v43, v47, v48, v49, v54, v71, v78, v82, v89, v90, v97, v98,
        v99, v100, v103, v104, v111, v115, v121, v122, v134, v136, v140, v142, v143, v148, v165, v172,
        v176, v183, v185, v189, v193, v194, v195, v196, v198, v203, v207;
    uint32_t v2, v4, v8, v9, v11, v12, v15, v17, v18, v19, v20, v21, v22, v28, v29, v34, v38, v39, v50,
        v51, v53, v56, v57, v60, v62, v63, v64, v65, v66, v67, v68, v69, v70, v72, v73, v74, v75, v76,
        v77, v83, v84, v85, v86, v87, v88, v94, v95, v96, v101, v102, v113, v114, v124, v132, v135, v144,
        v145, v147, v149, v150, v153, v155, v156, v157, v158, v159, v161, v162, v163, v164, v166, v167,
        v168, v169, v170, v171, v177, v179, v180, v181, v182, v188, v190, v191, v197, v205, v206;
    void *v3, *v13, *v16, *v24, *v25, *v27, *v33, *v40, *v42, *v55, *v58, *v61, *v91, *v92, *v105, *v106,
        *v116, *v120, *v123, *v133, *v141, *v151, *v154, *v160, *v184, *v186, *v192, *v199, *v208, *v212;
    uint128_t v10, v14, v59, v93, v112, v152, v187, v204;
    float v26, v37, v131;
    bool v30, v35, v126;
    uint8_t v31, v36, v52, v125, v127, v128, v129, v130, v146;
    v256_t v44, v45, v46, v79, v80, v81, v107, v108, v109, v117, v118, v119, v137, v138, v139, v173, v174,
        v175, v200, v201, v202, v209, v210, v211;
    struct s_144ee1950_36 *v110;
    struct s_144ee1950_32 *v178;
    uint8_t local_f9[17];
    uint8_t local_e4[28];
    uint8_t local_c8[112];

    v1 = (1 - *(uint32_u *)&g_14840d8a8) << 4;
    v2 = *(uint32_u *)(g_14840d870 + v1);
    if (v2 == 0) {
        v3 = *(ptr_u *)(g_14840d878 + v1);
        v4 = v2 << 4;
        v5 = v4;
    } else {
        v3 = *(ptr_u *)(g_14840d878 + v1);
        v6 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
        v8 = (v7 >> 33) ^ v7;
        v9 = v2 - 1;
        v10 = (uint8_t)v8 & 0x7f;
        v11 = v8 >> 7;
        for (;;) {
            v12 = v11 & v9;
            v13 = v3 + (uint64_t)v12 * 1936;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = v13 + 16;
                v17 = (uint16_t)v15;
                do {
                    v18 = ctz32(v17);
                    if (*(uint64_u *)(v16 + (uint64_t)v18 * 120) != a1) goto continue_144ee1fa3;
                    v19 = v18 | (v12 << 4);
                    if (v19 == -1) {
                        v4 = v2 << 4;
                        v5 = v4;
                        goto L_b9;
                    }
                    v20 = v2 << 4;
                    if (v19 == v20) {
                        v5 = v19;
                        v4 = v19;
                        goto L_b9;
                    }
                    v5 = v19;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)((uint32_t)v5 >> 4) * 1936 + ((uint32_t)v5 & 0xf)))) {
                            v4 = v20;
                            goto L_b9;
                        }
                        v21 = (uint32_t)v5 + 1;
                        if (v20 == v21) {
                            v4 = v20;
                            v5 = v4;
                            goto L_b9;
                        }
                        v5 = v21;
                    }
                continue_144ee1fa3:
                    v22 = (v17 - 1) & v17;
                    v17 = v22;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
        v4 = v2 << 4;
        v5 = v4;
    }
L_b9:
    v23 = ((uint32_t)v5 & 0xf) * 120 + (uint64_t)((uint32_t)v5 >> 4) * 1936;
    if (v23 == (uint64_t)(v2 & 0xfffffff) * 1936) {
        return NULL;
    }
    v24 = v3 + v23;
    *(uint64_u *)&local_f9[9] = v5;
    *(uint64_u *)&local_e4[12] = a1;
    v25 = *(ptr_u *)(v24 + 64);
    if (v25 == NULL || *(uint32_u *)(v24 + 92) != a2 || *(uint32_u *)(v24 + 96) != a3) {
        return NULL;
    }
    v26 = as_f32(a6);
    v27 = v24 + 88;
    v28 = *(uint32_u *)v27;
    v29 = a5;
    *(ptr_u *)&local_e4[20] = v3;
    *(uint32_u *)&local_f9[1] = v4;
    *(ptr_u *)&local_e4[4] = (void *)g_14840d870;
    v30 = (v28 & 0x1fff) != v29;
    if (v30 || v29 == 0) {
        if (v30) {
            return NULL;
        }
        if (v29 == 0) {
            v31 = 1;
        } else {
            v32 = 1;
            v33 = a4 + 32;
            do {
                *(uint32_u *)local_c8 = 0;
                *(uint32_u *)local_e4 = 0;
                *(uint8_t *)local_f9 = 0;
                sub_144ee28a0(v25, (uint32_t)(v32 - 1), local_c8, local_e4, local_f9);
                if (*(uint32_u *)local_c8 == *(uint32_u *)(v33 - 4)) {
                    v34 = *(uint32_u *)local_e4;
                    if (v34 == *(uint32_u *)v33) {
                        v35 = *(uint8_t *)local_f9 == ((*(uint8_t *)(v33 - 32) >> 1) & 1);
                        v31 = v35;
                        if (v32 >= v29) break;
                        goto continue_144ee2222;
                    }
                }
                v31 = 0;
                break;
            continue_144ee2222:
                v32 = v32 + 1;
                v33 = v33 + 48;
            } while (v35);
        }
        if (*(uint8_t *)&g_14840d8b1 != 1) {
            v36 = 0;
        } else if (a7 != 0) {
            v36 = 0;
        } else {
            v37 = *(float_u *)(v24 + 108) - v26;
            if (!(0.5f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v37) ^ u128(0x8000000080000000, 0x8000000080000000))), v37))) {
                v36 = 1;
            } else if (*(uint64_u *)(v24 + 56) == 0) {
                v36 = *(uint64_u *)(v24 + 128) == 0;
            } else {
                v36 = 0;
            }
        }
        if (v31 == 0) {
            return NULL;
        }
        if (a7 != 0 && *(uint64_u *)(v24 + 56) != 0) {
            return NULL;
        }
        if (v36 != 0) {
            v38 = *(uint32_u *)&g_14840d900;
            if (v38 < 10) {
                v39 = v38;
                *(uint32_u *)&g_14840d900 = v39 + 1;
                return NULL;
            }
        }
        v40 = v24 + 72;
        if ((uint8_t)sub_144ee28e0(*(uint64_u *)(v24 + 48), *(uint32_u *)v40) == 0) {
            return NULL;
        }
        v41 = (uint64_t)*(uint32_u *)&g_14840d8a8 << 4;
        *(uint64_u *)&g_14840db10 = *(uint64_u *)&g_14840db10 + *(uint32_u *)v40;
        v42 = (void *)g_14840d870 + v41;
        v43 = *(uint64_u *)&local_e4[12];
        v44 = *(v256_u *)(v24 + 56);
        v45 = *(v256_u *)v27;
        v46 = *(v256_u *)(v24 + 104);
        v47 = *(uint64_u *)&local_e4[12];
        v48 = ((v43 >> 33) ^ v43) * 0xff51afd7ed558ccd;
        *(v256_u *)local_c8 = *(v256_u *)(v24 + 24);
        *(v256_u *)&local_c8[80] = v46;
        *(v256_u *)&local_c8[64] = v45;
        *(v256_u *)&local_c8[32] = v44;
        v49 = ((v48 >> 33) ^ v48) * 0xc4ceb9fe1a85ec53;
        v50 = (v49 >> 33) ^ v49;
        v51 = v50 >> 7;
        v52 = (uint8_t)v50 & 0x7f;
        for (;;) {
            v53 = *(uint32_u *)v42;
            if (v53 != 0) {
                v54 = v41 + (uint64_t)g_14840d878;
                v55 = *(ptr_u *)v54;
                v56 = v53 - 1;
                v57 = v56 & v51;
                for (;;) {
                    v58 = v55 + (uint64_t)v57 * 1936;
                    v59 = *(uint128_t *)v58;
                    v60 = movemask8x16(v_eq8x16(v59, v_shuffle8x16((uint128_t)v52, (uint128_t)v52, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v60 != 0) {
                        v61 = v58 + 16;
                        v62 = (uint16_t)v60;
                        do {
                            v63 = ctz32(v62);
                            if (*(uint64_u *)(v61 + (uint64_t)v63 * 120) != v47) goto continue_144ee259b;
                            v64 = v53 << 4;
                            v65 = v63 | (v57 << 4);
                            if (v65 == v64) {
                                v66 = v64;
                                goto break_b113;
                            }
                            v67 = v65;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v55 + (uint64_t)(v67 >> 4) * 1936 + (v67 & 0xf)))) {
                                    v66 = v67;
                                    goto break_b113;
                                }
                                v68 = v67 + 1;
                                v67 = v68;
                            } while (v64 != v67);
                            v66 = v64;
                            goto break_b113;
                        continue_144ee259b:
                            v69 = (v62 - 1) & v62;
                            v62 = v69;
                        } while (v62 != 0);
                    }
                    v70 = movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0));
                    if (v70 != 0) break;
                    v57 = (v57 + 1) & v56;
                }
                v71 = v41 + (uint64_t)g_14840d874;
                v72 = *(uint32_u *)v71;
                if (v72 == v53 * 1392 / 100) {
                    v73 = v72;
                    goto continue_b162;
                }
                v74 = ctz32(v70);
                *(uint8_t *)(v58 + v74) = v52;
                *(uint32_u *)v71 = *(uint32_u *)v71 + 1;
                v75 = (v57 << 4) | v74;
                v55 = *(ptr_u *)v54;
                v76 = *(uint32_u *)v42 << 4;
                if (v75 == v76) {
                    v66 = v75;
                } else {
                    v66 = v75;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v55 + (uint64_t)(v66 >> 4) * 1936 + (v66 & 0xf)))) break;
                        v77 = v66 + 1;
                        if (v76 == v77) {
                            v66 = v76;
                            break;
                        }
                        v66 = v77;
                    }
                }
                v78 = (uint64_t)(v66 & 0xf) * 120 + ((uint64_t)(v66 >> 4) * 1936 + (uint64_t)v55);
                *(uint64_u *)(v78 + 16) = *(uint64_u *)&local_e4[12];
                v79 = *(v256_u *)local_c8;
                v80 = *(v256_u *)&local_c8[32];
                v81 = *(v256_u *)&local_c8[80];
                *(v256_u *)(v78 + 88) = *(v256_u *)&local_c8[64];
                *(v256_u *)(v78 + 24) = v79;
                *(v256_u *)(v78 + 56) = v80;
                *(v256_u *)(v78 + 104) = v81;
                break;
            }
            v73 = 0;
        continue_b162:
            sub_14200ab10(v42, v73 << 1);
        }
    break_b113:
        v82 = (1 - *(uint32_u *)&g_14840d8a8) << 4;
        if ((uint32_t)*(uint64_u *)&local_f9[9] != *(uint32_u *)&local_f9[1]) {
            do {
                v83 = *(uint64_u *)&local_f9[9];
                if (!sub_overflow_s8(0, *(uint8_t *)((v83 & 0xf) + ((uint64_t)(v83 >> 4) * 1936 + *(uint64_u *)&local_e4[20])))) {
                    *(uint32_u *)&local_f9[1] = *(uint64_u *)&local_f9[9];
                    break;
                }
                v84 = (uint32_t)*(uint64_u *)&local_f9[9] + 1;
                *(uint64_u *)&local_f9[9] = v84;
            } while (*(uint32_u *)&local_f9[1] != v84);
        }
        v85 = *(uint32_u *)&local_f9[1];
        *(uint64_u *)&local_e4[4] = *(uint64_u *)&local_e4[4] + v82;
        v86 = v85 >> 4;
        v87 = v86;
        v88 = v85 & 0xf;
        for (;;) {
            v89 = v86;
            v90 = v89 * 1936;
            v91 = *(ptr_u *)(*(uint64_u *)&local_e4[4] + 8);
            v92 = v91 + v90;
            v93 = *(uint128_t *)v92;
            v94 = movemask8x16(v_select8x16(v93, v_neg8x16(v93), v93) & v_ne8x16(v93, 0));
            v95 = v94 == 0 ? 16 : ctz32(v94);
            if (v86 != v87) {
                if (v95 == 0) break;
                *(ptr_u *)&local_f9[1] = v92 + 16;
                v96 = *(uint32_u *)*(uint64_u *)&local_e4[4];
                *(uint64_u *)&local_e4[12] = v96;
                *(uint32_u *)&local_f9[9] = v96 - 1;
                *(uint64_u *)&local_e4[20] = v95;
                v97 = 0;
                while ((v98 = *(uint64_u *)*(uint64_u *)&local_f9[1], v99 = ((v98 >> 33) ^ v98) * 0xff51afd7ed558ccd, v100 = ((v99 >> 33) ^ v99) * 0xc4ceb9fe1a85ec53, v101 = (((uint32_t)(v100 >> 33) ^ (uint32_t)v100) >> 7) & *(uint32_u *)&local_f9[9], v102 = *(uint64_u *)&local_e4[12], (v87 < v101 ? v102 : 0) + (v87 - v101) > v86 - v101 + (v86 < v101 ? v102 : 0))) {
                    *(uint64_u *)&local_f9[1] = *(uint64_u *)&local_f9[1] + 120;
                    v97 = v97 + 1;
                    if (*(uint64_u *)&local_e4[20] == v97) {
                        v103 = v95;
                        goto L_b121;
                    }
                }
                v104 = v88;
                v105 = *(ptr_u *)&local_f9[1];
                v106 = v91 + (uint64_t)v87 * 1936;
                *(uint8_t *)(v106 + v104) = *(uint8_t *)(v92 + v97);
                v107 = *(v256_u *)v105;
                v108 = *(v256_u *)(v105 + 32);
                v109 = *(v256_u *)(v105 + 64);
                v110 = *(ptr_u *)&local_e4[4];
                v111 = v104 * 120 + (uint64_t)v106;
                *(v256_u *)(v111 + 104) = *(v256_u *)(v105 + 88);
                *(v256_u *)(v111 + 80) = v109;
                *(v256_u *)(v111 + 48) = v108;
                *(v256_u *)(v111 + 16) = v107;
                v92 = (void *)(v110->f0x8_64 + v90);
                v112 = *(uint128_t *)v92;
                v113 = movemask8x16(v_select8x16(v112, v_neg8x16(v112), v112) & v_ne8x16(v112, 0));
                v103 = v113 != 0 ? ctz32(v113) : 16;
            } else {
                v103 = v95;
                v97 = v88;
            }
            v114 = v103 - 1;
            if (v114 != (uint32_t)v97) {
                v115 = (uint32_t)v97;
                *(uint8_t *)(v92 + v115) = *(uint8_t *)(v92 + v114);
                v116 = v92 + (uint64_t)v114 * 120;
                v117 = *(v256_u *)(v116 + 16);
                v118 = *(v256_u *)(v116 + 48);
                v119 = *(v256_u *)(v116 + 80);
                v120 = v92 + v115 * 120;
                *(v256_u *)(v120 + 104) = *(v256_u *)(v116 + 104);
                *(v256_u *)(v120 + 80) = v119;
                *(v256_u *)(v120 + 48) = v118;
                *(v256_u *)(v120 + 16) = v117;
                v87 = v89;
                v88 = v114;
            } else {
                v87 = v89;
                v88 = v97;
            }
        L_b121:
            if ((uint32_t)v103 != 16) {
                v91 = *(ptr_u *)(*(uint64_u *)&local_e4[4] + 8);
                break;
            }
            v86 = (v86 + 1) & (*(uint32_u *)*(uint64_u *)&local_e4[4] - 1);
        }
        *(uint8_t *)(v91 + (uint64_t)v87 * 1936 + v88) = 128;
        v121 = *(uint64_u *)&local_e4[4] + 4;
        *(uint32_u *)v121 = *(uint32_u *)v121 - 1;
    } else {
        v122 = 1;
        v123 = a4 + 32;
        for (;;) {
            *(uint32_u *)local_c8 = 0;
            *(uint32_u *)local_e4 = 0;
            *(uint8_t *)local_f9 = 0;
            sub_144ee28a0(v25, (uint32_t)(v122 - 1), local_c8, local_e4, local_f9);
            if (*(uint32_u *)local_c8 == *(uint32_u *)(v123 - 4)) {
                v124 = *(uint32_u *)local_e4;
                if (v124 == *(uint32_u *)v123) {
                    v125 = (*(uint8_t *)(v123 - 32) >> 1) & 1;
                    v126 = *(uint8_t *)local_f9 == v125;
                    v127 = v126;
                    if (v122 < v29) goto continue_144ee1b8d;
                    break;
                }
            }
            v127 = 0;
            break;
        continue_144ee1b8d:
            if (!v126) break;
            v122 = v122 + 1;
            v123 = v123 + 48;
        }
        if (*(uint8_t *)&g_14840d8b1 != 1) {
            v128 = a7;
            v129 = 0;
        } else {
            v130 = a7;
            if (v130 != 0) {
                v128 = v130;
                v129 = 0;
            } else {
                v131 = *(float_u *)(v24 + 108) - v26;
                if (!(0.5f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v131) ^ u128(0x8000000080000000, 0x8000000080000000))), v131))) {
                    v128 = v130;
                    v129 = 1;
                } else if (*(uint64_u *)(v24 + 56) == 0) {
                    v128 = v130;
                    v129 = *(uint64_u *)(v24 + 128) == 0;
                } else {
                    v128 = v130;
                    v129 = 0;
                }
            }
        }
        if (v127 == 0) {
            return NULL;
        }
        if (v128 != 0 && *(uint64_u *)(v24 + 56) != 0) {
            return NULL;
        }
        if (v129 != 0) {
            v132 = *(uint32_u *)&g_14840d900;
            if (v132 <= 9) {
                v39 = v132;
                *(uint32_u *)&g_14840d900 = v39 + 1;
                return NULL;
            }
        }
        v133 = v24 + 72;
        if ((uint8_t)sub_144ee28e0(*(uint64_u *)(v24 + 48), *(uint32_u *)v133) == 0) {
            return NULL;
        }
        v134 = *(uint32_u *)&g_14840d8a8;
        v135 = *(uint32_u *)&local_f9[1];
        *(uint64_u *)&g_14840db10 = *(uint64_u *)&g_14840db10 + *(uint32_u *)v133;
        v136 = v134 << 4;
        v137 = *(v256_u *)(v24 + 56);
        v138 = *(v256_u *)v27;
        v139 = *(v256_u *)(v24 + 104);
        v140 = *(uint64_u *)&local_e4[12];
        v141 = (void *)g_14840d870 + v136;
        v142 = ((v140 >> 33) ^ v140) * 0xff51afd7ed558ccd;
        *(v256_u *)local_c8 = *(v256_u *)(v24 + 24);
        *(v256_u *)&local_c8[80] = v139;
        *(v256_u *)&local_c8[64] = v138;
        *(v256_u *)&local_c8[32] = v137;
        v143 = ((v142 >> 33) ^ v142) * 0xc4ceb9fe1a85ec53;
        v144 = (v143 >> 33) ^ v143;
        v145 = v144 >> 7;
        v146 = (uint8_t)v144 & 0x7f;
        for (;;) {
            v147 = *(uint32_u *)v141;
            if (v147 != 0) {
                v148 = v136 + (uint64_t)g_14840d878;
                v55 = *(ptr_u *)v148;
                v149 = v147 - 1;
                v150 = v149 & v145;
                for (;;) {
                    v151 = v55 + (uint64_t)v150 * 1936;
                    v152 = *(uint128_t *)v151;
                    v153 = movemask8x16(v_eq8x16(v152, v_shuffle8x16((uint128_t)v146, (uint128_t)v146, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v153 != 0) {
                        v154 = v151 + 16;
                        v155 = (uint16_t)v153;
                        do {
                            v156 = ctz32(v155);
                            if (*(uint64_u *)(v154 + (uint64_t)v156 * 120) != v140) goto continue_144ee1eb4;
                            v157 = v147 << 4;
                            v158 = v156 | (v150 << 4);
                            if (v158 == v157) {
                                v159 = *(uint64_u *)&local_f9[9];
                                v135 = *(uint32_u *)&local_f9[1];
                                v160 = *(ptr_u *)&local_e4[20];
                                v66 = v157;
                                goto break_b39;
                            }
                            v135 = *(uint32_u *)&local_f9[1];
                            v160 = *(ptr_u *)&local_e4[20];
                            v159 = *(uint64_u *)&local_f9[9];
                            v161 = v158;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v55 + (uint64_t)(v161 >> 4) * 1936 + (v161 & 0xf)))) {
                                    v66 = v161;
                                    goto break_b39;
                                }
                                v162 = v161 + 1;
                                v161 = v162;
                            } while (v157 != v161);
                            v66 = v157;
                            goto break_b39;
                        continue_144ee1eb4:
                            v163 = (v155 - 1) & v155;
                            v155 = v163;
                        } while (v155 != 0);
                    }
                    v164 = movemask8x16(v_select8x16(v152, v_neg8x16(v152), v152) & v_ne8x16(v152, 0));
                    if (v164 != 0) break;
                    v150 = (v150 + 1) & v149;
                }
                v165 = v136 + (uint64_t)g_14840d874;
                v166 = *(uint32_u *)v165;
                v160 = *(ptr_u *)&local_e4[20];
                if (v166 == v147 * 1392 / 100) {
                    v167 = v166;
                    goto continue_b131;
                }
                v168 = ctz32(v164);
                *(uint8_t *)(v151 + v168) = v146;
                *(uint32_u *)v165 = *(uint32_u *)v165 + 1;
                v169 = (v150 << 4) | v168;
                v55 = *(ptr_u *)v148;
                v170 = *(uint32_u *)v141 << 4;
                if (v169 == v170) {
                    v66 = v169;
                    v159 = *(uint64_u *)&local_f9[9];
                } else {
                    v159 = *(uint64_u *)&local_f9[9];
                    v66 = v169;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v55 + (uint64_t)(v66 >> 4) * 1936 + (v66 & 0xf)))) break;
                        v171 = v66 + 1;
                        if (v170 == v171) {
                            v66 = v170;
                            break;
                        }
                        v66 = v171;
                    }
                }
                v172 = (uint64_t)(v66 & 0xf) * 120 + ((uint64_t)(v66 >> 4) * 1936 + (uint64_t)v55);
                *(uint64_u *)(v172 + 16) = v140;
                v173 = *(v256_u *)local_c8;
                v174 = *(v256_u *)&local_c8[32];
                v175 = *(v256_u *)&local_c8[80];
                *(v256_u *)(v172 + 88) = *(v256_u *)&local_c8[64];
                *(v256_u *)(v172 + 24) = v173;
                *(v256_u *)(v172 + 56) = v174;
                *(v256_u *)(v172 + 104) = v175;
                break;
            }
            v167 = 0;
        continue_b131:
            sub_14200ab10(v141, v167 << 1);
        }
    break_b39:
        v176 = (1 - *(uint32_u *)&g_14840d8a8) << 4;
        if (v159 == v135) {
            v177 = v135 >> 4;
            v178 = (void *)g_14840d870 + v176;
            v179 = v177;
            v180 = v135 & 0xf;
        } else {
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v160 + (uint64_t)(v159 >> 4) * 1936 + (v159 & 0xf)))) goto continue_144ee2568;
                v181 = v159;
                v177 = v181 >> 4;
                v178 = (void *)g_14840d870 + v176;
                v179 = v177;
                v180 = v181 & 0xf;
                goto L_b44;
            continue_144ee2568:
                v182 = v159 + 1;
                v159 = v182;
            } while (v135 != v159);
            v177 = v135 >> 4;
            v178 = (void *)g_14840d870 + v176;
            v179 = v177;
            v180 = v135 & 0xf;
        }
        for (;;) {
        L_b44:
            v183 = v177;
            v184 = (void *)v178->f0x8_64;
            v185 = v183 * 1936;
            v186 = v184 + v185;
            v187 = *(uint128_t *)v186;
            v188 = movemask8x16(v_select8x16(v187, v_neg8x16(v187), v187) & v_ne8x16(v187, 0));
            if (v188 == 0) {
                v189 = 16;
            } else {
                v189 = ctz32(v188);
            }
            if (v177 != v179) {
                *(uint32_u *)&local_f9[1] = v180;
                if ((uint32_t)v189 == 0) {
                    v180 = *(uint32_u *)&local_f9[1];
                    break;
                }
                v190 = v178->f0x0_32;
                *(ptr_u *)&local_e4[4] = v178;
                *(uint64_u *)&local_e4[12] = (uint32_t)v189;
                v191 = v190 - 1;
                v192 = v186 + 16;
                v193 = 0;
                while ((v194 = *(uint64_u *)v192, v195 = ((v194 >> 33) ^ v194) * 0xff51afd7ed558ccd, v196 = ((v195 >> 33) ^ v195) * 0xc4ceb9fe1a85ec53, v197 = (((uint32_t)(v196 >> 33) ^ (uint32_t)v196) >> 7) & v191, (v179 < v197 ? v190 : 0) + (v179 - v197) > v177 - v197 + (v177 < v197 ? v190 : 0))) {
                    v193 = v193 + 1;
                    if (*(uint64_u *)&local_e4[12] == v193) {
                        v178 = *(ptr_u *)&local_e4[4];
                        v180 = *(uint32_u *)&local_f9[1];
                        goto L_b50;
                    }
                    v192 = v192 + 120;
                }
                v198 = *(uint32_u *)&local_f9[1];
                v178 = *(ptr_u *)&local_e4[4];
                v199 = v184 + (uint64_t)v179 * 1936;
                *(uint8_t *)(v199 + v198) = *(uint8_t *)(v186 + v193);
                v200 = *(v256_u *)v192;
                v201 = *(v256_u *)(v192 + 32);
                v202 = *(v256_u *)(v192 + 64);
                v203 = v198 * 120 + (uint64_t)v199;
                *(v256_u *)(v203 + 104) = *(v256_u *)(v192 + 88);
                *(v256_u *)(v203 + 80) = v202;
                *(v256_u *)(v203 + 48) = v201;
                *(v256_u *)(v203 + 16) = v200;
                v186 = (void *)(v178->f0x8_64 + v185);
                v204 = *(uint128_t *)v186;
                v205 = movemask8x16(v_select8x16(v204, v_neg8x16(v204), v204) & v_ne8x16(v204, 0));
                v189 = v205 != 0 ? ctz32(v205) : 16;
            } else {
                v193 = v180;
            }
            v206 = v189 - 1;
            if (v206 != (uint32_t)v193) {
                v207 = (uint32_t)v193;
                *(uint8_t *)(v186 + v207) = *(uint8_t *)(v186 + v206);
                v208 = v186 + (uint64_t)v206 * 120;
                v209 = *(v256_u *)(v208 + 16);
                v210 = *(v256_u *)(v208 + 48);
                v211 = *(v256_u *)(v208 + 80);
                v212 = v186 + v207 * 120;
                *(v256_u *)(v212 + 104) = *(v256_u *)(v208 + 104);
                *(v256_u *)(v212 + 80) = v211;
                *(v256_u *)(v212 + 48) = v210;
                *(v256_u *)(v212 + 16) = v209;
                v179 = v183;
                v180 = v206;
            } else {
                v179 = v183;
                v180 = v193;
            }
        L_b50:
            if ((uint32_t)v189 != 16) {
                v184 = (void *)v178->f0x8_64;
                break;
            }
            v177 = (v177 + 1) & (v178->f0x0_32 - 1);
        }
        *(uint8_t *)(v184 + (uint64_t)v179 * 1936 + v180) = 128;
        v178->f0x4_32 = v178->f0x4_32 - 1;
    }
    return v55 + (uint64_t)(v66 >> 4) * 1936 + (uint64_t)(v66 & 0xf) * 120 + 24;
}

void sub_144ee28a0(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    sub_144ee28b0(a1, a2, a3, a4, a5); return;
}

void sub_144ee28b0(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v2;

    v1 = (void *)a5;
    v2 = a1 + (uint64_t)a2 * 56;
    *(uint32_u *)a3 = *(uint32_u *)(v2 + 92);
    *(uint32_u *)a4 = *(uint32_u *)(v2 + 88);
    *(uint8_t *)v1 = *(uint32_u *)(v2 + 68) == 1;
    return;
}
