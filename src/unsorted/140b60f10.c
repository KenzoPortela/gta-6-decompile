#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b60f10.h"
#include "unsorted/140003730.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140049600.h"
#include "unsorted/140077e40.h"
#include "unsorted/140106fd0.h"
#include "unsorted/1403303f0.h"
#include "unsorted/142d02230.h"
#include "unsorted/1432ebca0.h"
#include "unsorted/143815580.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e523e0.h"
#include "unsorted/144e929d0.h"

void sub_140b60f10(void *a1, struct s_140b60f10_1 *a2, void *a3, struct s_140b60f10_3 *a4, uint8_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t rbp;
    uint32_t v1, v3, v8, v14, v15, v19, v20, v21, v22, v23, v26, v27, v28, v31, v32, v33, v34, v36, v38,
        v39, v42, v43, v45, v47, v48, v53, v55, v56, v57, v58, v61, v62, v65, v66, v67, v68, v71, v76,
        v78, v79, v81, v86, v88, v90, v91, v94, v95, v96, v97, v99, v103, v104, v105, v108, v111, v112,
        v114, v115, v120, v124, v130, v132, v133, v138, v139, v141, v144, v147, v148, v149, v154, v155,
        v157, v160, v164, v167, v173, v174, v176, v181, v184, v185, v189, v191, v192, v193, v194, v197,
        v199, v200, v202, v204, v205, v206, v207, v208, v209, v210, v213, v214, v217, v218, v219, v220,
        v221, v225, v227, v229, v231, v232, v233, v234;
    uint64_t v2, v5, v6, v9, v11, v12, v13, v16, v35, v40, v41, v50, v51, v69, v70, v72, v74, v75, v84,
        v85, v98, v100, v102, v107, v109, v110, v117, v119, v121, v123, v126, v129, v136, v137, v143,
        v152, v153, v159, v163, v166, v171, v172, v175, v190, v203, v222, v230, v236, v237, v242, v245;
    void *v4, *v10, *v17, *v24, *v29, *v37, *v44, *v49, *v59, *v63, *v73, *v80, *v83, *v87, *v89, *v92,
        *v101, *v106, *v113, *v116, *v122, *v125, *v128, *v135, *v142, *v151, *v158, *v165, *v170, *v177,
        *v186, *v188, *v195, *v201, *v211, *v215, *v226, *v228, *v235, *v241, *v243, *v244;
    struct s_140b60f10_32 *v7;
    struct s_140b60f10_33 *v18;
    uint128_t v25, v30, v60, v64, v93, v212, v216;
    uint8_t v46, v82, v131, v145, v146, v161;
    struct s_140b60f10_34 *v52;
    bool v54, v77, v118;
    struct s_140b60f10_36 *v127;
    int32_t v134, v150, v169, v180, v182, v196, v223;
    struct s_140b60f10_37 *v140;
    struct s_140b60f10_39 *v156;
    struct s_140b60f10_41 *v162;
    struct s_140b60f10_43 *v168;
    struct s_140b60f10_45 *v178;
    struct s_140b60f10_46 *v179;
    int64_t v183, v198, v224, v238, v239, v240;
    uint16_t v187;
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
            v21 = ((v20 >> 16) ^ v20) * 0x85ebca6b;
            v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
            v23 = (v22 >> 16) ^ v22;
            v24 = (void *)v7->f0x38_64;
            v25 = (uint8_t)v23 & 0x7f;
            v26 = v23 >> 7;
            v27 = v20;
            for (;;) {
                v28 = v26 & (v19 - 1);
                v29 = v24 + (uint64_t)v28 * 400;
                v30 = *(uint128_t *)v29;
                v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v31 != 0) {
                    v32 = (uint16_t)v31;
                    do {
                        v33 = ctz32(v32);
                        if (*(uint32_u *)(v29 + 16 + (uint64_t)v33 * 24) != v27) goto continue_140b6146b;
                        v34 = (v28 << 4) | v33;
                        if (v34 == -1) goto break_b29;
                        v35 = (uint64_t)v24 + (uint64_t)(v34 >> 4) * 400 + (uint64_t)(v33 & 0xf) * 24;
                        v36 = *(uint32_u *)(v35 + 28);
                        if (v36 == 0) goto break_b29;
                        v37 = *(ptr_u *)(v35 + 32);
                        rbp = 0;
                        do {
                            v38 = *(uint32_u *)(v37 + rbp);
                            v39 = *(uint32_u *)&local_598[260];
                            if (v39 != *(uint32_u *)&local_598[256]) {
                                v40 = v39;
                                v41 = local_490;
                            } else {
                                v42 = (v39 < 2 ? 1 : v39 >> 1) + v39;
                                if (v42 < 65) {
                                    v43 = v39;
                                    v41 = (uint64_t)&local_488;
                                } else {
                                    v41 = sub_144d9c140(4, (uint64_t)v42 << 2);
                                    v43 = *(uint32_u *)&local_598[260];
                                }
                                v44 = (void *)local_490;
                                if (v43 != 0) {
                                    memcpy(v41, v44, (uint64_t)v43 << 2);
                                    v44 = (void *)local_490;
                                }
                                if (((v44 == NULL) | ((void *)&local_488 == v44)) == 0) {
                                    sub_144d9c130(v44);
                                }
                                local_490 = v41;
                                *(uint32_u *)&local_598[256] = v42;
                                v40 = *(uint32_u *)&local_598[260];
                            }
                            rbp = rbp + 4;
                            *(uint32_u *)&local_598[260] = v40 + 1;
                            *(uint32_u *)(v41 + ((uint64_t)(uint32_t)v40 << 2)) = v38;
                        } while ((uint64_t)v36 << 2 != rbp);
                        goto break_b29;
                    continue_140b6146b:
                        v45 = (v32 - 1) & v32;
                        v32 = v45;
                        v27 = a6;
                    } while (v32 != 0);
                }
                if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
                v26 = v28 + 1;
                v27 = a6;
            }
        }
    }
break_b29:
    v46 = a5;
    v47 = a6;
    if (v18 != NULL) {
        v48 = v18->f0x4_32;
        if (v48 != 0) {
            *(uint32_u *)&local_388[28] = 0;
            v49 = (void *)v18->f0x8_64;
            v50 = *(uint64_u *)&local_388[32];
            v51 = (uint64_t)v48 << 2;
            if (*(uint32_u *)&local_388[24] < v48) {
                if (((v50 == 0) | ((uint64_t)local_360 == v50)) == 0) {
                    sub_144d9c130(v50);
                }
                *(ptr_u *)&local_388[32] = local_360;
                *(uint32_u *)&local_388[24] = 64;
                if (v48 < 65) {
                    v50 = (uint64_t)local_360;
                } else {
                    v50 = sub_144d9c140(4, v51);
                    *(uint64_u *)&local_388[32] = v50;
                    if (v50 == 0) {
                        *(ptr_u *)&local_388[32] = local_360;
                        v50 = (uint64_t)local_360;
                    }
                }
                *(uint32_u *)&local_388[24] = v48;
            }
            memcpy(v50, v49, v51);
            *(uint32_u *)&local_388[28] = v48;
        }
    }
    v52 = (struct s_140b60f10_34 *)a7;
    v53 = (rbp & 0xffffffffffffff00) | (v46 ^ 1);
    local_5d0 = (uint64_t)&local_598[260];
    v54 = v47 == 0;
    if (!v54) {
        local_5d4 = v53;
        if (v52 != NULL) {
            v55 = v52->f0x60_32;
            if (v55 != 0) {
                v56 = ((v47 >> 16) ^ v47) * 0x85ebca6b;
                v57 = ((v56 >> 13) ^ v56) * 0xc2b2ae35;
                v58 = (v57 >> 16) ^ v57;
                v59 = (void *)v52->f0x68_64;
                v60 = (uint8_t)v58 & 0x7f;
                v61 = v58 >> 7;
                for (;;) {
                    v62 = v61 & (v55 - 1);
                    v63 = v59 + (uint64_t)v62 * 400;
                    v64 = *(uint128_t *)v63;
                    v65 = movemask8x16(v_eq8x16(v64, v_shuffle8x16(v60, v60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v65 != 0) {
                        v66 = (uint16_t)v65;
                        do {
                            v67 = ctz32(v66);
                            if (*(uint32_u *)(v63 + 16 + (uint64_t)v67 * 24) != v47) goto continue_140b6137a;
                            v68 = (v62 << 4) | v67;
                            if (v68 == -1) {
                                v69 = (uint64_t)&local_490;
                                goto L_b133;
                            }
                            *(uint32_u *)&local_5a8[4] = 0;
                            v70 = (uint64_t)v59 + (uint64_t)(v68 >> 4) * 400 + (uint64_t)(v67 & 0xf) * 24;
                            v71 = *(uint32_u *)(v70 + 28);
                            if (v71 == 0) {
                                local_5d4 = 0;
                                local_5d0 = (uint64_t)&local_250[260];
                                v69 = (uint64_t)&local_148;
                                goto L_b133;
                            }
                            v72 = *(uint64_u *)&local_5a8[8];
                            v73 = *(ptr_u *)(v70 + 32);
                            v74 = (uint64_t)v71 << 2;
                            if (*(uint32_u *)local_5a8 < v71) {
                                if (((v72 == 0) | ((uint64_t)local_598 == v72)) == 0) {
                                    sub_144d9c130(v72);
                                }
                                *(ptr_u *)&local_5a8[8] = local_598;
                                *(uint32_u *)local_5a8 = 64;
                                if (v71 < 65) {
                                    v72 = (uint64_t)local_598;
                                } else {
                                    v72 = sub_144d9c140(4, v74);
                                    *(uint64_u *)&local_5a8[8] = v72;
                                    if (v72 == 0) {
                                        *(ptr_u *)&local_5a8[8] = local_598;
                                        v72 = (uint64_t)local_598;
                                    }
                                }
                                *(uint32_u *)local_5a8 = v71;
                            }
                            memcpy(v72, v73, v74);
                            *(uint32_u *)&local_5a8[4] = v71;
                            if (v71 == 1) {
                                v75 = *(uint64_u *)&local_5a8[8];
                                v76 = *(uint32_u *)v75;
                                v77 = v76 != 0x5595783e;
                                local_5d0 = v77 ? (uint64_t)&local_250[260] : local_5d0;
                                local_5d4 = (v75 & 0xffffffffffffff00) | ((v76 == 0x5595783e) & (uint8_t)v53);
                                v69 = v77 ? (uint64_t)&local_148 : (uint64_t)&local_490;
                                goto L_b133;
                            }
                            local_5d4 = 0;
                            local_5d0 = (uint64_t)&local_250[260];
                            v69 = (uint64_t)&local_148;
                            goto L_b133;
                        continue_140b6137a:
                            v78 = (v66 - 1) & v66;
                            v66 = v78;
                        } while (v66 != 0);
                    }
                    if (movemask8x16(v_select8x16(v64, v_neg8x16(v64), v64) & v_ne8x16(v64, 0)) != 0) {
                        v69 = (uint64_t)&local_490;
                        goto L_b133;
                    }
                    v61 = v62 + 1;
                    v53 = local_5d4;
                }
            }
        }
        v79 = *(uint32_u *)&local_5a8[4];
        v80 = *(ptr_u *)&local_5a8[8];
        v69 = (uint64_t)&local_490;
        goto L_b134;
    }
    if (v52 != NULL) {
        v81 = v52->f0x54_32;
        if (v81 == 0) {
            v82 = 0;
        } else {
            if (v52->f0x70_8 != 1) {
                *(uint32_u *)&local_5a8[4] = 0;
                v83 = (void *)v52->f0x58_64;
                v84 = *(uint64_u *)&local_5a8[8];
                v85 = (uint64_t)v81 << 2;
                if (*(uint32_u *)local_5a8 < v81) {
                    if (((v84 == 0) | ((uint64_t)local_598 == v84)) == 0) {
                        sub_144d9c130(v84);
                    }
                    *(ptr_u *)&local_5a8[8] = local_598;
                    *(uint32_u *)local_5a8 = 64;
                    if (v81 < 65) {
                        v84 = (uint64_t)local_598;
                    } else {
                        v84 = sub_144d9c140(4, v85);
                        *(uint64_u *)&local_5a8[8] = v84;
                        if (v84 == 0) {
                            *(ptr_u *)&local_5a8[8] = local_598;
                            v84 = (uint64_t)local_598;
                        }
                    }
                    *(uint32_u *)local_5a8 = v81;
                }
                memcpy(v84, v83, v85);
                v52 = (struct s_140b60f10_34 *)a7;
                *(uint32_u *)&local_5a8[4] = v81;
                v86 = v81;
                v53 = v53;
            } else {
                sub_142d02230(v81, v52->f0x58_64, local_5a8);
                v86 = *(uint32_u *)&local_5a8[4];
            }
            if (v86 != 1) {
                v82 = 1;
            } else {
                v87 = *(ptr_u *)&local_5a8[8];
                v82 = *(uint32_u *)v87 != 0x7058dfe1;
            }
        }
        v88 = v52->f0x60_32;
        if (v88 != 0) {
            v89 = (void *)v52->f0x68_64;
            v90 = 0;
            for (;;) {
                v91 = v90 & (v88 - 1);
                v92 = v89 + (uint64_t)v91 * 400;
                v93 = *(uint128_t *)v92;
                v94 = movemask8x16(v_eq8x16(v93, 0));
                if (v94 != 0) {
                    v95 = (uint16_t)v94;
                    do {
                        v96 = ctz32(v95);
                        if (*(uint32_u *)(v92 + 16 + (uint64_t)v96 * 24) != 0) goto continue_140b617e7;
                        v97 = (v91 << 4) | v96;
                        if (v97 == -1) goto break_b105;
                        if (v52->f0x70_8 != 1) {
                            *(uint32_u *)&local_5a8[4] = 0;
                            v98 = (uint64_t)v89 + (uint64_t)(v97 >> 4) * 400 + (uint64_t)(v96 & 0xf) * 24;
                            v99 = *(uint32_u *)(v98 + 28);
                            if (v99 == 0) {
                                local_5d4 = 0;
                                local_5d0 = (uint64_t)&local_250[260];
                                v69 = (uint64_t)&local_148;
                                goto L_b133;
                            }
                            v100 = *(uint64_u *)&local_5a8[8];
                            v101 = *(ptr_u *)(v98 + 32);
                            v102 = (uint64_t)v99 << 2;
                            if (*(uint32_u *)local_5a8 < v99) {
                                if (((v100 == 0) | ((uint64_t)local_598 == v100)) == 0) {
                                    sub_144d9c130(v100);
                                }
                                *(ptr_u *)&local_5a8[8] = local_598;
                                *(uint32_u *)local_5a8 = 64;
                                if (v99 < 65) {
                                    v100 = (uint64_t)local_598;
                                } else {
                                    v100 = sub_144d9c140(4, v102);
                                    *(uint64_u *)&local_5a8[8] = v100;
                                    if (v100 == 0) {
                                        *(ptr_u *)&local_5a8[8] = local_598;
                                        v100 = (uint64_t)local_598;
                                    }
                                }
                                *(uint32_u *)local_5a8 = v99;
                            }
                            memcpy(v100, v101, v102);
                            *(uint32_u *)&local_5a8[4] = v99;
                            v103 = v99;
                        } else {
                            sub_142d023e0(v88, v89, local_5a8);
                            v103 = *(uint32_u *)&local_5a8[4];
                        }
                        if (v103 != 1) {
                            local_5d4 = 0;
                            local_5d0 = (uint64_t)&local_250[260];
                            v69 = (uint64_t)&local_148;
                            goto L_b133;
                        }
                        if (*(uint32_u *)*(uint64_u *)&local_5a8[8] == 0x7058dfe1) goto L_b119;
                        local_5d4 = 0;
                        local_5d0 = (uint64_t)&local_250[260];
                        v69 = (uint64_t)&local_148;
                        goto L_b133;
                    continue_140b617e7:
                        v104 = (v95 - 1) & v95;
                        v95 = v104;
                    } while (v95 != 0);
                }
                if (movemask8x16(v_select8x16(v93, v_neg8x16(v93), v93) & v_ne8x16(v93, 0)) != 0) break;
                v90 = v91 + 1;
            }
        }
    break_b105:
        if (v82 != 0) {
            local_5d4 = 0;
            local_5d0 = (uint64_t)&local_250[260];
            v69 = (uint64_t)&local_148;
            goto L_b133;
        }
    }
L_b119:
    v105 = *(uint32_u *)&local_5a8[4];
    local_5d4 = v53;
    if (v105 != 0) {
        v106 = *(ptr_u *)&local_5a8[8];
        v107 = 0;
        do {
            if (*(uint32_u *)(v106 + v107) == 0xbfba2e4) {
                v69 = (uint64_t)&local_490;
                goto L_b133;
            }
            v107 = v107 + 4;
        } while ((uint64_t)v105 << 2 != v107);
    }
    v108 = *(uint32_u *)&local_598[260];
    if (v108 != *(uint32_u *)&local_598[256]) {
        v109 = v108;
        v110 = local_490;
    } else {
        v111 = (v108 > 1 ? v108 >> 1 : 1) + v108;
        if (v111 < 65) {
            v112 = v108;
            v110 = (uint64_t)&local_488;
        } else {
            v110 = sub_144d9c140(4, (uint64_t)v111 << 2);
            v112 = *(uint32_u *)&local_598[260];
        }
        v113 = (void *)local_490;
        if (v112 != 0) {
            memcpy(v110, v113, (uint64_t)v112 << 2);
            v113 = (void *)local_490;
        }
        if (((v113 == NULL) | ((void *)&local_488 == v113)) == 0) {
            sub_144d9c130(v113);
        }
        local_490 = v110;
        *(uint32_u *)&local_598[256] = v111;
        v109 = *(uint32_u *)&local_598[260];
    }
    *(uint32_u *)&local_598[260] = v109 + 1;
    *(uint32_u *)(v110 + ((uint64_t)(uint32_t)v109 << 2)) = 0xbfba2e4;
    v69 = (uint64_t)&local_490;
L_b133:
    v80 = *(ptr_u *)&local_5a8[8];
    v79 = *(uint32_u *)&local_5a8[4];
    if (v54) {
        v114 = v47;
        v115 = *(uint32_u *)&local_388[28];
        v116 = *(ptr_u *)&local_388[32];
        goto L_b153;
    }
L_b134:
    v117 = v79;
    v118 = v79 == 0;
    if (!v118) {
        v119 = 0;
        do {
            if ((uint8_t)sub_1432ebca0(*(uint32_u *)(v80 + v119)) != 0) goto L_140b61ab8;
            v119 = v119 + 4;
        } while (v117 << 2 != v119);
    }
    v116 = *(ptr_u *)&local_388[32];
    v120 = *(uint32_u *)&local_388[28];
    if (v120 != 0) {
        v121 = 0;
        do {
            if ((uint8_t)sub_1432ebca0(*(uint32_u *)(v116 + v121)) != 0) goto L_140b61ab8;
            v121 = v121 + 4;
        } while ((uint64_t)v120 << 2 != v121);
    }
    v114 = a6;
    v115 = v120;
    goto L_b153;
L_140b61ab8:
    v122 = (void *)local_5b0;
    v114 = a6;
    if (!v118) {
        v123 = 0;
        do {
            if (*(uint32_u *)(v80 + v123) == 0xab6c9ea3) goto L_140b61b86;
            v123 = v123 + 4;
        } while (v117 << 2 != v123);
    }
    v124 = *(uint32_u *)&local_388[28];
    if (v124 != 0) {
        v125 = *(ptr_u *)&local_388[32];
        v126 = 0;
        while (*(uint32_u *)(v125 + v126) != 0xab6c9ea3) {
            v126 = v126 + 4;
            if ((uint64_t)v124 << 2 == v126) goto L_140b61e04;
        }
    L_140b61b86:
        v127 = *(ptr_u *)&g_14a922f28;
        v128 = *(ptr_u *)&g_14ab83ec0;
        v129 = 2;
        for (;;) {
            v130 = *(uint32_u *)(v122 + (v129 << 3));
            v131 = v127 == NULL;
            if (((v130 == 0) | v131) != 0) goto continue_140b61c60;
            if (v127->f0x20_8 == 0) {
                v132 = v127->f0x14_32;
            } else {
                v133 = v127->f0x14_32;
                if (v127->f0x21_8 == 1) {
                    v132 = v133;
                } else {
                    v134 = v133 - 1;
                    if (v134 < 0) goto continue_140b61c60;
                    v135 = (void *)v127->f0x18_64;
                    v136 = 0;
                    v137 = (uint32_t)v134;
                    for (;;) {
                        v138 = (uint32_t)(v136 + v137) >> 1;
                        v139 = *(uint32_u *)(v135 + ((uint64_t)v138 << 2));
                        v140 = v128 + v139;
                        v141 = *(uint32_u *)((v139 != 0 ? (uint64_t)v140 : (uint64_t)v139) + 32);
                        if (v141 == v130) goto L_b172;
                        if (v141 > v130) {
                            v137 = v138 - 1;
                        } else {
                            v136 = v138 + 1;
                        }
                        if ((int32_t)v136 > (int32_t)v137) goto continue_140b61c60;
                    }
                }
            }
            if (v132 == 0) goto continue_140b61c60;
            v142 = (void *)v127->f0x18_64;
            v137 = (uint64_t)v132 << 2;
            v143 = 0;
            for (;;) {
                v144 = *(uint32_u *)(v142 + v143);
                v140 = v128 + v144;
                if (*(uint32_u *)((v144 != 0 ? (uint64_t)v140 : (uint64_t)v144) + 32) == v130) break;
                v143 = v143 + 4;
                if (v137 == v143) goto continue_140b61c60;
            }
        L_b172:
            if (v140 != NULL && v140->f0x19_8 == 1) {
                v145 = *(uint8_t *)(v140->f0x10_64 + 232);
                if (v145 != 0) {
                    v146 = v145;
                    break;
                }
            }
        continue_140b61c60:
            if (v129 == 8) {
                v147 = *(uint32_u *)v122;
                if (((v147 == 0) | v131) == 0) {
                    if (v127->f0x20_8 == 0) {
                        v148 = v127->f0x14_32;
                    } else {
                        v149 = v127->f0x14_32;
                        if (v127->f0x21_8 == 1) {
                            v148 = v149;
                        } else {
                            v150 = v149 - 1;
                            if (v150 < 0) goto L_140b61d30;
                            v151 = (void *)v127->f0x18_64;
                            v152 = 0;
                            v153 = (uint32_t)v150;
                            for (;;) {
                                v154 = (uint32_t)(v152 + v153) >> 1;
                                v155 = *(uint32_u *)(v151 + ((uint64_t)v154 << 2));
                                v156 = v128 + v155;
                                v157 = *(uint32_u *)((v155 != 0 ? (uint64_t)v156 : (uint64_t)v155) + 32);
                                if (v157 == v147) goto L_b193;
                                if (v157 > v147) {
                                    v153 = v154 - 1;
                                } else {
                                    v152 = v154 + 1;
                                }
                                if ((int32_t)v152 > (int32_t)v153) goto L_140b61d30;
                            }
                        }
                    }
                    if (v148 == 0) goto L_140b61d30;
                    v158 = (void *)v127->f0x18_64;
                    v159 = 0;
                    for (;;) {
                        v160 = *(uint32_u *)(v158 + v159);
                        v156 = v128 + v160;
                        if (*(uint32_u *)((v160 != 0 ? (uint64_t)v156 : (uint64_t)v160) + 32) == v147) break;
                        v159 = v159 + 4;
                        if ((uint64_t)v148 << 2 == v159) goto L_140b61d30;
                    }
                L_b193:
                    if (v156 != NULL && v156->f0x19_8 == 1) {
                        v161 = *(uint8_t *)(v156->f0x10_64 + 232);
                        if (v161 != 0) {
                            v146 = v161;
                            break;
                        }
                    }
                }
            L_140b61d30:
                v162 = *(ptr_u *)&g_14a922f30;
                if (v162 == NULL) goto L_140b61e04;
                v163 = *(uint64_u *)(local_5b8 + 96);
                if (v163 == 0) goto L_140b61e04;
                if (v162->f0x20_8 != 1 || v162->f0x21_8 == 1) {
                    v164 = v162->f0x14_32;
                    if (v164 == 0) goto L_140b61e04;
                    v165 = (void *)v162->f0x18_64;
                    v166 = 0;
                    for (;;) {
                        v167 = *(uint32_u *)(v165 + v166);
                        v168 = v128 + v167;
                        if (*(uint64_u *)((v167 != 0 ? (uint64_t)v168 : (uint64_t)v167) + 32) == v163) break;
                        v166 = v166 + 4;
                        if ((uint64_t)v164 << 2 == v166) goto L_140b61e04;
                    }
                } else {
                    v169 = v162->f0x14_32 - 1;
                    if (v169 < 0) goto L_140b61e04;
                    v170 = (void *)v162->f0x18_64;
                    v171 = 0;
                    v172 = (uint32_t)v169;
                    for (;;) {
                        v173 = (uint32_t)(v171 + v172) >> 1;
                        v174 = *(uint32_u *)(v170 + ((uint64_t)v173 << 2));
                        v168 = v128 + v174;
                        v175 = *(uint64_u *)((v174 != 0 ? (uint64_t)v168 : (uint64_t)v174) + 32);
                        if (v175 == v163) break;
                        if (v175 > v163) {
                            v172 = v173 - 1;
                        } else {
                            v171 = v173 + 1;
                        }
                        if ((int32_t)v171 > (int32_t)v172) {
                            v146 = 0;
                            goto L_b219;
                        }
                    }
                }
                if (v168 == NULL || v168->f0x19_8 != 1) goto L_140b61e04;
                v146 = *(uint8_t *)(v168->f0x10_64 + 528);
                break;
            }
            v129 = v129 + 1;
        }
        if (v146 == 1) goto L_b220;
        goto L_b219;
    }
L_140b61e04:
    v146 = 0;
L_b219:
    sub_1438169c0(v80, v79, *(uint64_u *)v69, *(uint32_u *)local_5d0, *(uint64_u *)&local_388[32], *(uint32_u *)&local_388[28], local_260, (uint8_t)local_5d4, v146);
    goto L_b220;
L_b153:
    sub_143816870(*(uint64_u *)(local_5b8 + 96), v80, v79, *(uint64_u *)v69, *(uint32_u *)local_5d0, v116, v115, local_260, (uint8_t)local_5d4, 1, v114 == 0);
L_b220:
    v176 = *(uint32_u *)&local_260[4];
    if (v176 == 0) {
        v177 = (void *)local_5c8;
        *(uint32_u *)v177 = 0;
    } else {
        v178 = (struct s_140b60f10_45 *)a7;
        if (v178 == NULL) {
            v179 = (struct s_140b60f10_46 *)local_5c0;
            v180 = v176;
        } else {
            v181 = v178->f0x7c_32;
            v179 = (struct s_140b60f10_46 *)local_5c0;
            if (v181 == 0) {
                if (v178->f0x38_16 != 0) {
                    v182 = v176 - 1;
                    if (v182 >= 0) {
                        v183 = (uint32_t)v182;
                        v184 = v176;
                        v185 = v176;
                        for (;;) {
                            v186 = *(ptr_u *)&local_260[8];
                            v187 = v178->f0x38_16;
                            if (v187 != 0) {
                                v188 = (void *)v178->f0x30_64;
                                v189 = *(uint32_u *)(v186 + (v183 << 2));
                                v190 = 0;
                                do {
                                    if (*(uint32_u *)(v188 + v190) == v189) goto continue_b247;
                                    v190 = v190 + 4;
                                } while ((uint32_t)v187 << 2 != v190);
                            }
                            if (v184 == v185) {
                                v191 = v184 - 1;
                                *(uint32_u *)&local_260[4] = v191;
                                v184 = v191;
                            } else {
                                *(uint32_u *)(v186 + (v183 << 2)) = *(uint32_u *)(v186 + ((uint64_t)(v184 - 1) << 2));
                                v192 = *(uint32_u *)&local_260[4];
                                v193 = v192 - 1;
                                *(uint32_u *)&local_260[4] = v193;
                                v184 = v193;
                            }
                        continue_b247:
                            if (v183 > 0) {
                                v185 = v183;
                                v183 = v183 - 1;
                            } else {
                                break;
                            }
                        }
                    }
                }
            } else {
                *(uint128_t *)local_388 = 0;
                sub_143816c10(v181, local_388);
                v194 = *(uint32_u *)&local_260[4];
                v195 = *(ptr_u *)&local_388[8];
                v196 = v194 - 1;
                if (v196 >= 0) {
                    v197 = *(uint32_u *)&local_388[4];
                    v198 = (uint32_t)v196;
                    v199 = v194;
                    v200 = v194;
                    for (;;) {
                        v201 = *(ptr_u *)&local_260[8];
                        if (v197 != 0) {
                            v202 = *(uint32_u *)(v201 + (v198 << 2));
                            v203 = 0;
                            do {
                                if (*(uint32_u *)(v195 + v203) == v202) goto continue_b232;
                                v203 = v203 + 4;
                            } while ((uint64_t)v197 << 2 != v203);
                        }
                        if (v199 == v200) {
                            v204 = v199 - 1;
                            *(uint32_u *)&local_260[4] = v204;
                            v199 = v204;
                        } else {
                            *(uint32_u *)(v201 + (v198 << 2)) = *(uint32_u *)(v201 + ((uint64_t)(v199 - 1) << 2));
                            v205 = *(uint32_u *)&local_260[4];
                            v206 = v205 - 1;
                            *(uint32_u *)&local_260[4] = v206;
                            v199 = v206;
                        }
                    continue_b232:
                        if (v198 > 0) {
                            v200 = v198;
                            v198 = v198 - 1;
                        } else {
                            break;
                        }
                    }
                }
                if (v195 != NULL) {
                    sub_144d9c130(v195);
                }
            }
            v207 = v178->f0x40_32;
            if (v207 == 0) {
                v180 = *(uint32_u *)&local_260[4];
            } else {
                v208 = ((v114 >> 16) ^ v114) * 0x85ebca6b;
                v209 = ((v208 >> 13) ^ v208) * 0xc2b2ae35;
                v210 = (v209 >> 16) ^ v209;
                v211 = (void *)v178->f0x48_64;
                v212 = (uint8_t)v210 & 0x7f;
                v213 = v210 >> 7;
                for (;;) {
                    v214 = v213 & (v207 - 1);
                    v215 = v211 + (uint64_t)v214 * 400;
                    v216 = *(uint128_t *)v215;
                    v217 = movemask8x16(v_eq8x16(v216, v_shuffle8x16(v212, v212, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v217 != 0) {
                        v218 = (uint16_t)v217;
                        do {
                            v219 = ctz32(v218);
                            if (*(uint32_u *)(v215 + 16 + (uint64_t)v219 * 24) != v114) goto continue_140b6203b;
                            v220 = *(uint32_u *)&local_260[4];
                            v221 = (v214 << 4) | v219;
                            v222 = v221 != -1 ? (uint64_t)v211 + (uint64_t)(v221 >> 4) * 400 + (uint64_t)(v219 & 0xf) * 24 + 16 : 0;
                            if (v221 == -1) {
                                v180 = v220;
                                goto L_b257;
                            }
                            v223 = v220 - 1;
                            if (v223 < 0) {
                                v180 = v220;
                                goto L_b257;
                            }
                            v224 = (uint32_t)v223;
                            v180 = v220;
                            v225 = v220;
                            for (;;) {
                                v226 = *(ptr_u *)&local_260[8];
                                v227 = *(uint32_u *)(v222 + 12);
                                if (v227 != 0) {
                                    v228 = *(ptr_u *)(v222 + 16);
                                    v229 = *(uint32_u *)(v226 + (v224 << 2));
                                    v230 = 0;
                                    do {
                                        if (*(uint32_u *)(v228 + v230) == v229) goto continue_b281;
                                        v230 = v230 + 4;
                                    } while ((uint64_t)v227 << 2 != v230);
                                }
                                if ((uint32_t)v180 == v225) {
                                    v231 = v180 - 1;
                                    *(uint32_u *)&local_260[4] = v231;
                                    v180 = v231;
                                } else {
                                    *(uint32_u *)(v226 + (v224 << 2)) = *(uint32_u *)(v226 + ((uint64_t)(uint32_t)(v180 - 1) << 2));
                                    v232 = *(uint32_u *)&local_260[4];
                                    v233 = v232 - 1;
                                    *(uint32_u *)&local_260[4] = v233;
                                    v180 = v233;
                                }
                            continue_b281:
                                if (v224 > 0) {
                                    v225 = v224;
                                    v224 = v224 - 1;
                                } else {
                                    break;
                                }
                            }
                            goto L_b257;
                        continue_140b6203b:
                            v234 = (v218 - 1) & v218;
                            v218 = v234;
                        } while (v218 != 0);
                    }
                    if (movemask8x16(v_select8x16(v216, v_neg8x16(v216), v216) & v_ne8x16(v216, 0)) != 0) break;
                    v213 = v214 + 1;
                }
                v180 = *(uint32_u *)&local_260[4];
            }
        L_b257:
            if (v180 == 0) {
                v235 = (void *)local_5c8;
                *(uint32_u *)v235 = 0;
                goto L_b261;
            }
        }
        sub_144e523e0(local_388, v179->f0x18_32);
        v236 = *(uint64_u *)local_388;
        v237 = (uint64_t)(uint32_t)v236 * 0x5cdcfaa7 + (v236 >> 32);
        *(uint64_u *)local_388 = v237;
        v238 = (uint32_t)v237 & 0x7fffffff;
        v239 = v180;
        v240 = v238 / v239;
        if ((int32_t)v240 != v240) __trap("de");
        *(uint32_u *)local_5c8 = *(uint32_u *)(*(uint64_u *)&local_260[8] + ((uint64_t)(uint32_t)(v238 % v239) << 2));
    }
L_b261:
    *(uint32_u *)&local_388[28] = 0;
    v241 = *(ptr_u *)&local_388[32];
    if (((v241 == NULL) | ((void *)local_360 == v241)) == 0) {
        sub_144d9c130(v241);
    }
    *(uint32_u *)&local_250[260] = 0;
    v242 = local_148;
    if (((v242 == 0) | ((uint64_t)local_140 == v242)) == 0) {
        sub_144d9c130(v242);
    }
    *(uint32_u *)&local_598[260] = 0;
    v243 = (void *)local_490;
    if (((v243 == NULL) | ((void *)&local_488 == v243)) == 0) {
        sub_144d9c130(v243);
    }
    *(uint32_u *)&local_5a8[4] = 0;
    v244 = *(ptr_u *)&local_5a8[8];
    if (((v244 == NULL) | ((void *)local_598 == v244)) == 0) {
        sub_144d9c130(v244);
    }
    *(uint32_u *)&local_260[4] = 0;
    v245 = *(uint64_u *)&local_260[8];
    if (((v245 == 0) | ((uint64_t)local_250 == v245)) != 0) {
        return;
    }
    sub_144d9c130(v245);
    return;
}
