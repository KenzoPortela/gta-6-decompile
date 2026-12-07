#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b60f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/task/ai_142d02230.h"
#include "americas/src/sub_story/game/scene/scene_1432ebca0.h"
#include "americas/src/sub_story/game/audio/audio_143815580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"

void sub_140b60f10(void *a1, struct s_140b60f10_1 *a2, void *a3, struct s_140b60f10_3 *a4, uint8_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t rbp;
    uint32_t v1, v3, v8, v14, v15, v19, v20, v21, v22, v23, v24, v27, v28, v29, v32, v34, v35, v36, v38,
        v41, v42, v45, v46, v48, v50, v51, v56, v58, v59, v60, v61, v62, v65, v66, v69, v71, v72, v73,
        v76, v81, v83, v84, v86, v91, v93, v95, v96, v97, v100, v102, v103, v104, v106, v110, v111, v112,
        v116, v119, v120, v122, v123, v129, v135, v142, v144, v145, v150, v151, v153, v156, v159, v160,
        v161, v166, v167, v169, v173, v177, v181, v187, v188, v190, v195, v198, v199, v203, v206, v207,
        v208, v209, v212, v215, v216, v218, v220, v221, v222, v223, v224, v225, v226, v227, v230, v231,
        v234, v236, v237, v238, v239, v243, v245, v247, v250, v251, v252, v253;
    uint64_t v2, v5, v6, v9, v11, v12, v13, v16, v25, v30, v33, v37, v40, v43, v44, v47, v53, v54, v74,
        v75, v77, v79, v80, v89, v90, v105, v107, v109, v114, v115, v117, v118, v125, v127, v128, v130,
        v131, v133, v134, v137, v138, v139, v141, v148, v149, v155, v163, v164, v165, v170, v171, v172,
        v176, v179, v180, v185, v186, v189, v204, v205, v213, v219, v228, v232, v240, v248, v249, v255,
        v256, v261, v264;
    void *v4, *v10, *v17, *v39, *v52, *v63, *v67, *v70, *v78, *v85, *v88, *v92, *v94, *v98, *v101, *v108,
        *v113, *v121, *v124, *v132, *v136, *v140, *v147, *v154, *v178, *v184, *v191, *v200, *v202, *v210,
        *v217, *v235, *v244, *v246, *v254, *v260, *v262, *v263;
    struct s_140b60f10_32 *v7;
    struct s_140b60f10_33 *v18;
    uint128_t v26, v31, v64, v68, v99, v229, v233;
    uint8_t v49, v87, v143, v157, v158, v174;
    struct s_140b60f10_34 *v55;
    bool v57, v82, v126;
    int32_t v146, v162, v183, v194, v196, v211, v241;
    struct s_140b60f10_36 *v152;
    struct s_140b60f10_38 *v168;
    struct s_140b60f10_40 *v175;
    struct s_140b60f10_42 *v182;
    struct s_140b60f10_44 *v192;
    struct s_140b60f10_45 *v193;
    int64_t v197, v214, v242, v257, v258, v259;
    uint16_t v201;
    uint32_t local_5d4;
    uint64_t local_5d0;
    uint64_t local_5c8;
    uint64_t local_5c0;
    uint64_t local_5b8;
    uint64_t local_5b0;
    uint8_t local_5a8[16];
    uint8_t local_598[264];
    uint64_t local_490;
    uint32_t local_488;
    uint8_t local_388[40];
    uint8_t local_360[256];
    uint8_t local_260[16];
    uint8_t local_250[264];
    uint64_t local_148;
    uint8_t local_140[256];

    v1 = a2->f0x4_32;
    if ((~v1 & 0x3fffff) == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    local_5b0 = (uint64_t)a3;
    v2 = sub_144e929d0(v1);
    if (v2 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    local_5b8 = v2;
    local_490 = (uint64_t)&local_488;
    *(uint64_u *)&local_598[256] = 0x100000040;
    local_488 = 0x6ea102dd;
    *(ptr_u *)&local_260[8] = local_250;
    *(ptr_u *)&local_5a8[8] = local_598;
    local_148 = (uint64_t)local_140;
    *(uint64_u *)local_260 = 64;
    *(uint64_u *)local_5a8 = 64;
    *(uint64_u *)&local_250[256] = 64;
    *(ptr_u *)&local_388[32] = local_360;
    *(uint64_u *)&local_388[24] = 64;
    if (a4 != NULL) {
        v3 = a4->f0x4_32;
        if (v3 != 0) {
            *(uint32_u *)&local_5a8[4] = 0;
            v4 = (void *)a4->f0x8_64;
            v5 = (uint64_t)v3 << 2;
            if (v3 < 65) {
                v6 = (uint64_t)local_598;
            } else {
                *(ptr_u *)&local_5a8[8] = local_598;
                *(uint32_u *)local_5a8 = 64;
                v6 = sub_144d9c140(4, v5);
                if (v6 == 0) {
                    v6 = (uint64_t)local_598;
                }
                *(uint64_u *)&local_5a8[8] = v6;
                *(uint32_u *)local_5a8 = v3;
            }
            memcpy(v6, v4, v5);
            *(uint32_u *)&local_5a8[4] = v3;
        }
    }
    local_5c8 = (uint64_t)a1;
    v7 = (struct s_140b60f10_32 *)a9;
    v8 = a2->f0x54_32;
    if (v8 != 0) {
        *(uint32_u *)&local_598[260] = 0;
        v9 = (uint64_t)v8 << 2;
        v10 = (void *)a2->f0x58_64;
        v11 = local_490;
        if (*(uint32_u *)&local_598[256] < v8) {
            if (((v11 == 0) | ((uint64_t)&local_488 == v11)) == 0) {
                sub_144d9c130(v11);
            }
            local_490 = (uint64_t)&local_488;
            *(uint32_u *)&local_598[256] = 64;
            if (v8 < 65) {
                v11 = (uint64_t)&local_488;
            } else {
                v11 = sub_144d9c140(4, v9);
                local_490 = v11;
                if (v11 == 0) {
                    local_490 = (uint64_t)&local_488;
                    v11 = (uint64_t)&local_488;
                }
            }
            *(uint32_u *)&local_598[256] = v8;
        }
        memcpy(v11, v10, v9);
        *(uint32_u *)&local_598[260] = v8;
        if (v8 != *(uint32_u *)&local_598[256]) {
            v12 = v8;
            v13 = local_490;
        } else {
            v14 = (v8 == 1 ? v8 : v8 >> 1) + v8;
            if (v14 < 65) {
                v13 = (uint64_t)&local_488;
                memcpy(v13, local_490, v9);
            } else {
                v13 = sub_144d9c140(4, (uint64_t)v14 << 2);
                v15 = *(uint32_u *)&local_598[260];
                if (v15 != 0) {
                    v16 = (uint64_t)v15 << 2;
                    memcpy(v13, local_490, v16);
                }
            }
            v17 = (void *)local_490;
            if (((v17 == NULL) | ((void *)&local_488 == v17)) == 0) {
                sub_144d9c130(v17);
            }
            local_490 = v13;
            *(uint32_u *)&local_598[256] = v14;
            v12 = *(uint32_u *)&local_598[260];
        }
        *(uint32_u *)&local_598[260] = (uint32_t)v12 + 1;
        *(uint32_u *)(v13 + (v12 << 2)) = 0x6ea102dd;
    }
    v18 = (struct s_140b60f10_33 *)a8;
    local_5c0 = (uint64_t)a2;
    if (v7 != NULL) {
        v19 = v7->f0x30_32;
        if (v19 != 0) {
            v20 = a6;
            v21 = v19 - 1;
            v22 = ((v20 >> 16) ^ v20) * 0x85ebca6b;
            v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
            v24 = (v23 >> 16) ^ v23;
            v25 = v7->f0x38_64;
            v26 = (uint8_t)v24 & 0x7f;
            v27 = v24 >> 7;
            v28 = v20;
            for (;;) {
                v29 = v27 & v21;
                v30 = v25 + (uint64_t)v29 * 400;
                v31 = *(uint128_t *)v30;
                v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v32 != 0) {
                    v33 = v30 + 16;
                    v34 = (uint16_t)v32;
                    do {
                        v35 = ctz32(v34);
                        if (*(uint32_u *)(v33 + (uint64_t)v35 * 24) != v28) goto continue_140b6146b;
                        v36 = (v29 << 4) | v35;
                        if (v36 == -1) goto break_b29;
                        v37 = v25 + (uint64_t)(v36 >> 4) * 400 + (uint64_t)(v35 & 0xf) * 24;
                        v38 = *(uint32_u *)(v37 + 28);
                        if (v38 == 0) goto break_b29;
                        v39 = *(ptr_u *)(v37 + 32);
                        v40 = (uint64_t)v38 << 2;
                        rbp = 0;
                        do {
                            v41 = *(uint32_u *)(v39 + rbp);
                            v42 = *(uint32_u *)&local_598[260];
                            if (v42 != *(uint32_u *)&local_598[256]) {
                                v43 = v42;
                                v44 = local_490;
                            } else {
                                v45 = (v42 < 2 ? 1 : v42 >> 1) + v42;
                                if (v45 < 65) {
                                    v46 = v42;
                                    v44 = (uint64_t)&local_488;
                                } else {
                                    v44 = sub_144d9c140(4, (uint64_t)v45 << 2);
                                    v46 = *(uint32_u *)&local_598[260];
                                }
                                v47 = local_490;
                                if (v46 != 0) {
                                    memcpy(v44, v47, (uint64_t)v46 << 2);
                                    v47 = local_490;
                                }
                                if (((v47 == 0) | ((uint64_t)&local_488 == v47)) == 0) {
                                    sub_144d9c130(v47);
                                }
                                local_490 = v44;
                                *(uint32_u *)&local_598[256] = v45;
                                v43 = *(uint32_u *)&local_598[260];
                            }
                            rbp = rbp + 4;
                            *(uint32_u *)&local_598[260] = v43 + 1;
                            *(uint32_u *)(v44 + ((uint64_t)(uint32_t)v43 << 2)) = v41;
                        } while (v40 != rbp);
                        goto break_b29;
                    continue_140b6146b:
                        v48 = (v34 - 1) & v34;
                        v34 = v48;
                        v28 = a6;
                    } while (v34 != 0);
                }
                if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) break;
                v27 = v29 + 1;
                v28 = a6;
            }
        }
    }
break_b29:
    v49 = a5;
    v50 = a6;
    if (v18 != NULL) {
        v51 = v18->f0x4_32;
        if (v51 != 0) {
            *(uint32_u *)&local_388[28] = 0;
            v52 = (void *)v18->f0x8_64;
            v53 = *(uint64_u *)&local_388[32];
            v54 = (uint64_t)v51 << 2;
            if (*(uint32_u *)&local_388[24] < v51) {
                if (((v53 == 0) | ((uint64_t)local_360 == v53)) == 0) {
                    sub_144d9c130(v53);
                }
                *(ptr_u *)&local_388[32] = local_360;
                *(uint32_u *)&local_388[24] = 64;
                if (v51 < 65) {
                    v53 = (uint64_t)local_360;
                } else {
                    v53 = sub_144d9c140(4, v54);
                    *(uint64_u *)&local_388[32] = v53;
                    if (v53 == 0) {
                        *(ptr_u *)&local_388[32] = local_360;
                        v53 = (uint64_t)local_360;
                    }
                }
                *(uint32_u *)&local_388[24] = v51;
            }
            memcpy(v53, v52, v54);
            *(uint32_u *)&local_388[28] = v51;
        }
    }
    v55 = (struct s_140b60f10_34 *)a7;
    v56 = (rbp & 0xffffffffffffff00) | (v49 ^ 1);
    local_5d0 = (uint64_t)&local_598[260];
    v57 = v50 == 0;
    if (!v57) {
        local_5d4 = v56;
        if (v55 != NULL) {
            v58 = v55->f0x60_32;
            if (v58 != 0) {
                v59 = v58 - 1;
                v60 = ((v50 >> 16) ^ v50) * 0x85ebca6b;
                v61 = ((v60 >> 13) ^ v60) * 0xc2b2ae35;
                v62 = (v61 >> 16) ^ v61;
                v63 = (void *)v55->f0x68_64;
                v64 = (uint8_t)v62 & 0x7f;
                v65 = v62 >> 7;
                for (;;) {
                    v66 = v65 & v59;
                    v67 = v63 + (uint64_t)v66 * 400;
                    v68 = *(uint128_t *)v67;
                    v69 = movemask8x16(v_eq8x16(v68, v_shuffle8x16(v64, v64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v69 != 0) {
                        v70 = v67 + 16;
                        v71 = (uint16_t)v69;
                        do {
                            v72 = ctz32(v71);
                            if (*(uint32_u *)(v70 + (uint64_t)v72 * 24) != v50) goto continue_140b6137a;
                            v73 = (v66 << 4) | v72;
                            if (v73 == -1) {
                                v74 = (uint64_t)&local_490;
                                goto L_b133;
                            }
                            *(uint32_u *)&local_5a8[4] = 0;
                            v75 = (uint64_t)v63 + (uint64_t)(v73 >> 4) * 400 + (uint64_t)(v72 & 0xf) * 24;
                            v76 = *(uint32_u *)(v75 + 28);
                            if (v76 == 0) {
                                local_5d4 = 0;
                                local_5d0 = (uint64_t)&local_250[260];
                                v74 = (uint64_t)&local_148;
                                goto L_b133;
                            }
                            v77 = *(uint64_u *)&local_5a8[8];
                            v78 = *(ptr_u *)(v75 + 32);
                            v79 = (uint64_t)v76 << 2;
                            if (*(uint32_u *)local_5a8 < v76) {
                                if (((v77 == 0) | ((uint64_t)local_598 == v77)) == 0) {
                                    sub_144d9c130(v77);
                                }
                                *(ptr_u *)&local_5a8[8] = local_598;
                                *(uint32_u *)local_5a8 = 64;
                                if (v76 < 65) {
                                    v77 = (uint64_t)local_598;
                                } else {
                                    v77 = sub_144d9c140(4, v79);
                                    *(uint64_u *)&local_5a8[8] = v77;
                                    if (v77 == 0) {
                                        *(ptr_u *)&local_5a8[8] = local_598;
                                        v77 = (uint64_t)local_598;
                                    }
                                }
                                *(uint32_u *)local_5a8 = v76;
                            }
                            memcpy(v77, v78, v79);
                            *(uint32_u *)&local_5a8[4] = v76;
                            if (v76 == 1) {
                                v80 = *(uint64_u *)&local_5a8[8];
                                v81 = *(uint32_u *)v80;
                                v82 = v81 != 0x5595783e;
                                local_5d0 = v82 ? (uint64_t)&local_250[260] : local_5d0;
                                local_5d4 = (v80 & 0xffffffffffffff00) | ((v81 == 0x5595783e) & (uint8_t)v56);
                                v74 = v82 ? (uint64_t)&local_148 : (uint64_t)&local_490;
                                goto L_b133;
                            }
                            local_5d4 = 0;
                            local_5d0 = (uint64_t)&local_250[260];
                            v74 = (uint64_t)&local_148;
                            goto L_b133;
                        continue_140b6137a:
                            v83 = (v71 - 1) & v71;
                            v71 = v83;
                        } while (v71 != 0);
                    }
                    if (movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0)) != 0) {
                        v74 = (uint64_t)&local_490;
                        goto L_b133;
                    }
                    v65 = v66 + 1;
                    v56 = local_5d4;
                }
            }
        }
        v84 = *(uint32_u *)&local_5a8[4];
        v85 = *(ptr_u *)&local_5a8[8];
        v74 = (uint64_t)&local_490;
        goto L_b134;
    }
    if (v55 != NULL) {
        v86 = v55->f0x54_32;
        if (v86 == 0) {
            v87 = 0;
        } else {
            if (v55->f0x70_8 != 1) {
                *(uint32_u *)&local_5a8[4] = 0;
                v88 = (void *)v55->f0x58_64;
                v89 = *(uint64_u *)&local_5a8[8];
                v90 = (uint64_t)v86 << 2;
                if (*(uint32_u *)local_5a8 < v86) {
                    if (((v89 == 0) | ((uint64_t)local_598 == v89)) == 0) {
                        sub_144d9c130(v89);
                    }
                    *(ptr_u *)&local_5a8[8] = local_598;
                    *(uint32_u *)local_5a8 = 64;
                    if (v86 < 65) {
                        v89 = (uint64_t)local_598;
                    } else {
                        v89 = sub_144d9c140(4, v90);
                        *(uint64_u *)&local_5a8[8] = v89;
                        if (v89 == 0) {
                            *(ptr_u *)&local_5a8[8] = local_598;
                            v89 = (uint64_t)local_598;
                        }
                    }
                    *(uint32_u *)local_5a8 = v86;
                }
                memcpy(v89, v88, v90);
                v55 = (struct s_140b60f10_34 *)a7;
                *(uint32_u *)&local_5a8[4] = v86;
                v91 = v86;
                v56 = v56;
            } else {
                sub_142d02230(v86, v55->f0x58_64, local_5a8);
                v91 = *(uint32_u *)&local_5a8[4];
            }
            if (v91 != 1) {
                v87 = 1;
            } else {
                v92 = *(ptr_u *)&local_5a8[8];
                v87 = *(uint32_u *)v92 != 0x7058dfe1;
            }
        }
        v93 = v55->f0x60_32;
        if (v93 != 0) {
            v94 = (void *)v55->f0x68_64;
            v95 = v93 - 1;
            v96 = 0;
            for (;;) {
                v97 = v96 & v95;
                v98 = v94 + (uint64_t)v97 * 400;
                v99 = *(uint128_t *)v98;
                v100 = movemask8x16(v_eq8x16(v99, 0));
                if (v100 != 0) {
                    v101 = v98 + 16;
                    v102 = (uint16_t)v100;
                    do {
                        v103 = ctz32(v102);
                        if (*(uint32_u *)(v101 + (uint64_t)v103 * 24) != 0) goto continue_140b617e7;
                        v104 = (v97 << 4) | v103;
                        if (v104 == -1) goto break_b105;
                        if (v55->f0x70_8 != 1) {
                            *(uint32_u *)&local_5a8[4] = 0;
                            v105 = (uint64_t)v94 + (uint64_t)(v104 >> 4) * 400 + (uint64_t)(v103 & 0xf) * 24;
                            v106 = *(uint32_u *)(v105 + 28);
                            if (v106 == 0) {
                                local_5d4 = 0;
                                local_5d0 = (uint64_t)&local_250[260];
                                v74 = (uint64_t)&local_148;
                                goto L_b133;
                            }
                            v107 = *(uint64_u *)&local_5a8[8];
                            v108 = *(ptr_u *)(v105 + 32);
                            v109 = (uint64_t)v106 << 2;
                            if (*(uint32_u *)local_5a8 < v106) {
                                if (((v107 == 0) | ((uint64_t)local_598 == v107)) == 0) {
                                    sub_144d9c130(v107);
                                }
                                *(ptr_u *)&local_5a8[8] = local_598;
                                *(uint32_u *)local_5a8 = 64;
                                if (v106 < 65) {
                                    v107 = (uint64_t)local_598;
                                } else {
                                    v107 = sub_144d9c140(4, v109);
                                    *(uint64_u *)&local_5a8[8] = v107;
                                    if (v107 == 0) {
                                        *(ptr_u *)&local_5a8[8] = local_598;
                                        v107 = (uint64_t)local_598;
                                    }
                                }
                                *(uint32_u *)local_5a8 = v106;
                            }
                            memcpy(v107, v108, v109);
                            *(uint32_u *)&local_5a8[4] = v106;
                            v110 = v106;
                        } else {
                            sub_142d023e0(v93, v94, local_5a8);
                            v110 = *(uint32_u *)&local_5a8[4];
                        }
                        if (v110 != 1) {
                            local_5d4 = 0;
                            local_5d0 = (uint64_t)&local_250[260];
                            v74 = (uint64_t)&local_148;
                            goto L_b133;
                        }
                        if (*(uint32_u *)*(uint64_u *)&local_5a8[8] == 0x7058dfe1) goto L_b119;
                        local_5d4 = 0;
                        local_5d0 = (uint64_t)&local_250[260];
                        v74 = (uint64_t)&local_148;
                        goto L_b133;
                    continue_140b617e7:
                        v111 = (v102 - 1) & v102;
                        v102 = v111;
                    } while (v102 != 0);
                }
                if (movemask8x16(v_select8x16(v99, v_neg8x16(v99), v99) & v_ne8x16(v99, 0)) != 0) break;
                v96 = v97 + 1;
            }
        }
    break_b105:
        if (v87 != 0) {
            local_5d4 = 0;
            local_5d0 = (uint64_t)&local_250[260];
            v74 = (uint64_t)&local_148;
            goto L_b133;
        }
    }
L_b119:
    v112 = *(uint32_u *)&local_5a8[4];
    local_5d4 = v56;
    if (v112 != 0) {
        v113 = *(ptr_u *)&local_5a8[8];
        v114 = (uint64_t)v112 << 2;
        v115 = 0;
        do {
            if (*(uint32_u *)(v113 + v115) == 0xbfba2e4) {
                v74 = (uint64_t)&local_490;
                goto L_b133;
            }
            v115 = v115 + 4;
        } while (v114 != v115);
    }
    v116 = *(uint32_u *)&local_598[260];
    if (v116 != *(uint32_u *)&local_598[256]) {
        v117 = v116;
        v118 = local_490;
    } else {
        v119 = (v116 > 1 ? v116 >> 1 : 1) + v116;
        if (v119 < 65) {
            v120 = v116;
            v118 = (uint64_t)&local_488;
        } else {
            v118 = sub_144d9c140(4, (uint64_t)v119 << 2);
            v120 = *(uint32_u *)&local_598[260];
        }
        v121 = (void *)local_490;
        if (v120 != 0) {
            memcpy(v118, v121, (uint64_t)v120 << 2);
            v121 = (void *)local_490;
        }
        if (((v121 == NULL) | ((void *)&local_488 == v121)) == 0) {
            sub_144d9c130(v121);
        }
        local_490 = v118;
        *(uint32_u *)&local_598[256] = v119;
        v117 = *(uint32_u *)&local_598[260];
    }
    *(uint32_u *)&local_598[260] = v117 + 1;
    *(uint32_u *)(v118 + ((uint64_t)(uint32_t)v117 << 2)) = 0xbfba2e4;
    v74 = (uint64_t)&local_490;
L_b133:
    v85 = *(ptr_u *)&local_5a8[8];
    v84 = *(uint32_u *)&local_5a8[4];
    if (v57) {
        v122 = v50;
        v123 = *(uint32_u *)&local_388[28];
        v124 = *(ptr_u *)&local_388[32];
        goto L_b153;
    }
L_b134:
    v125 = v84;
    v126 = v84 == 0;
    if (!v126) {
        v127 = v125 << 2;
        v128 = 0;
        do {
            if ((uint8_t)sub_1432ebca0(*(uint32_u *)(v85 + v128)) != 0) goto L_140b61ab8;
            v128 = v128 + 4;
        } while (v127 != v128);
    }
    v124 = *(ptr_u *)&local_388[32];
    v129 = *(uint32_u *)&local_388[28];
    if (v129 != 0) {
        v130 = (uint64_t)v129 << 2;
        v131 = 0;
        do {
            if ((uint8_t)sub_1432ebca0(*(uint32_u *)(v124 + v131)) != 0) goto L_140b61ab8;
            v131 = v131 + 4;
        } while (v130 != v131);
    }
    v122 = a6;
    v123 = v129;
    goto L_b153;
L_140b61ab8:
    v132 = (void *)local_5b0;
    v122 = a6;
    if (!v126) {
        v133 = v125 << 2;
        v134 = 0;
        do {
            if (*(uint32_u *)(v85 + v134) == 0xab6c9ea3) goto L_140b61b86;
            v134 = v134 + 4;
        } while (v133 != v134);
    }
    v135 = *(uint32_u *)&local_388[28];
    if (v135 != 0) {
        v136 = *(ptr_u *)&local_388[32];
        v137 = (uint64_t)v135 << 2;
        v138 = 0;
        while (*(uint32_u *)(v136 + v138) != 0xab6c9ea3) {
            v138 = v138 + 4;
            if (v137 == v138) goto L_140b61e04;
        }
    L_140b61b86:
        v139 = *(uint64_u *)&g_14a922f28;
        v140 = *(ptr_u *)&g_14ab83ec0;
        v141 = 2;
        for (;;) {
            v142 = *(uint32_u *)(v132 + (v141 << 3));
            v143 = v139 == 0;
            if (((v142 == 0) | v143) != 0) goto continue_140b61c60;
            if (*(uint8_t *)(v139 + 32) == 0) {
                v144 = *(uint32_u *)(v139 + 20);
            } else {
                v145 = *(uint32_u *)(v139 + 20);
                if (*(uint8_t *)(v139 + 33) == 1) {
                    v144 = v145;
                } else {
                    v146 = v145 - 1;
                    if (v146 < 0) goto continue_140b61c60;
                    v147 = *(ptr_u *)(v139 + 24);
                    v148 = 0;
                    v149 = (uint32_t)v146;
                    for (;;) {
                        v150 = (uint32_t)(v148 + v149) >> 1;
                        v151 = *(uint32_u *)(v147 + ((uint64_t)v150 << 2));
                        v152 = v140 + v151;
                        v153 = *(uint32_u *)((v151 != 0 ? (uint64_t)v152 : (uint64_t)v151) + 32);
                        if (v153 == v142) goto L_b172;
                        if (v153 > v142) {
                            v149 = v150 - 1;
                        } else {
                            v148 = v150 + 1;
                        }
                        if ((int32_t)v148 > (int32_t)v149) goto continue_140b61c60;
                    }
                }
            }
            if (v144 == 0) goto continue_140b61c60;
            v154 = *(ptr_u *)(v139 + 24);
            v149 = (uint64_t)v144 << 2;
            v155 = 0;
            for (;;) {
                v156 = *(uint32_u *)(v154 + v155);
                v152 = v140 + v156;
                if (*(uint32_u *)((v156 != 0 ? (uint64_t)v152 : (uint64_t)v156) + 32) == v142) break;
                v155 = v155 + 4;
                if (v149 == v155) goto continue_140b61c60;
            }
        L_b172:
            if (v152 != NULL && v152->f0x19_8 == 1) {
                v157 = *(uint8_t *)(v152->f0x10_64 + 232);
                if (v157 != 0) {
                    v158 = v157;
                    break;
                }
            }
        continue_140b61c60:
            if (v141 == 8) {
                v159 = *(uint32_u *)v132;
                if (((v159 == 0) | v143) == 0) {
                    if (*(uint8_t *)(v139 + 32) == 0) {
                        v160 = *(uint32_u *)(v139 + 20);
                    } else {
                        v161 = *(uint32_u *)(v139 + 20);
                        if (*(uint8_t *)(v139 + 33) == 1) {
                            v160 = v161;
                        } else {
                            v162 = v161 - 1;
                            if (v162 < 0) goto L_140b61d30;
                            v163 = *(uint64_u *)(v139 + 24);
                            v164 = 0;
                            v165 = (uint32_t)v162;
                            for (;;) {
                                v166 = (uint32_t)(v164 + v165) >> 1;
                                v167 = *(uint32_u *)(v163 + ((uint64_t)v166 << 2));
                                v168 = v140 + v167;
                                v169 = *(uint32_u *)((v167 != 0 ? (uint64_t)v168 : (uint64_t)v167) + 32);
                                if (v169 == v159) goto L_b193;
                                if (v169 > v159) {
                                    v165 = v166 - 1;
                                } else {
                                    v164 = v166 + 1;
                                }
                                if ((int32_t)v164 > (int32_t)v165) goto L_140b61d30;
                            }
                        }
                    }
                    if (v160 == 0) goto L_140b61d30;
                    v170 = *(uint64_u *)(v139 + 24);
                    v171 = (uint64_t)v160 << 2;
                    v172 = 0;
                    for (;;) {
                        v173 = *(uint32_u *)(v170 + v172);
                        v168 = v140 + v173;
                        if (*(uint32_u *)((v173 != 0 ? (uint64_t)v168 : (uint64_t)v173) + 32) == v159) break;
                        v172 = v172 + 4;
                        if (v171 == v172) goto L_140b61d30;
                    }
                L_b193:
                    if (v168 != NULL && v168->f0x19_8 == 1) {
                        v174 = *(uint8_t *)(v168->f0x10_64 + 232);
                        if (v174 != 0) {
                            v158 = v174;
                            break;
                        }
                    }
                }
            L_140b61d30:
                v175 = *(ptr_u *)&g_14a922f30;
                if (v175 == NULL) goto L_140b61e04;
                v176 = *(uint64_u *)(local_5b8 + 96);
                if (v176 == 0) goto L_140b61e04;
                if (v175->f0x20_8 != 1 || v175->f0x21_8 == 1) {
                    v177 = v175->f0x14_32;
                    if (v177 == 0) goto L_140b61e04;
                    v178 = (void *)v175->f0x18_64;
                    v179 = (uint64_t)v177 << 2;
                    v180 = 0;
                    for (;;) {
                        v181 = *(uint32_u *)(v178 + v180);
                        v182 = v140 + v181;
                        if (*(uint64_u *)((v181 != 0 ? (uint64_t)v182 : (uint64_t)v181) + 32) == v176) break;
                        v180 = v180 + 4;
                        if (v179 == v180) goto L_140b61e04;
                    }
                } else {
                    v183 = v175->f0x14_32 - 1;
                    if (v183 < 0) goto L_140b61e04;
                    v184 = (void *)v175->f0x18_64;
                    v185 = 0;
                    v186 = (uint32_t)v183;
                    for (;;) {
                        v187 = (uint32_t)(v185 + v186) >> 1;
                        v188 = *(uint32_u *)(v184 + ((uint64_t)v187 << 2));
                        v182 = v140 + v188;
                        v189 = *(uint64_u *)((v188 != 0 ? (uint64_t)v182 : (uint64_t)v188) + 32);
                        if (v189 == v176) break;
                        if (v189 > v176) {
                            v186 = v187 - 1;
                        } else {
                            v185 = v187 + 1;
                        }
                        if ((int32_t)v185 > (int32_t)v186) {
                            v158 = 0;
                            goto L_b219;
                        }
                    }
                }
                if (v182 == NULL || v182->f0x19_8 != 1) goto L_140b61e04;
                v158 = *(uint8_t *)(v182->f0x10_64 + 528);
                break;
            }
            v141 = v141 + 1;
        }
        if (v158 == 1) goto L_b220;
        goto L_b219;
    }
L_140b61e04:
    v158 = 0;
L_b219:
    sub_1438169c0(v85, v84, *(uint64_u *)v74, *(uint32_u *)local_5d0, *(uint64_u *)&local_388[32], *(uint32_u *)&local_388[28], local_260, (uint8_t)local_5d4, v158);
    goto L_b220;
L_b153:
    sub_143816870(*(uint64_u *)(local_5b8 + 96), v85, v84, *(uint64_u *)v74, *(uint32_u *)local_5d0, v124, v123, local_260, (uint8_t)local_5d4, 1, v122 == 0);
L_b220:
    v190 = *(uint32_u *)&local_260[4];
    if (v190 == 0) {
        v191 = (void *)local_5c8;
        *(uint32_u *)v191 = 0;
    } else {
        v192 = (struct s_140b60f10_44 *)a7;
        if (v192 == NULL) {
            v193 = (struct s_140b60f10_45 *)local_5c0;
            v194 = v190;
        } else {
            v195 = v192->f0x7c_32;
            v193 = (struct s_140b60f10_45 *)local_5c0;
            if (v195 == 0) {
                if (v192->f0x38_16 != 0) {
                    v196 = v190 - 1;
                    if (v196 >= 0) {
                        v197 = (uint32_t)v196;
                        v198 = v190;
                        v199 = v190;
                        for (;;) {
                            v200 = *(ptr_u *)&local_260[8];
                            v201 = v192->f0x38_16;
                            if (v201 != 0) {
                                v202 = (void *)v192->f0x30_64;
                                v203 = *(uint32_u *)(v200 + (v197 << 2));
                                v204 = (uint32_t)v201 << 2;
                                v205 = 0;
                                do {
                                    if (*(uint32_u *)(v202 + v205) == v203) goto continue_b247;
                                    v205 = v205 + 4;
                                } while (v204 != v205);
                            }
                            if (v198 == v199) {
                                v206 = v198 - 1;
                                *(uint32_u *)&local_260[4] = v206;
                                v198 = v206;
                            } else {
                                *(uint32_u *)(v200 + (v197 << 2)) = *(uint32_u *)(v200 + ((uint64_t)(v198 - 1) << 2));
                                v207 = *(uint32_u *)&local_260[4];
                                v208 = v207 - 1;
                                *(uint32_u *)&local_260[4] = v208;
                                v198 = v208;
                            }
                        continue_b247:
                            if (v197 > 0) {
                                v199 = v197;
                                v197 = v197 - 1;
                            } else {
                                break;
                            }
                        }
                    }
                }
            } else {
                *(uint128_t *)local_388 = 0;
                sub_143816c10(v195, local_388);
                v209 = *(uint32_u *)&local_260[4];
                v210 = *(ptr_u *)&local_388[8];
                v211 = v209 - 1;
                if (v211 >= 0) {
                    v212 = *(uint32_u *)&local_388[4];
                    v213 = (uint64_t)v212 << 2;
                    v214 = (uint32_t)v211;
                    v215 = v209;
                    v216 = v209;
                    for (;;) {
                        v217 = *(ptr_u *)&local_260[8];
                        if (v212 != 0) {
                            v218 = *(uint32_u *)(v217 + (v214 << 2));
                            v219 = 0;
                            do {
                                if (*(uint32_u *)(v210 + v219) == v218) goto continue_b232;
                                v219 = v219 + 4;
                            } while (v213 != v219);
                        }
                        if (v215 == v216) {
                            v220 = v215 - 1;
                            *(uint32_u *)&local_260[4] = v220;
                            v215 = v220;
                        } else {
                            *(uint32_u *)(v217 + (v214 << 2)) = *(uint32_u *)(v217 + ((uint64_t)(v215 - 1) << 2));
                            v221 = *(uint32_u *)&local_260[4];
                            v222 = v221 - 1;
                            *(uint32_u *)&local_260[4] = v222;
                            v215 = v222;
                        }
                    continue_b232:
                        if (v214 > 0) {
                            v216 = v214;
                            v214 = v214 - 1;
                        } else {
                            break;
                        }
                    }
                }
                if (v210 != NULL) {
                    sub_144d9c130(v210);
                }
            }
            v223 = v192->f0x40_32;
            if (v223 == 0) {
                v194 = *(uint32_u *)&local_260[4];
            } else {
                v224 = v223 - 1;
                v225 = ((v122 >> 16) ^ v122) * 0x85ebca6b;
                v226 = ((v225 >> 13) ^ v225) * 0xc2b2ae35;
                v227 = (v226 >> 16) ^ v226;
                v228 = v192->f0x48_64;
                v229 = (uint8_t)v227 & 0x7f;
                v230 = v227 >> 7;
                for (;;) {
                    v231 = v230 & v224;
                    v232 = v228 + (uint64_t)v231 * 400;
                    v233 = *(uint128_t *)v232;
                    v234 = movemask8x16(v_eq8x16(v233, v_shuffle8x16(v229, v229, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v234 != 0) {
                        v235 = (void *)(v232 + 16);
                        v236 = (uint16_t)v234;
                        do {
                            v237 = ctz32(v236);
                            if (*(uint32_u *)(v235 + (uint64_t)v237 * 24) != v122) goto continue_140b6203b;
                            v238 = *(uint32_u *)&local_260[4];
                            v239 = (v231 << 4) | v237;
                            v240 = v239 != -1 ? v228 + (uint64_t)(v239 >> 4) * 400 + (uint64_t)(v237 & 0xf) * 24 + 16 : 0;
                            if (v239 == -1) {
                                v194 = v238;
                                goto L_b257;
                            }
                            v241 = v238 - 1;
                            if (v241 < 0) {
                                v194 = v238;
                                goto L_b257;
                            }
                            v242 = (uint32_t)v241;
                            v194 = v238;
                            v243 = v238;
                            for (;;) {
                                v244 = *(ptr_u *)&local_260[8];
                                v245 = *(uint32_u *)(v240 + 12);
                                if (v245 != 0) {
                                    v246 = *(ptr_u *)(v240 + 16);
                                    v247 = *(uint32_u *)(v244 + (v242 << 2));
                                    v248 = (uint64_t)v245 << 2;
                                    v249 = 0;
                                    do {
                                        if (*(uint32_u *)(v246 + v249) == v247) goto continue_b281;
                                        v249 = v249 + 4;
                                    } while (v248 != v249);
                                }
                                if ((uint32_t)v194 == v243) {
                                    v250 = v194 - 1;
                                    *(uint32_u *)&local_260[4] = v250;
                                    v194 = v250;
                                } else {
                                    *(uint32_u *)(v244 + (v242 << 2)) = *(uint32_u *)(v244 + ((uint64_t)(uint32_t)(v194 - 1) << 2));
                                    v251 = *(uint32_u *)&local_260[4];
                                    v252 = v251 - 1;
                                    *(uint32_u *)&local_260[4] = v252;
                                    v194 = v252;
                                }
                            continue_b281:
                                if (v242 > 0) {
                                    v243 = v242;
                                    v242 = v242 - 1;
                                } else {
                                    break;
                                }
                            }
                            goto L_b257;
                        continue_140b6203b:
                            v253 = (v236 - 1) & v236;
                            v236 = v253;
                        } while (v236 != 0);
                    }
                    if (movemask8x16(v_select8x16(v233, v_neg8x16(v233), v233) & v_ne8x16(v233, 0)) != 0) break;
                    v230 = v231 + 1;
                }
                v194 = *(uint32_u *)&local_260[4];
            }
        L_b257:
            if (v194 == 0) {
                v254 = (void *)local_5c8;
                *(uint32_u *)v254 = 0;
                goto L_b261;
            }
        }
        sub_144e523e0(local_388, v193->f0x18_32);
        v255 = *(uint64_u *)local_388;
        v256 = (uint64_t)(uint32_t)v255 * 0x5cdcfaa7 + (v255 >> 32);
        *(uint64_u *)local_388 = v256;
        v257 = (uint32_t)v256 & 0x7fffffff;
        v258 = v194;
        v259 = v257 / v258;
        if ((int32_t)v259 != v259) __trap("de");
        *(uint32_u *)local_5c8 = *(uint32_u *)(*(uint64_u *)&local_260[8] + ((uint64_t)(uint32_t)(v257 % v258) << 2));
    }
L_b261:
    *(uint32_u *)&local_388[28] = 0;
    v260 = *(ptr_u *)&local_388[32];
    if (((v260 == NULL) | ((void *)local_360 == v260)) == 0) {
        sub_144d9c130(v260);
    }
    *(uint32_u *)&local_250[260] = 0;
    v261 = local_148;
    if (((v261 == 0) | ((uint64_t)local_140 == v261)) == 0) {
        sub_144d9c130(v261);
    }
    *(uint32_u *)&local_598[260] = 0;
    v262 = (void *)local_490;
    if (((v262 == NULL) | ((void *)&local_488 == v262)) == 0) {
        sub_144d9c130(v262);
    }
    *(uint32_u *)&local_5a8[4] = 0;
    v263 = *(ptr_u *)&local_5a8[8];
    if (((v263 == NULL) | ((void *)local_598 == v263)) == 0) {
        sub_144d9c130(v263);
    }
    *(uint32_u *)&local_260[4] = 0;
    v264 = *(uint64_u *)&local_260[8];
    if (((v264 == 0) | ((uint64_t)local_250 == v264)) != 0) {
        return;
    }
    sub_144d9c130(v264);
    return;
}
