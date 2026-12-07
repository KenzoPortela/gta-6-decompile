#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14162b2a0.h"
#include "americas/src/sub_story/game/system/system_141e1cce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1441a8820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144fd8e70(uint32_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v25, v28, v33, v45, v46, v49, v65, v66, v67, v70, v80, v84, v87, v92, v93, v94,
        v95, v97, v99, v106, v118, v146, v147, v161, v165, v168, v176, v178, v188, v192, v195, v199, v203,
        v229;
    struct s_144fd8e70_33 *v4, *v26, *v27, *v68, *v69, *v98, *v177;
    void *v5, *v6, *v10, *v14, *v17, *v24, *v29, *v48, *v55, *v58, *v78, *v83, *v96, *v100, *v101, *v102,
        *v121, *v123, *v124, *v127, *v139, *v148, *v159, *v164, *v173, *v186, *v191, *v205, *v209, *v210,
        *v213, *v216, *v220, *v225;
    uint32_t v7, v8, v9, v12, v13, v16, v18, v19, v20, v21, v22, v23, v30, v31, v34, v37, v38, v47, v50,
        v51, v53, v54, v57, v59, v60, v61, v62, v63, v64, v71, v72, v73, v74, v76, v77, v85, v103, v104,
        v107, v109, v111, v120, v122, v125, v126, v129, v130, v131, v132, v133, v134, v135, v136, v137,
        v138, v140, v141, v142, v143, v144, v145, v150, v151, v153, v154, v155, v157, v158, v166, v179,
        v180, v181, v182, v184, v185, v193, v207, v208, v211, v212, v215, v217, v218, v219, v221, v222,
        v223, v224, v226, v227, v228;
    uint128_t v11, v15, v52, v56, v128, v214;
    bool v32, v35, v40, v44, v75, v82, v86, v88, v91, v105, v108, v113, v117, v152, v156, v163, v167,
        v169, v172, v174, v175, v183, v190, v194, v198;
    int64_t v36, v39, v41, v42, v43, v79, v81, v89, v90, v110, v112, v114, v115, v116, v160, v162, v170,
        v171, v187, v189, v196, v197;
    uint8_t v119, v149, v200, v202, v206;
    struct s_144fd8e70_35 *v201;
    struct s_144fd8e70_36 *v204;
    uint8_t local_88[40];
    uint64_t local_60;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = a1;
    v2 = v1 * 88;
    v3 = *(uint64_u *)&g_1499fed30 + v2;
    if ((*(uint8_t *)(v3 + 80) & 2) == 0) {
        return;
    }
    v4 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v5 = (void *)v4->f0x10b0_64;
    if (v5 != NULL) {
        v6 = v5 + (v1 << 4);
        v7 = *(uint32_u *)v6;
        if (v7 == 0) {
            v8 = v7 << 4;
        } else {
            v9 = v7 - 1;
            v10 = *(ptr_u *)(v6 + 8);
            v11 = (uint8_t)a2 & 0x7f;
            v12 = (uint32_t)a2 >> 7;
            for (;;) {
                v13 = v12 & v9;
                v14 = v10 + (uint64_t)v13 * 272;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = v14 + 16;
                    v18 = (uint16_t)v16;
                    do {
                        v19 = ctz32(v18);
                        if (*(uint64_u *)(v17 + (v19 << 4)) != a2) goto continue_144fd8f88;
                        v20 = v19 | (v13 << 4);
                        if (__builtin_expect(!!(v20 == -1), 0)) {
                            v8 = v7 << 4;
                            goto L_b18;
                        }
                        v21 = v7 << 4;
                        if (v20 == v21) {
                            v8 = v20;
                            goto L_b18;
                        }
                        v8 = v20;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v8 >> 4) * 272 + (v8 & 0xf)))) goto L_b18;
                            v22 = v8 + 1;
                            if (v21 == v22) {
                                v8 = v21;
                                goto L_b18;
                            }
                            v8 = v22;
                        }
                    continue_144fd8f88:
                        v23 = (v18 - 1) & v18;
                        v18 = v23;
                    } while (v18 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
            v8 = v7 << 4;
        }
    L_b18:
        if (__builtin_expect(!!((uint8_t)(v8 << 4) + (uint64_t)(v8 >> 4) * 272 != (uint64_t)(v7 & 0xfffffff) * 272), 0)) {
            return;
        }
    }
    v24 = (void *)(v3 + 24);
    v25 = *(uint64_u *)v24;
    v26 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_88[16] = a3;
    *(ptr_u *)&local_88[8] = v4;
    if (v26->f0x1440_8 != 1) {
        v27 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v27->f0x1440_8 = 1;
        v28 = sub_1400063f0();
        v27->f0x1438_64 = v28;
    } else {
        v28 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    *(uint64_u *)&local_88[24] = v2;
    if (__builtin_expect(!!(v28 != v25), 1)) {
        v29 = (void *)(v3 + 8);
        v30 = *(uint32_u *)v3;
        for (;;) {
        continue_b26:
            if (__builtin_expect(!!((v30 & 0x1ff0000) == 0), 1)) {
                v31 = atomic_cas32(v3, v30, v30 + 1);
                v32 = v30 == v31;
                if (v32) break;
                v30 = v32 ? (uint64_t)v30 : (uint64_t)v31;
            } else {
                v33 = v30;
                v34 = atomic_cas32(v3, v30, v30 + 256);
                v35 = v30 == v34;
                if (v30 != v34) {
                    v30 = v35 ? v33 : (uint64_t)v34;
                    continue;
                }
                v36 = *(uint64_u *)v29;
                v37 = ((uint32_t)*(uint64_u *)v29 >> 7) & 0xffffff;
                v38 = v37;
                while (v38 != 0) {
                    if (v36 < 4294967296) {
                        pause();
                        v36 = *(uint64_u *)v29;
                    } else {
                        v39 = atomic_cas64((uint64_t)v29, (uint64_t)v36, (uint64_t)(v36 + -4294967296));
                        v40 = v36 == v39;
                        v41 = v40 ? v36 : v39;
                        if (v36 == v41) {
                            v30 = v33;
                            goto continue_b26;
                        }
                        v36 = v41;
                    }
                    v38 = v38 - 1;
                }
                v42 = *(uint64_u *)v29;
                do {
                    *(uint64_u *)local_88 = v42;
                    for (; v42 <= 4294967295; v42 = *(uint64_u *)local_88) {
                        if (__builtin_expect(!!((uint8_t)sub_140006180(v29, 1, local_88) != 0), 1)) {
                            v30 = v33;
                            goto continue_b26;
                        }
                    }
                    v43 = atomic_cas64((uint64_t)v29, (uint64_t)v42, (uint64_t)(v42 + -4294967296));
                    v44 = v42 == v43;
                    v42 = v44 ? v42 : v43;
                } while (*(uint64_u *)local_88 != (uint64_t)v42);
                v30 = v33;
            }
        }
    }
    v45 = v1 << 4;
    v46 = *(uint64_u *)&g_1499fed28 + v45;
    v47 = *(uint32_u *)v46;
    if (v47 == 0) {
        v48 = *(ptr_u *)(v46 + 8);
        v49 = *(uint64_u *)&local_88[24];
        v50 = v47 << 4;
    } else {
        v48 = *(ptr_u *)(v46 + 8);
        v51 = v47 - 1;
        v49 = *(uint64_u *)&local_88[24];
        v52 = (uint8_t)a2 & 0x7f;
        v53 = (uint32_t)a2 >> 7;
        for (;;) {
            v54 = v53 & v51;
            v55 = v48 + (uint64_t)v54 * 272;
            v56 = *(uint128_t *)v55;
            v57 = movemask8x16(v_eq8x16(v56, v_shuffle8x16(v52, v52, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v57 != 0) {
                v58 = v55 + 16;
                v59 = (uint16_t)v57;
                do {
                    v60 = ctz32(v59);
                    if (*(uint64_u *)(v58 + (v60 << 4)) != a2) goto continue_144fd95e8;
                    v61 = v60 | (v54 << 4);
                    if (v61 == -1) {
                        v50 = v47 << 4;
                        goto L_b50;
                    }
                    v62 = v47 << 4;
                    if (v61 == v62) {
                        v50 = v61;
                        goto L_b50;
                    }
                    v50 = v61;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v48 + (uint64_t)(v50 >> 4) * 272 + (v50 & 0xf)))) goto L_b50;
                        v63 = v50 + 1;
                        if (v62 == v63) {
                            v50 = v62;
                            goto L_b50;
                        }
                        v50 = v63;
                    }
                continue_144fd95e8:
                    v64 = (v59 - 1) & v59;
                    v59 = v64;
                } while (v59 != 0);
            }
            if (movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0)) != 0) break;
            v53 = v54 + 1;
        }
        v50 = v47 << 4;
    }
L_b50:
    v65 = *(uint64_u *)&local_88[8] + 4272;
    v66 = (uint64_t)(v50 >> 4) * 272 + (uint8_t)(v50 << 4);
    if (__builtin_expect(!!(v66 == (uint64_t)(v47 & 0xfffffff) * 272), 0)) {
        v68 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v67 = *(uint64_u *)v24;
        *(uint64_u *)&local_88[32] = v65;
        if (v68->f0x1440_8 != 1) {
            v69 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v69->f0x1440_8 = 1;
            v70 = sub_1400063f0();
            v69->f0x1438_64 = v70;
        } else {
            v70 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v70 != v67) {
            v71 = atomic_add32(v3, 0xffffffff);
            v72 = v71 - 1;
            if (__builtin_expect(!!((uint8_t)v72 == 0), 0)) {
                if ((v72 & 0xff0000) == 0) {
                    if ((v72 & 0xff00) != 0) {
                        v73 = *(uint32_u *)v3;
                        for (;;) {
                            v74 = atomic_cas32(v3, v73, v73 & 0xffff00ff);
                            v75 = v73 == v74;
                            v76 = v75 ? (uint64_t)v73 : (uint64_t)v74;
                            if (v73 != v74) {
                                v73 = v76;
                            } else {
                                break;
                            }
                        }
                        v77 = (v76 >> 8) & 0xff;
                        if (v77 != 0) {
                            v78 = (void *)(v3 + 8);
                            v79 = *(uint64_u *)v78;
                            v80 = (uint64_t)v77 << 32;
                            *(uint64_u *)local_88 = v79;
                            for (;;) {
                                if (v79 < 0) {
                                    if ((uint8_t)sub_1400062d0(v78, v77, local_88) != 0) break;
                                    v79 = *(uint64_u *)local_88;
                                } else {
                                    v81 = atomic_cas64((uint64_t)v78, (uint64_t)v79, v79 + v80);
                                    v82 = v79 == v81;
                                    v79 = v82 ? v79 : v81;
                                    if (*(uint64_u *)local_88 == (uint64_t)v79) break;
                                    *(uint64_u *)local_88 = v79;
                                }
                            }
                        }
                    }
                } else {
                    v83 = (void *)(v3 + 16);
                    v84 = v72;
                    for (;;) {
                        if (((uint32_t)v84 & 0xff0000) == 0) break;
                        v85 = atomic_cas32(v3, (uint32_t)v84, (uint32_t)(v84 - 0x10000));
                        v86 = (uint32_t)v84 == v85;
                        v87 = v86 ? (uint64_t)(uint32_t)v84 : (uint64_t)v85;
                        v88 = (uint32_t)v84 != v85;
                        if (v88) {
                            v84 = v87;
                        } else {
                            v89 = *(uint64_u *)v83;
                            for (;;) {
                                *(uint64_u *)local_88 = v89;
                                for (;;) {
                                    if (v89 > -1) {
                                        v90 = atomic_cas64((uint64_t)v83, (uint64_t)v89, (uint64_t)(v89 + 4294967296));
                                        v91 = v89 == v90;
                                        v89 = v91 ? v89 : v90;
                                        if (*(uint64_u *)local_88 == (uint64_t)v89) goto break_b119;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v83, 1, local_88) != 0) goto break_b119;
                                    v89 = *(uint64_u *)local_88;
                                }
                            }
                        }
                    break_b119:
                        if (!v88) break;
                    }
                }
            }
        }
        v92 = *(uint64_u *)&local_88[16];
        if (__builtin_expect(!!((uint8_t)sub_144fd9e60(v92) == 0), 1)) {
            __trap("bp");
        }
        v93 = *(uint64_u *)&local_88[24];
        v94 = *(uint64_u *)(*(uint64_u *)&g_1499fed30 + v93 + 56);
        if (v94 == 0) {
            v94 = sub_14551d260();
        }
        sub_144fd9dd0(&local_60, v94);
        if (*(uint64_u *)&g_1499fed38 > v92 || *(uint64_u *)&g_1499fed40 <= v92) {
            v92 = sub_144fb5bf0(v92, 0xffffffff);
        }
        v95 = *(uint64_u *)&g_1499fed30 + v93;
        v96 = (void *)(v95 + 24);
        v97 = *(uint64_u *)v96;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v98 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v98->f0x1440_8 = 1;
            v99 = sub_1400063f0();
            v98->f0x1438_64 = v99;
            v100 = (void *)v98 + 5176;
        } else {
            v100 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            v99 = *(uint64_u *)v100;
        }
        if (v99 == v97) {
            v101 = (void *)(v95 + 32);
            *(uint8_t *)v101 = *(uint8_t *)v101 + 1;
        } else {
            *(ptr_u *)&local_88[8] = v100;
            *(uint64_u *)&local_88[16] = v92;
            v102 = (void *)(v95 + 16);
            v103 = *(uint32_u *)v95;
            for (;;) {
            continue_b163:
                if (__builtin_expect(!!((v103 & 0x10000ff) == 0), 1)) {
                    v104 = atomic_cas32(v95, v103, v103 | 0x1000000);
                    v105 = v103 == v104;
                    if (v105) break;
                    v103 = v105 ? (uint64_t)v103 : (uint64_t)v104;
                } else {
                    v106 = v103;
                    v107 = atomic_cas32(v95, v103, v103 + 0x10000);
                    v108 = v103 == v107;
                    if (v103 != v107) {
                        v103 = v108 ? v106 : (uint64_t)v107;
                        continue;
                    }
                    v109 = ((uint32_t)*(uint64_u *)v102 >> 7) & 0xffffff;
                    v110 = *(uint64_u *)v102;
                    v111 = v109;
                    while (v111 != 0) {
                        if (v110 < 4294967296) {
                            pause();
                            v110 = *(uint64_u *)v102;
                        } else {
                            v112 = atomic_cas64((uint64_t)v102, (uint64_t)v110, (uint64_t)(v110 + -4294967296));
                            v113 = v110 == v112;
                            v114 = v113 ? v110 : v112;
                            if (v110 == v114) {
                                v103 = v106;
                                goto continue_b163;
                            }
                            v110 = v114;
                        }
                        v111 = v111 - 1;
                    }
                    v115 = *(uint64_u *)v102;
                    do {
                        *(uint64_u *)local_88 = v115;
                        for (; v115 <= 4294967295; v115 = *(uint64_u *)local_88) {
                            if ((uint8_t)sub_140006180(v102, 1, local_88) != 0) {
                                v103 = v106;
                                goto continue_b163;
                            }
                        }
                        v116 = atomic_cas64((uint64_t)v102, (uint64_t)v115, (uint64_t)(v115 + -4294967296));
                        v117 = v115 == v116;
                        v115 = v117 ? v115 : v116;
                    } while (*(uint64_u *)local_88 != (uint64_t)v115);
                    v103 = v106;
                }
            }
            *(uint8_t *)(v95 + 32) = 1;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 1)) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                v118 = sub_1400063f0();
                *(uint64_u *)*(uint64_u *)&local_88[8] = v118;
            } else {
                v118 = *(uint64_u *)*(uint64_u *)&local_88[8];
            }
            *(uint64_u *)v96 = v118;
            v92 = *(uint64_u *)&local_88[16];
        }
        v119 = (uint8_t)a2 & 0x7f;
        v120 = (uint32_t)a2 >> 7;
        v121 = (void *)(*(uint64_u *)&g_1499fed28 + v45);
        for (;;) {
            v122 = *(uint32_u *)v121;
            if (__builtin_expect(!!(v122 != 0), 0)) {
                v123 = v121 + 8;
                v124 = *(ptr_u *)v123;
                v125 = v122 - 1;
                v126 = v125 & v120;
                for (;;) {
                    v127 = v124 + (uint64_t)v126 * 272;
                    v128 = *(uint128_t *)v127;
                    v129 = movemask8x16(v_eq8x16(v128, v_shuffle8x16((uint128_t)v119, (uint128_t)v119, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v129 != 0) {
                        *(uint64_u *)&local_88[16] = v92;
                        *(ptr_u *)&local_88[8] = v127 + 16;
                        v130 = (uint16_t)v129;
                        for (;;) {
                            v131 = ctz32(v130);
                            if (*(uint64_u *)(*(uint64_u *)&local_88[8] + (v131 << 4)) == a2) {
                                v132 = v122 << 4;
                                v133 = v131 | (v126 << 4);
                                if (v133 == v132) {
                                    v134 = v132;
                                    v92 = *(uint64_u *)&local_88[16];
                                    goto break_b191;
                                }
                                v135 = v133;
                                do {
                                    if (sub_overflow_s8(0, *(uint8_t *)(v124 + (uint64_t)(v135 >> 4) * 272 + (v135 & 0xf)))) goto continue_144fd9d68;
                                    v134 = v135;
                                    v92 = *(uint64_u *)&local_88[16];
                                    goto break_b191;
                                continue_144fd9d68:
                                    v136 = v135 + 1;
                                    v135 = v136;
                                } while (v132 != v135);
                                v134 = v132;
                                v92 = *(uint64_u *)&local_88[16];
                                goto break_b191;
                            }
                            v137 = (v130 - 1) & v130;
                            if (v137 == 0) {
                                v92 = *(uint64_u *)&local_88[16];
                                break;
                            }
                            v130 = v137;
                        }
                    }
                    v138 = movemask8x16(v_select8x16(v128, v_neg8x16(v128), v128) & v_ne8x16(v128, 0));
                    if (v138 != 0) break;
                    v126 = (v126 + 1) & v125;
                }
                v139 = v121 + 4;
                v140 = *(uint32_u *)v139;
                if (v140 == v122 * 1392 / 100) {
                    v141 = v140;
                    goto continue_b230;
                }
                v142 = ctz32(v138);
                *(uint8_t *)(v127 + v142) = v119;
                *(uint32_u *)v139 = *(uint32_u *)v139 + 1;
                v143 = (v126 << 4) | v142;
                v124 = *(ptr_u *)v123;
                v144 = *(uint32_u *)v121 << 4;
                if (__builtin_expect(!!(v143 == v144), 1)) {
                    v134 = v143;
                } else {
                    v134 = v143;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v124 + (uint64_t)(v134 >> 4) * 272 + (v134 & 0xf)))) break;
                        v145 = v134 + 1;
                        if (v144 == v145) {
                            v134 = v144;
                            break;
                        }
                        v134 = v145;
                    }
                }
                v146 = ((v134 & 0xf) << 4) + ((uint64_t)(v134 >> 4) * 272 + (uint64_t)v124);
                *(uint64_u *)(v146 + 16) = a2;
                *(uint64_u *)(v146 + 24) = v92;
                break;
            }
            v141 = 0;
        continue_b230:
            sub_144fd9ff0(v121, v141 << 1);
        }
    break_b191:
        v147 = *(uint64_u *)(v124 + (uint64_t)(v134 >> 4) * 272 + ((v134 & 0xf) << 4) + 24);
        v148 = (void *)(v95 + 32);
        v149 = *(uint8_t *)v148;
        *(uint8_t *)v148 = v149 - 1;
        *(uint64_u *)&local_88[8] = v147;
        if (v149 == 1) {
            *(uint64_u *)v96 = 0xffffffffffffffff;
            v150 = *(uint32_u *)v95;
            for (;;) {
                v151 = atomic_cas32(v95, v150, v150 & 0xfeffffff);
                v152 = v150 == v151;
                v153 = v152 ? (uint64_t)v150 : (uint64_t)v151;
                if (v150 != v151) {
                    v150 = v153;
                } else {
                    break;
                }
            }
            if ((v153 & 0xff0000) == 0) {
                if ((v153 & 0xff00) != 0) {
                    v154 = *(uint32_u *)v95;
                    for (;;) {
                        v155 = atomic_cas32(v95, v154, v154 & 0xffff00ff);
                        v156 = v154 == v155;
                        v157 = v156 ? (uint64_t)v154 : (uint64_t)v155;
                        if (v154 != v155) {
                            v154 = v157;
                        } else {
                            break;
                        }
                    }
                    v158 = (v157 >> 8) & 0xff;
                    if (v158 != 0) {
                        v159 = (void *)(v95 + 8);
                        v160 = *(uint64_u *)v159;
                        v161 = (uint64_t)v158 << 32;
                        *(uint64_u *)local_88 = v160;
                        for (;;) {
                            if (v160 < 0) {
                                if ((uint8_t)sub_1400062d0(v159, v158, local_88) != 0) break;
                                v160 = *(uint64_u *)local_88;
                            } else {
                                v162 = atomic_cas64((uint64_t)v159, (uint64_t)v160, v160 + v161);
                                v163 = v160 == v162;
                                v160 = v163 ? v160 : v162;
                                if (*(uint64_u *)local_88 == (uint64_t)v160) break;
                                *(uint64_u *)local_88 = v160;
                            }
                        }
                    }
                }
            } else {
                v164 = (void *)(v95 + 16);
                v165 = v153 & 0xfeffffff;
                for (;;) {
                    if (((uint32_t)v165 & 0xff0000) == 0) break;
                    v166 = atomic_cas32(v95, (uint32_t)v165, (uint32_t)(v165 - 0x10000));
                    v167 = (uint32_t)v165 == v166;
                    v168 = v167 ? (uint64_t)(uint32_t)v165 : (uint64_t)v166;
                    v169 = (uint32_t)v165 != v166;
                    if (__builtin_expect(!!(v169), 0)) {
                        v165 = v168;
                    } else {
                        v170 = *(uint64_u *)v164;
                        for (;;) {
                            *(uint64_u *)local_88 = v170;
                            for (;;) {
                                if (v170 > -1) {
                                    v171 = atomic_cas64((uint64_t)v164, (uint64_t)v170, (uint64_t)(v170 + 4294967296));
                                    v172 = v170 == v171;
                                    v170 = v172 ? v170 : v171;
                                    if (*(uint64_u *)local_88 == (uint64_t)v170) goto break_b208;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v164, 1, local_88) != 0) goto break_b208;
                                v170 = *(uint64_u *)local_88;
                            }
                        }
                    }
                break_b208:
                    if (!v169) break;
                }
            }
        }
        v173 = *(ptr_u *)&local_88[8];
        if (__builtin_expect(!!((uint64_t)v173 != v92), 0)) {
            v174 = *(uint64_u *)&g_1499fed38 <= v92;
            v175 = *(uint64_u *)&g_1499fed40 > v92;
            if (v92 == 0) {
                sub_144fd9d80(local_60);
                v65 = *(uint64_u *)&local_88[32];
                v49 = *(uint64_u *)&local_88[24];
            } else if ((v174 & v175) != 0) {
                sub_144fd9d80(local_60);
                v65 = *(uint64_u *)&local_88[32];
                v49 = *(uint64_u *)&local_88[24];
            } else {
                sub_144d9c130(v92);
                sub_144fd9d80(local_60);
                v65 = *(uint64_u *)&local_88[32];
                v49 = *(uint64_u *)&local_88[24];
            }
        } else {
            sub_144fd9d80(local_60);
            v65 = *(uint64_u *)&local_88[32];
            v49 = *(uint64_u *)&local_88[24];
        }
    } else {
        v173 = *(ptr_u *)(v48 + (v66 + 16) + 8);
        v176 = *(uint64_u *)v24;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v177 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v177->f0x1440_8 = 1;
            v178 = sub_1400063f0();
            v177->f0x1438_64 = v178;
        } else {
            v178 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v178 != v176) {
            v179 = atomic_add32(v3, 0xffffffff);
            v180 = v179 - 1;
            if ((uint8_t)v180 == 0) {
                if ((v180 & 0xff0000) == 0) {
                    if ((v180 & 0xff00) == 0) goto L_b55;
                    v181 = *(uint32_u *)v3;
                    for (;;) {
                        v182 = atomic_cas32(v3, v181, v181 & 0xffff00ff);
                        v183 = v181 == v182;
                        v184 = v183 ? (uint64_t)v181 : (uint64_t)v182;
                        if (v181 != v182) {
                            v181 = v184;
                        } else {
                            break;
                        }
                    }
                    v185 = (v184 >> 8) & 0xff;
                    if (v185 == 0) goto L_b55;
                    *(ptr_u *)&local_88[8] = v173;
                    v186 = (void *)(v3 + 8);
                    v187 = *(uint64_u *)v186;
                    v188 = (uint64_t)v185 << 32;
                    *(uint64_u *)local_88 = v187;
                    for (;;) {
                        if (v187 < 0) {
                            if ((uint8_t)sub_1400062d0(v186, v185, local_88) != 0) break;
                            v187 = *(uint64_u *)local_88;
                        } else {
                            v189 = atomic_cas64((uint64_t)v186, (uint64_t)v187, v187 + v188);
                            v190 = v187 == v189;
                            v187 = v190 ? v187 : v189;
                            if (*(uint64_u *)local_88 == (uint64_t)v187) break;
                            *(uint64_u *)local_88 = v187;
                        }
                    }
                } else {
                    *(ptr_u *)&local_88[8] = v173;
                    *(uint64_u *)&local_88[32] = v65;
                    v191 = (void *)(v3 + 16);
                    v192 = v180;
                    do {
                        if (((uint32_t)v192 & 0xff0000) == 0) break;
                        v193 = atomic_cas32(v3, (uint32_t)v192, (uint32_t)(v192 - 0x10000));
                        v194 = (uint32_t)v192 == v193;
                        v195 = v194 ? (uint64_t)(uint32_t)v192 : (uint64_t)v193;
                        if ((uint32_t)v192 != v193) {
                            v192 = v195;
                        } else {
                            v196 = *(uint64_u *)v191;
                            for (;;) {
                                *(uint64_u *)local_88 = v196;
                                for (;;) {
                                    if (v196 > -1) {
                                        v197 = atomic_cas64((uint64_t)v191, (uint64_t)v196, (uint64_t)(v196 + 4294967296));
                                        v198 = v196 == v197;
                                        v196 = v198 ? v196 : v197;
                                        if (*(uint64_u *)local_88 == (uint64_t)v196) goto break_b149;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v191, 1, local_88) != 0) goto break_b149;
                                    v196 = *(uint64_u *)local_88;
                                }
                            }
                        }
                    break_b149:;
                    } while (!v194);
                    v65 = *(uint64_u *)&local_88[32];
                    v49 = *(uint64_u *)&local_88[24];
                }
                if (*(uint64_u *)v65 != 0) {
                    v173 = *(ptr_u *)&local_88[8];
                    goto L_b56;
                }
                return;
            }
        }
    }
L_b55:
    if (*(uint64_u *)v65 == 0) {
        return;
    }
L_b56:
    v199 = *(uint64_u *)(*(uint64_u *)&g_1499fed30 + v49 + 56);
    if (v199 == 0) {
        v200 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (__builtin_expect(!!(v200 == 0), 0)) {
            sub_1455db994();
            v201 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v202 = v201->f0x8_8;
        } else {
            v202 = v200;
        }
        v203 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
        v199 = *(uint64_u *)v203;
        if (v199 == 0) {
            v199 = *(uint64_u *)&g_14aad45b0;
            if (v202 == 0) {
                sub_1455db994();
                v204 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v202 = v204->f0x8_8;
            }
            *(uint64_u *)v203 = v199;
        }
        if (v202 == 0) {
            sub_1455db994();
            v199 = *(uint64_u *)v203;
        }
    }
    sub_144fd9dd0(local_88, v199);
    v205 = (void *)(v45 + *(uint64_u *)v65);
    v206 = (uint8_t)a2 & 0x7f;
    v207 = (uint32_t)a2 >> 7;
    for (;;) {
        v208 = *(uint32_u *)v205;
        if (__builtin_expect(!!(v208 != 0), 0)) {
            v209 = v205 + 8;
            v211 = v208 - 1;
            v210 = *(ptr_u *)v209;
            v212 = v211 & v207;
            for (;;) {
                v213 = v210 + (uint64_t)v212 * 272;
                v214 = *(uint128_t *)v213;
                v215 = movemask8x16(v_eq8x16(v214, v_shuffle8x16((uint128_t)v206, (uint128_t)v206, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v215 != 0) {
                    v216 = v213 + 16;
                    v217 = (uint16_t)v215;
                    for (;;) {
                        if (*(uint64_u *)(v216 + (ctz32(v217) << 4)) == a2) {
                            sub_144fd9d80(*(uint64_u *)local_88);
                            return;
                        }
                        v218 = (v217 - 1) & v217;
                        if (v218 == 0) break;
                        v217 = v218;
                    }
                }
                v219 = movemask8x16(v_select8x16(v214, v_neg8x16(v214), v214) & v_ne8x16(v214, 0));
                if (v219 != 0) break;
                v212 = (v212 + 1) & v211;
            }
            v220 = v205 + 4;
            v221 = *(uint32_u *)v220;
            if (v221 == v208 * 1392 / 100) {
                v222 = v221;
                goto continue_b136;
            }
            v223 = ctz32(v219);
            *(uint8_t *)(v213 + v223) = v206;
            *(uint32_u *)v220 = *(uint32_u *)v220 + 1;
            v224 = (v212 << 4) | v223;
            v225 = *(ptr_u *)v209;
            v226 = *(uint32_u *)v205 << 4;
            if (v224 == v226) {
                v227 = v224;
            } else {
                v227 = v224;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v225 + (uint64_t)(v227 >> 4) * 272 + (v227 & 0xf)))) break;
                    v228 = v227 + 1;
                    if (v226 == v228) {
                        v227 = v226;
                        break;
                    }
                    v227 = v228;
                }
            }
            v229 = ((v227 & 0xf) << 4) + ((uint64_t)v225 + (uint64_t)(v227 >> 4) * 272);
            *(uint64_u *)(v229 + 16) = a2;
            *(ptr_u *)(v229 + 24) = v173;
            break;
        }
        v222 = 0;
    continue_b136:
        sub_144fd9ff0(v205, v222 << 1);
    }
    sub_144fd9d80(*(uint64_u *)local_88);
    return;
}

struct s_144fd9d80_16 *sub_144fd9d80(uint64_t a1)
{
    struct s_144fd9d80_16 *v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v1->f0x13a8_64 = a1;
    return v1;
}

void *sub_144fd9dd0(void *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 5032;
    *(uint64_u *)a1 = *(uint64_u *)v2;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v2 = a2;
    return a1;
}

int8_t sub_144fd9e60(void *a1)
{
    uint8_t v1, v2, v3, v11, v12;
    int32_t v4, v5, v6, v8, v9, v10;
    bool v7, v13;

    v1 = *(uint8_t *)a1;
    v2 = 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = v1;
    for (;;) {
        if (__builtin_expect(!!((int8_t)v3 < 0), 0)) {
            v4 = v3;
            if ((v4 & 0xffffffe0) != 192) {
                if ((v4 & 0xfffffff0) != 224) {
                    if ((v4 & 0xfffffff8) != 240) break;
                    v5 = *(uint8_t *)(a1 + 1);
                    if ((v5 & 0xffffffc0) != 128) break;
                    if (!sub_overflow_s8(0, *(uint8_t *)(a1 + 2) & 0xc0) || !sub_overflow_s8(0, *(uint8_t *)(a1 + 3) & 0xc0)) break;
                    v6 = ((v4 & 7) << 18) + (uint64_t)((v5 & 0x30) << 12) - 0x10000;
                    v7 = v6 < 0x100000;
                    if (v6 > 0xfffff) break;
                    a1 = a1 + ((uint64_t)v7 << 2);
                    v3 = *(uint8_t *)a1;
                } else {
                    v8 = *(uint8_t *)(a1 + 1);
                    if ((v8 & 0xffffffc0) != 128) break;
                    v9 = *(uint8_t *)(a1 + 2);
                    if ((v9 & 0xffffffc0) != 128) break;
                    v10 = ((v8 & 0x3f) << 6) | (uint16_t)(v4 << 12);
                    if (v10 < 2048) break;
                    v11 = (((v9 & 0x3f) | v10) < 0xdfff) & (v10 > 0xd7ff);
                    if (v11 != 0) break;
                    a1 = a1 + (uint64_t)(v11 ^ 1) * 3;
                    v3 = *(uint8_t *)a1;
                }
            } else {
                if (!sub_overflow_s8(0, *(uint8_t *)(a1 + 1) & 0xc0)) break;
                v12 = v3 & 0x1e;
                v13 = v12 != 0;
                if (v12 == 0) break;
                a1 = a1 + ((uint64_t)v13 << 1);
                v3 = *(uint8_t *)a1;
            }
        } else {
            if (v3 < 32 && (uint32_t)((uint64_t)v3 - 9) >= 2 && v3 != 13) break;
            a1 = a1 + 1;
            v3 = *(uint8_t *)a1;
        }
        if (v3 == 0) {
            return v2;
        }
    }
    return 0;
}

void sub_144fd9ff0(struct s_144fd9ff0_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v14, *v16, *v17, *v18, *v22;
    uint32_t v2, v19, v20, v24, v26, v27, v28;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v21;
    uint128_t v23, v25;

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
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b9;
            v17 = (void *)a1->f0x8_64;
            v18 = v14 + (v15 << 4);
            v19 = *(uint64_u *)v18;
            v20 = a1->f0x0_32 - 1;
            v21 = (v19 >> 7) & v20;
            v22 = v17 + v21 * 272;
            v23 = *(uint128_t *)v22;
            v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
            if (v24 == 0) {
                for (;;) {
                    v21 = ((uint32_t)v21 + 1) & v20;
                    v22 = v17 + v21 * 272;
                    v25 = *(uint128_t *)v22;
                    v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                    if (v26 != 0) {
                        v27 = v26;
                        break;
                    }
                }
            } else {
                v27 = v24;
            }
            v28 = ctz32(v27);
            *(uint8_t *)(v22 + v28) = (uint8_t)v19 & 0x7f;
            *(uint128_u *)(v22 + (v28 << 4) + 16) = *(uint128_u *)v18;
            *(uint8_t *)v16 = 128;
        continue_b9:
            v15 = v15 + 1;
        } while (v15 != 16);
        v13 = v13 + 272;
    } while ((uint64_t)v13 != v12);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
