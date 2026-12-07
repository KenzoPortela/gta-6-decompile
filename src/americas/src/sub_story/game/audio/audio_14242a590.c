#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14242a590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/stats/stats_1404ed450.h"
#include "americas/src/sub_story/game/vfx/vfx_1407c4390.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/streaming/streaming_141f70110.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd1ac0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/network/network_1452db090.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14242a590(uint32_t a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_14242a590_32 *v1;
    struct s_14242a590_33 *v2;
    uint64_t v3, v4, v17, v20, v24, v41, v48, v51, v52, v53, v54, v60, v61, v62, v63, v64, v65, v69, v80,
        v81, v84, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v120, v121, v122, v127, v128, v129, v130, v134, v135, v150, v151,
        v153, v160, v163, v164, v165, v166, v167, v169, v178, v179, v191;
    uint32_t v5, v6, v8, v10, v11, v12, v13, v15, v16, v19, v21, v22, v23, v26, v27, v28, v31, v32, v35,
        v37, v38, v39, v45, v46, v47, v50, v59, v70, v71, v72, v73, v74, v75, v77, v78, v79, v83, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v119, v126, v139, v142,
        v145, v146, v147, v152, v161, v180, v182, v184, v192, v194, v196;
    bool v7, v9, v148, v181, v186, v190, v193, v198, v202;
    uint128_t v14, v18, v30, v34, v82, v175, v176;
    void *v25, *v29, *v33, *v36, *v42, *v43, *v49, *v58, *v67, *v125, *v132, *v136, *v137, *v162, *v171,
        *v173, *v174, *v177;
    struct s_1404ed450_1 *v40;
    uint8_t v44, v76, v140, v143;
    struct s_14242a590_34 *v55;
    v256_t v56, v57, v123, v124, v154, v155, v156, v157, v158, v159;
    struct s_14242a590_37 *v66;
    struct s_14242a590_38 *v68;
    struct s_14242a590_35 *v131;
    struct s_14242a590_36 *v133;
    struct s_14242a590_39 *v138;
    struct s_14242a590_40 *v141;
    struct s_14242a590_41 *v144;
    int32_t v149;
    uint16_t v168;
    struct s_14242a590_44 *v170, *v172;
    int64_t v183, v185, v187, v188, v189, v195, v197, v199, v200, v201;
    uint8_t local_9a88[44];
    uint8_t local_9a5c[68];
    uint128_t local_9a18;
    uint128_t local_9a08;
    uint8_t local_99f8[40];
    uint8_t local_99c8[40];
    uint8_t local_9998[40];
    uint8_t local_9970[1224];
    uint8_t local_94a8[80];
    uint8_t local_9458[8];
    uint8_t local_9450[1085];
    uint8_t local_9008[400];
    uint8_t local_8e78[17424];

    __chkstk();
    v1 = (struct s_14242a590_32 *)a8;
    v2 = (struct s_14242a590_33 *)a7;
    v3 = a6;
    v4 = a5;
    *(uint32_u *)local_9a5c = a2;
    if (((a1 == 0) | (a2 == 0)) != 0) {
        return;
    }
    *(uint64_u *)&local_9a5c[36] = a3;
    *(uint64_u *)&local_9a5c[44] = v4;
    *(uint64_u *)&local_9a5c[52] = a4;
    *(uint64_u *)&local_9a5c[60] = v3;
    v5 = *(uint32_u *)&g_14759a5e0;
    for (;;) {
        if (__builtin_expect(!!((v5 & 0x10000ff) == 0), 1)) {
            v6 = atomic_cas32((uint64_t)&g_14759a5e0, v5, v5 | 0x1000000);
            v7 = v5 == v6;
            if (v5 != v6) {
                v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                continue;
            }
            v8 = *(uint32_u *)g_149d275d0;
            v9 = v8 == 0;
            if (!v9) {
                v10 = v8 - 1;
                v11 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
                v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
                v13 = (v12 >> 16) ^ v12;
                v14 = (uint8_t)v13 & 0x7f;
                v15 = v13 >> 7;
                for (;;) {
                    v16 = v15 & v10;
                    v17 = (uint64_t)v16 * 0x94510;
                    v18 = *(uint128_t *)(g_149d275e0 + v17);
                    v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v19 != 0) {
                        v20 = v17 + (uint64_t)&g_149d275f0;
                        v21 = (uint16_t)v19;
                        do {
                            v22 = ctz32(v21);
                            if (*(uint32_u *)(v20 + (uint64_t)v22 * 0x9450) != a1) goto continue_14242a77e;
                            v23 = (v16 << 4) | v22;
                            if (v23 == -1) goto break_b35;
                            v24 = (uint64_t)(v22 & 0xf) * 0x9450 + ((uint64_t)(v23 >> 4) * 0x94510 + (uint64_t)g_149d275d0);
                            v25 = (void *)(v24 + 64);
                            v26 = *(uint32_u *)v25;
                            if (__builtin_expect(!!(v26 != 0), 0)) {
                                v27 = *(uint32_u *)local_9a5c;
                                v28 = v26 - 1;
                                v29 = (void *)(v24 + 80);
                                v30 = (uint8_t)v27 & 0x7f;
                                v31 = v27 >> 7;
                                for (;;) {
                                    v32 = v31 & v28;
                                    v33 = v29 + (uint64_t)v32 * 0x4a10;
                                    v34 = *(uint128_t *)v33;
                                    v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v35 != 0) {
                                        v36 = v33 + 16;
                                        v37 = (uint16_t)v35;
                                        do {
                                            v38 = ctz32(v37);
                                            if (*(uint32_u *)(v36 + (uint64_t)v38 * 1184) != v27) goto continue_14242a836;
                                            v39 = (v32 << 4) | v38;
                                            if (v39 == -1) goto break_b99;
                                            v40 = *(ptr_u *)&local_9a5c[36];
                                            v41 = (uint64_t)(v38 & 0xf) * 1184 + ((uint64_t)v29 + (uint64_t)(v39 >> 4) * 0x4a10);
                                            v42 = (void *)(v41 + 32);
                                            *(uint8_t *)v42 = 0;
                                            v43 = (void *)(v41 + 36);
                                            *(uint32_u *)v43 = *(uint32_u *)v43 + 1;
                                            *(uint64_u *)&local_99c8[32] = v1->f0x20_64;
                                            *(v256_u *)local_99c8 = *(v256_u *)v1;
                                            sub_14242b6b0(v42, v40, local_99c8);
                                            v44 = *(uint8_t *)(v41 + 33);
                                            sub_140465670(&g_14759a5e0);
                                            if (v44 != 0) {
                                                sub_14242bfd0(v1, v40);
                                                return;
                                            }
                                            return;
                                        continue_14242a836:
                                            v45 = (v37 - 1) & v37;
                                            v37 = v45;
                                        } while (v37 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
                                    v31 = v32 + 1;
                                }
                            }
                        break_b99:
                            if (*(uint32_u *)(v24 + 68) == v26 * 1392 / 100) {
                                sub_140465670(&g_14759a5e0); return;
                            }
                            *(uint16_u *)local_94a8 = 0;
                            *(uint32_u *)&local_94a8[4] = 0;
                            *(v256_u *)&local_94a8[32] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_94a8[16] = v256(0, 0, 0, 0);
                            *(uint64_u *)&local_94a8[48] = 0xffffffff00000000;
                            *(uint16_u *)&local_94a8[56] = 0xffff;
                            *(uint64_u *)local_9458 = 12;
                            *(uint64_u *)&local_9450[1056] = 0x1ffff0001ffff;
                            *(uint64_u *)&local_9450[1064] = 0;
                            sub_14242b7f0(v25, local_9998, local_9a5c);
                            v46 = *(uint32_u *)&local_9998[12];
                            if (__builtin_expect(!!(*(uint8_t *)&local_9998[16] == 0), 1)) {
                                v47 = v46;
                                goto L_b109;
                            }
                            v48 = v46 & 0xf;
                            v49 = *(ptr_u *)local_9998;
                            v50 = *(uint32_u *)local_9a5c;
                            *(ptr_u *)&local_9a5c[12] = v2;
                            v51 = v46 >> 4;
                            v52 = v48 * 1184;
                            v53 = v51 * 0x4a10;
                            v54 = v52 + ((uint64_t)v49 + v53);
                            v55 = (struct s_14242a590_34 *)(v54 + 32);
                            *(uint32_u *)(v54 + 16) = v50;
                            v56 = *(v256_u *)local_94a8;
                            v57 = *(v256_u *)&local_94a8[48];
                            *(v256_u *)(v54 + 64) = *(v256_u *)&local_94a8[32];
                            *(v256_u *)v55 = v56;
                            *(v256_u *)(v54 + 80) = v57;
                            v58 = (void *)(v54 + 112);
                            *(uint64_u *)v58 = 12;
                            v59 = *(uint32_u *)&local_9458[4];
                            if (__builtin_expect(!!(v59 == 0), 0)) {
                                v60 = (uint64_t)&local_9450[1056];
                                goto L_b108;
                            }
                            v61 = (uint64_t)v59 * 88;
                            *(ptr_u *)&local_9a5c[4] = v1;
                            if (v59 > 12) {
                                *(uint32_u *)v58 = v59;
                            }
                            v62 = (uint64_t)v49 + (v53 + v52) + 120;
                            v63 = 0;
                            v64 = v59;
                            v65 = (uint64_t)local_9458 + v61 + 8;
                            for (;;) {
                                v66 = *(ptr_u *)(local_9a88 + v63 + 1592);
                                v67 = (void *)(v62 + v63);
                                *(ptr_u *)v67 = v66;
                                if (v66 != NULL) {
                                    v68 = (struct s_14242a590_38 *)v66->f0x30_64;
                                    *(uint64_u *)&local_9a5c[28] = v64;
                                    *(uint64_u *)&local_9a5c[20] = v65;
                                    sub_144e4e0f0(v68->f0x10_64);
                                    v65 = *(uint64_u *)&local_9a5c[20];
                                    v64 = *(uint64_u *)&local_9a5c[28];
                                }
                                v69 = (uint64_t)local_9450 + v63;
                                *(uint32_u *)(v67 + 40) = *(uint32_u *)(v69 + 40);
                                *(v256_u *)(v67 + 8) = *(v256_u *)(v69 + 8);
                                *(v256_u *)(v67 + 48) = *(v256_u *)(v69 + 48);
                                *(uint64_u *)(v67 + 80) = *(uint64_u *)(v69 + 80);
                                if (v69 + 88 == v65) {
                                    v60 = (uint64_t)&local_9450[1056];
                                    goto L_b107;
                                }
                                v63 = v63 + 88;
                            }
                        continue_14242a77e:
                            v70 = (v21 - 1) & v21;
                            v21 = v70;
                        } while (v21 != 0);
                    }
                    if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                    v15 = v16 + 1;
                }
            }
        break_b35:
            v71 = v8 * 1392 / 100;
            if (*(uint32_u *)&g_149d275d4 == v71) {
                sub_140465670(&g_14759a5e0); return;
            }
            *(ptr_u *)&local_9a5c[12] = v2;
            *(ptr_u *)&local_9a5c[4] = v1;
            *(uint8_t *)local_94a8 = 0;
            *(uint64_u *)&local_94a8[16] = 2;
            v72 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
            *(uint64_u *)&local_94a8[32] = 0x8080808080808080;
            *(uint64_u *)&local_94a8[40] = 0x8080808080808080;
            *(uint64_u *)&local_8e78[17408] = 0x8080808080808080;
            *(uint64_u *)&local_8e78[17416] = 0x8080808080808080;
            v73 = ((v72 >> 13) ^ v72) * 0xc2b2ae35;
            v74 = (v73 >> 16) ^ v73;
            v75 = v74 >> 7;
            v76 = (uint8_t)v74 & 0x7f;
            if (__builtin_expect(!!(v9), 0)) {
                __trap("bp");
            }
            v77 = v8 - 1;
            v78 = v75;
            for (;;) {
                v79 = v78 & v77;
                v80 = (uint64_t)v79 * 0x94510;
                v81 = v80 + (uint64_t)g_149d275e0;
                v82 = *(uint128_t *)v81;
                v83 = movemask8x16(v_eq8x16(v82, v_shuffle8x16((uint128_t)v76, (uint128_t)v76, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v83 != 0), 0)) {
                    v84 = v80 + (uint64_t)&g_149d275f0;
                    v85 = (uint16_t)v83;
                    for (;;) {
                        v86 = ctz32(v85);
                        if (*(uint32_u *)(v84 + (uint64_t)v86 * 0x9450) == a1) {
                            v87 = v8 << 4;
                            v88 = v86 | (v79 << 4);
                            if (v88 == v87) {
                                v89 = v87;
                            } else {
                                v90 = v88;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(g_149d275d0 + (uint64_t)(v90 >> 4) * 0x94510 + (v90 & 0xf) + 16))) {
                                        v89 = v90;
                                        goto L_b167;
                                    }
                                    v91 = v90 + 1;
                                    v90 = v91;
                                } while (v87 != v90);
                                v89 = v87;
                            }
                        L_b167:
                            v1 = *(ptr_u *)&local_9a5c[4];
                            v2 = *(ptr_u *)&local_9a5c[12];
                            goto break_b54;
                        }
                        v92 = (v85 - 1) & v85;
                        if (v92 == 0) break;
                        v85 = v92;
                    }
                }
                v93 = movemask8x16(v_select8x16(v82, v_neg8x16(v82), v82) & v_ne8x16(v82, 0));
                if (v93 == 0) goto continue_14242a922;
                v94 = *(uint32_u *)&g_149d275d4;
                if (v94 == v71) {
                    __trap("bp");
                }
                v95 = ctz32(v93);
                v96 = v8 << 4;
                v97 = (v79 << 4) | v95;
                *(uint8_t *)(v81 + v95) = v76;
                *(uint32_u *)&g_149d275d4 = v94 + 1;
                if (v97 == v96) {
                    v89 = v96;
                    v1 = *(ptr_u *)&local_9a5c[4];
                    v2 = *(ptr_u *)&local_9a5c[12];
                } else {
                    v1 = *(ptr_u *)&local_9a5c[4];
                    v2 = *(ptr_u *)&local_9a5c[12];
                    v98 = v97;
                    do {
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(g_149d275d0 + (uint64_t)(v98 >> 4) * 0x94510 + (v98 & 0xf) + 16))), 1)) {
                            v89 = v98;
                            goto L_b53;
                        }
                        v99 = v98 + 1;
                        v98 = v99;
                    } while (v96 != v98);
                    v89 = v96;
                }
            L_b53:
                *(uint64_u *)&local_94a8[16] = 2;
                *(uint64_u *)&local_94a8[32] = 0x8080808080808080;
                *(uint64_u *)&local_94a8[40] = 0x8080808080808080;
                *(uint64_u *)&local_8e78[17408] = 0x8080808080808080;
                *(uint64_u *)&local_8e78[17416] = 0x8080808080808080;
                v100 = (uint64_t)(v89 & 0xf) * 0x9450 + ((uint64_t)(v89 >> 4) * 0x94510 + (uint64_t)g_149d275d0);
                *(uint32_u *)(v100 + 32) = a1;
                *(uint8_t *)(v100 + 48) = 0;
                *(uint64_u *)(v100 + 64) = 2;
                *(uint64_u *)(v100 + 80) = 0x8080808080808080;
                *(uint64_u *)((void *)(v100 + 80) + 8) = 0x8080808080808080;
                *(uint64_u *)(v100 + 0x4a60) = 0x8080808080808080;
                *(uint64_u *)((void *)(v100 + 0x4a60) + 8) = 0x8080808080808080;
                break;
            continue_14242a922:
                v78 = v79 + 1;
            }
        break_b54:
            v101 = 0;
            do {
                v102 = (uint64_t)local_9a88 + v101;
                v103 = v102 + 1536;
                if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                    *(uint8_t *)v103 = 128;
                    sub_141f70110(v102 + 1568);
                }
                v104 = v102 + 1537;
                if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                    *(uint8_t *)v104 = 128;
                    sub_141f70110(v102 + 2752);
                }
                v105 = v102 + 1538;
                if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                    *(uint8_t *)v105 = 128;
                    sub_141f70110(v102 + 3936);
                }
                v106 = v102 + 1539;
                if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                    *(uint8_t *)v106 = 128;
                    sub_141f70110(v102 + 5120);
                }
                v107 = v102 + 1540;
                if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                    *(uint8_t *)v107 = 128;
                    sub_141f70110(v102 + 6304);
                }
                v108 = v102 + 1541;
                if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                    *(uint8_t *)v108 = 128;
                    sub_141f70110(v102 + 7488);
                }
                v109 = v102 + 1542;
                if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                    *(uint8_t *)v109 = 128;
                    sub_141f70110(v102 + 8672);
                }
                v110 = v102 + 1543;
                if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                    *(uint8_t *)v110 = 128;
                    sub_141f70110(v102 + 9856);
                }
                v111 = v102 + 1544;
                if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                    *(uint8_t *)v111 = 128;
                    sub_141f70110(v102 + 0x2b20);
                }
                v112 = v102 + 1545;
                if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                    *(uint8_t *)v112 = 128;
                    sub_141f70110(v102 + 0x2fc0);
                }
                v113 = v102 + 1546;
                if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                    *(uint8_t *)v113 = 128;
                    sub_141f70110(v102 + 0x3460);
                }
                v114 = v102 + 1547;
                if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                    *(uint8_t *)v114 = 128;
                    sub_141f70110(v102 + 0x3900);
                }
                v115 = v102 + 1548;
                if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                    *(uint8_t *)v115 = 128;
                    sub_141f70110(v102 + 0x3da0);
                }
                v116 = v102 + 1549;
                if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                    *(uint8_t *)v116 = 128;
                    sub_141f70110(v102 + 0x4240);
                }
                v117 = v102 + 1550;
                if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                    *(uint8_t *)v117 = 128;
                    sub_141f70110(v102 + 0x46e0);
                }
                v118 = v102 + 1551;
                if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                    *(uint8_t *)v118 = 128;
                    sub_141f70110(v102 + 0x4b80);
                }
                v101 = v101 + 0x4a10;
            } while (v101 != 0x9420);
            *(uint16_u *)local_94a8 = 0;
            *(uint32_u *)&local_94a8[4] = 0;
            *(v256_u *)&local_94a8[32] = v256(0, 0, 0, 0);
            *(v256_u *)&local_94a8[16] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_94a8[48] = 0xffffffff00000000;
            *(uint16_u *)&local_94a8[56] = 0xffff;
            *(uint64_u *)local_9458 = 12;
            *(uint64_u *)&local_9450[1056] = 0x1ffff0001ffff;
            *(uint64_u *)&local_9450[1064] = 0;
            sub_14242b7f0(g_149d275d0 + (uint64_t)(v89 >> 4) * 0x94510 + (uint64_t)(v89 & 0xf) * 0x9450 + 64, local_9998, local_9a5c);
            v119 = *(uint32_u *)&local_9998[12];
            if (*(uint8_t *)&local_9998[16] != 0) {
                v48 = v119 & 0xf;
                v49 = *(ptr_u *)local_9998;
                v51 = v119 >> 4;
                v120 = v48 * 1184;
                v121 = v51 * 0x4a10;
                v122 = v120 + ((uint64_t)v49 + v121);
                v55 = (struct s_14242a590_34 *)(v122 + 32);
                *(uint32_u *)(v122 + 16) = *(uint32_u *)local_9a5c;
                v123 = *(v256_u *)local_94a8;
                v124 = *(v256_u *)&local_94a8[48];
                *(v256_u *)(v122 + 64) = *(v256_u *)&local_94a8[32];
                *(v256_u *)v55 = v123;
                *(v256_u *)(v122 + 80) = v124;
                v125 = (void *)(v122 + 112);
                *(uint64_u *)v125 = 12;
                v126 = *(uint32_u *)&local_9458[4];
                if (v126 == 0) {
                    v60 = (uint64_t)&local_9450[1056];
                } else {
                    v127 = (uint64_t)v126 * 88;
                    if (v126 > 12) {
                        *(uint32_u *)v125 = v126;
                    }
                    v128 = (uint64_t)v49 + (v121 + v120) + 120;
                    v129 = 0;
                    v64 = v126;
                    v130 = (uint64_t)local_9458 + v127 + 8;
                    do {
                        v131 = *(ptr_u *)(local_9a88 + v129 + 1592);
                        v132 = (void *)(v128 + v129);
                        *(ptr_u *)v132 = v131;
                        if (v131 != NULL) {
                            *(uint64_u *)&local_9a5c[28] = v64;
                            v133 = (struct s_14242a590_36 *)v131->f0x30_64;
                            *(uint64_u *)&local_9a5c[20] = v130;
                            sub_144e4e0f0(v133->f0x10_64);
                            v130 = *(uint64_u *)&local_9a5c[20];
                            v64 = *(uint64_u *)&local_9a5c[28];
                        }
                        v134 = (uint64_t)local_9450 + v129;
                        *(uint32_u *)(v132 + 40) = *(uint32_u *)(v134 + 40);
                        *(v256_u *)(v132 + 8) = *(v256_u *)(v134 + 8);
                        *(v256_u *)(v132 + 48) = *(v256_u *)(v134 + 48);
                        *(uint64_u *)(v132 + 80) = *(uint64_u *)(v134 + 80);
                        v129 = v129 + 88;
                    } while (v134 + 88 != v130);
                    v60 = (uint64_t)&local_9450[1056];
                L_b107:
                    v1 = *(ptr_u *)&local_9a5c[4];
                    v55->f0x54_32 = v64;
                }
            L_b108:
                *(uint128_u *)((void *)v55 + 1144) = *(uint128_u *)v60;
                v2 = *(ptr_u *)&local_9a5c[12];
                goto L_b110;
            }
            v47 = v119;
        L_b109:
            v51 = v47 >> 4;
            v48 = v47 & 0xf;
            v49 = *(ptr_u *)local_9998;
        L_b110:
            sub_141f70110(local_94a8);
            v135 = v48 * 1184 + (v51 * 0x4a10 + (uint64_t)v49);
            v136 = (void *)(v135 + 32);
            sub_140465670(&g_14759a5e0);
            v137 = (void *)(v135 + 36);
            *(uint32_u *)v137 = *(uint32_u *)v137 + 1;
            v138 = *(ptr_u *)&local_9a5c[60];
            v40 = *(ptr_u *)&local_9a5c[36];
            if (v138 == NULL) {
                v139 = 0x1ffff;
            } else {
                v140 = v138->f0x30_8;
                v141 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v140 << 3));
                v142 = (uint32_t)(((uint64_t)v138 - v141->f0x0_64) / v141->f0x8_32) & 0x1ffff;
                v139 = (((uint32_t)v140 & 0x1f) << 17) | v142 | ((*(uint32_u *)(v141->f0x28_64 + ((uint64_t)v142 << 2)) << 5) & 0xffc00000);
            }
            *(uint32_u *)(v135 + 1180) = v139;
            *(uint64_u *)&local_99f8[32] = v1->f0x20_64;
            *(v256_u *)local_99f8 = *(v256_u *)v1;
            sub_14242b6b0(v136, v40, local_99f8);
            if (v2 != NULL) {
                v143 = v2->f0x30_8;
                v144 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v143 << 3));
                v145 = (uint32_t)(((uint64_t)v2 - v144->f0x0_64) / v144->f0x8_32) & 0x1ffff;
                *(uint32_u *)(v135 + 1176) = (((uint32_t)v143 & 0x1f) << 17) | v145 | ((*(uint32_u *)(v144->f0x28_64 + ((uint64_t)v145 << 2)) << 5) & 0xffc00000);
                *(uint8_t *)(v135 + 33) = 1;
                sub_14242bfd0(v1, v40);
                return;
            }
            v146 = *(uint32_u *)&g_14759a5c8;
            for (;;) {
                if ((v146 & 0x10000ff) == 0) {
                    v147 = atomic_cas32((uint64_t)&g_14759a5c8, v146, v146 | 0x1000000);
                    v148 = v146 == v147;
                    if (v146 != v147) {
                        v146 = v148 ? (uint64_t)v146 : (uint64_t)v147;
                        continue;
                    }
                    v149 = (uint32_t)sub_14242bed0();
                    if (v149 == -1) {
                        sub_140465670(&g_14759a5c8);
                        return;
                    }
                    v150 = (int64_t)v149 * 40;
                    v151 = v150 + (uint64_t)g_149dbbaf0;
                    *(uint64_u *)(v135 + 1184) = v151;
                    *(uint32_u *)&local_9008[368] = 0;
                    *(uint128_u *)&local_9008[376] = 0;
                    *(ptr_u *)&local_9008[392] = local_8e78;
                    *(uint32_u *)&local_9008[384] = 6;
                    *(uint64_u *)&local_8e78[48] = 128;
                    *(uint32_u *)&local_8e78[568] = 0;
                    sub_1451ae520(local_9998);
                    if (*(uint8_t *)(*(uint64_u *)local_9998 + 30) != 3) {
                        memcpy(local_94a8, local_9998, 1264);
                    } else {
                        v152 = *(uint32_u *)&local_9998[36];
                        *(v256_u *)local_94a8 = *(v256_u *)local_9998;
                        *(uint64_u *)&local_94a8[32] = 256;
                        if (v152 != 0) {
                            v153 = (uint64_t)v152 << 2;
                            if (v152 >= 257) {
                                *(uint32_u *)&local_94a8[32] = v152;
                            }
                            memcpy(&local_94a8[40], local_9970, v153);
                            *(uint32_u *)&local_94a8[36] = v152;
                        }
                        v154 = *(v256_u *)&local_9970[1024];
                        v155 = *(v256_u *)&local_9970[1101];
                        v156 = *(v256_u *)&local_9970[1088];
                        *(v256_u *)&local_9450[1008] = *(v256_u *)&local_9970[1056];
                        v157 = *(v256_u *)&local_9970[1144];
                        *(v256_u *)&local_9450[1053] = v155;
                        *(v256_u *)&local_9450[1040] = v156;
                        *(v256_u *)&local_9450[976] = v154;
                        v158 = *(v256_u *)&local_9970[1176];
                        *(v256_u *)local_9008 = v157;
                        v159 = *(v256_u *)&local_9970[1192];
                        *(v256_u *)&local_9008[32] = v158;
                        *(v256_u *)&local_9008[48] = v159;
                    }
                    v160 = v150 + (uint64_t)g_149dbbb10;
                    *(ptr_u *)local_94a8 = local_9008;
                    v161 = *(uint32_u *)v160;
                    *(uint64_u *)&local_9008[376] = v151;
                    if (__builtin_expect(!!(v161 == 3), 0)) {
                        sub_144e71130(*(uint32_u *)(g_149dbbb08 + v150));
                        *(uint16_u *)(g_149dbbb0e + v150) = 0;
                        *(uint32_u *)v160 = 0;
                        v162 = *(ptr_u *)v151;
                        if (v162 == NULL) goto L_b161;
                        v163 = v150 + (uint64_t)g_149dbbb0c;
                        memset(v162, 0, (uint32_t)*(uint16_u *)v163 << 6);
                        if (*(uint16_u *)v163 != 0) {
                            v164 = 0;
                            v165 = 42;
                            do {
                                v164 = v164 + 1;
                                v166 = *(uint64_u *)v151 + v165;
                                *(uint64_u *)(v166 - 10) = 0xffffffff00000000;
                                *(uint8_t *)v166 = 0;
                                *(uint16_u *)(v166 - 2) = 0xffff;
                                v165 = v165 + 64;
                            } while (v164 < *(uint16_u *)v163);
                        }
                    }
                    v167 = *(uint64_u *)v151;
                    if (__builtin_expect(!!(v167 == 0), 0)) {
                    L_b161:
                        sub_144ec6720();
                        v168 = *(uint16_u *)(g_149dbbb0c + v150);
                        v169 = (uint32_t)v168 << 6;
                        v170 = (struct s_14242a590_44 *)sub_144f97130(v169);
                        if (__builtin_expect(!!(v168 != 0 && v170 != NULL), 1)) {
                            v171 = (void *)v170 + v169;
                            v172 = v170;
                            do {
                                *(v256_u *)((void *)v172 + 16) = v256(0, 0, 0, 0);
                                *(v256_u *)v172 = v256(0, 0, 0, 0);
                                v172->f0x20_64 = 0xffffffff00000000;
                                v172->f0x28_16 = 0xffff;
                                v172 = (void *)v172 + 64;
                            } while (v172 != v171);
                        }
                        *(ptr_u *)v151 = v170;
                        sub_144ec6670();
                        *(uint8_t *)(g_149dbbb14 + v150) = 1;
                        v167 = *(uint64_u *)v151;
                    }
                    sub_144f65500(*(uint64_u *)local_94a8, v167, *(uint16_u *)(g_149dbbb0c + v150), 0);
                    v173 = *(ptr_u *)&local_9a5c[44];
                    v174 = *(ptr_u *)&local_9a5c[52];
                    *(uint64_u *)(*(uint64_u *)local_94a8 + 16) = v151;
                    v175 = *(uint128_t *)v174;
                    v176 = *(uint128_t *)v173;
                    v177 = (void *)sub_144febb80(local_94a8);
                    local_9a18 = v176;
                    local_9a08 = v175;
                    ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v177, &local_9a08, &local_9a18, 0);
                    ((void (*)(FD_ANYARGS))sub_144f64030)(local_94a8, v138, 0, 0);
                    sub_1400d0610(local_94a8, 1);
                    *(uint64_u *)&local_8e78[48] = 128;
                    *(uint32_u *)&local_9008[388] = 0;
                    v178 = *(uint64_u *)&local_9008[392];
                    if (__builtin_expect(!!((uint64_t)local_8e78 != v178 && v178 != 0), 1)) {
                        sub_144d9c130(v178);
                    }
                    *(uint32_u *)&local_9008[384] = 6;
                    *(uint64_u *)&local_9008[392] = 0;
                    sub_144f67c80(local_94a8);
                    sub_140465670(&g_14759a5c8);
                    return;
                }
                v179 = v146;
                v180 = atomic_cas32((uint64_t)&g_14759a5c8, v146, v146 + 0x10000);
                v181 = v146 == v180;
                if (v146 != v180) {
                    v146 = v181 ? v179 : (uint64_t)v180;
                    continue;
                }
                v182 = ((uint32_t)*(uint64_u *)&g_14759a5d8 >> 7) & 0xffffff;
                if (v182 != 0) {
                    v183 = *(uint64_u *)&g_14759a5d8;
                    v184 = v182;
                    for (;;) {
                        if (__builtin_expect(!!(v183 < 4294967296), 0)) {
                            pause();
                            v183 = *(uint64_u *)&g_14759a5d8;
                        } else {
                            v185 = atomic_cas64((uint64_t)&g_14759a5d8, (uint64_t)v183, (uint64_t)(v183 + -4294967296));
                            v186 = v183 == v185;
                            v187 = v186 ? v183 : v185;
                            if (v183 == v187) goto L_b133;
                            v183 = v187;
                        }
                        if (v184 == 1) break;
                        v184 = v184 - 1;
                    }
                }
                v188 = *(uint64_u *)&g_14759a5d8;
                do {
                    *(uint64_u *)local_94a8 = v188;
                    for (; v188 <= 4294967295; v188 = *(uint64_u *)local_94a8) {
                        if ((uint8_t)sub_140006180(&g_14759a5d8, 1, local_94a8) != 0) goto L_b133;
                    }
                    v189 = atomic_cas64((uint64_t)&g_14759a5d8, (uint64_t)v188, (uint64_t)(v188 + -4294967296));
                    v190 = v188 == v189;
                    v188 = v190 ? v188 : v189;
                } while (*(uint64_u *)local_94a8 != (uint64_t)v188);
            L_b133:
                v146 = v179;
            }
        } else {
            v191 = v5;
            v192 = atomic_cas32((uint64_t)&g_14759a5e0, v5, v5 + 0x10000);
            v193 = v5 == v192;
            if (v5 != v192) {
                v5 = v193 ? v191 : (uint64_t)v192;
                continue;
            }
            v194 = ((uint32_t)*(uint64_u *)&g_14759a5f0 >> 7) & 0xffffff;
            if (v194 != 0) {
                v195 = *(uint64_u *)&g_14759a5f0;
                v196 = v194;
                for (;;) {
                    if (__builtin_expect(!!(v195 < 4294967296), 0)) {
                        pause();
                        v195 = *(uint64_u *)&g_14759a5f0;
                    } else {
                        v197 = atomic_cas64((uint64_t)&g_14759a5f0, (uint64_t)v195, (uint64_t)(v195 + -4294967296));
                        v198 = v195 == v197;
                        v199 = v198 ? v195 : v197;
                        if (v195 == v199) goto L_b18;
                        v195 = v199;
                    }
                    if (v196 == 1) break;
                    v196 = v196 - 1;
                }
            }
            v200 = *(uint64_u *)&g_14759a5f0;
            do {
                *(uint64_u *)local_94a8 = v200;
                for (; v200 <= 4294967295; v200 = *(uint64_u *)local_94a8) {
                    if ((uint8_t)sub_140006180(&g_14759a5f0, 1, local_94a8) != 0) goto L_b18;
                }
                v201 = atomic_cas64((uint64_t)&g_14759a5f0, (uint64_t)v200, (uint64_t)(v200 + -4294967296));
                v202 = v200 == v201;
                v200 = v202 ? v200 : v201;
            } while (*(uint64_u *)local_94a8 != (uint64_t)v200);
        L_b18:
            v5 = v191;
        }
    }
}

void sub_14242b6b0(struct s_14242b6b0_0 *a1, struct s_14242b6b0_1 *a2, struct s_14242b6b0_2 *a3)
{
    uint64_t v1;
    uint32_t v2, v3;
    void *v4;
    struct s_14242b6b0_32 *v5;
    struct s_14242b6b0_33 *v6, *v7;

    if (a2 == NULL) {
        return;
    }
    v1 = sub_14242c890((void *)a1 + 80);
    v2 = a1->f0x50_32;
    v3 = a1->f0x54_32;
    if ((((uint32_t)v1 >= v3) & (v3 == v2)) != 0) {
        return;
    }
    v4 = (void *)a1 + 88;
    if (v3 != v2) {
        a1->f0x54_32 = v3 + 1;
        v5 = v4 + (uint64_t)v3 * 88;
        *(uint128_u *)v5 = 0;
        *(uint32_u *)((void *)v5 + 16) = 0;
        *(uint64_u *)((void *)v5 + 20) = 0x3f80000080000000;
        *(uint64_u *)&v5->f0x1c_32 = 0;
        *(uint64_u *)((void *)v5 + 33) = 0;
        *(uint16_u *)&v5->f0x29_8 = 0xffff;
        v5->f0x2b_8 = 255;
        sub_144e72fd0((void *)v5 + 48);
    } else {
        v5 = v4 + (uint64_t)(uint32_t)v1 * 88;
    }
    v6 = (struct s_14242b6b0_33 *)a2->f0x0_64;
    v7 = (struct s_14242b6b0_33 *)v5->f0x0_64;
    if (v7 != v6) {
        if (v6 != NULL) {
            sub_144e4e0f0(*(uint64_u *)(v6->f0x30_64 + 16));
            v7 = (struct s_14242b6b0_33 *)v5->f0x0_64;
        }
        if (v7 != NULL) {
            sub_144dd1d70(v7->f0x30_64);
        }
        v5->f0x0_64 = (uint64_t)v6;
    }
    v5->f0x1c_32 = a2->f0x1c_32;
    v5->f0x20_32 = a2->f0x20_32;
    v5->f0x28_8 = a2->f0x28_8;
    v5->f0x24_32 = a2->f0x24_32;
    v5->f0x29_8 = a2->f0x29_8;
    v5->f0x2a_8 = a2->f0x2a_8;
    v5->f0x2b_8 = a2->f0x2b_8;
    *(uint128_u *)((void *)v5 + 8) = *(uint128_u *)((void *)a2 + 8);
    v5->f0x18_32 = a2->f0x18_32;
    *(v256_u *)((void *)v5 + 48) = *(v256_u *)a3;
    v5->f0x50_64 = a3->f0x20_64;
    return;
}

void sub_14242b7f0(struct s_14242b7f0_0 *a1, struct s_14242b7f0_1 *a2, void *a3)
{
    void *v1, *v8, *v11;
    uint32_t v2, v3, v4, v6, v7, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27;
    uint8_t v5;
    uint128_t v9;

    v1 = (void *)a1 + 16;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        __trap("bp");
    }
    v3 = v2 - 1;
    v4 = *(uint32_u *)a3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & v3;
        v8 = v1 + (uint64_t)v7 * 0x4a10;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (uint64_t)v13 * 1184) != v4) goto continue_14242b89a;
                v14 = v2 << 4;
                v15 = v13 | (v7 << 4);
                if (v15 == v14) {
                    v16 = v14;
                } else {
                    v17 = v15;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v17 >> 4) * 0x4a10 + (v17 & 0xf)))) {
                            v16 = v17;
                            goto L_b16;
                        }
                        v18 = v17 + 1;
                        v17 = v18;
                    } while (v14 != v17);
                    v16 = v14;
                }
            L_b16:
                a2->f0x8_32 = v14;
                a2->f0xc_32 = v16;
                a2->f0x10_8 = 0;
                a2->f0x0_64 = (uint64_t)v1;
                return;
            continue_14242b89a:
                v19 = (v12 - 1) & v12;
                v12 = v19;
            } while (v12 != 0);
        }
        v20 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
        if (v20 == 0) goto continue_14242b8af;
        v21 = a1->f0x4_32;
        if (v21 == v2 * 1392 / 100) {
            __trap("bp");
        }
        v22 = ctz32(v20);
        v23 = v2 << 4;
        *(uint8_t *)(v8 + v22) = v5;
        v24 = (v7 << 4) | v22;
        a1->f0x4_32 = v21 + 1;
        if (v24 == v23) {
            v25 = v23;
        } else {
            v26 = v24;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v26 >> 4) * 0x4a10 + (v26 & 0xf)))) {
                    v25 = v26;
                    goto L_b24;
                }
                v27 = v26 + 1;
                v26 = v27;
            } while (v23 != v26);
            v25 = v23;
        }
    L_b24:
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_32 = v23;
        a2->f0xc_32 = v25;
        a2->f0x10_8 = 1;
        break;
    continue_14242b8af:
        v6 = v7 + 1;
    }
    return;
}

void sub_14242bc60(struct s_14242bc60_0 *a1, void *a2)
{
    uint32_t v1, v13, v14, v16, v21, v28;
    void *v2, *v4, *v5, *v6, *v8, *v9, *v10, *v11, *v12, *v19, *v24, *v27, *v32, *v34, *v35;
    uint64_t v3, v7, v17, v18, v22, v23, v29, v30, v31;
    uint8_t v15;
    uint128_t v20;
    v256_t v25, v26;
    struct s_14242bc60_32 *v33;

    v1 = *(uint32_u *)a2;
    if (v1 != 0) {
        v3 = (uint64_t)a2 + (uint64_t)v1 * 0x4a10 + 16;
        v2 = (void *)a1 + 16;
        v4 = a2 + 16;
        v5 = a2;
        do {
            v6 = v4 + 16;
            v7 = 0;
            v8 = v5;
            do {
                v9 = v4 + v7;
                if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b4;
                v10 = v6 + v7 * 1184;
                v11 = v10 + 16;
                v12 = v10 + 104;
                v13 = *(uint32_u *)v10;
                v14 = a1->f0x0_32;
                v15 = (uint8_t)v13 & 0x7f;
                v16 = (v14 - 1) & (v13 >> 7);
                v17 = v14;
                do {
                    v18 = (uint64_t)v16 * 0x4a10;
                    v19 = v2 + v18;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                    if (v21 == 0) goto continue_b16;
                    v22 = ctz32(v21);
                    *(uint8_t *)(v19 + v22) = v15;
                    v23 = v22 * 1184;
                    v24 = v19 + v23;
                    *(uint32_u *)(v24 + 16) = *(uint32_u *)v10;
                    v25 = *(v256_u *)v11;
                    v26 = *(v256_u *)(v10 + 64);
                    *(v256_u *)(v24 + 64) = *(v256_u *)(v10 + 48);
                    *(v256_u *)(v24 + 32) = v25;
                    *(v256_u *)(v24 + 80) = v26;
                    v27 = v24 + 112;
                    *(uint64_u *)v27 = 12;
                    v28 = *(uint32_u *)(v10 + 100);
                    if (v28 != 0) {
                        if (__builtin_expect(!!(v28 > 12), 0)) {
                            *(uint32_u *)v27 = v28;
                        }
                        v29 = (uint64_t)v28 * 88 + (uint64_t)v12;
                        v30 = v18 + (uint64_t)a1 + v23;
                        v31 = 136;
                        do {
                            v32 = v8 + v31;
                            v33 = *(ptr_u *)v32;
                            v34 = (void *)(v30 + v31);
                            *(ptr_u *)v34 = v33;
                            if (v33 != NULL) {
                                sub_144e4e0f0(*(uint64_u *)(v33->f0x30_64 + 16));
                            }
                            *(uint32_u *)(v34 + 40) = *(uint32_u *)(v32 + 40);
                            *(v256_u *)(v34 + 8) = *(v256_u *)(v32 + 8);
                            *(v256_u *)(v34 + 48) = *(v256_u *)(v32 + 48);
                            *(uint64_u *)(v34 + 80) = *(uint64_u *)(v32 + 80);
                            v31 = v31 + 88;
                        } while ((uint64_t)v32 + 88 != v29);
                        *(uint32_u *)(v24 + 116) = v28;
                    }
                    *(uint128_u *)(v24 + 1176) = *(uint128_u *)(v10 + 1160);
                    *(uint8_t *)v9 = 128;
                    sub_141f70110(v11);
                    v17 = a1->f0x0_32;
                continue_b16:
                    v16 = (uint32_t)(v17 - 1) & (v16 + 1);
                } while ((uint16_t)v21 == 0);
            continue_b4:
                v7 = v7 + 1;
                v8 = v8 + 1184;
            } while (v7 != 16);
            v4 = v4 + 0x4a10;
            v5 = v5 + 0x4a10;
        } while ((uint64_t)v4 != v3);
    }
    v35 = a2 + 4;
    a1->f0x4_32 = *(uint32_u *)v35;
    *(uint32_u *)v35 = 0;
    return;
}

int32_t sub_14242bed0(void)
{
    if (*(uint32_u *)&g_149dbbb10 == 0) {
        return 0;
    }
    if (*(uint32_u *)&g_149dbbb38 == 0) {
        return 1;
    }
    if (*(uint32_u *)&g_149dbbb60 == 0) {
        return 2;
    }
    if (*(uint32_u *)&g_149dbbb88 == 0) {
        return 3;
    }
    if (*(uint32_u *)&g_149dbbbb0 == 0) {
        return 4;
    }
    if (*(uint32_u *)&g_149dbbbd8 == 0) {
        return 5;
    }
    if (*(uint32_u *)&g_149dbbc00 == 0) {
        return 6;
    }
    if (*(uint32_u *)&g_149dbbc28 == 0) {
        return 7;
    }
    if (*(uint32_u *)&g_149dbbc50 == 0) {
        return 8;
    }
    if (*(uint32_u *)&g_149dbbc78 == 0) {
        return 9;
    }
    if (*(uint32_u *)&g_149dbbca0 == 0) {
        return 10;
    }
    if (*(uint32_u *)&g_149dbbcc8 == 0) {
        return 11;
    }
    if (*(uint32_u *)&g_149dbbcf0 == 0) {
        return 12;
    }
    if (*(uint32_u *)&g_149dbbd18 == 0) {
        return 13;
    }
    if (*(uint32_u *)&g_149dbbd40 == 0) {
        return 14;
    }
    return (uint32_t)-(int32_t)(*(uint32_u *)&g_149dbbd68 != 0) | 0xf;
}

void sub_14242bfd0(struct s_14242bfd0_0 *a1, struct s_1404ed450_1 *a2)
{
    uint8_t local_40[36];

    sub_144e72fd0(local_40);
    if (a1->f0x0_64 == *(uint64_u *)local_40) {
        if (__builtin_expect(!!(a1->f0x8_64 == *(uint64_u *)&local_40[8]), 0)) {
            if (a1->f0x18_64 == *(uint64_u *)&local_40[24]) {
                if (a1->f0x20_32 != 5) {
                    return;
                }
                if (*(uint32_u *)&local_40[32] != 5) {
                    sub_1452db2e0(a1, a2);
                    return;
                }
                return;
            }
        }
    }
    if (a1->f0x20_32 != 5) {
        return;
    }
    sub_1452db2e0(a1, a2);
    return;
}

uint64_t sub_14242c040(uint32_t a1)
{
    uint32_t v1, v20, v21, v22, v23, v24, v26, v31, v38, v40, v51, v63, v64, v66, v71, v78, v85;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v16, v27, v28, v29, v32, v33, v34, v35, v36, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v52, v53, v57, v67, v68, v69, v72, v73, v74, v77,
        v79, v80, v81, v86, v87;
    void *v12, *v13, *v14, *v15, *v17, *v18, *v19, *v37, *v39, *v54, *v55, *v56, *v58, *v59, *v60, *v61,
        *v62, *v82, *v84, *v88, *v89, *v90, *v91, *v92, *v93, *v94, *v95, *v96, *v97, *v98, *v99, *v100,
        *v101, *v102, *v103, *v104;
    uint8_t v25, v65;
    uint128_t v30, v70;
    v256_t v75, v76;
    struct s_14242c040_32 *v83;

    v1 = *(uint32_u *)&g_149d275d0;
    v2 = (uint64_t)v1 * 0x94510;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 0x94510;
    *(uint32_u *)&g_149d275d0 = (uint32_t)(v8 >> 4);
    v10 = 0;
    do {
        *(uint64_u *)(g_149d275e0 + v10) = 0x8080808080808080;
        *(uint64_u *)(g_149d275e0 + v10 + 8) = 0x8080808080808080;
        v10 = v10 + 0x94510;
    } while (v9 != v10);
    if (v1 == 0) {
        return v1;
    }
    v11 = v2 + (uint64_t)g_149d275e0;
    v12 = (void *)g_149d275e0;
    v13 = (void *)&g_149d275d0;
    do {
        v14 = v12 + 16;
        v15 = v13;
        v16 = 0;
        do {
            v17 = v12 + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b72;
            v18 = v14 + v16 * 0x9450;
            v19 = v18 + 48;
            v20 = *(uint32_u *)v18;
            v21 = ((v20 >> 16) ^ v20) * 0x85ebca6b;
            v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
            v23 = (v22 >> 16) ^ v22;
            v24 = *(uint32_u *)&g_149d275d0;
            v25 = (uint8_t)v23 & 0x7f;
            v26 = (v24 - 1) & (v23 >> 7);
            v27 = v24;
            do {
                v28 = (uint64_t)v26 * 0x94510;
                v29 = v28 + (uint64_t)g_149d275e0;
                v30 = *(uint128_t *)v29;
                v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                if (v31 == 0) goto continue_b71;
                v32 = ctz32(v31);
                *(uint8_t *)(v29 + v32) = v25;
                v33 = v32 * 0x9450;
                v34 = v29 + v33;
                *(uint32_u *)(v34 + 16) = *(uint32_u *)v18;
                *(uint8_t *)(v34 + 32) = *(uint8_t *)(v18 + 16);
                v35 = v34 + 48;
                *(uint64_u *)v35 = 2;
                v36 = v34 + 64;
                *(uint64_u *)v36 = 0x8080808080808080;
                *(uint64_u *)((void *)v36 + 8) = 0x8080808080808080;
                *(uint64_u *)(v34 + 0x4a50) = 0x8080808080808080;
                *(uint64_u *)((void *)(v34 + 0x4a50) + 8) = 0x8080808080808080;
                v37 = v18 + 32;
                v38 = *(uint32_u *)v37;
                v39 = v18 + 36;
                v40 = *(uint32_u *)v39;
                if (!((((v38 & 0xfffffff) == 2) & (v40 != 0)) != 1)) {
                    if (v40 < 14) {
                        v41 = 0x9420;
                    } else {
                        v42 = mulhi_u64((uint64_t)v40 * 100 + 86, 0x2f149902f149903) - 1;
                        v43 = (v42 >> 1) | v42;
                        v44 = (v43 >> 2) | v43;
                        v45 = (v44 >> 4) | v44;
                        v46 = (v45 >> 8) | v45;
                        v47 = (v46 >> 16) | v46;
                        v48 = (v47 >> 32) | v47;
                        if (v48 < 47) {
                            v41 = 0x9420;
                        } else {
                            v49 = v48 + 1;
                            *(uint32_u *)v35 = (uint32_t)(v49 >> 4);
                            v41 = (v49 >> 4) * 0x4a10;
                        }
                    }
                    v50 = 0;
                    do {
                        *(uint64_u *)(v36 + v50) = 0x8080808080808080;
                        *(uint64_u *)((void *)(v36 + v50) + 8) = 0x8080808080808080;
                        v50 = v50 + 0x4a10;
                    } while (v41 != v50);
                    v51 = *(uint32_u *)v37;
                    if (v51 != 0) {
                        v52 = v28 + v33 + (uint64_t)&g_149d275d0;
                        v53 = (uint64_t)v51 * 0x4a10 + (uint64_t)v19;
                        v54 = v19;
                        v55 = v15;
                        do {
                            v56 = v54 + 16;
                            v57 = 0;
                            v58 = v55;
                            do {
                                v59 = v54 + v57;
                                if (sub_overflow_s8(0, *(uint8_t *)v59)) goto continue_b18;
                                v60 = v56 + v57 * 1184;
                                v61 = v60 + 16;
                                v62 = v60 + 104;
                                v63 = *(uint32_u *)v60;
                                v65 = (uint8_t)v63 & 0x7f;
                                v64 = *(uint32_u *)v35;
                                v66 = (v64 - 1) & (v63 >> 7);
                                v67 = v64;
                                do {
                                    v68 = (uint64_t)v66 * 0x4a10;
                                    v69 = v36 + v68;
                                    v70 = *(uint128_t *)v69;
                                    v71 = movemask8x16(v_select8x16(v70, v_neg8x16(v70), v70) & v_ne8x16(v70, 0));
                                    if (v71 == 0) goto continue_b30;
                                    v72 = ctz32(v71);
                                    *(uint8_t *)(v69 + v72) = v65;
                                    v73 = v72 * 1184;
                                    v74 = v69 + v73;
                                    *(uint32_u *)(v74 + 16) = *(uint32_u *)v60;
                                    v75 = *(v256_u *)v61;
                                    v76 = *(v256_u *)(v60 + 64);
                                    *(v256_u *)(v74 + 64) = *(v256_u *)(v60 + 48);
                                    *(v256_u *)(v74 + 32) = v75;
                                    *(v256_u *)(v74 + 80) = v76;
                                    v77 = v74 + 112;
                                    *(uint64_u *)v77 = 12;
                                    v78 = *(uint32_u *)(v60 + 100);
                                    if (__builtin_expect(!!(v78 != 0), 1)) {
                                        if (__builtin_expect(!!(v78 > 12), 0)) {
                                            *(uint32_u *)v77 = v78;
                                        }
                                        v79 = (uint64_t)v78 * 88 + (uint64_t)v62;
                                        v80 = v68 + v73 + v52;
                                        v81 = 200;
                                        do {
                                            v82 = v58 + v81;
                                            v83 = *(ptr_u *)v82;
                                            v84 = (void *)(v80 + v81);
                                            *(ptr_u *)v84 = v83;
                                            if (v83 != NULL) {
                                                sub_144e4e0f0(*(uint64_u *)(v83->f0x30_64 + 16));
                                            }
                                            *(uint32_u *)(v84 + 40) = *(uint32_u *)(v82 + 40);
                                            *(v256_u *)(v84 + 8) = *(v256_u *)(v82 + 8);
                                            *(v256_u *)(v84 + 48) = *(v256_u *)(v82 + 48);
                                            *(uint64_u *)(v84 + 80) = *(uint64_u *)(v82 + 80);
                                            v81 = v81 + 88;
                                        } while ((uint64_t)v82 + 88 != v79);
                                        *(uint32_u *)(v74 + 116) = v78;
                                    }
                                    *(uint128_u *)(v74 + 1176) = *(uint128_u *)(v60 + 1160);
                                    *(uint8_t *)v59 = 128;
                                    sub_141f70110(v61);
                                    v67 = *(uint32_u *)v35;
                                continue_b30:
                                    v66 = (uint32_t)(v67 - 1) & (v66 + 1);
                                } while ((uint16_t)v71 == 0);
                            continue_b18:
                                v57 = v57 + 1;
                                v58 = v58 + 1184;
                            } while (v57 != 16);
                            v54 = v54 + 0x4a10;
                            v55 = v55 + 0x4a10;
                        } while ((uint64_t)v54 != v53);
                    }
                    *(uint32_u *)(v34 + 52) = *(uint32_u *)v39;
                    *(uint32_u *)v39 = 0;
                } else {
                    *(uint32_u *)v35 = v38;
                    *(uint32_u *)(v34 + 52) = v40;
                    *(uint64_u *)v37 = 2;
                    *(uint64_u *)v19 = 0x8080808080808080;
                    *(uint64_u *)(v19 + 8) = 0x8080808080808080;
                    *(uint64_u *)(v18 + 0x4a40) = 0x8080808080808080;
                    *(uint64_u *)(v18 + 0x4a48) = 0x8080808080808080;
                }
                *(uint8_t *)v17 = 128;
                v85 = *(uint32_u *)v37;
                if (__builtin_expect(!!(v85 != 0), 0)) {
                    v86 = (uint64_t)v85 * 0x4a10;
                    v87 = 0;
                    do {
                        v88 = v15 + v87;
                        v89 = v88 + 80;
                        if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                            *(uint8_t *)v89 = 128;
                            sub_141f70110(v88 + 112);
                        }
                        v90 = v88 + 81;
                        if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                            *(uint8_t *)v90 = 128;
                            sub_141f70110(v88 + 1296);
                        }
                        v91 = v88 + 82;
                        if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                            *(uint8_t *)v91 = 128;
                            sub_141f70110(v88 + 2480);
                        }
                        v92 = v88 + 83;
                        if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                            *(uint8_t *)v92 = 128;
                            sub_141f70110(v88 + 3664);
                        }
                        v93 = v88 + 84;
                        if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                            *(uint8_t *)v93 = 128;
                            sub_141f70110(v88 + 4848);
                        }
                        v94 = v88 + 85;
                        if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                            *(uint8_t *)v94 = 128;
                            sub_141f70110(v88 + 6032);
                        }
                        v95 = v88 + 86;
                        if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                            *(uint8_t *)v95 = 128;
                            sub_141f70110(v88 + 7216);
                        }
                        v96 = v88 + 87;
                        if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                            *(uint8_t *)v96 = 128;
                            sub_141f70110(v88 + 8400);
                        }
                        v97 = v88 + 88;
                        if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                            *(uint8_t *)v97 = 128;
                            sub_141f70110(v88 + 9584);
                        }
                        v98 = v88 + 89;
                        if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                            *(uint8_t *)v98 = 128;
                            sub_141f70110(v88 + 0x2a10);
                        }
                        v99 = v88 + 90;
                        if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                            *(uint8_t *)v99 = 128;
                            sub_141f70110(v88 + 0x2eb0);
                        }
                        v100 = v88 + 91;
                        if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                            *(uint8_t *)v100 = 128;
                            sub_141f70110(v88 + 0x3350);
                        }
                        v101 = v88 + 92;
                        if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                            *(uint8_t *)v101 = 128;
                            sub_141f70110(v88 + 0x37f0);
                        }
                        v102 = v88 + 93;
                        if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                            *(uint8_t *)v102 = 128;
                            sub_141f70110(v88 + 0x3c90);
                        }
                        v103 = v88 + 94;
                        if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                            *(uint8_t *)v103 = 128;
                            sub_141f70110(v88 + 0x4130);
                        }
                        v104 = v88 + 95;
                        if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                            *(uint8_t *)v104 = 128;
                            sub_141f70110(v88 + 0x45d0);
                        }
                        v87 = v87 + 0x4a10;
                    } while (v86 != v87);
                }
                *(uint64_u *)v37 = 2;
                v27 = *(uint32_u *)&g_149d275d0;
            continue_b71:
                v26 = (uint32_t)(v27 - 1) & (v26 + 1);
            } while ((uint16_t)v31 == 0);
        continue_b72:
            v15 = v15 + 0x9450;
            v16 = v16 + 1;
        } while (v16 != 16);
        v12 = v12 + 0x94510;
        v13 = v13 + 0x94510;
    } while ((uint64_t)v12 != v11);
    return (uint64_t)v13;
}

int32_t sub_14242c890(struct s_14242c890_0 *a1)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = (void *)a1 + 8;
    v3 = v2;
    v4 = (uint64_t)v1 * 88;
    while (*(uint64_u *)v3 != 0) {
        if (v4 == 88) {
            return 0xffffffff;
        }
        v3 = v3 + 88;
        v4 = v4 - 88;
    }
    return (uint32_t)(((uint64_t)v3 - (uint64_t)v2) >> 3) * 0xba2e8ba3;
}
