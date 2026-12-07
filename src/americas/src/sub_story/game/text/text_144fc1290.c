#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144fc1290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14162b2a0.h"
#include "americas/src/sub_story/game/system/system_141e1cc40.h"
#include "americas/src/sub_story/game/streaming/streaming_1441a8820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d260.h"
#include "americas/src/sub_story/game/text/text_14554bd30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint32_t sub_144fc1290(uint64_t a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v26, v29, v34, v46, v47, v50, v66, v67, v68, v71, v81, v85, v88, v93, v94,
        v95, v96, v98, v100, v107, v119, v147, v148, v162, v166, v169, v177, v179, v189, v193, v196, v201,
        v206, v232;
    struct s_144fc1290_33 *v5, *v27, *v28, *v69, *v70, *v99, *v178;
    void *v6, *v7, *v11, *v15, *v18, *v25, *v30, *v49, *v56, *v59, *v79, *v84, *v97, *v101, *v102, *v103,
        *v122, *v124, *v125, *v128, *v140, *v149, *v160, *v165, *v174, *v187, *v192, *v208, *v212, *v213,
        *v216, *v219, *v223, *v228;
    uint32_t v8, v9, v10, v13, v14, v17, v19, v20, v21, v22, v23, v24, v31, v32, v35, v38, v39, v48, v51,
        v52, v54, v55, v58, v60, v61, v62, v63, v64, v65, v72, v73, v74, v75, v77, v78, v86, v104, v105,
        v108, v110, v112, v121, v123, v126, v127, v130, v131, v132, v133, v134, v135, v136, v137, v138,
        v139, v141, v142, v143, v144, v145, v146, v151, v152, v154, v155, v156, v158, v159, v167, v180,
        v181, v182, v183, v185, v186, v194, v210, v211, v214, v215, v218, v220, v221, v222, v224, v225,
        v226, v227, v229, v230, v231;
    uint128_t v12, v16, v53, v57, v129, v217;
    bool v33, v36, v41, v45, v76, v83, v87, v89, v92, v106, v109, v114, v118, v153, v157, v164, v168,
        v170, v173, v175, v176, v184, v191, v195, v197, v200;
    int64_t v37, v40, v42, v43, v44, v80, v82, v90, v91, v111, v113, v115, v116, v117, v161, v163, v171,
        v172, v188, v190, v198, v199;
    uint8_t v120, v150, v203, v205, v209;
    struct s_144fc1290_34 *v202;
    struct s_144fc1290_35 *v204;
    struct s_144fc1290_36 *v207;
    uint8_t local_88[40];
    uint64_t local_60;

    v1 = (uint32_t)a1;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(a1, a2,   &v2);
    if ((uint32_t)v2 == 0) {
        return v2;
    }
    v3 = v1 * 88;
    v4 = *(uint64_u *)&g_1499fed18 + v3;
    if ((*(uint8_t *)(v4 + 80) & 2) == 0) {
        return v2;
    }
    v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v6 = (void *)v5->f0x10b8_64;
    if (v6 != NULL) {
        v7 = v6 + (v1 << 4);
        v8 = *(uint32_u *)v7;
        if (v8 == 0) {
            v9 = v8 << 4;
        } else {
            v10 = v8 - 1;
            v11 = *(ptr_u *)(v7 + 8);
            v12 = (uint8_t)v2 & 0x7f;
            v13 = (uint32_t)v2 >> 7;
            for (;;) {
                v14 = v13 & v10;
                v15 = v11 + (uint64_t)v14 * 272;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v17 != 0) {
                    v18 = v15 + 16;
                    v19 = (uint16_t)v17;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint32_u *)(v18 + (v20 << 4)) != (uint32_t)v2) goto continue_144fc13af;
                        v21 = v20 | (v14 << 4);
                        if (v21 == -1) {
                            v9 = v8 << 4;
                            goto L_b18;
                        }
                        v22 = v8 << 4;
                        if (v21 == v22) {
                            v9 = v21;
                            goto L_b18;
                        }
                        v9 = v21;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) goto L_b18;
                            v23 = v9 + 1;
                            if (v22 == v23) {
                                v9 = v22;
                                goto L_b18;
                            }
                            v9 = v23;
                        }
                    continue_144fc13af:
                        v24 = (v19 - 1) & v19;
                        v19 = v24;
                    } while (v19 != 0);
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                v13 = v14 + 1;
            }
            v9 = v8 << 4;
        }
    L_b18:
        if ((uint8_t)(v9 << 4) + (uint64_t)(v9 >> 4) * 272 != (uint64_t)(v8 & 0xfffffff) * 272) {
            return v2;
        }
    }
    v25 = (void *)(v4 + 24);
    v26 = *(uint64_u *)v25;
    v27 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_88[16] = a2;
    *(ptr_u *)&local_88[8] = v5;
    if (v27->f0x1440_8 != 1) {
        v28 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v28->f0x1440_8 = 1;
        v29 = sub_1400063f0();
        v28->f0x1438_64 = v29;
    } else {
        v29 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    *(uint64_u *)&local_88[24] = v3;
    if (v29 != v26) {
        v30 = (void *)(v4 + 8);
        v31 = *(uint32_u *)v4;
        for (;;) {
        continue_b26:
            if ((v31 & 0x1ff0000) == 0) {
                v32 = atomic_cas32(v4, v31, v31 + 1);
                v33 = v31 == v32;
                if (v33) break;
                v31 = v33 ? (uint64_t)v31 : (uint64_t)v32;
            } else {
                v34 = v31;
                v35 = atomic_cas32(v4, v31, v31 + 256);
                v36 = v31 == v35;
                if (v31 != v35) {
                    v31 = v36 ? v34 : (uint64_t)v35;
                    continue;
                }
                v37 = *(uint64_u *)v30;
                v38 = ((uint32_t)*(uint64_u *)v30 >> 7) & 0xffffff;
                v39 = v38;
                while (v39 != 0) {
                    if (v37 < 4294967296) {
                        pause();
                        v37 = *(uint64_u *)v30;
                    } else {
                        v40 = atomic_cas64((uint64_t)v30, (uint64_t)v37, (uint64_t)(v37 + -4294967296));
                        v41 = v37 == v40;
                        v42 = v41 ? v37 : v40;
                        if (v37 == v42) {
                            v31 = v34;
                            goto continue_b26;
                        }
                        v37 = v42;
                    }
                    v39 = v39 - 1;
                }
                v43 = *(uint64_u *)v30;
                do {
                    *(uint64_u *)local_88 = v43;
                    for (; v43 <= 4294967295; v43 = *(uint64_u *)local_88) {
                        if ((uint8_t)sub_140006180(v30, 1, local_88) != 0) {
                            v31 = v34;
                            goto continue_b26;
                        }
                    }
                    v44 = atomic_cas64((uint64_t)v30, (uint64_t)v43, (uint64_t)(v43 + -4294967296));
                    v45 = v43 == v44;
                    v43 = v45 ? v43 : v44;
                } while (*(uint64_u *)local_88 != (uint64_t)v43);
                v31 = v34;
            }
        }
    }
    v46 = v1 << 4;
    v47 = *(uint64_u *)&g_1499fed10 + v46;
    v48 = *(uint32_u *)v47;
    if (v48 == 0) {
        v49 = *(ptr_u *)(v47 + 8);
        v50 = *(uint64_u *)&local_88[24];
        v51 = v48 << 4;
    } else {
        v49 = *(ptr_u *)(v47 + 8);
        v50 = *(uint64_u *)&local_88[24];
        v52 = v48 - 1;
        v53 = (uint8_t)v2 & 0x7f;
        v54 = (uint32_t)v2 >> 7;
        for (;;) {
            v55 = v54 & v52;
            v56 = v49 + (uint64_t)v55 * 272;
            v57 = *(uint128_t *)v56;
            v58 = movemask8x16(v_eq8x16(v57, v_shuffle8x16(v53, v53, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v58 != 0) {
                v59 = v56 + 16;
                v60 = (uint16_t)v58;
                do {
                    v61 = ctz32(v60);
                    if (*(uint32_u *)(v59 + (v61 << 4)) != (uint32_t)v2) goto continue_144fc1a7a;
                    v62 = v61 | (v55 << 4);
                    if (v62 == -1) {
                        v51 = v48 << 4;
                        goto L_b50;
                    }
                    v63 = v48 << 4;
                    if (v62 == v63) {
                        v51 = v62;
                        goto L_b50;
                    }
                    v51 = v62;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v49 + (uint64_t)(v51 >> 4) * 272 + (v51 & 0xf)))) goto L_b50;
                        v64 = v51 + 1;
                        if (v63 == v64) {
                            v51 = v63;
                            goto L_b50;
                        }
                        v51 = v64;
                    }
                continue_144fc1a7a:
                    v65 = (v60 - 1) & v60;
                    v60 = v65;
                } while (v60 != 0);
            }
            if (movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0)) != 0) break;
            v54 = v55 + 1;
        }
        v51 = v48 << 4;
    }
L_b50:
    v66 = *(uint64_u *)&local_88[8] + 4280;
    v67 = (uint64_t)(v51 >> 4) * 272 + (uint8_t)(v51 << 4);
    if (v67 == (uint64_t)(v48 & 0xfffffff) * 272) {
        v68 = *(uint64_u *)v25;
        v69 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)&local_88[32] = v66;
        if (v69->f0x1440_8 != 1) {
            v70 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v70->f0x1440_8 = 1;
            v71 = sub_1400063f0();
            v70->f0x1438_64 = v71;
        } else {
            v71 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v71 != v68) {
            v72 = atomic_add32(v4, 0xffffffff);
            v73 = v72 - 1;
            if ((uint8_t)v73 == 0) {
                if ((v73 & 0xff0000) == 0) {
                    if ((v73 & 0xff00) != 0) {
                        v74 = *(uint32_u *)v4;
                        for (;;) {
                            v75 = atomic_cas32(v4, v74, v74 & 0xffff00ff);
                            v76 = v74 == v75;
                            v77 = v76 ? (uint64_t)v74 : (uint64_t)v75;
                            if (v74 != v75) {
                                v74 = v77;
                            } else {
                                break;
                            }
                        }
                        v78 = (v77 >> 8) & 0xff;
                        if (v78 != 0) {
                            v79 = (void *)(v4 + 8);
                            v80 = *(uint64_u *)v79;
                            v81 = (uint64_t)v78 << 32;
                            *(uint64_u *)local_88 = v80;
                            for (;;) {
                                if (v80 < 0) {
                                    if ((uint8_t)sub_1400062d0(v79, v78, local_88) != 0) break;
                                    v80 = *(uint64_u *)local_88;
                                } else {
                                    v82 = atomic_cas64((uint64_t)v79, (uint64_t)v80, v80 + v81);
                                    v83 = v80 == v82;
                                    v80 = v83 ? v80 : v82;
                                    if (*(uint64_u *)local_88 == (uint64_t)v80) break;
                                    *(uint64_u *)local_88 = v80;
                                }
                            }
                        }
                    }
                } else {
                    v84 = (void *)(v4 + 16);
                    v85 = v73;
                    for (;;) {
                        if (((uint32_t)v85 & 0xff0000) == 0) break;
                        v86 = atomic_cas32(v4, (uint32_t)v85, (uint32_t)(v85 - 0x10000));
                        v87 = (uint32_t)v85 == v86;
                        v88 = v87 ? (uint64_t)(uint32_t)v85 : (uint64_t)v86;
                        v89 = (uint32_t)v85 != v86;
                        if (v89) {
                            v85 = v88;
                        } else {
                            v90 = *(uint64_u *)v84;
                            for (;;) {
                                *(uint64_u *)local_88 = v90;
                                for (;;) {
                                    if (v90 > -1) {
                                        v91 = atomic_cas64((uint64_t)v84, (uint64_t)v90, (uint64_t)(v90 + 4294967296));
                                        v92 = v90 == v91;
                                        v90 = v92 ? v90 : v91;
                                        if (*(uint64_u *)local_88 == (uint64_t)v90) goto break_b132;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v84, 1, local_88) != 0) goto break_b132;
                                    v90 = *(uint64_u *)local_88;
                                }
                            }
                        }
                    break_b132:
                        if (!v89) break;
                    }
                }
            }
        }
        v93 = *(uint64_u *)&local_88[16];
        if ((uint8_t)sub_144fd9e60(v93) == 0) {
            __trap("bp");
        }
        v94 = *(uint64_u *)&local_88[24];
        v95 = *(uint64_u *)(*(uint64_u *)&g_1499fed18 + v94 + 56);
        if (v95 == 0) {
            v95 = sub_14551d260();
        }
        sub_144fd9dd0(&local_60, v95);
        if (*(uint64_u *)&g_1499fed38 > v93 || *(uint64_u *)&g_1499fed40 <= v93) {
            v93 = sub_144fb5bf0(v93, 0xffffffff);
        }
        v96 = *(uint64_u *)&g_1499fed18 + v94;
        v97 = (void *)(v96 + 24);
        v98 = *(uint64_u *)v97;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v99 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v99->f0x1440_8 = 1;
            v100 = sub_1400063f0();
            v99->f0x1438_64 = v100;
            v101 = (void *)v99 + 5176;
        } else {
            v101 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            v100 = *(uint64_u *)v101;
        }
        if (v100 == v98) {
            v102 = (void *)(v96 + 32);
            *(uint8_t *)v102 = *(uint8_t *)v102 + 1;
        } else {
            *(ptr_u *)&local_88[8] = v101;
            *(uint64_u *)&local_88[16] = v93;
            v103 = (void *)(v96 + 16);
            v104 = *(uint32_u *)v96;
            for (;;) {
            continue_b162:
                if ((v104 & 0x10000ff) == 0) {
                    v105 = atomic_cas32(v96, v104, v104 | 0x1000000);
                    v106 = v104 == v105;
                    if (v106) break;
                    v104 = v106 ? (uint64_t)v104 : (uint64_t)v105;
                } else {
                    v107 = v104;
                    v108 = atomic_cas32(v96, v104, v104 + 0x10000);
                    v109 = v104 == v108;
                    if (v104 != v108) {
                        v104 = v109 ? v107 : (uint64_t)v108;
                        continue;
                    }
                    v110 = ((uint32_t)*(uint64_u *)v103 >> 7) & 0xffffff;
                    v111 = *(uint64_u *)v103;
                    v112 = v110;
                    while (v112 != 0) {
                        if (v111 < 4294967296) {
                            pause();
                            v111 = *(uint64_u *)v103;
                        } else {
                            v113 = atomic_cas64((uint64_t)v103, (uint64_t)v111, (uint64_t)(v111 + -4294967296));
                            v114 = v111 == v113;
                            v115 = v114 ? v111 : v113;
                            if (v111 == v115) {
                                v104 = v107;
                                goto continue_b162;
                            }
                            v111 = v115;
                        }
                        v112 = v112 - 1;
                    }
                    v116 = *(uint64_u *)v103;
                    do {
                        *(uint64_u *)local_88 = v116;
                        for (; v116 <= 4294967295; v116 = *(uint64_u *)local_88) {
                            if ((uint8_t)sub_140006180(v103, 1, local_88) != 0) {
                                v104 = v107;
                                goto continue_b162;
                            }
                        }
                        v117 = atomic_cas64((uint64_t)v103, (uint64_t)v116, (uint64_t)(v116 + -4294967296));
                        v118 = v116 == v117;
                        v116 = v118 ? v116 : v117;
                    } while (*(uint64_u *)local_88 != (uint64_t)v116);
                    v104 = v107;
                }
            }
            *(uint8_t *)(v96 + 32) = 1;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                v119 = sub_1400063f0();
                *(uint64_u *)*(uint64_u *)&local_88[8] = v119;
            } else {
                v119 = *(uint64_u *)*(uint64_u *)&local_88[8];
            }
            *(uint64_u *)v97 = v119;
            v93 = *(uint64_u *)&local_88[16];
        }
        v120 = (uint8_t)v2 & 0x7f;
        v121 = (uint32_t)v2 >> 7;
        v122 = (void *)(*(uint64_u *)&g_1499fed10 + v46);
        for (;;) {
            v123 = *(uint32_u *)v122;
            if (v123 != 0) {
                v124 = v122 + 8;
                v125 = *(ptr_u *)v124;
                v126 = v123 - 1;
                v127 = v126 & v121;
                for (;;) {
                    v128 = v125 + (uint64_t)v127 * 272;
                    v129 = *(uint128_t *)v128;
                    v130 = movemask8x16(v_eq8x16(v129, v_shuffle8x16((uint128_t)v120, (uint128_t)v120, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v130 != 0) {
                        *(uint64_u *)&local_88[16] = v93;
                        *(ptr_u *)&local_88[8] = v128 + 16;
                        v131 = (uint16_t)v130;
                        for (;;) {
                            v132 = ctz32(v131);
                            if (*(uint32_u *)(*(uint64_u *)&local_88[8] + (v132 << 4)) == (uint32_t)v2) {
                                v133 = v123 << 4;
                                v134 = v132 | (v127 << 4);
                                if (v134 == v133) {
                                    v135 = v133;
                                    v93 = *(uint64_u *)&local_88[16];
                                    goto break_b188;
                                }
                                v136 = v134;
                                do {
                                    if (sub_overflow_s8(0, *(uint8_t *)(v125 + (uint64_t)(v136 >> 4) * 272 + (v136 & 0xf)))) goto continue_144fc2173;
                                    v135 = v136;
                                    v93 = *(uint64_u *)&local_88[16];
                                    goto break_b188;
                                continue_144fc2173:
                                    v137 = v136 + 1;
                                    v136 = v137;
                                } while (v133 != v136);
                                v135 = v133;
                                v93 = *(uint64_u *)&local_88[16];
                                goto break_b188;
                            }
                            v138 = (v131 - 1) & v131;
                            if (v138 == 0) {
                                v93 = *(uint64_u *)&local_88[16];
                                break;
                            }
                            v131 = v138;
                        }
                    }
                    v139 = movemask8x16(v_select8x16(v129, v_neg8x16(v129), v129) & v_ne8x16(v129, 0));
                    if (v139 != 0) break;
                    v127 = (v127 + 1) & v126;
                }
                v140 = v122 + 4;
                v141 = *(uint32_u *)v140;
                if (v141 == v123 * 1392 / 100) {
                    v142 = v141;
                    goto continue_b233;
                }
                v143 = ctz32(v139);
                *(uint8_t *)(v128 + v143) = v120;
                *(uint32_u *)v140 = *(uint32_u *)v140 + 1;
                v144 = (v127 << 4) | v143;
                v125 = *(ptr_u *)v124;
                v145 = *(uint32_u *)v122 << 4;
                if (v144 == v145) {
                    v135 = v144;
                } else {
                    v135 = v144;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v125 + (uint64_t)(v135 >> 4) * 272 + (v135 & 0xf)))) break;
                        v146 = v135 + 1;
                        if (v145 == v146) {
                            v135 = v145;
                            break;
                        }
                        v135 = v146;
                    }
                }
                v147 = ((v135 & 0xf) << 4) + ((uint64_t)(v135 >> 4) * 272 + (uint64_t)v125);
                *(uint32_u *)(v147 + 16) = v2;
                *(uint64_u *)(v147 + 24) = v93;
                break;
            }
            v142 = 0;
        continue_b233:
            sub_14554bd30(v122, v142 << 1);
        }
    break_b188:
        v148 = *(uint64_u *)(v125 + (uint64_t)(v135 >> 4) * 272 + ((v135 & 0xf) << 4) + 24);
        v149 = (void *)(v96 + 32);
        v150 = *(uint8_t *)v149;
        *(uint8_t *)v149 = v150 - 1;
        *(uint64_u *)&local_88[8] = v148;
        if (v150 == 1) {
            *(uint64_u *)v97 = 0xffffffffffffffff;
            v151 = *(uint32_u *)v96;
            for (;;) {
                v152 = atomic_cas32(v96, v151, v151 & 0xfeffffff);
                v153 = v151 == v152;
                v154 = v153 ? (uint64_t)v151 : (uint64_t)v152;
                if (v151 != v152) {
                    v151 = v154;
                } else {
                    break;
                }
            }
            if ((v154 & 0xff0000) == 0) {
                if ((v154 & 0xff00) != 0) {
                    v155 = *(uint32_u *)v96;
                    for (;;) {
                        v156 = atomic_cas32(v96, v155, v155 & 0xffff00ff);
                        v157 = v155 == v156;
                        v158 = v157 ? (uint64_t)v155 : (uint64_t)v156;
                        if (v155 != v156) {
                            v155 = v158;
                        } else {
                            break;
                        }
                    }
                    v159 = (v158 >> 8) & 0xff;
                    if (v159 != 0) {
                        v160 = (void *)(v96 + 8);
                        v161 = *(uint64_u *)v160;
                        v162 = (uint64_t)v159 << 32;
                        *(uint64_u *)local_88 = v161;
                        for (;;) {
                            if (v161 < 0) {
                                if ((uint8_t)sub_1400062d0(v160, v159, local_88) != 0) break;
                                v161 = *(uint64_u *)local_88;
                            } else {
                                v163 = atomic_cas64((uint64_t)v160, (uint64_t)v161, v161 + v162);
                                v164 = v161 == v163;
                                v161 = v164 ? v161 : v163;
                                if (*(uint64_u *)local_88 == (uint64_t)v161) break;
                                *(uint64_u *)local_88 = v161;
                            }
                        }
                    }
                }
            } else {
                v165 = (void *)(v96 + 16);
                v166 = v154 & 0xfeffffff;
                for (;;) {
                    if (((uint32_t)v166 & 0xff0000) == 0) break;
                    v167 = atomic_cas32(v96, (uint32_t)v166, (uint32_t)(v166 - 0x10000));
                    v168 = (uint32_t)v166 == v167;
                    v169 = v168 ? (uint64_t)(uint32_t)v166 : (uint64_t)v167;
                    v170 = (uint32_t)v166 != v167;
                    if (v170) {
                        v166 = v169;
                    } else {
                        v171 = *(uint64_u *)v165;
                        for (;;) {
                            *(uint64_u *)local_88 = v171;
                            for (;;) {
                                if (v171 > -1) {
                                    v172 = atomic_cas64((uint64_t)v165, (uint64_t)v171, (uint64_t)(v171 + 4294967296));
                                    v173 = v171 == v172;
                                    v171 = v173 ? v171 : v172;
                                    if (*(uint64_u *)local_88 == (uint64_t)v171) goto break_b205;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v165, 1, local_88) != 0) goto break_b205;
                                v171 = *(uint64_u *)local_88;
                            }
                        }
                    }
                break_b205:
                    if (!v170) break;
                }
            }
        }
        v174 = *(ptr_u *)&local_88[8];
        if ((uint64_t)v174 != v93) {
            v175 = *(uint64_u *)&g_1499fed38 <= v93;
            v176 = *(uint64_u *)&g_1499fed40 > v93;
            if (v93 == 0) {
                sub_144fd9d80(local_60);
                v66 = *(uint64_u *)&local_88[32];
                v50 = *(uint64_u *)&local_88[24];
            } else if ((v175 & v176) != 0) {
                sub_144fd9d80(local_60);
                v66 = *(uint64_u *)&local_88[32];
                v50 = *(uint64_u *)&local_88[24];
            } else {
                sub_144d9c130(v93);
                sub_144fd9d80(local_60);
                v66 = *(uint64_u *)&local_88[32];
                v50 = *(uint64_u *)&local_88[24];
            }
        } else {
            sub_144fd9d80(local_60);
            v66 = *(uint64_u *)&local_88[32];
            v50 = *(uint64_u *)&local_88[24];
        }
    } else {
        v174 = *(ptr_u *)(v49 + (v67 + 16) + 8);
        v177 = *(uint64_u *)v25;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v178 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v178->f0x1440_8 = 1;
            v179 = sub_1400063f0();
            v178->f0x1438_64 = v179;
        } else {
            v179 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v179 != v177) {
            v180 = atomic_add32(v4, 0xffffffff);
            v181 = v180 - 1;
            if ((uint8_t)v181 == 0) {
                if ((v181 & 0xff0000) == 0) {
                    if ((v181 & 0xff00) != 0) {
                        v182 = *(uint32_u *)v4;
                        for (;;) {
                            v183 = atomic_cas32(v4, v182, v182 & 0xffff00ff);
                            v184 = v182 == v183;
                            v185 = v184 ? (uint64_t)v182 : (uint64_t)v183;
                            if (v182 != v183) {
                                v182 = v185;
                            } else {
                                break;
                            }
                        }
                        v186 = (v185 >> 8) & 0xff;
                        if (v186 != 0) {
                            *(ptr_u *)&local_88[8] = v174;
                            v187 = (void *)(v4 + 8);
                            v188 = *(uint64_u *)v187;
                            v189 = (uint64_t)v186 << 32;
                            *(uint64_u *)local_88 = v188;
                            for (;;) {
                                if (v188 < 0) {
                                    if ((uint8_t)sub_1400062d0(v187, v186, local_88) != 0) break;
                                    v188 = *(uint64_u *)local_88;
                                } else {
                                    v190 = atomic_cas64((uint64_t)v187, (uint64_t)v188, v188 + v189);
                                    v191 = v188 == v190;
                                    v188 = v191 ? v188 : v190;
                                    if (*(uint64_u *)local_88 == (uint64_t)v188) {
                                        v174 = *(ptr_u *)&local_88[8];
                                        goto L_b55;
                                    }
                                    *(uint64_u *)local_88 = v188;
                                }
                            }
                            v174 = *(ptr_u *)&local_88[8];
                        }
                    }
                } else {
                    *(ptr_u *)&local_88[8] = v174;
                    *(uint64_u *)&local_88[32] = v66;
                    v192 = (void *)(v4 + 16);
                    v193 = v181;
                    do {
                        if (((uint32_t)v193 & 0xff0000) == 0) break;
                        v194 = atomic_cas32(v4, (uint32_t)v193, (uint32_t)(v193 - 0x10000));
                        v195 = (uint32_t)v193 == v194;
                        v196 = v195 ? (uint64_t)(uint32_t)v193 : (uint64_t)v194;
                        v197 = (uint32_t)v193 != v194;
                        if (v197) {
                            v193 = v196;
                        } else {
                            v198 = *(uint64_u *)v192;
                            for (;;) {
                                *(uint64_u *)local_88 = v198;
                                for (;;) {
                                    if (v198 > -1) {
                                        v199 = atomic_cas64((uint64_t)v192, (uint64_t)v198, (uint64_t)(v198 + 4294967296));
                                        v200 = v198 == v199;
                                        v198 = v200 ? v198 : v199;
                                        if (*(uint64_u *)local_88 == (uint64_t)v198) goto break_b84;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v192, 1, local_88) != 0) goto break_b84;
                                    v198 = *(uint64_u *)local_88;
                                }
                            }
                        }
                    break_b84:;
                    } while (v197);
                    v66 = *(uint64_u *)&local_88[32];
                    v50 = *(uint64_u *)&local_88[24];
                    v174 = *(ptr_u *)&local_88[8];
                }
            }
        }
    }
L_b55:
    if (*(uint64_u *)v66 == 0) {
        return v2;
    }
    v201 = *(uint64_u *)(*(uint64_u *)&g_1499fed18 + v50 + 56);
    if (v201 == 0) {
        v202 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v203 = v202->f0x8_8;
        if (v203 == 0) {
            sub_1455db994();
            v204 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v205 = v204->f0x8_8;
        } else {
            v205 = v203;
        }
        v206 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
        v201 = *(uint64_u *)v206;
        if (v201 == 0) {
            v201 = *(uint64_u *)&g_14aad45b0;
            if (v205 == 0) {
                sub_1455db994();
                v207 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v205 = v207->f0x8_8;
            }
            *(uint64_u *)v206 = v201;
        }
        if (v205 == 0) {
            sub_1455db994();
            v201 = *(uint64_u *)v206;
        }
    }
    sub_144fd9dd0(local_88, v201);
    v208 = (void *)(v46 + *(uint64_u *)v66);
    v209 = (uint8_t)v2 & 0x7f;
    v210 = (uint32_t)v2 >> 7;
    for (;;) {
        v211 = *(uint32_u *)v208;
        if (v211 != 0) {
            v212 = v208 + 8;
            v213 = *(ptr_u *)v212;
            v214 = v211 - 1;
            v215 = v214 & v210;
            for (;;) {
                v216 = v213 + (uint64_t)v215 * 272;
                v217 = *(uint128_t *)v216;
                v218 = movemask8x16(v_eq8x16(v217, v_shuffle8x16((uint128_t)v209, (uint128_t)v209, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v218 != 0) {
                    v219 = v216 + 16;
                    v220 = (uint16_t)v218;
                    for (;;) {
                        if (*(uint32_u *)(v219 + (ctz32(v220) << 4)) == (uint32_t)v2) {
                            sub_144fd9d80(*(uint64_u *)local_88);
                            return v2;
                        }
                        v221 = (v220 - 1) & v220;
                        if (v221 == 0) break;
                        v220 = v221;
                    }
                }
                v222 = movemask8x16(v_select8x16(v217, v_neg8x16(v217), v217) & v_ne8x16(v217, 0));
                if (v222 != 0) break;
                v215 = (v215 + 1) & v214;
            }
            v223 = v208 + 4;
            v224 = *(uint32_u *)v223;
            if (v224 == v211 * 1392 / 100) {
                v225 = v224;
                goto continue_b149;
            }
            v226 = ctz32(v222);
            *(uint8_t *)(v216 + v226) = v209;
            *(uint32_u *)v223 = *(uint32_u *)v223 + 1;
            v227 = (v215 << 4) | v226;
            v228 = *(ptr_u *)v212;
            v229 = *(uint32_u *)v208 << 4;
            if (v227 == v229) {
                v230 = v227;
            } else {
                v230 = v227;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v228 + (uint64_t)(v230 >> 4) * 272 + (v230 & 0xf)))) break;
                    v231 = v230 + 1;
                    if (v229 == v231) {
                        v230 = v229;
                        break;
                    }
                    v230 = v231;
                }
            }
            v232 = ((v230 & 0xf) << 4) + ((uint64_t)v228 + (uint64_t)(v230 >> 4) * 272);
            *(uint32_u *)(v232 + 16) = v2;
            *(ptr_u *)(v232 + 24) = v174;
            break;
        }
        v225 = 0;
    continue_b149:
        sub_14554bd30(v208, v225 << 1);
    }
    sub_144fd9d80(*(uint64_u *)local_88);
    return v2;
}
