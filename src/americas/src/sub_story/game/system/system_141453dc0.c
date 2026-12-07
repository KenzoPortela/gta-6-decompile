#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141453dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_140423a80.h"
#include "americas/src/sub_story/game/scene/scene_1408766e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140b99040.h"
#include "americas/src/sub_story/game/task/ai_14152d220.h"
#include "americas/src/sub_story/game/renderer/renderer_14174afa0.h"
#include "americas/src/sub_story/game/script/script_14174b070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac240.h"
#include "americas/src/sub_story/game/physics/physics_141c725f0.h"
#include "americas/src/sub_story/game/network/network_141ded3c0.h"
#include "americas/src/sub_story/game/system/system_141e67ed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f903c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142608700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_145247960.h"
#include "americas/src/sub_story/game/system/system_145555ec0.h"
#include "americas/src/sub_story/game/audio/audio_1455afbe0.h"

void sub_141453dc0(void)
{
    void *v1;
    uint32_t v2, v3, v4, v9, v12, v13, v15;
    uint64_t v5, v6, v7, v8, v10, v14;
    struct s_141453dc0_32 *v11;
    bool v16;

    sub_141454b30();
    sub_141453f40();
    v1 = *(ptr_u *)&g_147661290;
    v2 = *(uint32_u *)&g_147661288 << 4;
    if (v2 != 0) {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 80 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    } else {
        v3 = 0;
    }
    v5 = (uint64_t)v2 * 5;
    v6 = (uint64_t)(v3 >> 4) * 80 + ((uint64_t)(v3 & 0xf) << 2);
    if (v6 == v5) {
        return;
    }
    v7 = v5 + 16;
    v8 = v6 + 16;
    for (;;) {
        v9 = *(uint32_u *)(v1 + v8);
        v10 = (uint64_t)v9 & 0x1ffff;
        if (v10 != 0x1ffff) {
            v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
            if (v11 != NULL) {
                v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                if (((v12 >> 17) & 0x3ff) == v9 >> 22) {
                    v13 = v11->f0x30_32;
                    if ((v12 & v13) == v13) {
                        if (v11->f0x0_64 != 0) goto L_b11;
                    }
                }
            }
        }
        v14 = sub_1455afbe0(v9);
        if ((uint32_t)v14 != -1) {
            sub_14152d220(&g_147661288, (uint32_t)v14);
        }
    L_b11:
        if (v3 != v2) {
            v15 = v3 + 1;
            for (;;) {
                v16 = v15 == v2;
                if (v15 >= v2) {
                    if (v16) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v15 >> 4) * 80 + (v15 & 0xf)))) goto L_b12;
                v15 = v15 + 1;
            }
            v15 = v2;
        } else {
            v15 = v2;
        }
    L_b12:
        v8 = (uint64_t)(v15 >> 4) * 80 + ((uint64_t)(v15 & 0xf) << 2) + 16;
        if (v8 == v7) break;
        v3 = v15;
    }
    return;
}

void sub_141453f40(void)
{
    uint32_t v1, v3, v4, v5, v13, v15, v17, v18, v21, v23, v24, v25, v31, v32, v33, v35, v37, v38, v39,
        v41, v45, v48, v50, v51, v54, v56, v57, v58, v59, v60, v61, v67, v68, v69, v72, v81, v101, v102,
        v113, v120, v124, v128, v132, v133, v137, v143, v144, v147, v149, v150, v153, v154, v155, v156,
        v157, v158, v159, v165, v166, v167, v170, v175, v176, v178, v179, v180, v181, v182, v185;
    void *v2, *v10, *v12, *v14, *v19, *v22, *v26, *v30, *v36, *v47, *v52, *v55, *v65, *v75, *v76, *v77,
        *v78, *v79, *v80, *v84, *v85, *v86, *v87, *v88, *v89, *v90, *v91, *v92, *v93, *v94, *v95, *v96,
        *v97, *v98, *v99, *v100, *v114, *v117, *v122, *v126, *v130, *v135, *v136, *v140, *v141, *v146,
        *v151, *v163, *v173, *v184, *v188, *v189, *v190, *v191, *v192, *v193, *v194, *v195, *v196, *v197,
        *v198, *v199, *v200, *v201, *v202, *v203;
    uint64_t v6, v7, v8, v9, v11, v27, v28, v29, v40, v42, v43, v44, v46, v62, v63, v64, v71, v73, v74,
        v82, v83, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v115, v116, v118, v119,
        v121, v123, v125, v129, v134, v138, v139, v142, v145, v160, v161, v162, v168, v169, v171, v172,
        v177, v186, v187;
    uint128_t v16, v20, v49, v53, v66, v127, v131, v148, v152, v164, v174;
    bool v34, v183;
    struct s_141453f40_32 *v70;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = *(uint32_u *)&g_147661248;
    v2 = *(ptr_u *)&g_147661250;
    *(uint128_t *)local_98 = 0;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)v3 * 9;
    v7 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        for (;;) {
            local_9c = 0x3fffff;
            v10 = v2 + v9;
            v11 = *(uint64_u *)v10;
            v12 = (void *)sub_1400bf810(v11, &local_9c, 0);
            if (v12 == NULL) goto L_b128;
            v13 = *(uint32_u *)&g_147661258;
            if (v13 != 0) {
                v14 = *(ptr_u *)&g_147661260;
                v15 = v13 - 1;
                v16 = (uint8_t)v11 & 0x7f;
                v17 = (uint32_t)v11 >> 7;
                for (;;) {
                    v18 = v17 & v15;
                    v19 = v14 + (uint64_t)v18 * 400;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v21 != 0) {
                        v22 = v19 + 16;
                        v23 = (uint16_t)v21;
                        do {
                            v24 = ctz32(v23);
                            if (*(uint64_u *)(v22 + (uint64_t)v24 * 24) != v11) goto continue_141454990;
                            if ((v24 | (v18 << 4)) == -1) goto break_b184;
                            sub_14260a4a0(local_78, v10);
                            v25 = *(uint32_u *)&local_78[12];
                            v26 = *(ptr_u *)local_78;
                            v27 = v25 & 0xf;
                            v28 = v25 >> 4;
                            if (*(uint8_t *)&local_78[16] == 1) {
                                v29 = v28 * 400 + (uint64_t)v26 + v27 * 24;
                                *(uint64_u *)(v29 + 16) = *(uint64_u *)v10;
                                *(uint128_u *)(v29 + 24) = 0;
                            }
                            if (*(uint32_u *)(v26 + v28 * 400 + v27 * 24 + 28) != 0) goto break_b184;
                            if (sub_144e8f430(v12 + 16, *(uint32_u *)&g_14999e8fc) != 0) {
                                v30 = (void *)sub_144e3bfa0(v12);
                                sub_145248740(v30, *(uint32_u *)&g_14999e8fc);
                            }
                            sub_141c725f0(local_98, local_78, v10);
                            if (*(uint8_t *)&local_78[16] != 1) goto break_b184;
                            v31 = *(uint32_u *)&local_78[12];
                            *(uint64_u *)((uint64_t)(v31 >> 4) * 144 + *(uint64_u *)local_78 + ((uint64_t)(v31 & 0xf) << 3) + 16) = *(uint64_u *)v10;
                            goto break_b184;
                        continue_141454990:
                            v32 = (v23 - 1) & v23;
                            v23 = v32;
                        } while (v23 != 0);
                    }
                    if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
                    v17 = v18 + 1;
                }
            }
        break_b184:
            if (v4 == v3) {
                v33 = v3;
                goto continue_b192;
            }
            v33 = v4 + 1;
            for (;;) {
                v34 = v33 == v3;
                if (v33 >= v3) {
                    if (v34) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v33 >> 4) * 144 + (v33 & 0xf)))) goto continue_b192;
                v33 = v33 + 1;
            }
            v33 = v3;
        continue_b192:
            v9 = (uint64_t)(v33 >> 4) * 144 + ((uint64_t)(v33 & 0xf) << 3) + 16;
            if (v9 != v8) {
                v4 = v33;
            } else {
                v35 = *(uint32_u *)local_98;
                v36 = *(ptr_u *)&local_98[8];
                v37 = v35 << 4;
                if (v37 == 0) {
                    v38 = v35;
                    break;
                }
                v39 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v36 + (uint64_t)(v39 >> 4) * 144 + (v39 & 0xf)))) {
                        v38 = v35;
                        v40 = v37;
                        goto L_b8;
                    }
                    v41 = v39 + 1;
                    if (v37 == v41) {
                        v39 = v37;
                        v38 = v35;
                        v40 = v37;
                        goto L_b8;
                    }
                    v39 = v41;
                }
            }
        }
    } else {
        v38 = 0;
        v36 = NULL;
    }
    v39 = 0;
    v40 = 0;
L_b8:
    v42 = (uint64_t)(v38 << 4) * 9;
    v43 = (uint64_t)(v39 >> 4) * 144 + ((uint64_t)(v39 & 0xf) << 3);
    if (v43 != v42) {
        *(uint64_u *)&local_98[24] = v40;
        *(ptr_u *)&local_98[16] = v36;
        *(uint64_u *)&local_78[24] = v42 + 16;
        v44 = v43 + 16;
        do {
            v45 = *(uint32_u *)&g_147661258;
            local_a0 = v39;
            if (v45 != 0) {
                v46 = *(uint64_u *)(v36 + v44);
                local_a8 = v44;
                v47 = *(ptr_u *)&g_147661260;
                v48 = v45 - 1;
                v49 = (uint8_t)v46 & 0x7f;
                v50 = (uint32_t)v46 >> 7;
                for (;;) {
                    v51 = v50 & v48;
                    v52 = v47 + (uint64_t)v51 * 400;
                    v53 = *(uint128_t *)v52;
                    v54 = movemask8x16(v_eq8x16(v53, v_shuffle8x16(v49, v49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v54 != 0) {
                        v55 = v52 + 16;
                        v56 = (uint16_t)v54;
                        do {
                            v57 = ctz32(v56);
                            if (*(uint64_u *)(v55 + (uint64_t)v57 * 24) != v46) goto continue_1414540a0;
                            v58 = (v51 << 4) | v57;
                            if (v58 == -1) {
                                v44 = local_a8;
                                goto break_b95;
                            }
                            v59 = v58 >> 4;
                            v60 = v59;
                            v61 = v57 & 0xf;
                            v62 = v45;
                            for (;;) {
                                v63 = v59;
                                v64 = v63 * 400;
                                v65 = v47 + v64;
                                v66 = *(uint128_t *)v65;
                                v67 = movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0));
                                v68 = v67 == 0 ? 16 : ctz32(v67);
                                if (v59 != v60) {
                                    if (v68 == 0) break;
                                    v69 = v62 - 1;
                                    v70 = v65 + 16;
                                    v71 = 0;
                                    while ((v72 = (v70->f0x0_32 >> 7) & v69, (v60 < v72 ? (uint32_t)v62 : 0) + (v60 - v72) > (v59 < v72 ? (uint32_t)v62 : 0) + (v59 - v72))) {
                                        v71 = v71 + 1;
                                        if (v68 == v71) {
                                            v73 = v68;
                                            goto L_b73;
                                        }
                                        v70 = (void *)v70 + 24;
                                    }
                                    v74 = v61;
                                    v75 = v47 + (uint64_t)v60 * 400;
                                    *(uint8_t *)(v75 + v74) = *(uint8_t *)(v65 + v71);
                                    v76 = v75 + v74 * 24;
                                    v77 = v76 + 16;
                                    *(uint64_u *)v77 = v70->f0x0_64;
                                    if (v70 != v77) {
                                        v78 = v76 + 32;
                                        v79 = *(ptr_u *)v78;
                                        v80 = v76 + 24;
                                        v81 = *(uint32_u *)v80;
                                        if (v81 != 0) {
                                            v82 = ((uint64_t)v81 << 4) + ((uint64_t)v81 << 7);
                                            v83 = 0;
                                            do {
                                                v84 = v79 + v83;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                                                    *(uint8_t *)v84 = 128;
                                                }
                                                v85 = v84 + 1;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                                                    *(uint8_t *)v85 = 128;
                                                }
                                                v86 = v84 + 2;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                                                    *(uint8_t *)v86 = 128;
                                                }
                                                v87 = v84 + 3;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                                                    *(uint8_t *)v87 = 128;
                                                }
                                                v88 = v84 + 4;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                                                    *(uint8_t *)v88 = 128;
                                                }
                                                v89 = v84 + 5;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                                                    *(uint8_t *)v89 = 128;
                                                }
                                                v90 = v84 + 6;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                                                    *(uint8_t *)v90 = 128;
                                                }
                                                v91 = v84 + 7;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                                                    *(uint8_t *)v91 = 128;
                                                }
                                                v92 = v84 + 8;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                                                    *(uint8_t *)v92 = 128;
                                                }
                                                v93 = v84 + 9;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                                                    *(uint8_t *)v93 = 128;
                                                }
                                                v94 = v84 + 10;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                                                    *(uint8_t *)v94 = 128;
                                                }
                                                v95 = v84 + 11;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                                                    *(uint8_t *)v95 = 128;
                                                }
                                                v96 = v84 + 12;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                                                    *(uint8_t *)v96 = 128;
                                                }
                                                v97 = v84 + 13;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                                                    *(uint8_t *)v97 = 128;
                                                }
                                                v98 = v84 + 14;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                                                    *(uint8_t *)v98 = 128;
                                                }
                                                v99 = v84 + 15;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                                                    *(uint8_t *)v99 = 128;
                                                }
                                                v83 = v83 + 144;
                                            } while (v82 != v83);
                                            v79 = *(ptr_u *)v78;
                                        }
                                        v100 = v76 + 28;
                                        *(uint32_u *)v100 = 0;
                                        if (v79 != NULL) {
                                            sub_144d9c130(v79);
                                        }
                                        *(uint32_u *)v80 = 0;
                                        v101 = v70->f0xc_32;
                                        v102 = v70->f0x8_32;
                                        if ((((v102 & 0xfffffff) == 0) & (v101 != 0)) == 1) {
                                            if (v101 < 14) {
                                                v103 = 1;
                                            } else {
                                                v104 = mulhi_u64((uint64_t)v101 * 100 + 86, 0x2f149902f149903) - 1;
                                                v105 = (v104 >> 1) | v104;
                                                v106 = (v105 >> 2) | v105;
                                                v107 = (v106 >> 4) | v106;
                                                v108 = (v107 >> 8) | v107;
                                                v109 = (v108 >> 16) | v108;
                                                v103 = (((v109 >> 32) | v109) + 1) >> 4;
                                            }
                                            *(uint64_u *)v78 = 0;
                                            *(uint32_u *)v80 = 0;
                                            v110 = (v103 << 4) + (v103 << 7);
                                            v111 = sub_144d9c140(16, v110);
                                            *(uint64_u *)v78 = v111;
                                            if (v111 == 0) {
                                                __trap("bp");
                                            }
                                            *(uint32_u *)v80 = v103;
                                            v112 = 0;
                                            do {
                                                *(uint64_u *)(v111 + v112) = 0x8080808080808080;
                                                *(uint64_u *)((void *)(v111 + v112) + 8) = 0x8080808080808080;
                                                v112 = v112 + 144;
                                            } while (v110 != v112);
                                            v113 = v70->f0x8_32;
                                            if (v113 != 0) {
                                                v114 = (void *)v70->f0x10_64;
                                                v115 = (uint64_t)v113 * 144 + (uint64_t)v114;
                                                do {
                                                    v116 = 0;
                                                    do {
                                                        v117 = v114 + v116;
                                                        if (sub_overflow_s8(0, *(uint8_t *)v117)) goto continue_b88;
                                                        v118 = (uint64_t)v114 + (v116 << 3) + 16;
                                                        v119 = *(uint64_u *)v118;
                                                        v120 = *(uint32_u *)v80 - 1;
                                                        v121 = ((v119 >> 33) ^ v119) * 0xff51afd7ed558ccd;
                                                        v122 = *(ptr_u *)v78;
                                                        v123 = ((v121 >> 33) ^ v121) * 0xc4ceb9fe1a85ec53;
                                                        v124 = (v123 >> 33) ^ v123;
                                                        v125 = (v124 >> 7) & v120;
                                                        for (;;) {
                                                            v126 = v122 + v125 * 144;
                                                            v127 = *(uint128_t *)v126;
                                                            v128 = movemask8x16(v_select8x16(v127, v_neg8x16(v127), v127) & v_ne8x16(v127, 0));
                                                            if (v128 != 0) break;
                                                            v125 = ((uint32_t)v125 + 1) & v120;
                                                        }
                                                        v129 = ctz32(v128);
                                                        *(uint8_t *)(v126 + v129) = (uint8_t)v124 & 0x7f;
                                                        *(uint64_u *)(v126 + (v129 << 3) + 16) = *(uint64_u *)v118;
                                                        *(uint8_t *)v117 = 128;
                                                    continue_b88:
                                                        v116 = v116 + 1;
                                                    } while (v116 != 16);
                                                    v114 = v114 + 144;
                                                } while ((uint64_t)v114 != v115);
                                            }
                                            *(uint32_u *)v100 = v70->f0xc_32;
                                            v130 = (void *)v70 + 12;
                                        } else {
                                            *(uint32_u *)v80 = v102;
                                            *(uint32_u *)v100 = v101;
                                            v70->f0xc_32 = 0;
                                            *(uint64_u *)v78 = 0;
                                            *(uint64_u *)v78 = v70->f0x10_64;
                                            v70->f0x10_64 = 0;
                                            v130 = (void *)v70 + 8;
                                        }
                                        *(uint32_u *)v130 = 0;
                                    }
                                    v47 = *(ptr_u *)&g_147661260;
                                    v65 = v47 + v64;
                                    v131 = *(uint128_t *)v65;
                                    v132 = movemask8x16(v_select8x16(v131, v_neg8x16(v131), v131) & v_ne8x16(v131, 0));
                                    v73 = v132 == 0 ? 16 : ctz32(v132);
                                } else {
                                    v73 = v68;
                                    v71 = v61;
                                }
                                v133 = v73 - 1;
                                if (v133 != (uint32_t)v71) {
                                    v134 = (uint32_t)v71;
                                    *(uint8_t *)(v65 + v134) = *(uint8_t *)(v65 + v133);
                                    v135 = v65 + (uint64_t)v133 * 24;
                                    v136 = v65 + v134 * 24;
                                    *(uint64_u *)(v136 + 16) = *(uint64_u *)(v135 + 16);
                                    sub_14174afa0(v136 + 24, v135 + 24);
                                    v47 = *(ptr_u *)&g_147661260;
                                    v60 = v63;
                                    v61 = v133;
                                } else {
                                    v60 = v63;
                                    v61 = v71;
                                }
                            L_b73:
                                if ((uint32_t)v73 != 16) break;
                                v137 = *(uint32_u *)&g_147661258;
                                v59 = (v59 + 1) & (v137 - 1);
                                v62 = v137;
                            }
                            v138 = (uint64_t)v60 * 400 + (uint64_t)v47;
                            v139 = v61;
                            *(uint8_t *)(v139 + v138) = 128;
                            v140 = (void *)(v138 + v139 * 24);
                            sub_14174b070(v140 + 24);
                            v141 = v140 + 32;
                            v142 = *(uint64_u *)v141;
                            if (v142 != 0) {
                                sub_144d9c130(v142);
                            }
                            v40 = *(uint64_u *)&local_98[24];
                            v36 = *(ptr_u *)&local_98[16];
                            v44 = local_a8;
                            *(uint64_u *)v141 = 0;
                            *(uint32_u *)&g_14766125c = *(uint32_u *)&g_14766125c - 1;
                            goto break_b95;
                        continue_1414540a0:
                            v143 = (v56 - 1) & v56;
                            v56 = v143;
                        } while (v56 != 0);
                    }
                    if (movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0)) != 0) {
                        v44 = local_a8;
                        break;
                    }
                    v50 = v51 + 1;
                }
            }
        break_b95:
            v144 = *(uint32_u *)&g_147661248;
            if (v144 != 0) {
                v145 = *(uint64_u *)(v36 + v44);
                v146 = *(ptr_u *)&g_147661250;
                v147 = v144 - 1;
                v148 = (uint8_t)v145 & 0x7f;
                v149 = (uint32_t)v145 >> 7;
                for (;;) {
                    v150 = v149 & v147;
                    v151 = v146 + (uint64_t)v150 * 144;
                    v152 = *(uint128_t *)v151;
                    v153 = movemask8x16(v_eq8x16(v152, v_shuffle8x16(v148, v148, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v153 != 0) {
                        v154 = (uint16_t)v153;
                        do {
                            v155 = ctz32(v154);
                            if (*(uint64_u *)(v151 + ((uint64_t)v155 << 3) + 16) != v145) goto continue_1414545ff;
                            v156 = (v150 << 4) | v155;
                            if (v156 == -1) goto break_b119;
                            v157 = v156 >> 4;
                            v158 = v157;
                            v159 = v155 & 0xf;
                            v160 = v144;
                            for (;;) {
                                v161 = v157;
                                v162 = v161 * 144;
                                v163 = v146 + v162;
                                v164 = *(uint128_t *)v163;
                                v165 = movemask8x16(v_select8x16(v164, v_neg8x16(v164), v164) & v_ne8x16(v164, 0));
                                v166 = v165 == 0 ? 16 : ctz32(v165);
                                if (v157 != v158) {
                                    if (v166 == 0) break;
                                    v167 = v160 - 1;
                                    v168 = 0;
                                    for (;;) {
                                        v169 = (uint64_t)v163 + (v168 << 3) + 16;
                                        v170 = (*(uint32_u *)v169 >> 7) & v167;
                                        if (v158 - v170 + (v158 < v170 ? (uint32_t)v160 : 0) <= (v157 < v170 ? (uint32_t)v160 : 0) + (v157 - v170)) break;
                                        v168 = v168 + 1;
                                        if (v166 == v168) {
                                            v171 = v166;
                                            goto L_b116;
                                        }
                                    }
                                    v172 = v159;
                                    v173 = v146 + (uint64_t)v158 * 144;
                                    *(uint8_t *)(v173 + v172) = *(uint8_t *)(v163 + v168);
                                    *(uint64_u *)(v173 + (v172 << 3) + 16) = *(uint64_u *)v169;
                                    v146 = *(ptr_u *)&g_147661250;
                                    v163 = v146 + v162;
                                    v174 = *(uint128_t *)v163;
                                    v175 = movemask8x16(v_select8x16(v174, v_neg8x16(v174), v174) & v_ne8x16(v174, 0));
                                    v171 = v175 == 0 ? 16 : ctz32(v175);
                                } else {
                                    v171 = v166;
                                    v168 = v159;
                                }
                                v176 = v171 - 1;
                                if (v176 != (uint32_t)v168) {
                                    v177 = (uint32_t)v168;
                                    *(uint8_t *)(v163 + v177) = *(uint8_t *)(v163 + v176);
                                    *(uint64_u *)(v163 + (v177 << 3) + 16) = *(uint64_u *)(v163 + ((uint64_t)v176 << 3) + 16);
                                    v146 = *(ptr_u *)&g_147661250;
                                    v158 = v161;
                                    v159 = v176;
                                } else {
                                    v158 = v161;
                                    v159 = v168;
                                }
                            L_b116:
                                if ((uint32_t)v171 != 16) break;
                                v178 = *(uint32_u *)&g_147661248;
                                v157 = (v157 + 1) & (v178 - 1);
                                v160 = v178;
                            }
                            v40 = *(uint64_u *)&local_98[24];
                            v36 = *(ptr_u *)&local_98[16];
                            *(uint8_t *)(v146 + (uint64_t)v158 * 144 + v159) = 128;
                            *(uint32_u *)&g_14766124c = *(uint32_u *)&g_14766124c - 1;
                            goto break_b119;
                        continue_1414545ff:
                            v179 = (v154 - 1) & v154;
                            v154 = v179;
                        } while (v154 != 0);
                    }
                    if (movemask8x16(v_select8x16(v152, v_neg8x16(v152), v152) & v_ne8x16(v152, 0)) != 0) break;
                    v149 = v150 + 1;
                }
            }
        break_b119:
            v180 = local_a0;
            v181 = v40;
            if (v180 == (uint32_t)v40) goto continue_b127;
            v182 = v180 + 1;
            for (;;) {
                v183 = v182 == (uint32_t)v40;
                if (v182 >= (uint32_t)v40) {
                    if (v183) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v36 + (uint64_t)(v182 >> 4) * 144 + (v182 & 0xf)))) {
                    v181 = v182;
                    goto continue_b127;
                }
                v182 = v182 + 1;
            }
        continue_b127:
            v44 = (uint64_t)(v181 >> 4) * 144 + ((uint64_t)(v181 & 0xf) << 3) + 16;
            v39 = v181;
        } while (v44 != *(uint64_u *)&local_78[24]);
    }
L_b128:
    v184 = *(ptr_u *)&local_98[8];
    v185 = *(uint32_u *)local_98;
    if (v185 != 0) {
        v186 = ((uint64_t)v185 << 4) + ((uint64_t)v185 << 7);
        v187 = 0;
        do {
            v188 = v184 + v187;
            if (!sub_overflow_s8(0, *(uint8_t *)v188)) {
                *(uint8_t *)v188 = 128;
            }
            v189 = v188 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v189)) {
                *(uint8_t *)v189 = 128;
            }
            v190 = v188 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v190)) {
                *(uint8_t *)v190 = 128;
            }
            v191 = v188 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v191)) {
                *(uint8_t *)v191 = 128;
            }
            v192 = v188 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v192)) {
                *(uint8_t *)v192 = 128;
            }
            v193 = v188 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v193)) {
                *(uint8_t *)v193 = 128;
            }
            v194 = v188 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v194)) {
                *(uint8_t *)v194 = 128;
            }
            v195 = v188 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v195)) {
                *(uint8_t *)v195 = 128;
            }
            v196 = v188 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v196)) {
                *(uint8_t *)v196 = 128;
            }
            v197 = v188 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v197)) {
                *(uint8_t *)v197 = 128;
            }
            v198 = v188 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v198)) {
                *(uint8_t *)v198 = 128;
            }
            v199 = v188 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v199)) {
                *(uint8_t *)v199 = 128;
            }
            v200 = v188 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v200)) {
                *(uint8_t *)v200 = 128;
            }
            v201 = v188 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v201)) {
                *(uint8_t *)v201 = 128;
            }
            v202 = v188 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v202)) {
                *(uint8_t *)v202 = 128;
            }
            v203 = v188 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v203)) {
                *(uint8_t *)v203 = 128;
            }
            v187 = v187 + 144;
        } while (v186 != v187);
    }
    if (v184 != NULL) {
        sub_144d9c130(v184);
    }
    return;
}

void sub_141454b30(void)
{
    uint32_t v1, v3, v4, v5, v11, v13, v14, v15, v19, v20, v22, v23, v27, v28, v32, v35, v37, v38, v40,
        v42, v43, v44, v47, v49, v50, v51, v52, v53, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v66, v67, v68, v72, v73, v76, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v96, v97, v99, v102, v103, v104, v105, v107, v108, v111, v112, v113, v114, v116, v117,
        v118, v120, v121, v122, v124, v125, v126, v129, v130, v131, v132, v133, v134, v153, v154, v158,
        v160, v161, v164, v165, v166, v167, v168, v169, v170, v171, v173, v174, v176, v178, v179, v180,
        v181, v183, v189, v190, v191, v195, v196, v197, v201, v202, v205, v207, v208, v209, v210, v211,
        v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v225, v226, v227, v228, v229, v233,
        v234, v237, v238, v239, v240, v241, v242, v243, v249, v250, v253, v254, v255, v256, v257, v262,
        v263, v265, v267, v268, v270, v271, v272, v274, v276, v277, v278, v284, v285, v287, v289, v290,
        v291, v295, v299, v301, v302, v305, v307, v308, v309, v310, v311, v313, v315, v316, v317, v323,
        v325, v326, v328, v330, v331, v332, v336, v342, v343, v345, v346, v349, v351, v352, v353, v354,
        v355;
    void *v2, *v10, *v12, *v21, *v33, *v36, *v41, *v45, *v48, *v70, *v74, *v77, *v95, *v98, *v100, *v101,
        *v109, *v115, *v119, *v144, *v147, *v150, *v156, *v188, *v199, *v203, *v206, *v224, *v230, *v231,
        *v235, *v247, *v260, *v266, *v275, *v283, *v288, *v298, *v303, *v306, *v314, *v322, *v329, *v339,
        *v347, *v350, *v362, *v363, *v364, *v365, *v366, *v367, *v368, *v369, *v370, *v371, *v372, *v373,
        *v374, *v375, *v376, *v377, *v380, *v381, *v382, *v383, *v384, *v385, *v386, *v387, *v388, *v389,
        *v390, *v391, *v392, *v393, *v394, *v395;
    uint64_t v6, v7, v8, v9, v16, v17, v18, v24, v25, v26, v29, v39, v54, v65, v69, v93, v94, v123, v127,
        v135, v136, v137, v138, v139, v140, v141, v142, v143, v145, v146, v148, v149, v151, v152, v155,
        v162, v163, v175, v182, v184, v185, v186, v187, v192, v193, v194, v198, v222, v223, v244, v245,
        v246, v251, v252, v258, v259, v264, v279, v280, v281, v282, v292, v293, v294, v296, v297, v318,
        v319, v320, v321, v324, v333, v334, v335, v337, v338, v340, v341, v357, v358, v359, v360, v361,
        v378, v379;
    uint8_t v30, v71, v106, v200;
    uint128_t v31, v34, v46, v75, v110, v128, v157, v159, v204, v232, v236, v248, v261, v300, v304, v344,
        v348;
    bool v172, v177, v269, v273, v286, v312, v327, v356;
    uint64_t local_128;
    uint8_t local_120[8];
    uint8_t local_118[8];
    uint8_t local_110[8];
    uint8_t local_108[48];
    uint8_t local_d8[40];
    uint8_t local_b0[17];
    uint8_t local_98[32];

    v1 = *(uint32_u *)&g_1476611e8;
    v2 = *(ptr_u *)&g_1476611f0;
    *(uint128_t *)local_108 = 0;
    *(uint128_t *)local_98 = 0;
    *(uint128_t *)local_d8 = 0;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 != v6) {
        *(uint64_u *)local_118 = 0;
        *(ptr_u *)local_110 = v2;
        *(uint32_u *)&local_d8[36] = v3;
        *(uint64_u *)&local_98[24] = v6 + 16;
        v8 = v7 + 16;
        v9 = 0;
        do {
            v10 = v2 + v8;
            v11 = *(uint32_u *)(v10 + 8);
            v12 = *(ptr_u *)(v10 + 16);
            *(uint32_u *)&local_d8[16] = v4;
            v13 = v11 << 4;
            if (v13 == 0) {
                v14 = 0;
            } else {
                v14 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v14 >> 4) * 80 + (v14 & 0xf)))) break;
                    v15 = v14 + 1;
                    if (v13 == v15) {
                        v14 = v13;
                        break;
                    }
                    v14 = v15;
                }
            }
            *(uint64_u *)&local_108[16] = v9;
            v16 = (uint64_t)v13 * 5;
            v17 = (uint64_t)(v14 >> 4) * 80 + ((uint64_t)(v14 & 0xf) << 2);
            if (v17 != v16) {
                *(uint64_u *)&local_108[24] = v8;
                *(uint64_u *)&local_d8[24] = v16 + 16;
                v18 = v17 + 16;
                do {
                    v19 = *(uint32_u *)(v12 + v18);
                    if (v19 != 0) {
                        v20 = *(uint32_u *)&g_1476611f8;
                        if (v20 != 0) {
                            v21 = *(ptr_u *)&g_147661200;
                            v22 = ((v19 >> 16) ^ v19) * 0x85ebca6b;
                            v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
                            v24 = (v23 >> 16) ^ v23;
                            local_128 = v24;
                            v25 = v24 * 0xff51afd7ed558ccd;
                            v26 = ((v25 >> 33) ^ v25) * 0xc4ceb9fe1a85ec53;
                            v27 = v20 - 1;
                            v28 = (v26 >> 33) ^ v26;
                            v29 = v28 >> 7;
                            v30 = (uint8_t)v28 & 0x7f;
                            *(uint32_u *)&local_108[40] = ((uint64_t)v28 & 0xffffffffffffff00) | v30;
                            *(uint64_u *)local_120 = v29;
                            v31 = v_shuffle8x16((uint128_t)v30, (uint128_t)v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                            for (;;) {
                                v32 = (uint32_t)v29 & v27;
                                v33 = v21 + (uint64_t)v32 * 272;
                                v34 = *(uint128_t *)v33;
                                v35 = movemask8x16(v_eq8x16(v31, v34));
                                if (v35 != 0) {
                                    v36 = v33 + 16;
                                    v37 = (uint16_t)v35;
                                    do {
                                        v38 = ctz32(v37);
                                        if (*(uint64_u *)(v36 + (v38 << 4)) != local_128) goto continue_141454def;
                                        if ((v38 | (v32 << 4)) == -1) goto break_b130;
                                        *(uint64_u *)&local_108[32] = v18;
                                        v39 = v20;
                                        for (;;) {
                                            if ((uint32_t)v39 == 0) {
                                                v40 = 0;
                                            } else {
                                                v41 = *(ptr_u *)&g_147661200;
                                                v42 = v39 - 1;
                                                v43 = *(uint64_u *)local_120;
                                                for (;;) {
                                                    v44 = v43 & v42;
                                                    v45 = v41 + (uint64_t)v44 * 272;
                                                    v46 = *(uint128_t *)v45;
                                                    v47 = movemask8x16(v_eq8x16(v31, v46));
                                                    if (v47 != 0) {
                                                        v48 = v45 + 16;
                                                        v49 = (uint16_t)v47;
                                                        do {
                                                            v50 = ctz32(v49);
                                                            if (*(uint64_u *)(v48 + (v50 << 4)) != local_128) goto continue_141454e7a;
                                                            v51 = (uint32_t)v39 << 4;
                                                            v52 = v50 | (v44 << 4);
                                                            v53 = v52;
                                                            while (v51 != v53) {
                                                                v54 = *(uint64_u *)&local_108[32];
                                                                if (!sub_overflow_s8(0, *(uint8_t *)(v41 + (uint64_t)(v53 >> 4) * 272 + (v53 & 0xf)))) {
                                                                    v55 = v53;
                                                                    goto break_b50;
                                                                }
                                                                v56 = v53 + 1;
                                                                v53 = v56;
                                                            }
                                                            v55 = v51;
                                                            v54 = *(uint64_u *)&local_108[32];
                                                            goto break_b50;
                                                        continue_141454e7a:
                                                            v57 = (v49 - 1) & v49;
                                                            v49 = v57;
                                                        } while (v49 != 0);
                                                    }
                                                    v58 = movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0));
                                                    if (v58 != 0) break;
                                                    v43 = v44 + 1;
                                                }
                                                v59 = *(uint32_u *)&g_1476611fc;
                                                if (v59 != (uint32_t)v39 * 1392 / 100) {
                                                    v54 = *(uint64_u *)&local_108[32];
                                                    v60 = ctz32(v58);
                                                    v61 = (uint32_t)v39 << 4;
                                                    v62 = (v44 << 4) | v60;
                                                    *(uint8_t *)(v45 + v60) = *(uint32_u *)&local_108[40];
                                                    *(uint32_u *)&g_1476611fc = v59 + 1;
                                                    if (v62 == v61) {
                                                        v55 = v61;
                                                    } else {
                                                        v63 = v62;
                                                        do {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)(v41 + (uint64_t)(v63 >> 4) * 272 + (v63 & 0xf)))) {
                                                                v55 = v63;
                                                                goto L_b146;
                                                            }
                                                            v64 = v63 + 1;
                                                            v63 = v64;
                                                        } while (v61 != v63);
                                                        v55 = v61;
                                                    }
                                                L_b146:
                                                    v65 = ((v55 & 0xf) << 4) + ((uint64_t)(v55 >> 4) * 272 + (uint64_t)v41);
                                                    *(uint64_u *)(v65 + 16) = local_128;
                                                    *(uint16_u *)(v65 + 24) = 0;
                                                    break;
                                                }
                                                v40 = v59;
                                            }
                                            sub_141e67ed0(v40 << 1);
                                            v39 = *(uint32_u *)&g_1476611f8;
                                            v2 = *(ptr_u *)local_110;
                                        }
                                    break_b50:
                                        if (*(uint8_t *)(v41 + (uint64_t)(v55 >> 4) * 272 + ((v55 & 0xf) << 4) + 24) != 248) goto break_b130;
                                        for (;;) {
                                            v66 = *(uint32_u *)local_d8;
                                            if (v66 == 0) {
                                                v67 = 0;
                                            } else {
                                                v68 = v66 - 1;
                                                v69 = *(uint64_u *)(v2 + *(uint64_u *)&local_108[24]);
                                                v70 = *(ptr_u *)&local_d8[8];
                                                v71 = (uint8_t)v69 & 0x7f;
                                                v72 = (uint32_t)v69 >> 7;
                                                for (;;) {
                                                    v73 = v72 & v68;
                                                    v74 = v70 + (uint64_t)v73 * 400;
                                                    v75 = *(uint128_t *)v74;
                                                    v76 = movemask8x16(v_eq8x16(v75, v_shuffle8x16((uint128_t)v71, (uint128_t)v71, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                    if (v76 != 0) {
                                                        v77 = v74 + 16;
                                                        v78 = (uint16_t)v76;
                                                        do {
                                                            v79 = ctz32(v78);
                                                            if (*(uint64_u *)(v77 + (uint64_t)v79 * 24) != v69) goto continue_141454fa5;
                                                            v80 = v66 << 4;
                                                            v81 = v79 | (v73 << 4);
                                                            if (v81 == v80) {
                                                                v82 = v80;
                                                                v2 = *(ptr_u *)local_110;
                                                                goto break_b76;
                                                            }
                                                            v2 = *(ptr_u *)local_110;
                                                            v83 = v81;
                                                            do {
                                                                if (!sub_overflow_s8(0, *(uint8_t *)(v70 + (uint64_t)(v83 >> 4) * 400 + (v83 & 0xf)))) {
                                                                    v82 = v83;
                                                                    goto break_b76;
                                                                }
                                                                v84 = v83 + 1;
                                                                v83 = v84;
                                                            } while (v80 != v83);
                                                            v82 = v80;
                                                            goto break_b76;
                                                        continue_141454fa5:
                                                            v85 = (v78 - 1) & v78;
                                                            v78 = v85;
                                                        } while (v78 != 0);
                                                    }
                                                    v86 = movemask8x16(v_select8x16(v75, v_neg8x16(v75), v75) & v_ne8x16(v75, 0));
                                                    if (v86 != 0) break;
                                                    v72 = v73 + 1;
                                                }
                                                v87 = *(uint32_u *)&local_d8[4];
                                                if (v87 != v66 * 1392 / 100) {
                                                    v2 = *(ptr_u *)local_110;
                                                    v88 = ctz32(v86);
                                                    v89 = v66 << 4;
                                                    v90 = (v73 << 4) | v88;
                                                    *(uint8_t *)(v74 + v88) = v71;
                                                    *(uint32_u *)&local_d8[4] = v87 + 1;
                                                    if (v90 == v89) {
                                                        v82 = v89;
                                                    } else {
                                                        v91 = v90;
                                                        do {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)(v70 + (uint64_t)(v91 >> 4) * 400 + (v91 & 0xf)))) {
                                                                v82 = v91;
                                                                goto L_b75;
                                                            }
                                                            v92 = v91 + 1;
                                                            v91 = v92;
                                                        } while (v89 != v91);
                                                        v82 = v89;
                                                    }
                                                L_b75:
                                                    v93 = (uint64_t)(v82 >> 4) * 400 + (uint64_t)v70 + (uint64_t)(v82 & 0xf) * 24;
                                                    *(uint64_u *)(v93 + 16) = *(uint64_u *)(v2 + *(uint64_u *)&local_108[24]);
                                                    *(uint128_u *)(v93 + 24) = 0;
                                                    break;
                                                }
                                                v67 = v87;
                                                v2 = *(ptr_u *)local_110;
                                            }
                                            sub_142609ab0(local_d8, v67 << 1);
                                        }
                                    break_b76:
                                        v94 = (uint64_t)v70 + (uint64_t)(v82 >> 4) * 400 + (uint64_t)(v82 & 0xf) * 24;
                                        v95 = (void *)(v94 + 24);
                                        for (;;) {
                                            v96 = *(uint32_u *)v95;
                                            if (v96 == 0) {
                                                v97 = 0;
                                            } else {
                                                v98 = v12 + v54;
                                                v99 = *(uint32_u *)v98;
                                                v100 = (void *)(v94 + 32);
                                                v101 = *(ptr_u *)v100;
                                                v102 = v96 - 1;
                                                v103 = ((v99 >> 16) ^ v99) * 0x85ebca6b;
                                                v104 = ((v103 >> 13) ^ v103) * 0xc2b2ae35;
                                                v105 = (v104 >> 16) ^ v104;
                                                v106 = (uint8_t)v105 & 0x7f;
                                                v107 = v105 >> 7;
                                                for (;;) {
                                                    v108 = v107 & v102;
                                                    v109 = v101 + (uint64_t)v108 * 80;
                                                    v110 = *(uint128_t *)v109;
                                                    v111 = movemask8x16(v_eq8x16(v110, v_shuffle8x16((uint128_t)v106, (uint128_t)v106, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                    if (v111 != 0) {
                                                        v112 = (uint16_t)v111;
                                                        for (;;) {
                                                            v2 = *(ptr_u *)local_110;
                                                            if (*(uint32_u *)(v109 + ((uint64_t)ctz32(v112) << 2) + 16) == v99) goto break_b95;
                                                            v113 = (v112 - 1) & v112;
                                                            if (v113 == 0) break;
                                                            v112 = v113;
                                                        }
                                                    }
                                                    v114 = movemask8x16(v_select8x16(v110, v_neg8x16(v110), v110) & v_ne8x16(v110, 0));
                                                    if (v114 != 0) break;
                                                    v107 = v108 + 1;
                                                }
                                                v115 = (void *)(v94 + 28);
                                                v116 = *(uint32_u *)v115;
                                                if (v116 != v96 * 1392 / 100) {
                                                    v117 = ctz32(v114);
                                                    *(uint8_t *)(v109 + v117) = v106;
                                                    *(uint32_u *)v115 = *(uint32_u *)v115 + 1;
                                                    v118 = (v108 << 4) | v117;
                                                    v119 = *(ptr_u *)v100;
                                                    v120 = *(uint32_u *)v95 << 4;
                                                    if (v118 == v120) {
                                                        v121 = v118;
                                                    } else {
                                                        v121 = v118;
                                                        for (;;) {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)(v119 + (uint64_t)(v121 >> 4) * 80 + (v121 & 0xf)))) break;
                                                            v122 = v121 + 1;
                                                            if (v120 == v122) {
                                                                v121 = v120;
                                                                break;
                                                            }
                                                            v121 = v122;
                                                        }
                                                    }
                                                    *(uint32_u *)(v119 + (uint64_t)(v121 >> 4) * 80 + ((uint64_t)(v121 & 0xf) << 2) + 16) = *(uint32_u *)v98;
                                                    break;
                                                }
                                                v97 = v116;
                                            }
                                            sub_1417ac240(v95, v97 << 1);
                                        }
                                    break_b95:
                                        v123 = *(uint64_u *)&local_108[16];
                                        for (;;) {
                                            if ((uint32_t)v123 == 0) {
                                                v124 = 0;
                                            } else {
                                                v125 = v123 - 1;
                                                v126 = v125 & *(uint32_u *)local_120;
                                                for (;;) {
                                                    v127 = *(uint64_u *)local_118 + (uint64_t)v126 * 144;
                                                    v128 = *(uint128_t *)v127;
                                                    v129 = movemask8x16(v_eq8x16(v31, v128));
                                                    if (v129 != 0) {
                                                        v130 = (uint16_t)v129;
                                                        for (;;) {
                                                            if (*(uint64_u *)(v127 + ((uint64_t)ctz32(v130) << 3) + 16) == local_128) {
                                                                *(uint64_u *)&local_108[16] = v123;
                                                                goto break_b130;
                                                            }
                                                            v131 = (v130 - 1) & v130;
                                                            if (v131 == 0) break;
                                                            v130 = v131;
                                                        }
                                                    }
                                                    v132 = movemask8x16(v_select8x16(v128, v_neg8x16(v128), v128) & v_ne8x16(v128, 0));
                                                    if (v132 != 0) break;
                                                    v126 = (v126 + 1) & v125;
                                                }
                                                v133 = *(uint32_u *)&local_108[4];
                                                if (v133 != (uint32_t)v123 * 1392 / 100) break;
                                                v124 = v133;
                                            }
                                            v134 = v124 << 1;
                                            v135 = mulhi_u64((uint64_t)(v134 < 17 ? 16 : v134) * 100 + 86, 0x2f149902f149903) - 1;
                                            v136 = (v135 >> 1) | v135;
                                            v137 = (v136 >> 2) | v136;
                                            v138 = (v137 >> 4) | v137;
                                            v139 = (v138 >> 8) | v138;
                                            v140 = ((v139 >> 16) | v139) + 1;
                                            v141 = (v140 & 0xfffffffffffffff0) * 9;
                                            v142 = sub_144d9c140(16, v141);
                                            *(uint64_u *)&local_108[8] = v142;
                                            *(uint32_u *)local_108 = (uint32_t)(v140 >> 4);
                                            v143 = 0;
                                            do {
                                                *(uint64_u *)(v142 + v143) = 0x8080808080808080;
                                                *(uint64_u *)((void *)(v142 + v143) + 8) = 0x8080808080808080;
                                                v143 = v143 + 144;
                                            } while (v141 != v143);
                                            if ((uint32_t)v123 != 0) {
                                                v144 = *(ptr_u *)local_118;
                                                v145 = (uint64_t)(uint32_t)v123 * 144 + (uint64_t)v144;
                                                for (;;) {
                                                    v146 = 0;
                                                    do {
                                                        v147 = v144 + v146;
                                                        if (sub_overflow_s8(0, *(uint8_t *)v147)) goto continue_b119;
                                                        v148 = (uint64_t)v144 + (v146 << 3) + 16;
                                                        v149 = *(uint64_u *)v148;
                                                        v150 = *(ptr_u *)&local_108[8];
                                                        v151 = ((v149 >> 33) ^ v149) * 0xff51afd7ed558ccd;
                                                        v152 = ((v151 >> 33) ^ v151) * 0xc4ceb9fe1a85ec53;
                                                        v153 = (v152 >> 33) ^ v152;
                                                        v154 = *(uint32_u *)local_108 - 1;
                                                        v155 = (v153 >> 7) & v154;
                                                        v156 = v150 + v155 * 144;
                                                        v157 = *(uint128_t *)v156;
                                                        v158 = movemask8x16(v_select8x16(v157, v_neg8x16(v157), v157) & v_ne8x16(v157, 0));
                                                        if (v158 == 0) {
                                                            for (;;) {
                                                                v155 = ((uint32_t)v155 + 1) & v154;
                                                                v156 = v150 + v155 * 144;
                                                                v159 = *(uint128_t *)v156;
                                                                v160 = movemask8x16(v_select8x16(v159, v_neg8x16(v159), v159) & v_ne8x16(v159, 0));
                                                                if (v160 != 0) {
                                                                    v161 = v160;
                                                                    break;
                                                                }
                                                            }
                                                        } else {
                                                            v161 = v158;
                                                        }
                                                        v162 = ctz32(v161);
                                                        *(uint8_t *)(v156 + v162) = (uint8_t)v153 & 0x7f;
                                                        *(uint64_u *)(v156 + (v162 << 3) + 16) = *(uint64_u *)v148;
                                                        *(uint8_t *)v147 = 128;
                                                    continue_b119:
                                                        v146 = v146 + 1;
                                                    } while (v146 != 16);
                                                    v144 = v144 + 144;
                                                    if ((uint64_t)v144 == v145) break;
                                                }
                                            }
                                            v163 = *(uint64_u *)local_118;
                                            if (v163 != 0) {
                                                sub_144d9c130(v163);
                                            }
                                            v123 = *(uint32_u *)local_108;
                                            *(uint64_u *)local_118 = *(uint64_u *)&local_108[8];
                                        }
                                        v164 = ctz32(v132);
                                        v165 = (v126 << 4) | v164;
                                        *(uint8_t *)(v127 + v164) = *(uint32_u *)&local_108[40];
                                        *(uint32_u *)&local_108[4] = *(uint32_u *)&local_108[4] + 1;
                                        v166 = *(uint32_u *)local_108;
                                        *(uint64_u *)local_118 = *(uint64_u *)&local_108[8];
                                        *(uint64_u *)&local_108[16] = v166;
                                        v167 = v166 << 4;
                                        if (v165 == v167) {
                                            v168 = v165;
                                        } else {
                                            v168 = v165;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)((v168 & 0xf) + ((uint64_t)(v168 >> 4) * 144 + *(uint64_u *)local_118)))) break;
                                                v169 = v168 + 1;
                                                if (v167 == v169) {
                                                    v168 = v167;
                                                    break;
                                                }
                                                v168 = v169;
                                            }
                                        }
                                        *(uint64_u *)((uint64_t)(v168 >> 4) * 144 + *(uint64_u *)local_118 + ((uint64_t)(v168 & 0xf) << 3) + 16) = local_128;
                                        goto break_b130;
                                    continue_141454def:
                                        v170 = (v37 - 1) & v37;
                                        v37 = v170;
                                    } while (v37 != 0);
                                }
                                if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
                                v29 = v32 + 1;
                            }
                        }
                    }
                break_b130:
                    if (v14 == v13) {
                        v171 = v13;
                        goto continue_b138;
                    }
                    v171 = v14 + 1;
                    for (;;) {
                        v172 = v171 == v13;
                        if (v171 >= v13) {
                            if (v172) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v171 >> 4) * 80 + (v171 & 0xf)))) goto continue_b138;
                        v171 = v171 + 1;
                    }
                    v171 = v13;
                continue_b138:
                    v18 = (uint64_t)(v171 >> 4) * 80 + ((uint64_t)(v171 & 0xf) << 2) + 16;
                    v14 = v171;
                } while (v18 != *(uint64_u *)&local_d8[24]);
            }
            v173 = *(uint32_u *)&local_d8[36];
            v174 = *(uint32_u *)&local_d8[16];
            v175 = *(uint64_u *)&local_98[24];
            v9 = *(uint64_u *)&local_108[16];
            if (v174 == v173) {
                v176 = v173;
                goto continue_b148;
            }
            v176 = v174 + 1;
            for (;;) {
                v177 = v176 == v173;
                if (v176 >= v173) {
                    if (v177) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v176 >> 4) * 400 + (v176 & 0xf)))) goto continue_b148;
                v176 = v176 + 1;
            }
            v176 = v173;
        continue_b148:
            v8 = (uint64_t)(v176 >> 4) * 400 + (v176 & 0xf) * 24 + 16;
            v4 = v176;
        } while (v8 != v175);
        v178 = *(uint32_u *)local_d8;
        local_128 = *(uint64_u *)&local_d8[8];
        v179 = v178 << 4;
        if (v179 == 0) {
            v180 = v178;
            v181 = 0;
            v182 = 0;
        } else {
            v181 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)((v181 & 0xf) + ((uint64_t)(v181 >> 4) * 400 + local_128)))) {
                    v180 = v178;
                    v182 = v179;
                    break;
                }
                v183 = v181 + 1;
                if (v179 == v183) {
                    v180 = v178;
                    v181 = v179;
                    v182 = v179;
                    break;
                }
                v181 = v183;
            }
        }
    } else {
        local_128 = 0;
        v180 = 0;
        v181 = 0;
        v182 = 0;
    }
    v184 = (uint64_t)(v180 & 0xfffffff) * 400;
    *(uint64_u *)&local_108[40] = v184;
    v185 = (uint64_t)(v181 >> 4) * 400 + (v181 & 0xf) * 24;
    if (v185 != v184) {
        *(uint64_u *)&local_108[40] = *(uint64_u *)&local_108[40] + 16;
        *(uint64_u *)&local_108[32] = v182;
        v186 = v185 + 16;
        do {
            *(uint32_u *)local_118 = v181;
            v187 = local_128 + v186;
            v188 = *(ptr_u *)(v187 + 16);
            v189 = *(uint32_u *)(v187 + 8) << 4;
            if (v189 == 0) {
                v190 = 0;
            } else {
                v190 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v188 + (uint64_t)(v190 >> 4) * 80 + (v190 & 0xf)))) break;
                    v191 = v190 + 1;
                    if (v189 == v191) {
                        v190 = v189;
                        break;
                    }
                    v190 = v191;
                }
            }
            v192 = (uint64_t)v189 * 5;
            v193 = (uint64_t)(v190 >> 4) * 80 + ((uint64_t)(v190 & 0xf) << 2);
            if (v193 != v192) {
                *(uint64_u *)&local_d8[24] = v192 + 16;
                *(uint64_u *)local_120 = v186;
                v194 = v193 + 16;
                do {
                    v195 = *(uint32_u *)(v188 + v194);
                    for (;;) {
                        v196 = *(uint32_u *)&g_1476611e8;
                        if (v196 != 0) {
                            v197 = v196 - 1;
                            v198 = *(uint64_u *)(local_128 + v186);
                            v199 = *(ptr_u *)&g_1476611f0;
                            v200 = (uint8_t)v198 & 0x7f;
                            v201 = (uint32_t)v198 >> 7;
                            for (;;) {
                                v202 = v201 & v197;
                                v203 = v199 + (uint64_t)v202 * 400;
                                v204 = *(uint128_t *)v203;
                                v205 = movemask8x16(v_eq8x16(v204, v_shuffle8x16((uint128_t)v200, (uint128_t)v200, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v205 != 0) {
                                    v206 = v203 + 16;
                                    v207 = (uint16_t)v205;
                                    do {
                                        v208 = ctz32(v207);
                                        if (*(uint64_u *)(v206 + (uint64_t)v208 * 24) != v198) goto continue_141455799;
                                        v209 = v196 << 4;
                                        v210 = v208 | (v202 << 4);
                                        if (v210 == v209) {
                                            v211 = v209;
                                            v186 = *(uint64_u *)local_120;
                                            goto break_b189;
                                        }
                                        v186 = *(uint64_u *)local_120;
                                        v212 = v210;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v199 + (uint64_t)(v212 >> 4) * 400 + (v212 & 0xf)))) {
                                                v211 = v212;
                                                goto break_b189;
                                            }
                                            v213 = v212 + 1;
                                            v212 = v213;
                                        } while (v209 != v212);
                                        v211 = v209;
                                        goto break_b189;
                                    continue_141455799:
                                        v214 = (v207 - 1) & v207;
                                        v207 = v214;
                                    } while (v207 != 0);
                                }
                                v215 = movemask8x16(v_select8x16(v204, v_neg8x16(v204), v204) & v_ne8x16(v204, 0));
                                if (v215 != 0) break;
                                v201 = v202 + 1;
                            }
                            v216 = *(uint32_u *)&g_1476611ec;
                            v186 = *(uint64_u *)local_120;
                            if (v216 == v196 * 1392 / 100) {
                                v217 = v216;
                                goto continue_b177;
                            }
                            v218 = ctz32(v215);
                            *(uint8_t *)(v203 + v218) = v200;
                            *(uint32_u *)&g_1476611ec = *(uint32_u *)&g_1476611ec + 1;
                            v219 = (v202 << 4) | v218;
                            v199 = *(ptr_u *)&g_1476611f0;
                            v220 = *(uint32_u *)&g_1476611e8 << 4;
                            if (v219 == v220) {
                                v211 = v219;
                            } else {
                                v211 = v219;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v199 + (uint64_t)(v211 >> 4) * 400 + (v211 & 0xf)))) break;
                                    v221 = v211 + 1;
                                    if (v220 == v221) {
                                        v211 = v220;
                                        break;
                                    }
                                    v211 = v221;
                                }
                            }
                            v222 = (uint64_t)(v211 >> 4) * 400 + (uint64_t)v199 + (uint64_t)(v211 & 0xf) * 24;
                            *(uint64_u *)(v222 + 16) = *(uint64_u *)(local_128 + v186);
                            *(uint128_u *)(v222 + 24) = 0;
                            break;
                        }
                        v217 = 0;
                    continue_b177:
                        sub_142609ab0(&g_1476611e8, v217 << 1);
                    }
                break_b189:
                    v223 = (uint64_t)(v211 >> 4) * 400 + (uint64_t)v199 + (uint64_t)(v211 & 0xf) * 24;
                    v224 = (void *)(v223 + 24);
                    v225 = *(uint32_u *)v224;
                    if (v225 != 0) {
                        v226 = v225 - 1;
                        v227 = ((v195 >> 16) ^ v195) * 0x85ebca6b;
                        v228 = ((v227 >> 13) ^ v227) * 0xc2b2ae35;
                        v229 = (v228 >> 16) ^ v228;
                        v230 = (void *)(v223 + 32);
                        v231 = *(ptr_u *)v230;
                        v232 = (uint8_t)v229 & 0x7f;
                        v233 = v229 >> 7;
                        for (;;) {
                            v234 = v233 & v226;
                            v235 = v231 + (uint64_t)v234 * 80;
                            v236 = *(uint128_t *)v235;
                            v237 = movemask8x16(v_eq8x16(v236, v_shuffle8x16(v232, v232, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v237 != 0) {
                                v238 = (uint16_t)v237;
                                do {
                                    v239 = ctz32(v238);
                                    if (*(uint32_u *)(v235 + ((uint64_t)v239 << 2) + 16) != v195) goto continue_141455951;
                                    v240 = (v234 << 4) | v239;
                                    if (v240 == -1) goto break_b213;
                                    v241 = v240 >> 4;
                                    v242 = v241;
                                    v243 = v239 & 0xf;
                                    v244 = v225;
                                    for (;;) {
                                        v245 = v241;
                                        v246 = v245 * 80;
                                        v247 = v231 + v246;
                                        v248 = *(uint128_t *)v247;
                                        v249 = movemask8x16(v_select8x16(v248, v_neg8x16(v248), v248) & v_ne8x16(v248, 0));
                                        v250 = v249 == 0 ? 16 : ctz32(v249);
                                        if (v241 != v242) {
                                            if (v250 == 0) break;
                                            *(uint32_u *)&local_108[16] = v244 - 1;
                                            *(uint64_u *)&local_d8[16] = v250;
                                            v251 = 0;
                                            for (;;) {
                                                v252 = (uint64_t)v247 + (v251 << 2) + 16;
                                                v253 = *(uint32_u *)v252;
                                                v254 = ((v253 >> 16) ^ v253) * 0x85ebca6b;
                                                v255 = ((v254 >> 13) ^ v254) * 0xc2b2ae35;
                                                v256 = ((v255 >> 7) ^ (v255 >> 23)) & *(uint32_u *)&local_108[16];
                                                *(uint32_u *)local_110 = v256;
                                                *(uint64_u *)&local_108[24] = v242 - v256;
                                                *(uint32_u *)&local_108[24] = (v242 < v256 ? (uint32_t)v244 : 0) + (uint32_t)*(uint64_u *)&local_108[24];
                                                v257 = *(uint32_u *)local_110;
                                                if (*(uint32_u *)&local_108[24] <= (v241 < v257 ? (uint32_t)v244 : 0) + (v241 - v257)) break;
                                                v251 = v251 + 1;
                                                if (*(uint64_u *)&local_d8[16] == v251) {
                                                    v258 = v250;
                                                    v186 = *(uint64_u *)local_120;
                                                    goto L_b204;
                                                }
                                            }
                                            v259 = v243;
                                            v186 = *(uint64_u *)local_120;
                                            v260 = v231 + (uint64_t)v242 * 80;
                                            *(uint8_t *)(v260 + v259) = *(uint8_t *)(v247 + v251);
                                            *(uint32_u *)(v260 + (v259 << 2) + 16) = *(uint32_u *)v252;
                                            v231 = *(ptr_u *)v230;
                                            v247 = v231 + v246;
                                            v261 = *(uint128_t *)v247;
                                            v262 = movemask8x16(v_select8x16(v261, v_neg8x16(v261), v261) & v_ne8x16(v261, 0));
                                            v258 = v262 == 0 ? 16 : ctz32(v262);
                                        } else {
                                            v258 = v250;
                                            v251 = v243;
                                        }
                                        v263 = v258 - 1;
                                        if (v263 == (uint32_t)v251) {
                                            v242 = v245;
                                            v243 = v251;
                                        } else {
                                            v264 = (uint32_t)v251;
                                            *(uint8_t *)(v247 + v264) = *(uint8_t *)(v247 + v263);
                                            *(uint32_u *)(v247 + (v264 << 2) + 16) = *(uint32_u *)(v247 + ((uint64_t)v263 << 2) + 16);
                                            v231 = *(ptr_u *)v230;
                                            v242 = v245;
                                            v243 = v263;
                                        }
                                    L_b204:
                                        if ((uint32_t)v258 != 16) break;
                                        v265 = *(uint32_u *)v224;
                                        v241 = (v241 + 1) & (v265 - 1);
                                        v244 = v265;
                                    }
                                    *(uint8_t *)(v231 + (uint64_t)v242 * 80 + v243) = 128;
                                    v266 = (void *)(v223 + 28);
                                    *(uint32_u *)v266 = *(uint32_u *)v266 - 1;
                                    goto break_b213;
                                continue_141455951:
                                    v267 = (v238 - 1) & v238;
                                    v238 = v267;
                                } while (v238 != 0);
                            }
                            if (movemask8x16(v_select8x16(v236, v_neg8x16(v236), v236) & v_ne8x16(v236, 0)) != 0) break;
                            v233 = v234 + 1;
                        }
                    }
                break_b213:
                    if (v190 == v189) {
                        v268 = v189;
                        goto continue_b221;
                    }
                    v268 = v190 + 1;
                    for (;;) {
                        v269 = v268 == v189;
                        if (v268 >= v189) {
                            if (v269) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v188 + (uint64_t)(v268 >> 4) * 80 + (v268 & 0xf)))) goto continue_b221;
                        v268 = v268 + 1;
                    }
                    v268 = v189;
                continue_b221:
                    v194 = (uint64_t)(v268 >> 4) * 80 + ((uint64_t)(v268 & 0xf) << 2) + 16;
                    v190 = v268;
                } while (v194 != *(uint64_u *)&local_d8[24]);
            }
            v270 = *(uint32_u *)local_118;
            v271 = *(uint64_u *)&local_108[32];
            if (v270 == v271) {
                v272 = v271;
                goto continue_b230;
            }
            v272 = v270 + 1;
            for (;;) {
                v273 = v272 == v271;
                if (v272 >= v271) {
                    if (v273) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)((v272 & 0xf) + ((uint64_t)(v272 >> 4) * 400 + local_128)))) goto continue_b230;
                v272 = v272 + 1;
            }
            v272 = v271;
        continue_b230:
            v186 = (uint64_t)(v272 >> 4) * 400 + (v272 & 0xf) * 24 + 16;
            v181 = v272;
        } while (v186 != *(uint64_u *)&local_108[40]);
    }
    v274 = *(uint32_u *)&g_1476611e8;
    v275 = *(ptr_u *)&g_1476611f0;
    v276 = v274 << 4;
    if (v276 == 0) {
        v277 = 0;
    } else {
        v277 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v275 + (uint64_t)(v277 >> 4) * 400 + (v277 & 0xf)))) break;
            v278 = v277 + 1;
            if (v276 == v278) {
                v277 = v276;
                break;
            }
            v277 = v278;
        }
    }
    v279 = (uint64_t)(v274 & 0xfffffff) * 400;
    v280 = (uint64_t)(v277 >> 4) * 400 + (v277 & 0xf) * 24;
    if (v280 != v279) {
        v281 = v279 + 16;
        v282 = v280 + 16;
        do {
            v283 = v275 + v282;
            if (*(uint32_u *)(v283 + 12) == 0) {
                sub_141c725f0(local_98, local_b0, v283);
                if (*(uint8_t *)&local_b0[16] == 1) {
                    v284 = *(uint32_u *)&local_b0[12];
                    *(uint64_u *)((uint64_t)(v284 >> 4) * 144 + *(uint64_u *)local_b0 + ((uint64_t)(v284 & 0xf) << 3) + 16) = *(uint64_u *)v283;
                }
            }
            if (v277 == v276) {
                v285 = v276;
                goto continue_b250;
            }
            v285 = v277 + 1;
            for (;;) {
                v286 = v285 == v276;
                if (v285 >= v276) {
                    if (v286) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v275 + (uint64_t)(v285 >> 4) * 400 + (v285 & 0xf)))) goto continue_b250;
                v285 = v285 + 1;
            }
            v285 = v276;
        continue_b250:
            v282 = (uint64_t)(v285 >> 4) * 400 + (v285 & 0xf) * 24 + 16;
            v277 = v285;
        } while (v282 != v281);
    }
    v287 = *(uint32_u *)local_98;
    v288 = *(ptr_u *)&local_98[8];
    v289 = v287 << 4;
    if (v289 == 0) {
        v290 = 0;
    } else {
        v290 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v288 + (uint64_t)(v290 >> 4) * 144 + (v290 & 0xf)))) break;
            v291 = v290 + 1;
            if (v289 == v291) {
                v290 = v289;
                break;
            }
            v290 = v291;
        }
    }
    local_128 = v287;
    v292 = (uint64_t)v289 * 9;
    v293 = (uint64_t)(v290 >> 4) * 144 + ((uint64_t)(v290 & 0xf) << 3);
    if (v293 != v292) {
        v294 = v292 + 16;
        v295 = *(uint32_u *)&g_1476611e8;
        v296 = v293 + 16;
        do {
            if (v295 != 0) {
                v297 = *(uint64_u *)(v288 + v296);
                v298 = *(ptr_u *)&g_1476611f0;
                v299 = v295 - 1;
                v300 = (uint8_t)v297 & 0x7f;
                v301 = (uint32_t)v297 >> 7;
                for (;;) {
                    v302 = v301 & v299;
                    v303 = v298 + (uint64_t)v302 * 400;
                    v304 = *(uint128_t *)v303;
                    v305 = movemask8x16(v_eq8x16(v304, v_shuffle8x16(v300, v300, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v305 != 0) {
                        v306 = v303 + 16;
                        v307 = (uint16_t)v305;
                        do {
                            v308 = ctz32(v307);
                            if (*(uint64_u *)(v306 + (uint64_t)v308 * 24) != v297) goto continue_141455e21;
                            v309 = v308 | (v302 << 4);
                            if (v309 == -1) {
                                v295 = v295;
                                goto L_b270;
                            }
                            sub_14260a180(&g_1476611e8, v309);
                            v295 = *(uint32_u *)&g_1476611e8;
                            goto L_b270;
                        continue_141455e21:
                            v310 = (v307 - 1) & v307;
                            v307 = v310;
                        } while (v307 != 0);
                    }
                    if (movemask8x16(v_select8x16(v304, v_neg8x16(v304), v304) & v_ne8x16(v304, 0)) != 0) break;
                    v301 = v302 + 1;
                }
                v295 = v295;
            }
        L_b270:
            if (v290 == v289) {
                v311 = v289;
                goto continue_b278;
            }
            v311 = v290 + 1;
            for (;;) {
                v312 = v311 == v289;
                if (v311 >= v289) {
                    if (v312) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v288 + (uint64_t)(v311 >> 4) * 144 + (v311 & 0xf)))) goto continue_b278;
                v311 = v311 + 1;
            }
            v311 = v289;
        continue_b278:
            v296 = (uint64_t)(v311 >> 4) * 144 + ((uint64_t)(v311 & 0xf) << 3) + 16;
            v290 = v311;
        } while (v296 != v294);
    }
    v313 = *(uint32_u *)&g_1476611f8;
    v314 = *(ptr_u *)&g_147661200;
    v315 = v313 << 4;
    if (v315 == 0) {
        v316 = 0;
    } else {
        v316 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v314 + (uint64_t)(v316 >> 4) * 272 + (v316 & 0xf)))) break;
            v317 = v316 + 1;
            if (v315 == v317) {
                v316 = v315;
                break;
            }
            v316 = v317;
        }
    }
    v318 = (uint64_t)(v313 & 0xfffffff) * 272;
    v319 = (uint64_t)(v316 >> 4) * 272 + (uint8_t)(v316 << 4);
    if (v319 != v318) {
        v320 = v318 + 16;
        v321 = v319 + 16;
        do {
            v322 = v314 + v321;
            sub_145555ec0(local_b0, v322);
            v323 = *(uint32_u *)&local_b0[12];
            v324 = ((v323 & 0xf) << 4) + ((uint64_t)(v323 >> 4) * 272 + *(uint64_u *)local_b0);
            if (*(uint8_t *)(v324 + 25) == 255 && *(uint8_t *)(v324 + 24) == 248) {
                sub_141f903c0(local_108, local_b0, v322);
                if (*(uint8_t *)&local_b0[16] == 1) {
                    v325 = *(uint32_u *)&local_b0[12];
                    *(uint64_u *)((uint64_t)(v325 >> 4) * 144 + *(uint64_u *)local_b0 + ((uint64_t)(v325 & 0xf) << 3) + 16) = *(uint64_u *)v322;
                }
            }
            if (v316 == v315) {
                v326 = v315;
                goto continue_b299;
            }
            v326 = v316 + 1;
            for (;;) {
                v327 = v326 == v315;
                if (v326 >= v315) {
                    if (v327) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v314 + (uint64_t)(v326 >> 4) * 272 + (v326 & 0xf)))) goto continue_b299;
                v326 = v326 + 1;
            }
            v326 = v315;
        continue_b299:
            v321 = (uint64_t)(v326 >> 4) * 272 + (uint8_t)(v326 << 4) + 16;
            v316 = v326;
        } while (v321 != v320);
    }
    v328 = *(uint32_u *)local_108;
    v329 = *(ptr_u *)&local_108[8];
    v330 = v328 << 4;
    if (v330 == 0) {
        v331 = 0;
    } else {
        v331 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v329 + (uint64_t)(v331 >> 4) * 144 + (v331 & 0xf)))) break;
            v332 = v331 + 1;
            if (v330 == v332) {
                v331 = v330;
                break;
            }
            v331 = v332;
        }
    }
    *(uint64_u *)local_120 = v328;
    v333 = (uint64_t)v330 * 9;
    v334 = (uint64_t)(v331 >> 4) * 144 + ((uint64_t)(v331 & 0xf) << 3);
    if (v334 != v333) {
        v335 = v333 + 16;
        v336 = *(uint32_u *)&g_1476611f8;
        v337 = v334 + 16;
        do {
            if (v336 != 0) {
                v338 = *(uint64_u *)(v329 + v337);
                v339 = *(ptr_u *)&g_147661200;
                v340 = ((v338 >> 33) ^ v338) * 0xff51afd7ed558ccd;
                v341 = ((v340 >> 33) ^ v340) * 0xc4ceb9fe1a85ec53;
                v342 = (v341 >> 33) ^ v341;
                v343 = v336 - 1;
                v344 = (uint8_t)v342 & 0x7f;
                v345 = v342 >> 7;
                for (;;) {
                    v346 = v345 & v343;
                    v347 = v339 + (uint64_t)v346 * 272;
                    v348 = *(uint128_t *)v347;
                    v349 = movemask8x16(v_eq8x16(v348, v_shuffle8x16(v344, v344, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v349 != 0) {
                        v350 = v347 + 16;
                        v351 = (uint16_t)v349;
                        do {
                            v352 = ctz32(v351);
                            if (*(uint64_u *)(v350 + (v352 << 4)) != v338) goto continue_14145634d;
                            v353 = v352 | (v346 << 4);
                            if (v353 == -1) {
                                v336 = v336;
                                goto L_b394;
                            }
                            sub_1408766e0(v353);
                            v336 = *(uint32_u *)&g_1476611f8;
                            goto L_b394;
                        continue_14145634d:
                            v354 = (v351 - 1) & v351;
                            v351 = v354;
                        } while (v351 != 0);
                    }
                    if (movemask8x16(v_select8x16(v348, v_neg8x16(v348), v348) & v_ne8x16(v348, 0)) != 0) break;
                    v345 = v346 + 1;
                }
                v336 = v336;
            }
        L_b394:
            if (v331 == v330) {
                v355 = v330;
                goto continue_b402;
            }
            v355 = v331 + 1;
            for (;;) {
                v356 = v355 == v330;
                if (v355 >= v330) {
                    if (v356) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v329 + (uint64_t)(v355 >> 4) * 144 + (v355 & 0xf)))) goto continue_b402;
                v355 = v355 + 1;
            }
            v355 = v330;
        continue_b402:
            v337 = (uint64_t)(v355 >> 4) * 144 + ((uint64_t)(v355 & 0xf) << 3) + 16;
            v331 = v355;
        } while (v337 != v335);
    }
    sub_141ded3c0(local_d8);
    v357 = *(uint64_u *)&local_d8[8];
    if (v357 != 0) {
        sub_144d9c130(v357);
    }
    v358 = local_128;
    v359 = *(uint64_u *)local_120;
    if (v358 != 0) {
        v360 = (v358 << 4) + (v358 << 7);
        v361 = 0;
        do {
            v362 = v288 + v361;
            if (!sub_overflow_s8(0, *(uint8_t *)v362)) {
                *(uint8_t *)v362 = 128;
            }
            v363 = v362 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v363)) {
                *(uint8_t *)v363 = 128;
            }
            v364 = v362 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v364)) {
                *(uint8_t *)v364 = 128;
            }
            v365 = v362 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v365)) {
                *(uint8_t *)v365 = 128;
            }
            v366 = v362 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v366)) {
                *(uint8_t *)v366 = 128;
            }
            v367 = v362 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v367)) {
                *(uint8_t *)v367 = 128;
            }
            v368 = v362 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v368)) {
                *(uint8_t *)v368 = 128;
            }
            v369 = v362 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v369)) {
                *(uint8_t *)v369 = 128;
            }
            v370 = v362 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v370)) {
                *(uint8_t *)v370 = 128;
            }
            v371 = v362 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v371)) {
                *(uint8_t *)v371 = 128;
            }
            v372 = v362 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v372)) {
                *(uint8_t *)v372 = 128;
            }
            v373 = v362 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v373)) {
                *(uint8_t *)v373 = 128;
            }
            v374 = v362 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v374)) {
                *(uint8_t *)v374 = 128;
            }
            v375 = v362 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v375)) {
                *(uint8_t *)v375 = 128;
            }
            v376 = v362 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v376)) {
                *(uint8_t *)v376 = 128;
            }
            v377 = v362 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v377)) {
                *(uint8_t *)v377 = 128;
            }
            v361 = v361 + 144;
        } while (v360 != v361);
    }
    if (v288 != NULL) {
        sub_144d9c130(v288);
    }
    if (v359 == 0) {
        if (v329 == NULL) {
            return;
        }
        sub_144d9c130(v329); return;
    }
    v378 = (v359 << 4) + (v359 << 7);
    v379 = 0;
    do {
        v380 = v329 + v379;
        if (!sub_overflow_s8(0, *(uint8_t *)v380)) {
            *(uint8_t *)v380 = 128;
        }
        v381 = v380 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v381)) {
            *(uint8_t *)v381 = 128;
        }
        v382 = v380 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v382)) {
            *(uint8_t *)v382 = 128;
        }
        v383 = v380 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v383)) {
            *(uint8_t *)v383 = 128;
        }
        v384 = v380 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v384)) {
            *(uint8_t *)v384 = 128;
        }
        v385 = v380 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v385)) {
            *(uint8_t *)v385 = 128;
        }
        v386 = v380 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v386)) {
            *(uint8_t *)v386 = 128;
        }
        v387 = v380 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v387)) {
            *(uint8_t *)v387 = 128;
        }
        v388 = v380 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v388)) {
            *(uint8_t *)v388 = 128;
        }
        v389 = v380 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v389)) {
            *(uint8_t *)v389 = 128;
        }
        v390 = v380 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v390)) {
            *(uint8_t *)v390 = 128;
        }
        v391 = v380 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v391)) {
            *(uint8_t *)v391 = 128;
        }
        v392 = v380 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v392)) {
            *(uint8_t *)v392 = 128;
        }
        v393 = v380 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v393)) {
            *(uint8_t *)v393 = 128;
        }
        v394 = v380 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v394)) {
            *(uint8_t *)v394 = 128;
        }
        v395 = v380 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v395)) {
            *(uint8_t *)v395 = 128;
        }
        v379 = v379 + 144;
    } while (v378 != v379);
    if (v329 == NULL) {
        return;
    }
    sub_144d9c130(v329); return;
}
