#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1452b9690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/animation/animation_1404b0ab0.h"
#include "americas/src/sub_story/game/scene/scene_1404b1a10.h"
#include "americas/src/sub_story/game/renderer/renderer_144373620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1ac0.h"
#include "americas/src/sub_story/game/network/network_1451182a0.h"
#include "americas/src/sub_story/game/camera/camera_1452bb7b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1452b9690(struct s_1452b9690_0 *a1, struct s_1452b9690_1 *a2)
{
    struct s_1452b9690_33 *v1;
    void *v2, *v5, *v7, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42,
        *v43, *v44, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v63,
        *v64, *v82, *v83, *v87, *v103, *v116, *v118, *v120, *v122, *v158, *v159, *v160, *v161, *v162,
        *v163, *v164, *v165, *v166, *v167, *v168, *v169, *v170, *v171, *v172, *v178, *v179, *v180, *v181,
        *v182, *v183, *v184, *v185, *v186, *v187, *v188, *v189, *v190, *v191, *v192, *v198, *v199, *v200,
        *v201, *v202, *v203, *v204, *v205, *v206, *v207, *v208, *v209, *v210, *v211, *v212, *v214, *v217,
        *v218, *v219, *v220, *v221, *v222, *v223, *v224, *v225, *v226, *v227, *v228, *v229, *v230, *v231,
        *v232;
    uint64_t v3, v4, v6, v26, v27, v28, v29, v46, v47, v48, v49, v69, v70, v71, v72, v73, v74, v78, v79,
        v80, v81, v86, v98, v99, v100, v101, v102, v106, v107, v117, v119, v121, v125, v126, v133, v134,
        v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150,
        v151, v154, v155, v156, v157, v174, v175, v176, v177, v194, v195, v196, v197, v215, v216;
    uint8_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v152;
    struct class_1463d1380 *v20;
    uint32_t v25, v45, v65, v66, v67, v68, v75, v76, v77, v84, v85, v89, v91, v92, v93, v94, v95, v96,
        v104, v105, v109, v111, v112, v113, v114, v115, v123, v124, v128, v130, v131, v132, v153, v173,
        v193, v213;
    uint128_t v88, v90, v108, v110, v127, v129;
    struct s_1452b9690_34 *v97;
    struct s_144375eb0_0 *v233;
    uint64_t local_290;
    uint64_t local_288;
    uint64_t local_280;
    uint8_t local_278[8];
    uint64_t local_268;
    uint128_t local_258;

    v1 = (struct s_1452b9690_33 *)sub_144dd0bd0(*(uint32_u *)(a1->f0x490_64 + 40));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (void *)a2 + 16;
        v3 = 0;
    } else {
        v4 = sub_144d9fa40(v1->f0x9c_32);
        if (v4 == 0) {
            v5 = NULL;
        } else {
            v6 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
            v7 = (void *)(v4 + v6);
            v8 = *(uint8_t *)(v7 + 24);
            if (v8 == 30) {
                v9 = *(uint8_t *)(v7 + 25);
                if (v9 != 30) {
                    v10 = v9;
                    v5 = *(ptr_u *)(v4 + ((uint64_t)v10 << 3) + 160);
                } else {
                    v11 = *(uint8_t *)(v7 + 26);
                    if (v11 != 30) {
                        v12 = v11;
                        v5 = *(ptr_u *)(v4 + ((uint64_t)v12 << 3) + 160);
                    } else {
                        v13 = *(uint8_t *)(v7 + 27);
                        if (v13 != 30) {
                            v14 = v13;
                            v5 = *(ptr_u *)(v4 + ((uint64_t)v14 << 3) + 160);
                        } else {
                            v15 = *(uint8_t *)(v7 + 28);
                            if (v15 != 30) {
                                v16 = v15;
                                v5 = *(ptr_u *)(v4 + ((uint64_t)v16 << 3) + 160);
                            } else {
                                v17 = *(uint8_t *)(v7 + 29);
                                if (v17 != 30) {
                                    v18 = v17;
                                    v5 = *(ptr_u *)(v4 + ((uint64_t)v18 << 3) + 160);
                                } else {
                                    v5 = NULL;
                                }
                            }
                        }
                    }
                }
            } else {
                v19 = v8;
                v5 = *(ptr_u *)(v4 + ((uint64_t)v19 << 3) + 160);
            }
        }
        if ((a2->f0x10_8 & 0x20) != 0) {
            v20 = *(ptr_u *)&g_14ab7ef10;
            v3 = v20->vt->vf34(v20, v1);
        } else {
            v3 = 0;
        }
        if (v5 != NULL) {
            v21 = *(uint8_t *)(v5 + 281);
            if ((v21 & 0x10) == 0 && ((*(uint8_t *)(v5 + 278) == 0 && (*(uint8_t *)(v5 + 282) & 8) != 0) || (v21 & 8) != 0)) {
                v22 = a2->f0x10_8;
                if (((uint8_t)v3 | ((v22 & 0x20) == 0)) != 0) {
                    v23 = v22;
                    goto L_b17;
                }
            }
            v24 = a2->f0x10_8;
            if ((v24 & 0x10) == 0) {
                sub_1452ba880(a1, v5 + 32, a2);
                a1->f0x565_8 = a1->f0x565_8 & 0xfd;
                v2 = (void *)a2 + 16;
                goto L_b12;
            }
            v23 = v24;
        L_b17:
            if ((v23 & 0x10) != 0) {
                v25 = a1->f0x250_32;
                if (__builtin_expect(!!(v25 != 0), 0)) {
                    v26 = a1->f0x260_64;
                    v27 = (uint64_t)v25 * 528;
                    v28 = 0;
                    do {
                        v29 = v26 + v28;
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v29)), 0)) {
                            *(uint8_t *)v29 = 128;
                        }
                        v30 = (void *)(v29 + 1);
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v30)), 0)) {
                            *(uint8_t *)v30 = 128;
                        }
                        v31 = (void *)(v29 + 2);
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v31)), 0)) {
                            *(uint8_t *)v31 = 128;
                        }
                        v32 = (void *)(v29 + 3);
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v32)), 0)) {
                            *(uint8_t *)v32 = 128;
                        }
                        v33 = (void *)(v29 + 4);
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v33)), 0)) {
                            *(uint8_t *)v33 = 128;
                        }
                        v34 = (void *)(v29 + 5);
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v34)), 0)) {
                            *(uint8_t *)v34 = 128;
                        }
                        v35 = (void *)(v29 + 6);
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v35)), 0)) {
                            *(uint8_t *)v35 = 128;
                        }
                        v36 = (void *)(v29 + 7);
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v36)), 0)) {
                            *(uint8_t *)v36 = 128;
                        }
                        v37 = (void *)(v29 + 8);
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v37)), 0)) {
                            *(uint8_t *)v37 = 128;
                        }
                        v38 = (void *)(v29 + 9);
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v38)), 0)) {
                            *(uint8_t *)v38 = 128;
                        }
                        v39 = (void *)(v29 + 10);
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v39)), 0)) {
                            *(uint8_t *)v39 = 128;
                        }
                        v40 = (void *)(v29 + 11);
                        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                            *(uint8_t *)v40 = 128;
                        }
                        v41 = (void *)(v29 + 12);
                        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                            *(uint8_t *)v41 = 128;
                        }
                        v42 = (void *)(v29 + 13);
                        if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                            *(uint8_t *)v42 = 128;
                        }
                        v43 = (void *)(v29 + 14);
                        if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                            *(uint8_t *)v43 = 128;
                        }
                        v44 = (void *)(v29 + 15);
                        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                            *(uint8_t *)v44 = 128;
                        }
                        v28 = v28 + 528;
                    } while (v27 != v28);
                }
                a1->f0x254_32 = 0;
                v45 = a1->f0x20_32;
                if (v45 != 0) {
                    v46 = a1->f0x30_64;
                    v47 = (uint64_t)v45 * 528;
                    v48 = 0;
                    do {
                        v49 = v46 + v48;
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v49)), 0)) {
                            *(uint8_t *)v49 = 128;
                        }
                        v50 = (void *)(v49 + 1);
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v50)), 0)) {
                            *(uint8_t *)v50 = 128;
                        }
                        v51 = (void *)(v49 + 2);
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v51)), 0)) {
                            *(uint8_t *)v51 = 128;
                        }
                        v52 = (void *)(v49 + 3);
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v52)), 0)) {
                            *(uint8_t *)v52 = 128;
                        }
                        v53 = (void *)(v49 + 4);
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v53)), 0)) {
                            *(uint8_t *)v53 = 128;
                        }
                        v54 = (void *)(v49 + 5);
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v54)), 0)) {
                            *(uint8_t *)v54 = 128;
                        }
                        v55 = (void *)(v49 + 6);
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v55)), 0)) {
                            *(uint8_t *)v55 = 128;
                        }
                        v56 = (void *)(v49 + 7);
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v56)), 0)) {
                            *(uint8_t *)v56 = 128;
                        }
                        v57 = (void *)(v49 + 8);
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v57)), 0)) {
                            *(uint8_t *)v57 = 128;
                        }
                        v58 = (void *)(v49 + 9);
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v58)), 0)) {
                            *(uint8_t *)v58 = 128;
                        }
                        v59 = (void *)(v49 + 10);
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v59)), 0)) {
                            *(uint8_t *)v59 = 128;
                        }
                        v60 = (void *)(v49 + 11);
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v60)), 0)) {
                            *(uint8_t *)v60 = 128;
                        }
                        v61 = (void *)(v49 + 12);
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v61)), 0)) {
                            *(uint8_t *)v61 = 128;
                        }
                        v62 = (void *)(v49 + 13);
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v62)), 0)) {
                            *(uint8_t *)v62 = 128;
                        }
                        v63 = (void *)(v49 + 14);
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v63)), 0)) {
                            *(uint8_t *)v63 = 128;
                        }
                        v64 = (void *)(v49 + 15);
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v64)), 0)) {
                            *(uint8_t *)v64 = 128;
                        }
                        v48 = v48 + 528;
                    } while (v47 != v48);
                }
                a1->f0x24_32 = 0;
            } else {
                v66 = a1->f0x254_32;
                v65 = a1->f0x250_32;
                if (((v66 != 0) & ((v65 & 0xfffffff) == 1)) == 0) {
                    v67 = a1->f0x20_32;
                    v68 = a1->f0x24_32;
                    if (((v68 != 0) & ((v67 & 0xfffffff) == 1)) == 0) {
                        a1->f0x250_32 = v67;
                        a1->f0x20_32 = v65;
                        a1->f0x254_32 = v68;
                        a1->f0x24_32 = v66;
                        v69 = (uint64_t)a1 + 624;
                        v70 = (uint64_t)a1 + 64;
                        v71 = a1->f0x260_64;
                        v72 = a1->f0x30_64;
                        v73 = v69 == v71 ? (uint64_t)&local_268 : v71;
                        v74 = (uint64_t)&local_268 == v73 ? v70 : v73;
                        a1->f0x260_64 = v70 == v72 ? v69 : v72;
                        a1->f0x30_64 = v74;
                        v75 = v65;
                        goto L_b21;
                    }
                }
                local_290 = (uint64_t)&a1->f0x250_32;
                local_268 = (uint64_t)&local_258;
                *(uint64_u *)local_278 = 1;
                local_258 = u128(0x8080808080808080, 0x8080808080808080);
                if (v66 > 13) {
                    sub_1452bb7b0(local_278, v66);
                    v76 = *(uint32_u *)local_290;
                } else {
                    v76 = v65;
                }
                if (v76 == 0) {
                    v77 = 0;
                } else {
                    v78 = a1->f0x260_64;
                    local_288 = (uint64_t)v76 * 528 + v78;
                    do {
                        v79 = v78 + 16;
                        v80 = 0;
                        do {
                            v81 = v78 + v80;
                            if (sub_overflow_s8(0, *(uint8_t *)v81)) goto continue_b64;
                            v82 = (void *)local_268;
                            v83 = (void *)(v79 + (v80 << 5));
                            v85 = *(uint32_u *)local_278 - 1;
                            v84 = *(uint64_u *)v83;
                            v86 = (v84 >> 7) & v85;
                            v87 = v82 + v86 * 528;
                            v88 = *(uint128_t *)v87;
                            v89 = movemask8x16(v_select8x16(v88, v_neg8x16(v88), v88) & v_ne8x16(v88, 0));
                            if (v89 == 0) {
                                for (;;) {
                                    v86 = ((uint32_t)v86 + 1) & v85;
                                    v87 = v82 + v86 * 528;
                                    v90 = *(uint128_t *)v87;
                                    v91 = movemask8x16(v_select8x16(v90, v_neg8x16(v90), v90) & v_ne8x16(v90, 0));
                                    if (v91 != 0) {
                                        v92 = v91;
                                        break;
                                    }
                                }
                            } else {
                                v92 = v89;
                            }
                            v93 = ctz32(v92);
                            *(uint8_t *)(v87 + v93) = (uint8_t)v84 & 0x7f;
                            *(v256_u *)(v87 + (v93 << 5) + 16) = *(v256_u *)v83;
                            *(uint8_t *)v81 = 128;
                        continue_b64:
                            v80 = v80 + 1;
                        } while (v80 != 16);
                        v78 = v78 + 528;
                    } while (v78 != local_288);
                    v77 = *(uint32_u *)local_290 * 1392 / 100;
                }
                a1->f0x254_32 = 0;
                *(uint32_u *)&local_278[4] = a1->f0x254_32;
                v94 = a1->f0x24_32;
                if (v77 < v94) {
                    sub_1452bb7b0(local_290, v94);
                }
                v95 = a1->f0x20_32;
                local_290 = (uint64_t)&a1->f0x20_32;
                if (v95 == 0) {
                    v96 = 0;
                    v97 = (struct s_1452b9690_34 *)local_290;
                } else {
                    v98 = a1->f0x30_64;
                    local_288 = (uint64_t)v95 * 528 + v98;
                    do {
                        v99 = v98 + 16;
                        v100 = 0;
                        do {
                            v101 = v98 + v100;
                            if (sub_overflow_s8(0, *(uint8_t *)v101)) goto continue_b75;
                            v102 = a1->f0x260_64;
                            v103 = (void *)(v99 + (v100 << 5));
                            v104 = *(uint64_u *)v103;
                            v105 = a1->f0x250_32 - 1;
                            v106 = (v104 >> 7) & v105;
                            v107 = v102 + v106 * 528;
                            v108 = *(uint128_t *)v107;
                            v109 = movemask8x16(v_select8x16(v108, v_neg8x16(v108), v108) & v_ne8x16(v108, 0));
                            if (__builtin_expect(!!(v109 == 0), 0)) {
                                for (;;) {
                                    v106 = ((uint32_t)v106 + 1) & v105;
                                    v107 = v102 + v106 * 528;
                                    v110 = *(uint128_t *)v107;
                                    v111 = movemask8x16(v_select8x16(v110, v_neg8x16(v110), v110) & v_ne8x16(v110, 0));
                                    if (v111 != 0) {
                                        v112 = v111;
                                        break;
                                    }
                                }
                            } else {
                                v112 = v109;
                            }
                            v113 = ctz32(v112);
                            *(uint8_t *)(v107 + v113) = (uint8_t)v104 & 0x7f;
                            *(v256_u *)(v107 + (v113 << 5) + 16) = *(v256_u *)v103;
                            *(uint8_t *)v101 = 128;
                        continue_b75:
                            v100 = v100 + 1;
                        } while (v100 != 16);
                        v98 = v98 + 528;
                    } while (v98 != local_288);
                    v97 = (struct s_1452b9690_34 *)local_290;
                    v96 = v97->f0x0_32 * 1392 / 100;
                }
                a1->f0x254_32 = a1->f0x24_32;
                a1->f0x24_32 = 0;
                v114 = *(uint32_u *)&local_278[4];
                if (v96 < v114) {
                    sub_1452bb7b0(v97, v114);
                }
                v115 = *(uint32_u *)local_278;
                local_280 = (uint64_t)v5;
                if (v115 != 0) {
                    v116 = (void *)local_268;
                    v117 = (uint64_t)v115 * 528 + (uint64_t)v116;
                    do {
                        v118 = v116 + 16;
                        v119 = 0;
                        do {
                            v120 = v116 + v119;
                            if (sub_overflow_s8(0, *(uint8_t *)v120)) goto continue_b86;
                            v121 = a1->f0x30_64;
                            v122 = v118 + (v119 << 5);
                            v123 = *(uint64_u *)v122;
                            v124 = a1->f0x20_32 - 1;
                            v125 = (v123 >> 7) & v124;
                            v126 = v121 + v125 * 528;
                            v127 = *(uint128_t *)v126;
                            v128 = movemask8x16(v_select8x16(v127, v_neg8x16(v127), v127) & v_ne8x16(v127, 0));
                            if (__builtin_expect(!!(v128 == 0), 0)) {
                                for (;;) {
                                    v125 = ((uint32_t)v125 + 1) & v124;
                                    v126 = v121 + v125 * 528;
                                    v129 = *(uint128_t *)v126;
                                    v130 = movemask8x16(v_select8x16(v129, v_neg8x16(v129), v129) & v_ne8x16(v129, 0));
                                    if (v130 != 0) {
                                        v131 = v130;
                                        break;
                                    }
                                }
                            } else {
                                v131 = v128;
                            }
                            v132 = ctz32(v131);
                            *(uint8_t *)(v126 + v132) = (uint8_t)v123 & 0x7f;
                            *(v256_u *)(v126 + (v132 << 5) + 16) = *(v256_u *)v122;
                            *(uint8_t *)v120 = 128;
                        continue_b86:
                            v119 = v119 + 1;
                        } while (v119 != 16);
                        v116 = v116 + 528;
                    } while ((uint64_t)v116 != v117);
                }
                a1->f0x24_32 = *(uint32_u *)&local_278[4];
                *(uint32_u *)&local_278[4] = 0;
                sub_1404b1310(local_278);
                v133 = local_268;
                if ((uint64_t)&local_258 != v133) {
                    if (v133 == 0) {
                        v5 = (void *)local_280;
                        v75 = a1->f0x20_32;
                        v74 = a1->f0x30_64;
                    } else {
                        sub_144d9c130(v133);
                        v5 = (void *)local_280;
                        v75 = a1->f0x20_32;
                        v74 = a1->f0x30_64;
                    }
                } else {
                    v5 = (void *)local_280;
                    v75 = a1->f0x20_32;
                    v74 = a1->f0x30_64;
                }
            L_b21:
                if (v75 != 0) {
                    v134 = (uint64_t)v75 * 528;
                    v135 = 0;
                    do {
                        v136 = v74 + v135;
                        if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                            *(uint8_t *)v136 = 128;
                        }
                        v137 = v136 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                            *(uint8_t *)v137 = 128;
                        }
                        v138 = v136 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                            *(uint8_t *)v138 = 128;
                        }
                        v139 = v136 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                            *(uint8_t *)v139 = 128;
                        }
                        v140 = v136 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                            *(uint8_t *)v140 = 128;
                        }
                        v141 = v136 + 5;
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v141)), 0)) {
                            *(uint8_t *)v141 = 128;
                        }
                        v142 = v136 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                            *(uint8_t *)v142 = 128;
                        }
                        v143 = v136 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                            *(uint8_t *)v143 = 128;
                        }
                        v144 = v136 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                            *(uint8_t *)v144 = 128;
                        }
                        v145 = v136 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                            *(uint8_t *)v145 = 128;
                        }
                        v146 = v136 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                            *(uint8_t *)v146 = 128;
                        }
                        v147 = v136 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                            *(uint8_t *)v147 = 128;
                        }
                        v148 = v136 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                            *(uint8_t *)v148 = 128;
                        }
                        v149 = v136 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                            *(uint8_t *)v149 = 128;
                        }
                        v150 = v136 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                            *(uint8_t *)v150 = 128;
                        }
                        v151 = v136 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                            *(uint8_t *)v151 = 128;
                        }
                        v135 = v135 + 528;
                    } while (v134 != v135);
                }
                a1->f0x24_32 = 0;
                sub_1452bb1f0(a1);
            }
            sub_1452ba880(a1, v5 + 32, a2);
            a1->f0x565_8 = a1->f0x565_8 | 2;
            a1->f0x570_16 = 0;
            v2 = (void *)a2 + 16;
            goto L_b12;
        }
        v2 = (void *)a2 + 16;
    }
    v152 = *(uint8_t *)v2;
    if ((~(uint8_t)v3 & ((v152 & 0x30) == 32)) == 0) {
        if ((v152 & 0x10) == 0) {
            sub_1404b1a10((void *)a1 + 592, (void *)a1 + 32);
            v153 = a1->f0x20_32;
            if (v153 != 0) {
                v154 = a1->f0x30_64;
                v155 = (uint64_t)v153 * 528;
                v156 = 0;
                do {
                    v157 = v154 + v156;
                    if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
                        *(uint8_t *)v157 = 128;
                    }
                    v158 = (void *)(v157 + 1);
                    if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                        *(uint8_t *)v158 = 128;
                    }
                    v159 = (void *)(v157 + 2);
                    if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                        *(uint8_t *)v159 = 128;
                    }
                    v160 = (void *)(v157 + 3);
                    if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
                        *(uint8_t *)v160 = 128;
                    }
                    v161 = (void *)(v157 + 4);
                    if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                        *(uint8_t *)v161 = 128;
                    }
                    v162 = (void *)(v157 + 5);
                    if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                        *(uint8_t *)v162 = 128;
                    }
                    v163 = (void *)(v157 + 6);
                    if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                        *(uint8_t *)v163 = 128;
                    }
                    v164 = (void *)(v157 + 7);
                    if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                        *(uint8_t *)v164 = 128;
                    }
                    v165 = (void *)(v157 + 8);
                    if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                        *(uint8_t *)v165 = 128;
                    }
                    v166 = (void *)(v157 + 9);
                    if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                        *(uint8_t *)v166 = 128;
                    }
                    v167 = (void *)(v157 + 10);
                    if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                        *(uint8_t *)v167 = 128;
                    }
                    v168 = (void *)(v157 + 11);
                    if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                        *(uint8_t *)v168 = 128;
                    }
                    v169 = (void *)(v157 + 12);
                    if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                        *(uint8_t *)v169 = 128;
                    }
                    v170 = (void *)(v157 + 13);
                    if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                        *(uint8_t *)v170 = 128;
                    }
                    v171 = (void *)(v157 + 14);
                    if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                        *(uint8_t *)v171 = 128;
                    }
                    v172 = (void *)(v157 + 15);
                    if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                        *(uint8_t *)v172 = 128;
                    }
                    v156 = v156 + 528;
                } while (v155 != v156);
            }
            a1->f0x24_32 = 0;
            sub_1452bb1f0(a1);
        } else {
            v173 = a1->f0x250_32;
            if (v173 != 0) {
                v174 = a1->f0x260_64;
                v175 = (uint64_t)v173 * 528;
                v176 = 0;
                do {
                    v177 = v174 + v176;
                    if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                        *(uint8_t *)v177 = 128;
                    }
                    v178 = (void *)(v177 + 1);
                    if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                        *(uint8_t *)v178 = 128;
                    }
                    v179 = (void *)(v177 + 2);
                    if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                        *(uint8_t *)v179 = 128;
                    }
                    v180 = (void *)(v177 + 3);
                    if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                        *(uint8_t *)v180 = 128;
                    }
                    v181 = (void *)(v177 + 4);
                    if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                        *(uint8_t *)v181 = 128;
                    }
                    v182 = (void *)(v177 + 5);
                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v182)), 0)) {
                        *(uint8_t *)v182 = 128;
                    }
                    v183 = (void *)(v177 + 6);
                    if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                        *(uint8_t *)v183 = 128;
                    }
                    v184 = (void *)(v177 + 7);
                    if (!sub_overflow_s8(0, *(uint8_t *)v184)) {
                        *(uint8_t *)v184 = 128;
                    }
                    v185 = (void *)(v177 + 8);
                    if (!sub_overflow_s8(0, *(uint8_t *)v185)) {
                        *(uint8_t *)v185 = 128;
                    }
                    v186 = (void *)(v177 + 9);
                    if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
                        *(uint8_t *)v186 = 128;
                    }
                    v187 = (void *)(v177 + 10);
                    if (!sub_overflow_s8(0, *(uint8_t *)v187)) {
                        *(uint8_t *)v187 = 128;
                    }
                    v188 = (void *)(v177 + 11);
                    if (!sub_overflow_s8(0, *(uint8_t *)v188)) {
                        *(uint8_t *)v188 = 128;
                    }
                    v189 = (void *)(v177 + 12);
                    if (!sub_overflow_s8(0, *(uint8_t *)v189)) {
                        *(uint8_t *)v189 = 128;
                    }
                    v190 = (void *)(v177 + 13);
                    if (!sub_overflow_s8(0, *(uint8_t *)v190)) {
                        *(uint8_t *)v190 = 128;
                    }
                    v191 = (void *)(v177 + 14);
                    if (!sub_overflow_s8(0, *(uint8_t *)v191)) {
                        *(uint8_t *)v191 = 128;
                    }
                    v192 = (void *)(v177 + 15);
                    if (!sub_overflow_s8(0, *(uint8_t *)v192)) {
                        *(uint8_t *)v192 = 128;
                    }
                    v176 = v176 + 528;
                } while (v175 != v176);
            }
            a1->f0x254_32 = 0;
            v193 = a1->f0x20_32;
            if (v193 != 0) {
                v194 = a1->f0x30_64;
                v195 = (uint64_t)v193 * 528;
                v196 = 0;
                do {
                    v197 = v194 + v196;
                    if (!sub_overflow_s8(0, *(uint8_t *)v197)) {
                        *(uint8_t *)v197 = 128;
                    }
                    v198 = (void *)(v197 + 1);
                    if (!sub_overflow_s8(0, *(uint8_t *)v198)) {
                        *(uint8_t *)v198 = 128;
                    }
                    v199 = (void *)(v197 + 2);
                    if (!sub_overflow_s8(0, *(uint8_t *)v199)) {
                        *(uint8_t *)v199 = 128;
                    }
                    v200 = (void *)(v197 + 3);
                    if (!sub_overflow_s8(0, *(uint8_t *)v200)) {
                        *(uint8_t *)v200 = 128;
                    }
                    v201 = (void *)(v197 + 4);
                    if (!sub_overflow_s8(0, *(uint8_t *)v201)) {
                        *(uint8_t *)v201 = 128;
                    }
                    v202 = (void *)(v197 + 5);
                    if (!sub_overflow_s8(0, *(uint8_t *)v202)) {
                        *(uint8_t *)v202 = 128;
                    }
                    v203 = (void *)(v197 + 6);
                    if (!sub_overflow_s8(0, *(uint8_t *)v203)) {
                        *(uint8_t *)v203 = 128;
                    }
                    v204 = (void *)(v197 + 7);
                    if (!sub_overflow_s8(0, *(uint8_t *)v204)) {
                        *(uint8_t *)v204 = 128;
                    }
                    v205 = (void *)(v197 + 8);
                    if (!sub_overflow_s8(0, *(uint8_t *)v205)) {
                        *(uint8_t *)v205 = 128;
                    }
                    v206 = (void *)(v197 + 9);
                    if (!sub_overflow_s8(0, *(uint8_t *)v206)) {
                        *(uint8_t *)v206 = 128;
                    }
                    v207 = (void *)(v197 + 10);
                    if (!sub_overflow_s8(0, *(uint8_t *)v207)) {
                        *(uint8_t *)v207 = 128;
                    }
                    v208 = (void *)(v197 + 11);
                    if (!sub_overflow_s8(0, *(uint8_t *)v208)) {
                        *(uint8_t *)v208 = 128;
                    }
                    v209 = (void *)(v197 + 12);
                    if (!sub_overflow_s8(0, *(uint8_t *)v209)) {
                        *(uint8_t *)v209 = 128;
                    }
                    v210 = (void *)(v197 + 13);
                    if (!sub_overflow_s8(0, *(uint8_t *)v210)) {
                        *(uint8_t *)v210 = 128;
                    }
                    v211 = (void *)(v197 + 14);
                    if (!sub_overflow_s8(0, *(uint8_t *)v211)) {
                        *(uint8_t *)v211 = 128;
                    }
                    v212 = (void *)(v197 + 15);
                    if (!sub_overflow_s8(0, *(uint8_t *)v212)) {
                        *(uint8_t *)v212 = 128;
                    }
                    v196 = v196 + 528;
                } while (v195 != v196);
            }
            a1->f0x24_32 = 0;
        }
        a1->f0x570_16 = 0;
    }
    a1->f0x560_32 = 0xbf800000;
    a1->f0x564_8 = 4;
    v213 = a1->f0x4a0_32;
    if (v213 != 0) {
        v214 = (void *)a1->f0x4b0_64;
        v215 = ((uint64_t)v213 << 4) + ((uint64_t)v213 << 6);
        v216 = 0;
        do {
            v217 = v214 + v216;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v217)), 0)) {
                *(uint8_t *)v217 = 128;
            }
            v218 = v217 + 1;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v218)), 0)) {
                *(uint8_t *)v218 = 128;
            }
            v219 = v217 + 2;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v219)), 0)) {
                *(uint8_t *)v219 = 128;
            }
            v220 = v217 + 3;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v220)), 0)) {
                *(uint8_t *)v220 = 128;
            }
            v221 = v217 + 4;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v221)), 0)) {
                *(uint8_t *)v221 = 128;
            }
            v222 = v217 + 5;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v222)), 0)) {
                *(uint8_t *)v222 = 128;
            }
            v223 = v217 + 6;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v223)), 0)) {
                *(uint8_t *)v223 = 128;
            }
            v224 = v217 + 7;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v224)), 0)) {
                *(uint8_t *)v224 = 128;
            }
            v225 = v217 + 8;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v225)), 0)) {
                *(uint8_t *)v225 = 128;
            }
            v226 = v217 + 9;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v226)), 0)) {
                *(uint8_t *)v226 = 128;
            }
            v227 = v217 + 10;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v227)), 0)) {
                *(uint8_t *)v227 = 128;
            }
            v228 = v217 + 11;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v228)), 0)) {
                *(uint8_t *)v228 = 128;
            }
            v229 = v217 + 12;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v229)), 0)) {
                *(uint8_t *)v229 = 128;
            }
            v230 = v217 + 13;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v230)), 0)) {
                *(uint8_t *)v230 = 128;
            }
            v231 = v217 + 14;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v231)), 0)) {
                *(uint8_t *)v231 = 128;
            }
            v232 = v217 + 15;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v232)), 0)) {
                *(uint8_t *)v232 = 128;
            }
            v216 = v216 + 80;
        } while (v215 != v216);
    }
    a1->f0x4a4_32 = 0;
    a1->f0x565_8 = a1->f0x565_8 & 0xfd;
    sub_145118460(a1->f0x578_64);
L_b12:
    if ((*(uint8_t *)v2 & 0x10) == 0) {
        v233 = (struct s_144375eb0_0 *)a1->f0x498_64;
        if (v233 != NULL) {
            sub_144375eb0(v233);
        }
    }
    return;
}

void sub_1452ba880(struct s_1452ba880_0 *a1, struct s_1452ba880_1 *a2, struct s_1404b1080_2 *a3)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v39, v59;
    uint8_t v4, v36, v37;
    void *v15, *v17, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33,
        *v34, *v35, *v40, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55,
        *v56, *v57, *v58, *v60, *v63, *v64, *v65, *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74,
        *v75, *v76, *v77, *v78;
    uint64_t v18, v19, v41, v42, v61, v62;
    bool v38;
    uint8_t local_41;
    uint8_t local_40[17];

    local_41 = 1;
    v1 = a2->f0x0_32;
    a1->f0x560_32 = 0xbf800000;
    sub_1452bb190(local_40, a2, &local_41);
    a1->f0x564_8 = *(uint8_t *)local_40;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        v2 = a1->f0x4a4_32;
    } else {
        sub_1404b1080(a1, a2, a3);
        v3 = a1->f0x4a4_32;
        if (__builtin_expect(!!((uint8_t)sub_144da4370(*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 574)) == 0), 1)) {
            v4 = 0;
        } else {
            v4 = a1->f0x564_8 > 1;
        }
        if (v4 != 0) {
            if (__builtin_expect(!!(*(int32_u *)&g_147c18240 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_147c18240);
                if (*(uint32_u *)&g_147c18240 == -1) {
                    *(v256_u *)&g_147c18218 = *(v256_t *)&g_146166260;
                    *(uint64_u *)&g_147c18238 = 0x526c05533c22d8c1;
                    sub_1455db934(&g_147c18240);
                }
            }
            if (v3 != 0) goto L_b5;
            sub_1404b14f0((void *)a1 + 1184, local_40, &g_147c18218);
            if (*(uint8_t *)&local_40[16] == 1) {
                v5 = *(uint32_u *)&local_40[12];
                *(uint32_u *)((uint64_t)(v5 >> 4) * 80 + *(uint64_u *)local_40 + ((uint64_t)(v5 & 0xf) << 2) + 16) = *(uint32_u *)&g_147c18218;
            }
            sub_1404b14f0((void *)a1 + 1184, local_40, &g_147c1821c);
            if (*(uint8_t *)&local_40[16] == 1) {
                v6 = *(uint32_u *)&local_40[12];
                *(uint32_u *)((uint64_t)(v6 >> 4) * 80 + *(uint64_u *)local_40 + ((uint64_t)(v6 & 0xf) << 2) + 16) = *(uint32_u *)&g_147c1821c;
            }
            sub_1404b14f0((void *)a1 + 1184, local_40, &g_147c18220);
            if (*(uint8_t *)&local_40[16] == 1) {
                v7 = *(uint32_u *)&local_40[12];
                *(uint32_u *)((uint64_t)(v7 >> 4) * 80 + *(uint64_u *)local_40 + ((uint64_t)(v7 & 0xf) << 2) + 16) = *(uint32_u *)&g_147c18220;
            }
            sub_1404b14f0((void *)a1 + 1184, local_40, &g_147c18224);
            if (*(uint8_t *)&local_40[16] == 1) {
                v8 = *(uint32_u *)&local_40[12];
                *(uint32_u *)((uint64_t)(v8 >> 4) * 80 + *(uint64_u *)local_40 + ((uint64_t)(v8 & 0xf) << 2) + 16) = *(uint32_u *)&g_147c18224;
            }
            sub_1404b14f0((void *)a1 + 1184, local_40, &g_147c18228);
            if (*(uint8_t *)&local_40[16] == 1) {
                v9 = *(uint32_u *)&local_40[12];
                *(uint32_u *)((uint64_t)(v9 >> 4) * 80 + *(uint64_u *)local_40 + ((uint64_t)(v9 & 0xf) << 2) + 16) = *(uint32_u *)&g_147c18228;
            }
            sub_1404b14f0((void *)a1 + 1184, local_40, &g_147c1822c);
            if (*(uint8_t *)&local_40[16] == 1) {
                v10 = *(uint32_u *)&local_40[12];
                *(uint32_u *)((uint64_t)(v10 >> 4) * 80 + *(uint64_u *)local_40 + ((uint64_t)(v10 & 0xf) << 2) + 16) = *(uint32_u *)&g_147c1822c;
            }
            sub_1404b14f0((void *)a1 + 1184, local_40, &g_147c18230);
            if (*(uint8_t *)&local_40[16] == 1) {
                v11 = *(uint32_u *)&local_40[12];
                *(uint32_u *)((uint64_t)(v11 >> 4) * 80 + *(uint64_u *)local_40 + ((uint64_t)(v11 & 0xf) << 2) + 16) = *(uint32_u *)&g_147c18230;
            }
            sub_1404b14f0((void *)a1 + 1184, local_40, &g_147c18234);
            if (*(uint8_t *)&local_40[16] == 1) {
                v12 = *(uint32_u *)&local_40[12];
                *(uint32_u *)((uint64_t)(v12 >> 4) * 80 + *(uint64_u *)local_40 + ((uint64_t)(v12 & 0xf) << 2) + 16) = *(uint32_u *)&g_147c18234;
            }
            sub_1404b14f0((void *)a1 + 1184, local_40, &g_147c18238);
            if (*(uint8_t *)&local_40[16] == 1) {
                v13 = *(uint32_u *)&local_40[12];
                *(uint32_u *)((uint64_t)(v13 >> 4) * 80 + *(uint64_u *)local_40 + ((uint64_t)(v13 & 0xf) << 2) + 16) = *(uint32_u *)&g_147c18238;
            }
            sub_1404b14f0((void *)a1 + 1184, local_40, &g_147c1823c);
            if (*(uint8_t *)&local_40[16] != 1) goto L_b5;
            v14 = *(uint32_u *)&local_40[12];
            *(uint32_u *)((uint64_t)(v14 >> 4) * 80 + *(uint64_u *)local_40 + ((uint64_t)(v14 & 0xf) << 2) + 16) = *(uint32_u *)&g_147c1823c;
            goto L_b5;
        }
        v2 = v3;
    }
    v15 = (void *)a1 + 1188;
    if (v2 != 0) {
        v16 = a1->f0x4a0_32;
        if (__builtin_expect(!!(v16 != 0), 0)) {
            v17 = (void *)a1->f0x4b0_64;
            v18 = ((uint64_t)v16 << 4) + ((uint64_t)v16 << 6);
            v19 = 0;
            do {
                v20 = v17 + v19;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = v20 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = v20 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = v20 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = v20 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = v20 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = v20 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v27 = v20 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                    *(uint8_t *)v27 = 128;
                }
                v28 = v20 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                    *(uint8_t *)v28 = 128;
                }
                v29 = v20 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                    *(uint8_t *)v29 = 128;
                }
                v30 = v20 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                    *(uint8_t *)v30 = 128;
                }
                v31 = v20 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                    *(uint8_t *)v31 = 128;
                }
                v32 = v20 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                    *(uint8_t *)v32 = 128;
                }
                v33 = v20 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                    *(uint8_t *)v33 = 128;
                }
                v34 = v20 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                    *(uint8_t *)v34 = 128;
                }
                v35 = v20 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                    *(uint8_t *)v35 = 128;
                }
                v19 = v19 + 80;
            } while (v18 != v19);
        }
        *(uint32_u *)v15 = 0;
    }
L_b5:
    if ((uint8_t)sub_144da4370(*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 573)) != 0) {
        a1->f0x560_32 = 0x3a83126f;
    }
    v36 = a1->f0x565_8;
    v37 = local_41;
    v38 = v37 != (v36 & 1);
    a1->f0x572_8 = (a1->f0x572_8 & 0xfe) | v38;
    a1->f0x565_8 = (v36 & 0xfe) | v37;
    if (__builtin_expect(!!((a2->f0xcb_8 & 8) == 0 && !v38), 1)) {
        return;
    }
    v39 = a1->f0x250_32;
    if (v39 != 0) {
        v40 = (void *)a1->f0x260_64;
        v41 = (uint64_t)v39 * 528;
        v42 = 0;
        for (;;) {
            v43 = v40 + v42;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v43)), 0)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = v43 + 1;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v44)), 0)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = v43 + 2;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v45)), 0)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = v43 + 3;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v46)), 0)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = v43 + 4;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v47)), 0)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = v43 + 5;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v48)), 0)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = v43 + 6;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v49)), 0)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = v43 + 7;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v50)), 0)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = v43 + 8;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v51)), 0)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = v43 + 9;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v52)), 0)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = v43 + 10;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v53)), 0)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = v43 + 11;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v54)), 0)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = v43 + 12;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v55)), 0)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = v43 + 13;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v56)), 0)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = v43 + 14;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v57)), 0)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = v43 + 15;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v58)), 0)) {
                *(uint8_t *)v58 = 128;
            }
            v42 = v42 + 528;
            if (v41 == v42) break;
        }
    }
    a1->f0x254_32 = 0;
    v59 = a1->f0x20_32;
    if (v59 == 0) {
        a1->f0x24_32 = 0;
        return;
    }
    v60 = (void *)a1->f0x30_64;
    v61 = (uint64_t)v59 * 528;
    v62 = 0;
    do {
        v63 = v60 + v62;
        if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
            *(uint8_t *)v63 = 128;
        }
        v64 = v63 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
            *(uint8_t *)v64 = 128;
        }
        v65 = v63 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
            *(uint8_t *)v65 = 128;
        }
        v66 = v63 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
            *(uint8_t *)v66 = 128;
        }
        v67 = v63 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
            *(uint8_t *)v67 = 128;
        }
        v68 = v63 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
            *(uint8_t *)v68 = 128;
        }
        v69 = v63 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
            *(uint8_t *)v69 = 128;
        }
        v70 = v63 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
            *(uint8_t *)v70 = 128;
        }
        v71 = v63 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
            *(uint8_t *)v71 = 128;
        }
        v72 = v63 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
            *(uint8_t *)v72 = 128;
        }
        v73 = v63 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
            *(uint8_t *)v73 = 128;
        }
        v74 = v63 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
            *(uint8_t *)v74 = 128;
        }
        v75 = v63 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
            *(uint8_t *)v75 = 128;
        }
        v76 = v63 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
            *(uint8_t *)v76 = 128;
        }
        v77 = v63 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
            *(uint8_t *)v77 = 128;
        }
        v78 = v63 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
            *(uint8_t *)v78 = 128;
        }
        v62 = v62 + 528;
    } while (v61 != v62);
    a1->f0x24_32 = 0;
    return;
}

void sub_1452bb190(void *a1, void *a2, void *a3)
{
    uint8_t v1, v2, v3, v4;
    uint32_t v5;

    v1 = *(uint8_t *)(a2 + 120);
    v2 = *(uint8_t *)(a2 + 200);
    v3 = 1;
    if (__builtin_expect(!!((v2 & 9) != 0 || (*(uint8_t *)(a2 + 203) & 6) != 0), 1)) {
        v4 = v1;
    } else if ((v2 & 2) != 0 || *(uint8_t *)(a2 + 132) < 4) {
        v5 = v1 < 3 ? (uint32_t)v1 : 3;
        v4 = (uint8_t)v5 + 1;
        v3 = 0;
    } else {
        v4 = 4;
        v3 = 0;
    }
    *(uint8_t *)a1 = v4;
    if (a3 != NULL) {
        *(uint8_t *)a3 = v3;
    }
    return;
}

void sub_1452bb1f0(struct s_1452bb1f0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v12, v14, v15, v20, v21, v22, v28, v38, v39, v42, v43, v55, v56, v60,
        v66, v68, v70, v71, v72, v73;
    void *v2, *v9, *v18, *v31, *v32, *v33, *v35, *v40, *v45, *v46, *v47, *v49, *v50, *v51, *v53, *v57,
        *v58, *v59, *v63, *v67;
    uint64_t v6, v10, v13, v16, v17, v24, v25, v26, v27, v29, v30, v44, v61, v62, v74;
    struct s_1452bb1f0_32 *v7;
    uint8_t v11;
    uint128_t v19, v41;
    struct s_1452bb1f0_36 *v23;
    struct s_1452bb1f0_37 *v34;
    struct s_1452bb1f0_38 *v36;
    struct s_1452bb1f0_39 *v37;
    struct s_1452bb1f0_33 *v48;
    struct s_1452bb1f0_34 *v52;
    struct s_1452bb1f0_35 *v54;
    struct s_1452bb1f0_40 *v64;
    struct s_1452bb1f0_42 *v65;
    struct s_1452bb1f0_41 *v69;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x480_32;
    v2 = (void *)a1->f0x488_64;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf) * 40;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 656) {
        return;
    }
    v7 = v2 + (v6 + 16);
    v8 = v3;
    v9 = v2;
    v10 = v1;
    for (;;) {
        v11 = v7->f0x20_8;
        if ((v11 & 1) == 0) {
            if (v4 != v8) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf)))) break;
                    v12 = v4 + 1;
                    if (v8 == v12) {
                        v4 = v8;
                        break;
                    }
                    v4 = v12;
                }
            }
            v13 = v4 >> 4;
            v14 = v13;
            v15 = v4 & 0xf;
            for (;;) {
                v16 = (uint32_t)v13;
                v17 = v16 * 656;
                v18 = v9 + v17;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                v21 = v20 == 0 ? 16 : ctz32(v20);
                if ((uint32_t)v13 != v14) {
                    local_5c = v13;
                    local_50 = (uint64_t)a1;
                    if (v21 == 0) break;
                    v22 = v10 - 1;
                    local_48 = v21;
                    local_58 = 0;
                    v23 = v18 + 16;
                    v24 = 0;
                    for (;;) {
                        v25 = v23->f0x8_32;
                        v26 = ((v23->f0x0_64 + 0x651e95c4d06fbfb1) ^ v25) * 0x9ddfea08eb382d69;
                        v27 = ((v26 >> 47) ^ (v25 ^ v26)) * 0x9ddfea08eb382d69;
                        v28 = ((((uint32_t)(v27 >> 47) ^ (uint32_t)v27) * 0xeb382d69) >> 7) & v22;
                        if (v14 - v28 + (v14 < v28 ? (uint32_t)v10 : 0) <= ((uint32_t)v13 < v28 ? (uint32_t)v10 : 0) + ((uint32_t)v13 - v28)) break;
                        v24 = v24 + 1;
                        local_58 = v24;
                        if (__builtin_expect(!!(v21 == v24), 0)) {
                            v29 = v21;
                            v13 = v16;
                            goto L_b31;
                        }
                        v23 = (void *)v23 + 40;
                    }
                    v31 = v9 + (uint64_t)v14 * 656;
                    v30 = v15;
                    *(uint8_t *)(v31 + v30) = *(uint8_t *)(v18 + v24);
                    v32 = v31 + v30 * 40;
                    *(uint64_u *)(v32 + 16) = v23->f0x0_64;
                    *(uint32_u *)(v32 + 24) = v23->f0x8_32;
                    v33 = v32 + 32;
                    v34 = *(ptr_u *)v33;
                    *(uint64_u *)v33 = v23->f0x10_64;
                    v23->f0x10_64 = 0;
                    if (__builtin_expect(!!(v34 != NULL), 0)) {
                        sub_144dd1d70(v34->f0x30_64);
                    }
                    v35 = v32 + 40;
                    v36 = *(ptr_u *)v35;
                    *(uint64_u *)v35 = v23->f0x18_64;
                    v23->f0x18_64 = 0;
                    if (v36 != NULL) {
                        v37 = (struct s_1452bb1f0_39 *)v36->f0x18_64;
                        v38 = atomic_add32((uint64_t)&v36->f0x10_32, 0xffffffff);
                        if (__builtin_expect(!!(v38 == 1), 0)) {
                            VCALL(v36, 0)(v36, 1);
                        }
                        if (v37 != NULL) {
                            v39 = atomic_add32((uint64_t)&v37->f0x10_32, 0xffffffff);
                            if (v39 == 1) {
                                VCALL(v37, 0)(v37, 1);
                            }
                        }
                    }
                    v40 = v32 + 48;
                    *(uint8_t *)v40 = (*(uint8_t *)v40 & 0xfe) | (v23->f0x20_8 & 1);
                    v9 = (void *)a1->f0x488_64;
                    v18 = v9 + v17;
                    v41 = *(uint128_t *)v18;
                    v42 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                    v29 = v42 != 0 ? ctz32(v42) : 16;
                    v13 = v16;
                } else {
                    v29 = v21;
                    v24 = v15;
                }
                v43 = v29 - 1;
                if (v43 == (uint32_t)v24) {
                    v14 = v13;
                    v15 = v24;
                } else {
                    v44 = (uint32_t)v24;
                    local_48 = v29;
                    local_5c = v13;
                    *(uint8_t *)(v18 + v44) = *(uint8_t *)(v18 + v43);
                    v45 = v18 + (uint64_t)v43 * 40;
                    v46 = v18 + v44 * 40;
                    *(uint64_u *)(v46 + 16) = *(uint64_u *)(v45 + 16);
                    *(uint32_u *)(v46 + 24) = *(uint32_u *)(v45 + 24);
                    v47 = v46 + 32;
                    v48 = *(ptr_u *)v47;
                    v49 = v45 + 32;
                    *(uint64_u *)v47 = *(uint64_u *)v49;
                    *(uint64_u *)v49 = 0;
                    if (v48 != NULL) {
                        sub_144dd1d70(v48->f0x30_64);
                    }
                    v50 = v45 + 40;
                    v51 = v46 + 40;
                    *(uint64_u *)v51 = *(uint64_u *)v50;
                    v52 = *(ptr_u *)v51;
                    *(uint64_u *)v50 = 0;
                    if (v52 == NULL) {
                        v53 = v46 + 48;
                        v13 = (uint32_t)v13;
                        *(uint8_t *)v53 = (*(uint8_t *)v53 & 0xfe) | (*(uint8_t *)(v45 + 48) & 1);
                        v9 = (void *)a1->f0x488_64;
                        v14 = v13;
                        v15 = v43;
                    } else {
                        v54 = (struct s_1452bb1f0_35 *)v52->f0x18_64;
                        v55 = atomic_add32((uint64_t)&v52->f0x10_32, 0xffffffff);
                        if (v55 == 1) {
                            VCALL(v52, 0)(v52, 1);
                        }
                        if (v54 != NULL) {
                            v56 = atomic_add32((uint64_t)&v54->f0x10_32, 0xffffffff);
                            if (v56 != 1) {
                                v57 = v46 + 48;
                                v13 = (uint32_t)v13;
                                *(uint8_t *)v57 = (*(uint8_t *)v57 & 0xfe) | (*(uint8_t *)(v45 + 48) & 1);
                                v9 = (void *)a1->f0x488_64;
                                v14 = v13;
                                v15 = v43;
                            } else {
                                VCALL(v54, 0)(v54, 1);
                                v58 = v46 + 48;
                                v13 = (uint32_t)v13;
                                *(uint8_t *)v58 = (*(uint8_t *)v58 & 0xfe) | (*(uint8_t *)(v45 + 48) & 1);
                                v9 = (void *)a1->f0x488_64;
                                v14 = v13;
                                v15 = v43;
                            }
                        } else {
                            v59 = v46 + 48;
                            v13 = (uint32_t)v13;
                            *(uint8_t *)v59 = (*(uint8_t *)v59 & 0xfe) | (*(uint8_t *)(v45 + 48) & 1);
                            v9 = (void *)a1->f0x488_64;
                            v14 = v13;
                            v15 = v43;
                        }
                    }
                }
            L_b31:
                if ((uint32_t)v29 != 16) break;
                v60 = a1->f0x480_32;
                v13 = ((uint32_t)v13 + 1) & (v60 - 1);
                v10 = v60;
            }
            v61 = v15;
            v62 = (uint64_t)v14 * 656 + (uint64_t)v9;
            *(uint8_t *)(v61 + v62) = 128;
            v63 = (void *)(v62 + v61 * 40);
            v64 = *(ptr_u *)(v63 + 40);
            if (__builtin_expect(!!(v64 != NULL), 0)) {
                v65 = (struct s_1452bb1f0_42 *)v64->f0x18_64;
                v66 = atomic_add32((uint64_t)&v64->f0x10_32, 0xffffffff);
                if (v66 == 1) {
                    v67 = (void *)v64->f0x0_64;
                    VTCALL(v67, 0)(v64, 1, v67, v13);
                }
                if (v65 != NULL) {
                    v68 = atomic_add32((uint64_t)&v65->f0x10_32, 0xffffffff);
                    if (v68 == 1) {
                        VCALL(v65, 0)(v65, 1);
                    }
                }
            }
            v69 = *(ptr_u *)(v63 + 32);
            if (v69 != NULL) {
                sub_144dd1d70(v69->f0x30_64);
            }
            a1->f0x484_32 = a1->f0x484_32 - 1;
            v2 = (void *)a1->f0x488_64;
            v70 = a1->f0x480_32 << 4;
            if (v4 != v70) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf)))) {
                        v8 = v70;
                        break;
                    }
                    v71 = v4 + 1;
                    if (v70 == v71) {
                        v8 = v70;
                        v4 = v8;
                        break;
                    }
                    v4 = v71;
                }
            } else {
                v8 = v4;
            }
        } else {
            v7->f0x20_8 = v11 & 0xfe;
            if (v4 == v8) {
                v8 = v4;
            } else {
                for (;;) {
                    v72 = v4 + 1;
                    if (v72 >= v8) {
                        if (v72 != v8) {
                            v4 = v72;
                            continue;
                        }
                        v4 = v8;
                        break;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v72 >> 4) * 656 + (v72 & 0xf)))) {
                        v4 = v72;
                        break;
                    }
                    v4 = v72;
                }
            }
        }
        v73 = a1->f0x480_32;
        v9 = (void *)a1->f0x488_64;
        v74 = (uint64_t)(v4 >> 4) * 656 + (uint64_t)v2 + (uint64_t)(v4 & 0xf) * 40;
        v7 = (struct s_1452bb1f0_32 *)(v74 + 16);
        if (v74 == (uint64_t)(v73 & 0xfffffff) * 656 + (uint64_t)v9) break;
        v10 = v73;
    }
    return;
}
