#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404ab900.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140073030.h"
#include "unsorted/1400f9050.h"
#include "unsorted/1404ab5a0.h"
#include "unsorted/140795470.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fe3470.h"
#include "unsorted/1452b43a0.h"
#include "unsorted/1452b8740.h"
#include "unsorted/14552eb50.h"

int8_t sub_1404ab900(uint32_t a1, uint32_t a2, uint64_t a3)
{
    uint8_t v1, v215;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v20, v22, v24, v25, v27, v28,
        v29, v30, v31, v34, v35, v38, v39, v40, v41, v42, v45, v46, v49, v50, v51, v52, v53, v54, v58,
        v60, v61, v62, v63, v66, v67, v70, v71, v72, v73, v74, v77, v78, v79, v80, v83, v84, v87, v88,
        v89, v90, v91, v94, v96, v97, v100, v101, v102, v104, v106, v111, v116, v117, v121, v122, v128,
        v130, v131, v140, v144, v145, v146, v148, v149, v150, v152, v153, v156, v157, v158, v162, v163,
        v167, v169, v170, v171, v173, v174, v177, v178, v179, v180, v184, v186, v187, v188, v190, v191,
        v194, v195, v196, v197, v198, v199, v200, v201, v204, v205, v208, v209, v210, v211, v212, v213,
        v214, v216, v217, v218, v219, v222, v223, v224, v225, v226, v227, v230, v231, v232, v233, v234,
        v235, v236, v237, v238, v239, v240, v241, v242, v244, v245, v246, v248, v249, v252, v253, v254,
        v255, v256, v260, v262, v264, v265, v266, v268, v269, v272, v273, v274, v275, v279, v281, v282,
        v283, v285, v286, v289, v290, v291, v292, v293;
    void *v10, *v14, *v23, *v26, *v36, *v44, *v47, *v55, *v57, *v59, *v64, *v68, *v81, *v85, *v92, *v95,
        *v98, *v99, *v103, *v107, *v108, *v112, *v114, *v118, *v119, *v124, *v125, *v126, *v127, *v141,
        *v147, *v154, *v168, *v175, *v185, *v192, *v202, *v206, *v220, *v250, *v263, *v270, *v280, *v287;
    uint128_t v11, v15, v32, v33, v37, v48, v65, v69, v82, v86, v133, v134, v135, v151, v155, v172, v176,
        v189, v193, v203, v207, v221, v247, v251, v267, v271, v284, v288;
    uint64_t v21, v43, v56, v76, v93, v105, v109, v110, v113, v115, v120, v123, v142, v159, v161, v164,
        v165, v181, v183, v228, v229, v243, v257, v259, v276, v278;
    bool v75, v160, v166, v182, v258, v261, v277;
    struct s_1404ab900_32 *v129;
    float v132, v136, v137;
    struct s_1404ab900_34 *v138;
    struct s_1404ab900_35 *v139;
    uint16_t v143;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint8_t local_84[12];
    uint8_t local_78[16];

    *(uint32_u *)local_84 = a2;
    v1 = (uint8_t)a2 & 1;
    if (v1 == 0) {
        return v1;
    }
    v2 = *(uint32_u *)&g_14a02e300;
    v3 = ~a1;
    if (v2 == 0) {
        v4 = 0;
        v5 = 0;
        v6 = 0xffff;
    } else if ((v3 & 0x7fff) != 0) {
        v7 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v9 = (v8 >> 16) ^ v8;
        v10 = *(ptr_u *)&g_14a02e308;
        v11 = (uint8_t)v9 & 0x7f;
        v12 = v9 >> 7;
        for (;;) {
            v13 = v12 & (v2 - 1);
            v14 = v10 + (uint64_t)v13 * 272;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    v19 = *(uint32_u *)(v14 + 16 + (v18 << 4));
                    if (v19 != a1 || (v19 & 0x7fff) == 0x7fff) goto continue_1404ab9df;
                    v20 = (v13 << 4) | v18;
                    if (v20 == -1) {
                        v4 = 0;
                        v5 = 0;
                        v6 = 0xffff;
                        goto L_b14;
                    }
                    v21 = ((v18 & 0xf) << 4) + ((uint64_t)v10 + (uint64_t)(v20 >> 4) * 272);
                    v4 = *(uint32_u *)(v21 + 20);
                    v5 = *(uint32_u *)(v21 + 28);
                    v6 = *(uint32_u *)(v21 + 24);
                    goto L_b14;
                continue_1404ab9df:
                    v22 = (v17 - 1) & v17;
                    v17 = v22;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
        v4 = 0;
        v5 = 0;
        v6 = 0xffff;
    } else {
        v4 = 0;
        v5 = 0;
        v6 = 0xffff;
    }
L_b14:
    if (v4 == a2) {
        return v1;
    }
    v23 = *(ptr_u *)&g_14a9e88c0;
    v24 = *(uint32_u *)&g_14a02e310;
    local_88 = a1;
    if (((uint8_t)v4 & 1) == 0) {
        v25 = v24;
    } else {
        if (v24 == 0) goto L_b66;
        v26 = *(ptr_u *)&g_14a02e318;
        local_90 = v5;
        v27 = v24 - 1;
        v28 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
        v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
        v30 = (v29 >> 16) ^ v29;
        v31 = v30 >> 7;
        v32 = (uint8_t)v30 & 0x7f;
        v33 = v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v34 = v31;
        for (;;) {
            v35 = v34 & v27;
            v36 = v26 + (uint64_t)v35 * 1168;
            v37 = *(uint128_t *)v36;
            v38 = movemask8x16(v_eq8x16(v37, v33));
            if (__builtin_expect(!!(v38 != 0), 0)) {
                local_8c = v6;
                v39 = (uint16_t)v38;
                do {
                    v40 = ctz32(v39);
                    v41 = *(uint32_u *)(v36 + 16 + (uint64_t)v40 * 72);
                    if (v41 != v4) goto continue_1404abae3;
                    if ((v41 & 1) == 0) goto continue_1404abae3;
                    v42 = (v35 << 4) | v40;
                    if (v42 == -1) {
                        v6 = local_8c;
                    } else {
                        v6 = local_8c;
                        v43 = (uint64_t)(v42 >> 4) * 1168 + (uint64_t)v26 + (uint64_t)(v40 & 0xf) * 72;
                        v44 = (void *)(v43 + 28);
                        v45 = *(uint32_u *)v44;
                        if (v45 < 2) {
                            for (;;) {
                                v46 = v31 & v27;
                                v47 = v26 + (uint64_t)v46 * 1168;
                                v48 = *(uint128_t *)v47;
                                v49 = movemask8x16(v_eq8x16(v48, v33));
                                if (v49 != 0) {
                                    v50 = (uint16_t)v49;
                                    do {
                                        v51 = ctz32(v50);
                                        v52 = *(uint32_u *)(v47 + 16 + (uint64_t)v51 * 72);
                                        if (v52 != v4 || (v52 & 1) == 0) goto continue_1404abbab;
                                        v5 = local_90;
                                        v53 = v51 | (v46 << 4);
                                        if (v53 == -1) {
                                            v25 = v24;
                                            v6 = local_8c;
                                            goto L_b46;
                                        }
                                        sub_1452b8740(v53);
                                        v25 = *(uint32_u *)&g_14a02e310;
                                        a3 = (uint32_t)a3;
                                        v6 = local_8c;
                                        goto L_b46;
                                    continue_1404abbab:
                                        v54 = (v50 - 1) & v50;
                                        v50 = v54;
                                    } while (v50 != 0);
                                    v6 = local_8c;
                                }
                                if (movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0)) != 0) break;
                                v31 = v46 + 1;
                            }
                        } else {
                            v55 = *(ptr_u *)(v43 + 32);
                            v56 = (uint64_t)v45 << 2;
                            v57 = v55 + v56;
                            for (;;) {
                                if (*(uint32_u *)v55 == a1) {
                                    v58 = a3;
                                    break;
                                }
                                if (v56 == 4) {
                                    v55 = v57;
                                    v58 = a3;
                                    break;
                                }
                                v55 = v55 + 4;
                                v56 = v56 - 4;
                            }
                            v59 = v55 + 4;
                            memmove(v55, v59, v57 - (uint64_t)v59);
                            *(uint32_u *)v44 = *(uint32_u *)v44 - 1;
                            a3 = v58;
                        }
                    }
                    v25 = v24;
                    v5 = local_90;
                    goto L_b46;
                continue_1404abae3:
                    v60 = (v39 - 1) & v39;
                    v39 = v60;
                } while (v39 != 0);
                v6 = local_8c;
            }
            if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) break;
            v34 = v35 + 1;
        }
        v25 = v24;
        v5 = local_90;
    }
L_b46:
    if (v25 != 0) {
        v61 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v62 = ((v61 >> 13) ^ v61) * 0xc2b2ae35;
        v63 = (v62 >> 16) ^ v62;
        v64 = *(ptr_u *)&g_14a02e318;
        v65 = (uint8_t)v63 & 0x7f;
        v66 = v63 >> 7;
        for (;;) {
            v67 = v66 & (v25 - 1);
            v68 = v64 + (uint64_t)v67 * 1168;
            v69 = *(uint128_t *)v68;
            v70 = movemask8x16(v_eq8x16(v69, v_shuffle8x16(v65, v65, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v70 != 0) {
                v71 = (uint16_t)v70;
                do {
                    v72 = ctz32(v71);
                    v73 = *(uint32_u *)(v68 + 16 + (uint64_t)v72 * 72);
                    if (v73 != a2) goto continue_1404abc9c;
                    if ((v73 & 1) == 0) goto continue_1404abc9c;
                    v74 = (v67 << 4) | v72;
                    v75 = v74 == -1;
                    v76 = v75 ? 0 : (v75 ? 0 : (uint64_t)v64 + (uint64_t)(v74 >> 4) * 1168 + (uint64_t)(v72 & 0xf) * 72 + 16) + 8;
                    if (v75) goto L_b66;
                    v77 = *(uint32_u *)&g_14a02e320;
                    if (v77 != 0) {
                        if ((v3 & 0x7fff) != 0) {
                            v78 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
                            v79 = ((v78 >> 13) ^ v78) * 0xc2b2ae35;
                            v80 = (v79 >> 16) ^ v79;
                            v81 = *(ptr_u *)&g_14a02e328;
                            v82 = (uint8_t)v80 & 0x7f;
                            v83 = v80 >> 7;
                            for (;;) {
                                v84 = v83 & (v77 - 1);
                                v85 = v81 + (uint64_t)v84 * 1232;
                                v86 = *(uint128_t *)v85;
                                v87 = movemask8x16(v_eq8x16(v86, v_shuffle8x16(v82, v82, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v87 != 0) {
                                    v88 = (uint16_t)v87;
                                    do {
                                        v89 = ctz32(v88);
                                        v90 = *(uint32_u *)(v85 + 16 + (uint64_t)v89 * 76);
                                        if (v90 != a1 || (v90 & 0x7fff) == 0x7fff) goto continue_1404abd96;
                                        if ((v89 | (v84 << 4)) == -1) goto break_b74;
                                        v91 = *(uint32_u *)(v76 + 4);
                                        if (v91 == 0) goto break_b74;
                                        v92 = *(ptr_u *)(v76 + 8);
                                        v93 = 0;
                                        for (;;) {
                                            if (*(uint32_u *)(v92 + v93) == a1) goto L_b92;
                                            v93 = v93 + 4;
                                            if ((uint64_t)v91 << 2 == v93) goto break_b74;
                                        }
                                    continue_1404abd96:
                                        v94 = (v88 - 1) & v88;
                                        v88 = v94;
                                    } while (v88 != 0);
                                }
                                if (movemask8x16(v_select8x16(v86, v_neg8x16(v86), v86) & v_ne8x16(v86, 0)) != 0) break;
                                v83 = v84 + 1;
                            }
                        }
                    }
                break_b74:
                    v95 = (void *)(v76 + 4);
                    v96 = *(uint32_u *)v95;
                    if (__builtin_expect(!!((int32_t)a3 >= 0), 0)) {
                        v97 = v96 - 1;
                        if (v97 >= (uint32_t)a3) {
                            v98 = (void *)(v76 + 8);
                            v99 = *(ptr_u *)v98;
                            v100 = *(uint32_u *)v76;
                            if (__builtin_expect(!!(v96 != (uint32_t)a3), 0)) {
                                if (v96 == v100) {
                                    local_90 = v5;
                                    v101 = (v96 > 1 ? v96 >> 1 : 1) + v96;
                                    if (v101 < 13) {
                                        v102 = v96;
                                        v103 = (void *)(v76 + 16);
                                    } else {
                                        v103 = (void *)sub_144d9c140(4, (uint64_t)v101 << 2);
                                        v102 = *(uint32_u *)v95;
                                        v99 = *(ptr_u *)v98;
                                    }
                                    if (v102 != 0) {
                                        memcpy(v103, v99, (uint64_t)v102 << 2);
                                        v99 = *(ptr_u *)v98;
                                    }
                                    if (__builtin_expect(!!(v76 + 16 != (uint64_t)v99 && v99 != NULL), 1)) {
                                        sub_144d9c130(v99);
                                    }
                                    *(ptr_u *)v98 = v103;
                                    *(uint32_u *)v76 = v101;
                                    v104 = *(uint32_u *)v95;
                                    v99 = v103;
                                    v105 = v104;
                                    v106 = v104 - 1;
                                    v5 = local_90;
                                } else {
                                    v105 = v96;
                                    v106 = v97;
                                }
                                v107 = v99 + (v105 << 2);
                                v108 = v99 + ((uint64_t)(uint32_t)a3 << 2);
                                v109 = (uint64_t)v107 - (uint64_t)v108 - 4;
                                *(uint32_u *)v107 = *(uint32_u *)(v99 + ((uint64_t)v106 << 2));
                                memmove(v107 - v109, v108, v109);
                                *(uint32_u *)v95 = *(uint32_u *)v95 + 1;
                                *(uint32_u *)v108 = local_88;
                                goto L_b92;
                            }
                            if (__builtin_expect(!!(v96 != v100), 0)) {
                                v110 = v96;
                            } else {
                                v111 = ((uint32_t)a3 > 1 ? (uint32_t)a3 >> 1 : 1) + (uint32_t)a3;
                                if (v111 < 13) {
                                    v112 = (void *)(v76 + 16);
                                } else {
                                    v112 = (void *)sub_144d9c140(4, (uint64_t)v111 << 2);
                                    a3 = *(uint32_u *)v95;
                                    v99 = *(ptr_u *)v98;
                                }
                                if (__builtin_expect(!!((uint32_t)a3 != 0), 0)) {
                                    memcpy(v112, v99, (uint64_t)(uint32_t)a3 << 2);
                                    v99 = *(ptr_u *)v98;
                                }
                                if (v76 + 16 != (uint64_t)v99 && v99 != NULL) {
                                    sub_144d9c130(v99);
                                }
                                *(ptr_u *)v98 = v112;
                                *(uint32_u *)v76 = v111;
                                a3 = *(uint32_u *)v95;
                                v99 = v112;
                                v110 = a3;
                            }
                            *(uint32_u *)v95 = (uint32_t)a3 + 1;
                            *(uint32_u *)(v99 + (v110 << 2)) = local_88;
                            goto L_b92;
                        }
                    }
                    if (v96 != *(uint32_u *)v76) {
                        v113 = v96;
                        v114 = *(ptr_u *)(v76 + 8);
                        *(uint32_u *)v95 = v113 + 1;
                        v115 = (uint32_t)v113;
                    } else {
                        v116 = (v96 > 1 ? v96 >> 1 : 1) + v96;
                        if (v116 < 13) {
                            v117 = v96;
                            v114 = (void *)(v76 + 16);
                        } else {
                            v114 = (void *)sub_144d9c140(4, (uint64_t)v116 << 2);
                            v117 = *(uint32_u *)v95;
                        }
                        if (v117 != 0) {
                            memcpy(v114, *(uint64_u *)(v76 + 8), (uint64_t)v117 << 2);
                        }
                        v118 = (void *)(v76 + 8);
                        v119 = *(ptr_u *)v118;
                        if (((v119 == NULL) | (v76 + 16 == (uint64_t)v119)) == 0) {
                            sub_144d9c130(v119);
                        }
                        *(ptr_u *)v118 = v114;
                        *(uint32_u *)v76 = v116;
                        v120 = *(uint32_u *)v95;
                        *(uint32_u *)v95 = v120 + 1;
                        v115 = (uint32_t)v120;
                    }
                    *(uint32_u *)(v114 + (v115 << 2)) = local_88;
                    goto L_b92;
                continue_1404abc9c:
                    v121 = (v71 - 1) & v71;
                    v71 = v121;
                } while (v71 != 0);
            }
            if (movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0)) != 0) break;
            v66 = v67 + 1;
        }
    }
L_b66:
    sub_1452b84c0(local_78, local_84);
    v122 = *(uint32_u *)&local_78[12];
    v123 = (uint64_t)(v122 >> 4) * 1168 + *(uint64_u *)local_78 + (uint64_t)(v122 & 0xf) * 72;
    v124 = (void *)(v123 + 24);
    if (__builtin_expect(!!(*(uint32_u *)v124 == 0), 0)) {
        *(uint32_u *)(v123 + 28) = 0;
        v125 = (void *)(v123 + 40);
        v126 = (void *)(v123 + 32);
        v127 = *(ptr_u *)v126;
        if (((v127 == NULL) | (v125 == v127)) == 0) {
            sub_144d9c130(v127);
        }
        *(ptr_u *)v126 = v125;
        *(uint32_u *)v124 = 1;
    } else {
        v125 = *(ptr_u *)(v123 + 32);
    }
    *(uint32_u *)v125 = local_88;
    *(uint32_u *)(v123 + 28) = 1;
L_b92:
    v128 = local_88;
    v129 = (struct s_1404ab900_32 *)sub_14552eb50(v128);
    v130 = *(uint32_u *)local_84;
    v131 = a1 & 0x18000;
    v129->f0x0_32 = v130;
    if (v131 == 0x10000) {
        v132 = *(float_u *)(sub_1452b6870(v128) + 3204);
    } else if (v131 != 0x8000) {
        v132 = 0.0f;
    } else {
        sub_144fe3470(local_78, sub_1452b6800(v128), 0);
        v133 = *(uint128_t *)local_78;
        v134 = v_shuffle32x4(v_fmul32x4(v133, v133), 0, 0, 1, 2, 7);
        v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
        v136 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7)));
        v137 = as_f32(rsqrtss(as_u32(v136)));
        v132 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v136), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v137 * v137 * v136, -0.5f, 0.5f), v137, v137) * v136), 0, 32)));
    }
    v129->f0x8_32 = f32_to_i64_trunc(v132);
    v138 = (struct s_1404ab900_34 *)sub_14552eb50(v128);
    if (__builtin_expect(!!(((uint8_t)v130 & 1) != 0 && v130 <= 0x95ffffff), 1)) {
        v139 = *(ptr_u *)(v23 + ((uint64_t)(v130 >> 19) << 3) + 3120);
        if (v139 != NULL) {
            v140 = (v130 >> 5) & 0x3fff;
            if (v140 < v139->f0x18_16) {
                v141 = (void *)v139->f0x10_64;
                if (v141 != NULL) {
                    v142 = (uint64_t)v141 + (v140 << 5) + 30;
                    v143 = *(uint16_u *)v142;
                    if (v6 == v143) {
                        v144 = v138->f0x8_32;
                        if (__builtin_expect(!!(v144 == v5), 0)) {
                            return v1;
                        }
                        v145 = *(uint32_u *)&g_14a02e330;
                        if (v145 == 0) {
                            v146 = 0xffffffff;
                            v147 = *(ptr_u *)&g_14a02e338;
                        } else {
                            v148 = v6 * 0x85ebca6b;
                            v149 = ((v148 >> 13) ^ v148) * 0xc2b2ae35;
                            v150 = (v149 >> 16) ^ v149;
                            v147 = *(ptr_u *)&g_14a02e338;
                            v151 = (uint8_t)v150 & 0x7f;
                            v152 = v150 >> 7;
                            for (;;) {
                                v153 = v152 & (v145 - 1);
                                v154 = v147 + (uint64_t)v153 * 464;
                                v155 = *(uint128_t *)v154;
                                v156 = movemask8x16(v_eq8x16(v155, v_shuffle8x16(v151, v151, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v156 != 0) {
                                    v157 = (uint16_t)v156;
                                    do {
                                        v158 = ctz32(v157);
                                        if (*(uint32_u *)(v154 + 16 + ((uint64_t)v158 * 9 + (uint64_t)v158 * 18 + v158)) == v6) {
                                            v146 = v158 | (v153 << 4);
                                            v159 = v146 & 0xf;
                                            v160 = v146 == -1;
                                            v161 = (v160 ? 0 : (v160 ? 0 : (uint64_t)(v146 >> 4) * 464 + (uint64_t)v147 + (v159 * 9 + v159 * 18 + v159) + 16) + 4) + 4;
                                            *(uint32_u *)v161 = *(uint32_u *)v161 + (v144 - v5);
                                            return v1;
                                        }
                                        v162 = (v157 - 1) & v157;
                                        v157 = v162;
                                    } while (v157 != 0);
                                }
                                if (movemask8x16(v_select8x16(v155, v_neg8x16(v155), v155) & v_ne8x16(v155, 0)) != 0) {
                                    v146 = 0xffffffff;
                                    break;
                                }
                                v152 = v153 + 1;
                            }
                        }
                        v159 = v146 & 0xf;
                        v160 = v146 == -1;
                        v161 = (v160 ? 0 : (v160 ? 0 : (uint64_t)(v146 >> 4) * 464 + (uint64_t)v147 + (v159 * 9 + v159 * 18 + v159) + 16) + 4) + 4;
                        *(uint32_u *)v161 = *(uint32_u *)v161 + (v144 - v5);
                        return v1;
                    }
                    v163 = *(uint32_u *)&g_14a02e330;
                    if (__builtin_expect(!!(v6 > 0xfffe), 0)) {
                        v164 = v163;
                        v165 = v143;
                    } else {
                        v166 = v163 == 0;
                        if (v166) {
                            v167 = 0xffffffff;
                            v168 = *(ptr_u *)&g_14a02e338;
                        } else {
                            v169 = v6 * 0x85ebca6b;
                            v170 = ((v169 >> 13) ^ v169) * 0xc2b2ae35;
                            v171 = (v170 >> 16) ^ v170;
                            v168 = *(ptr_u *)&g_14a02e338;
                            v172 = (uint8_t)v171 & 0x7f;
                            v173 = v171 >> 7;
                            for (;;) {
                                v174 = v173 & (v163 - 1);
                                v175 = v168 + (uint64_t)v174 * 464;
                                v176 = *(uint128_t *)v175;
                                v177 = movemask8x16(v_eq8x16(v176, v_shuffle8x16(v172, v172, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v177 != 0) {
                                    v178 = (uint16_t)v177;
                                    do {
                                        v179 = ctz32(v178);
                                        if (__builtin_expect(!!(*(uint32_u *)(v175 + 16 + ((uint64_t)v179 * 9 + (uint64_t)v179 * 18 + v179)) == v6), 0)) {
                                            v167 = v179 | (v174 << 4);
                                            goto break_b148;
                                        }
                                        v180 = (v178 - 1) & v178;
                                        v178 = v180;
                                    } while (v178 != 0);
                                }
                                if (movemask8x16(v_select8x16(v176, v_neg8x16(v176), v176) & v_ne8x16(v176, 0)) != 0) {
                                    v167 = 0xffffffff;
                                    break;
                                }
                                v173 = v174 + 1;
                            }
                        }
                    break_b148:
                        v181 = v167 & 0xf;
                        v182 = v167 == -1;
                        v183 = v182 ? 0 : (v182 ? 0 : (uint64_t)(v167 >> 4) * 464 + (uint64_t)v168 + (v181 * 9 + v181 * 18 + v181) + 16) + 4;
                        v184 = *(uint32_u *)v183;
                        if (v184 > 1) {
                            *(uint32_u *)v183 = v184 - 1;
                            v185 = (void *)(v183 + 4);
                            *(uint32_u *)v185 = *(uint32_u *)v185 - v5;
                            v164 = v163;
                            v165 = v143;
                        } else {
                            if (v166) {
                                v165 = v143;
                                goto L_b169;
                            }
                            v186 = v6 * 0x85ebca6b;
                            v187 = ((v186 >> 13) ^ v186) * 0xc2b2ae35;
                            v188 = (v187 >> 16) ^ v187;
                            v189 = (uint8_t)v188 & 0x7f;
                            v190 = v188 >> 7;
                            for (;;) {
                                v191 = v190 & (v163 - 1);
                                v192 = v168 + (uint64_t)v191 * 464;
                                v193 = *(uint128_t *)v192;
                                v194 = movemask8x16(v_eq8x16(v193, v_shuffle8x16(v189, v189, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v194 != 0) {
                                    v195 = (uint16_t)v194;
                                    do {
                                        v196 = ctz32(v195);
                                        if (*(uint32_u *)(v192 + 16 + ((uint64_t)v196 * 9 + (uint64_t)v196 * 18 + v196)) != v6) goto continue_1404ac4e3;
                                        v197 = v196 | (v191 << 4);
                                        if (v197 == -1) {
                                            v164 = v163;
                                            v165 = v143;
                                            goto break_b160;
                                        }
                                        sub_1404ad4a0(v197);
                                        v164 = *(uint32_u *)&g_14a02e330;
                                        v165 = *(uint16_u *)v142;
                                        goto break_b160;
                                    continue_1404ac4e3:
                                        v198 = (v195 - 1) & v195;
                                        v195 = v198;
                                    } while (v195 != 0);
                                }
                                if (movemask8x16(v_select8x16(v193, v_neg8x16(v193), v193) & v_ne8x16(v193, 0)) != 0) {
                                    v164 = v163;
                                    v165 = v143;
                                    break;
                                }
                                v190 = v191 + 1;
                            }
                        }
                    }
                break_b160:
                    if ((uint32_t)v164 != 0) {
                        v199 = (uint32_t)v165 * 0x85ebca6b;
                        v200 = ((v199 >> 13) ^ v199) * 0xc2b2ae35;
                        v201 = (v200 >> 16) ^ v200;
                        v202 = *(ptr_u *)&g_14a02e338;
                        v203 = (uint8_t)v201 & 0x7f;
                        v204 = v201 >> 7;
                        for (;;) {
                            v205 = v204 & (uint32_t)(v164 - 1);
                            v206 = v202 + (uint64_t)v205 * 464;
                            v207 = *(uint128_t *)v206;
                            v208 = movemask8x16(v_eq8x16(v207, v_shuffle8x16(v203, v203, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v208 != 0) {
                                v209 = (uint16_t)v208;
                                do {
                                    v210 = ctz32(v209);
                                    if (*(uint32_u *)(v206 + 16 + ((uint64_t)v210 * 9 + (uint64_t)v210 * 18 + v210)) == (uint32_t)v165) {
                                        if ((v210 | (v205 << 4)) != -1) goto L_b191;
                                        goto L_b169;
                                    }
                                    v211 = (v209 - 1) & v209;
                                    v209 = v211;
                                } while (v209 != 0);
                            }
                            if (movemask8x16(v_select8x16(v207, v_neg8x16(v207), v207) & v_ne8x16(v207, 0)) != 0) break;
                            v204 = v205 + 1;
                        }
                    }
                L_b169:
                    v212 = (uint32_t)v165 * 0x85ebca6b;
                    v213 = ((v212 >> 13) ^ v212) * 0xc2b2ae35;
                    v214 = (v213 >> 16) ^ v213;
                    v215 = (uint8_t)v214 & 0x7f;
                    for (;;) {
                        v216 = *(uint32_u *)&g_14a02e330;
                        if (v216 == 0) {
                            v217 = 0;
                        } else {
                            v202 = *(ptr_u *)&g_14a02e338;
                            v218 = v216 - 1;
                            v219 = (v214 >> 7) & v218;
                            for (;;) {
                                v220 = v202 + (uint64_t)v219 * 464;
                                v221 = *(uint128_t *)v220;
                                v222 = movemask8x16(v_eq8x16(v221, v_shuffle8x16((uint128_t)v215, (uint128_t)v215, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (__builtin_expect(!!(v222 != 0), 0)) {
                                    *(ptr_u *)&local_84[4] = v23;
                                    v223 = (uint16_t)v222;
                                    for (;;) {
                                        v224 = ctz32(v223);
                                        if (__builtin_expect(!!(*(uint32_u *)(v220 + 16 + ((uint64_t)v224 * 9 + (uint64_t)v224 * 18 + v224)) == (uint32_t)v165), 0)) {
                                            v225 = v216 << 4;
                                            v226 = v224 | (v219 << 4);
                                            if (v226 == v225) {
                                                v227 = v225;
                                                v23 = *(ptr_u *)&local_84[4];
                                                v228 = v227 >> 4;
                                                v229 = v227 & 0xf;
                                                goto break_b190;
                                            }
                                            v230 = v226;
                                            do {
                                                if (sub_overflow_s8(0, *(uint8_t *)(v202 + (uint64_t)(v230 >> 4) * 464 + (v230 & 0xf)))) goto continue_1404aca52;
                                                v231 = v230;
                                                v23 = *(ptr_u *)&local_84[4];
                                                v228 = v231 >> 4;
                                                v229 = v231 & 0xf;
                                                goto break_b190;
                                            continue_1404aca52:
                                                v232 = v230 + 1;
                                                v230 = v232;
                                            } while (v225 != v230);
                                            v233 = v225;
                                            v23 = *(ptr_u *)&local_84[4];
                                            v228 = v233 >> 4;
                                            v229 = v233 & 0xf;
                                            goto break_b190;
                                        }
                                        v234 = (v223 - 1) & v223;
                                        if (v234 == 0) {
                                            v23 = *(ptr_u *)&local_84[4];
                                            break;
                                        }
                                        v223 = v234;
                                    }
                                }
                                v235 = movemask8x16(v_select8x16(v221, v_neg8x16(v221), v221) & v_ne8x16(v221, 0));
                                if (v235 != 0) break;
                                v219 = (v219 + 1) & v218;
                            }
                            v236 = *(uint32_u *)&g_14a02e334;
                            if (v236 != v216 * 1392 / 100) {
                                v237 = ctz32(v235);
                                *(uint8_t *)(v220 + v237) = v215;
                                *(uint32_u *)&g_14a02e334 = v236 + 1;
                                v238 = (v219 << 4) | v237;
                                v239 = v216 << 4;
                                if (v238 == v239) {
                                    v240 = v239;
                                } else {
                                    v241 = v238;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v202 + (uint64_t)(v241 >> 4) * 464 + (v241 & 0xf)))) {
                                            v240 = v241;
                                            goto L_b189;
                                        }
                                        v242 = v241 + 1;
                                        v241 = v242;
                                    } while (v239 != v241);
                                    v240 = v239;
                                }
                            L_b189:
                                v229 = v240 & 0xf;
                                v228 = v240 >> 4;
                                v243 = v228 * 464 + (uint64_t)v202 + (v229 * 9 + v229 * 18 + v229);
                                *(uint32_u *)(v243 + 16) = v165;
                                *(uint128_u *)(v243 + 20) = 0;
                                *(uint64_u *)(v243 + 36) = 0;
                                break;
                            }
                            v217 = v236;
                        }
                        sub_140795470(v217 << 1);
                    }
                break_b190:
                    v165 = *(uint16_u *)v142;
                    *(uint128_u *)(v202 + v228 * 464 + (v229 * 9 + v229 * 18 + v229) + 28) = *(uint128_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v23 + 0xb4f0) + 16) + 8) + v165 * 24 + 8);
                    v164 = v216;
                L_b191:
                    v244 = (uint32_t)v165 * 0x85ebca6b;
                    v245 = ((v244 >> 13) ^ v244) * 0xc2b2ae35;
                    v246 = (v245 >> 16) ^ v245;
                    v247 = (uint8_t)v246 & 0x7f;
                    v248 = v246 >> 7;
                    for (;;) {
                        v249 = v248 & ((uint32_t)v164 - 1);
                        v250 = v202 + (uint64_t)v249 * 464;
                        v251 = *(uint128_t *)v250;
                        v252 = movemask8x16(v_eq8x16(v251, v_shuffle8x16(v247, v247, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v252 != 0) {
                            v253 = (uint16_t)v252;
                            do {
                                v254 = ctz32(v253);
                                if (*(uint32_u *)(v250 + 16 + ((uint64_t)v254 * 9 + (uint64_t)v254 * 18 + v254)) == (uint32_t)v165) {
                                    v255 = v254 | (v249 << 4);
                                    goto break_b199;
                                }
                                v256 = (v253 - 1) & v253;
                                v253 = v256;
                            } while (v253 != 0);
                        }
                        if (movemask8x16(v_select8x16(v251, v_neg8x16(v251), v251) & v_ne8x16(v251, 0)) != 0) {
                            v255 = 0xffffffff;
                            break;
                        }
                        v248 = v249 + 1;
                    }
                break_b199:
                    v257 = v255 & 0xf;
                    v258 = v255 == -1;
                    v259 = v258 ? 0 : (v258 ? 0 : (uint64_t)v202 + (uint64_t)(v255 >> 4) * 464 + (v257 * 9 + v257 * 18 + v257) + 16) + 4;
                    *(uint64_u *)v259 = v_add32x4((uint128_t)*(uint64_u *)v259, insert128(u128(0x100000001, 0x100000001), v138->f0x8_32, 32, 32));
                    v138->f0x4_32 = v165;
                    return v1;
                }
            }
        }
    }
    if (v6 > 0xfffe) {
        return v1;
    }
    v260 = *(uint32_u *)&g_14a02e330;
    v261 = v260 == 0;
    if (v261) {
        v262 = 0xffffffff;
        v263 = *(ptr_u *)&g_14a02e338;
    } else {
        v264 = v6 * 0x85ebca6b;
        v265 = ((v264 >> 13) ^ v264) * 0xc2b2ae35;
        v266 = (v265 >> 16) ^ v265;
        v263 = *(ptr_u *)&g_14a02e338;
        v267 = (uint8_t)v266 & 0x7f;
        v268 = v266 >> 7;
        for (;;) {
            v269 = v268 & (v260 - 1);
            v270 = v263 + (uint64_t)v269 * 464;
            v271 = *(uint128_t *)v270;
            v272 = movemask8x16(v_eq8x16(v271, v_shuffle8x16(v267, v267, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v272 != 0) {
                v273 = (uint16_t)v272;
                do {
                    v274 = ctz32(v273);
                    if (*(uint32_u *)(v270 + 16 + ((uint64_t)v274 * 9 + (uint64_t)v274 * 18 + v274)) != v6) goto continue_1404ac1bd;
                    v262 = v274 | (v269 << 4);
                    v5 = v5;
                    goto L_b122;
                continue_1404ac1bd:
                    v275 = (v273 - 1) & v273;
                    v273 = v275;
                } while (v273 != 0);
            }
            if (movemask8x16(v_select8x16(v271, v_neg8x16(v271), v271) & v_ne8x16(v271, 0)) != 0) {
                v262 = 0xffffffff;
                break;
            }
            v268 = v269 + 1;
        }
        v5 = v5;
    }
L_b122:
    v276 = v262 & 0xf;
    v277 = v262 == -1;
    v278 = v277 ? 0 : (v277 ? 0 : (uint64_t)(v262 >> 4) * 464 + (uint64_t)v263 + (v276 * 9 + v276 * 18 + v276) + 16) + 4;
    v279 = *(uint32_u *)v278;
    if (v279 > 1) {
        *(uint32_u *)v278 = v279 - 1;
        v280 = (void *)(v278 + 4);
        *(uint32_u *)v280 = *(uint32_u *)v280 - v5;
    } else {
        if (v261) {
            v138->f0x4_32 = 0xffff;
            return v1;
        }
        v281 = v6 * 0x85ebca6b;
        v282 = ((v281 >> 13) ^ v281) * 0xc2b2ae35;
        v283 = (v282 >> 16) ^ v282;
        v284 = (uint8_t)v283 & 0x7f;
        v285 = v283 >> 7;
        for (;;) {
            v286 = v285 & (v260 - 1);
            v287 = v263 + (uint64_t)v286 * 464;
            v288 = *(uint128_t *)v287;
            v289 = movemask8x16(v_eq8x16(v288, v_shuffle8x16(v284, v284, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v289 != 0) {
                v290 = (uint16_t)v289;
                do {
                    v291 = ctz32(v290);
                    if (*(uint32_u *)(v287 + 16 + ((uint64_t)v291 * 9 + (uint64_t)v291 * 18 + v291)) != v6) goto continue_1404ac2ab;
                    v292 = v291 | (v286 << 4);
                    if (v292 == -1) {
                        v138->f0x4_32 = 0xffff;
                        return v1;
                    }
                    sub_1404ad4a0(v292);
                    v138->f0x4_32 = 0xffff;
                    return v1;
                continue_1404ac2ab:
                    v293 = (v290 - 1) & v290;
                    v290 = v293;
                } while (v290 != 0);
            }
            if (movemask8x16(v_select8x16(v288, v_neg8x16(v288), v288) & v_ne8x16(v288, 0)) != 0) break;
            v285 = v286 + 1;
        }
    }
    v138->f0x4_32 = 0xffff;
    return v1;
}

void sub_1404aca80(uint32_t a1)
{
    void *v1, *v7, *v21, *v22, *v24, *v29, *v30, *v31, *v32, *v35, *v36, *v37, *v38;
    uint32_t v2, v3, v4, v5, v9, v10, v13, v14, v15, v16, v23, v26, v27, v33, v34;
    uint64_t v6, v12, v17, v18, v19, v20, v28, v39;
    uint128_t v8, v25;
    struct s_1404aca80_32 *v11;

    v1 = *(ptr_u *)&g_14a02e328;
    v2 = *(uint32_u *)&g_14a02e320;
    v3 = a1 >> 4;
    v4 = v3;
    v5 = a1 & 0xf;
    for (;;) {
        v6 = v3;
        v7 = v1 + v6 * 1232;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v3 != v4) {
            if (v10 == 0) break;
            v11 = v7 + 16;
            v12 = 0;
            while ((v13 = v11->f0x0_32, v14 = ((v13 >> 16) ^ v13) * 0x85ebca6b, v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35, v16 = ((v15 >> 7) ^ (v15 >> 23)) & (v2 - 1), v4 - v16 + (v4 < v16 ? v2 : 0) > (v3 < v16 ? v2 : 0) + (v3 - v16))) {
                v12 = v12 + 1;
                if (v10 == v12) {
                    v17 = v10;
                    goto L_b10;
                }
                v11 = (void *)v11 + 76;
            }
            v18 = v5;
            v19 = (uint64_t)v4 * 1232 + (uint64_t)v1;
            *(uint8_t *)(v18 + v19) = *(uint8_t *)(v7 + v12);
            v20 = v18 * 76 + v19;
            v21 = (void *)(v20 + 16);
            *(uint32_u *)v21 = v11->f0x0_32;
            if (v11 != v21) {
                v22 = (void *)(v20 + 20);
                *(uint64_u *)v22 = 16;
                v23 = v11->f0x8_32;
                if (v23 != 0 && v11->f0x4_32 <= 16) {
                    if (v23 > 16) {
                        *(uint32_u *)v22 = v23;
                    }
                    v24 = (void *)(v20 + 28);
                    if (v23 != 1) {
                        if (__builtin_expect(!!(v23 != 2), 0)) {
                            memcpy(v24, (void *)v11 + 12, (uint64_t)v23 << 2);
                        } else {
                            *(uint64_u *)v24 = v11->f0xc_64;
                        }
                    } else {
                        *(uint32_u *)v24 = v11->f0xc_32;
                    }
                }
                *(uint64_u *)v22 = v11->f0x4_64;
                v11->f0x4_64 = 16;
            }
            v25 = *(uint128_t *)v7;
            v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
            v17 = v26 != 0 ? ctz32(v26) : 16;
        } else {
            v17 = v10;
            v12 = v5;
        }
        v27 = v17 - 1;
        if (v27 == (uint32_t)v12) {
            v4 = v6;
            v5 = v12;
        } else {
            v28 = (uint32_t)v12;
            *(uint8_t *)(v7 + v28) = *(uint8_t *)(v7 + v27);
            v29 = v7 + (uint64_t)v27 * 76;
            v30 = v7 + v28 * 76;
            *(uint32_u *)(v30 + 16) = *(uint32_u *)(v29 + 16);
            v31 = v30 + 20;
            *(uint64_u *)v31 = 16;
            v32 = v29 + 24;
            v33 = *(uint32_u *)v32;
            if (v33 == 0 || *(uint32_u *)(v29 + 20) > 16) {
                v34 = v33;
            } else {
                if (v33 > 16) {
                    *(uint32_u *)v31 = v33;
                }
                v35 = v30 + 28;
                v36 = v29 + 28;
                if (v33 != 1) {
                    if (v33 != 2) {
                        memcpy(v35, v36, (uint64_t)v33 << 2);
                        v34 = *(uint32_u *)v32;
                    } else {
                        *(uint64_u *)v35 = *(uint64_u *)v36;
                        v34 = 2;
                    }
                } else {
                    *(uint32_u *)v35 = *(uint32_u *)v36;
                    v34 = 1;
                }
            }
            v37 = v29 + 20;
            *(uint32_u *)v31 = *(uint32_u *)v37;
            *(uint32_u *)(v30 + 24) = v34;
            *(uint64_u *)v37 = 16;
            v4 = v6;
            v5 = v27;
        }
    L_b10:
        if ((uint32_t)v17 != 16) break;
        v3 = (v3 + 1) & (v2 - 1);
    }
    v38 = v1 + (uint64_t)v4 * 1232;
    v39 = v5;
    *(uint8_t *)(v38 + v39) = 128;
    *(uint64_u *)(v38 + v39 * 76 + 20) = 16;
    *(uint32_u *)&g_14a02e324 = *(uint32_u *)&g_14a02e324 - 1;
    return;
}

void sub_1404acd30(uint64_t a1)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v15, v19, v20, v22, v23, v24, v25, v26, v29,
        v30, v33, v34, v35, v36, v37, v40, v44, v46, v49, v50, v51, v52, v53, v54, v55, v56, v58, v60,
        v61, v62, v64, v65, v68, v69, v70, v71, v75, v77, v78, v79, v81, v82, v85, v86, v87, v88, v89,
        v90, v91;
    void *v5, *v9, *v21, *v31, *v39, *v41, *v43, *v45, *v47, *v59, *v66, *v76, *v83;
    uint128_t v6, v10, v27, v28, v32, v48, v63, v67, v80, v84;
    bool v16, v57, v73;
    uint64_t v17, v18, v38, v42, v72, v74;

    v1 = *(uint32_u *)&g_14a02e300;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        sub_1452b5360(a1); return;
    }
    if ((~(uint32_t)a1 & 0x7fff) == 0) {
        sub_1452b5360(a1); return;
    }
    v2 = (((uint32_t)a1 >> 16) ^ (uint32_t)a1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = *(ptr_u *)&g_14a02e308;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v5 + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                v14 = *(uint32_u *)(v9 + 16 + (v13 << 4));
                if (v14 != (uint32_t)a1 || (v14 & 0x7fff) == 0x7fff) goto continue_1404ad14b;
                v15 = (v8 << 4) | v13;
                v16 = v15 == -1;
                v17 = (v16 ? 0 : ((v13 & 0xf) << 4) + ((uint64_t)v5 + (uint64_t)(v15 >> 4) * 272) + 16) + 4;
                v18 = v15 != -1 ? v17 : 0;
                if (v16) {
                    sub_1452b5360(a1); return;
                }
                v19 = *(uint32_u *)&g_14a02e310;
                if (v19 == 0) {
                    sub_1404ad220(a1);
                    a1 = (uint32_t)a1;
                    sub_1452b5360(a1); return;
                }
                v20 = *(uint32_u *)v17;
                if (((uint8_t)v20 & 1) == 0) {
                    sub_1404ad220(a1);
                    a1 = (uint32_t)a1;
                    sub_1452b5360(a1); return;
                }
                v21 = *(ptr_u *)&g_14a02e318;
                v22 = v19 - 1;
                v23 = ((v20 >> 16) ^ v20) * 0x85ebca6b;
                v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
                v25 = (v24 >> 16) ^ v24;
                v26 = v25 >> 7;
                v27 = (uint8_t)v25 & 0x7f;
                v28 = v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v29 = v26;
                for (;;) {
                    v30 = v29 & v22;
                    v31 = v21 + (uint64_t)v30 * 1168;
                    v32 = *(uint128_t *)v31;
                    v33 = movemask8x16(v_eq8x16(v32, v28));
                    if (v33 != 0) {
                        v34 = (uint16_t)v33;
                        for (;;) {
                            v35 = ctz32(v34);
                            v36 = *(uint32_u *)(v31 + 16 + (uint64_t)v35 * 72);
                            if (v36 == v20) {
                                if ((v36 & 1) != 0) {
                                    v37 = (v30 << 4) | v35;
                                    if (v37 == -1) {
                                        sub_1404ad220(a1);
                                        a1 = (uint32_t)a1;
                                        sub_1452b5360(a1); return;
                                    }
                                    v38 = (uint64_t)(v37 >> 4) * 1168 + (uint64_t)v21 + (uint64_t)(v35 & 0xf) * 72;
                                    v39 = (void *)(v38 + 28);
                                    v40 = *(uint32_u *)v39;
                                    if (__builtin_expect(!!(v40 > 1), 0)) {
                                        v41 = *(ptr_u *)(v38 + 32);
                                        v42 = (uint64_t)v40 << 2;
                                        v43 = v41 + v42;
                                        for (;;) {
                                            if (*(uint32_u *)v41 == (uint32_t)a1) {
                                                v44 = a1;
                                                break;
                                            }
                                            if (v42 == 4) {
                                                v41 = v43;
                                                v44 = a1;
                                                break;
                                            }
                                            v41 = v41 + 4;
                                            v42 = v42 - 4;
                                        }
                                        v45 = v41 + 4;
                                        memmove(v41, v45, v43 - (uint64_t)v45);
                                        *(uint32_u *)v39 = *(uint32_u *)v39 - 1;
                                        a1 = v44;
                                    } else {
                                        for (;;) {
                                            v46 = v26 & v22;
                                            v47 = v21 + (uint64_t)v46 * 1168;
                                            v48 = *(uint128_t *)v47;
                                            v49 = movemask8x16(v_eq8x16(v48, v28));
                                            if (v49 != 0) {
                                                v50 = (uint16_t)v49;
                                                for (;;) {
                                                    v51 = ctz32(v50);
                                                    v52 = *(uint32_u *)(v47 + 16 + (uint64_t)v51 * 72);
                                                    if (__builtin_expect(!!(v52 == v20 && (v52 & 1) != 0), 1)) {
                                                        v53 = v51 | (v46 << 4);
                                                        if (v53 == -1) goto break_b29;
                                                        sub_1452b8740(v53);
                                                        a1 = (uint32_t)a1;
                                                        goto break_b29;
                                                    }
                                                    v54 = (v50 - 1) & v50;
                                                    if (v54 == 0) break;
                                                    v50 = v54;
                                                }
                                            }
                                            if (movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0)) != 0) break;
                                            v26 = v46 + 1;
                                        }
                                    }
                                break_b29:
                                    v55 = *(uint32_u *)(v18 + 4);
                                    if (v55 > 0xfffe) {
                                        sub_1404ad220(a1);
                                        a1 = (uint32_t)a1;
                                        sub_1452b5360(a1); return;
                                    }
                                    v56 = *(uint32_u *)&g_14a02e330;
                                    v57 = v56 == 0;
                                    if (v57) {
                                        v58 = 0xffffffff;
                                        v59 = *(ptr_u *)&g_14a02e338;
                                    } else {
                                        v60 = v55 * 0x85ebca6b;
                                        v61 = ((v60 >> 13) ^ v60) * 0xc2b2ae35;
                                        v62 = (v61 >> 16) ^ v61;
                                        v59 = *(ptr_u *)&g_14a02e338;
                                        v63 = (uint8_t)v62 & 0x7f;
                                        v64 = v62 >> 7;
                                        for (;;) {
                                            v65 = v64 & (v56 - 1);
                                            v66 = v59 + (uint64_t)v65 * 464;
                                            v67 = *(uint128_t *)v66;
                                            v68 = movemask8x16(v_eq8x16(v67, v_shuffle8x16(v63, v63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v68 != 0) {
                                                v69 = (uint16_t)v68;
                                                do {
                                                    v70 = ctz32(v69);
                                                    if (*(uint32_u *)(v66 + 16 + ((uint64_t)v70 * 9 + (uint64_t)v70 * 18 + v70)) == v55) {
                                                        v58 = v70 | (v65 << 4);
                                                        goto break_b36;
                                                    }
                                                    v71 = (v69 - 1) & v69;
                                                    v69 = v71;
                                                } while (v69 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0)) != 0) {
                                                v58 = 0xffffffff;
                                                break;
                                            }
                                            v64 = v65 + 1;
                                        }
                                    }
                                break_b36:
                                    v72 = v58 & 0xf;
                                    v73 = v58 == -1;
                                    v74 = v73 ? 0 : (v73 ? 0 : (uint64_t)(v58 >> 4) * 464 + (uint64_t)v59 + (v72 * 9 + v72 * 18 + v72) + 16) + 4;
                                    v75 = *(uint32_u *)v74;
                                    if (v75 >= 2) {
                                        *(uint32_u *)v74 = v75 - 1;
                                        v76 = (void *)(v74 + 4);
                                        *(uint32_u *)v76 = *(uint32_u *)v76 - *(uint32_u *)(v18 + 8);
                                        sub_1404ad220(a1);
                                        a1 = (uint32_t)a1;
                                        sub_1452b5360(a1); return;
                                    }
                                    if (v57) {
                                        sub_1404ad220(a1);
                                        a1 = (uint32_t)a1;
                                        sub_1452b5360(a1); return;
                                    }
                                    v77 = v55 * 0x85ebca6b;
                                    v78 = ((v77 >> 13) ^ v77) * 0xc2b2ae35;
                                    v79 = (v78 >> 16) ^ v78;
                                    v80 = (uint8_t)v79 & 0x7f;
                                    v81 = v79 >> 7;
                                    for (;;) {
                                        v82 = v81 & (v56 - 1);
                                        v83 = v59 + (uint64_t)v82 * 464;
                                        v84 = *(uint128_t *)v83;
                                        v85 = movemask8x16(v_eq8x16(v84, v_shuffle8x16(v80, v80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v85 != 0) {
                                            v86 = (uint16_t)v85;
                                            do {
                                                v87 = ctz32(v86);
                                                if (*(uint32_u *)(v83 + 16 + ((uint64_t)v87 * 9 + (uint64_t)v87 * 18 + v87)) != v55) goto continue_1404ad1e4;
                                                v88 = v87 | (v82 << 4);
                                                if (v88 == -1) {
                                                    sub_1404ad220(a1);
                                                    a1 = (uint32_t)a1;
                                                    sub_1452b5360(a1); return;
                                                }
                                                sub_1404ad4a0(v88);
                                                a1 = (uint32_t)a1;
                                                sub_1404ad220(a1);
                                                a1 = (uint32_t)a1;
                                                sub_1452b5360(a1); return;
                                            continue_1404ad1e4:
                                                v89 = (v86 - 1) & v86;
                                                v86 = v89;
                                            } while (v86 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v84, v_neg8x16(v84), v84) & v_ne8x16(v84, 0)) != 0) {
                                            sub_1404ad220(a1);
                                            a1 = (uint32_t)a1;
                                            sub_1452b5360(a1); return;
                                        }
                                        v81 = v82 + 1;
                                    }
                                }
                            }
                            v90 = (v34 - 1) & v34;
                            if (v90 == 0) break;
                            v34 = v90;
                        }
                    }
                    if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) break;
                    v29 = v30 + 1;
                }
                sub_1404ad220(a1);
                a1 = (uint32_t)a1;
                sub_1452b5360(a1); return;
            continue_1404ad14b:
                v91 = (v12 - 1) & v12;
                v12 = v91;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    sub_1452b5360(a1); return;
}

void sub_1404ad220(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v23, v24, v27, v28, v29,
        v30, v35, v36, v38;
    void *v6, *v10, *v21, *v25;
    uint128_t v7, v11, v22, v34;
    uint64_t v20, v26, v31, v32, v33, v37;

    v1 = *(uint32_u *)&g_14a02e300;
    if (v1 == 0) {
        return;
    }
    if ((~a1 & 0x7fff) == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_14a02e308;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = v6 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                v15 = *(uint32_u *)(v10 + 16 + (v14 << 4));
                if (v15 != a1 || (v15 & 0x7fff) == 0x7fff) goto continue_1404ad378;
                v16 = (v9 << 4) | v14;
                if (v16 == -1) {
                    return;
                }
                v17 = v16 >> 4;
                v18 = v17;
                v19 = v14 & 0xf;
                for (;;) {
                    v20 = v17;
                    v21 = v6 + v20 * 272;
                    v22 = *(uint128_t *)v21;
                    v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                    v24 = v23 == 0 ? 16 : ctz32(v23);
                    if (v17 != v18) {
                        if (v24 == 0) break;
                        v25 = v21 + 16;
                        v26 = 0;
                        while ((v27 = *(uint32_u *)v25, v28 = ((v27 >> 16) ^ v27) * 0x85ebca6b, v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35, v30 = ((v29 >> 7) ^ (v29 >> 23)) & v2, v18 - v30 + (v18 < v30 ? v1 : 0) > (v17 < v30 ? v1 : 0) + (v17 - v30))) {
                            v26 = v26 + 1;
                            if (v24 == v26) {
                                v31 = v24;
                                goto L_b13;
                            }
                            v25 = v25 + 16;
                        }
                        v32 = v19;
                        v33 = (uint64_t)v18 * 272 + (uint64_t)v6;
                        *(uint8_t *)(v32 + v33) = *(uint8_t *)(v21 + v26);
                        *(uint128_u *)((v32 << 4) + v33 + 16) = *(uint128_u *)v25;
                        v34 = *(uint128_t *)v21;
                        v35 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                        v31 = v35 != 0 ? ctz32(v35) : 16;
                    } else {
                        v31 = v24;
                        v26 = v19;
                    }
                    v36 = v31 - 1;
                    if (v36 == (uint32_t)v26) {
                        v18 = v20;
                        v19 = v26;
                    } else {
                        v37 = (uint32_t)v26;
                        *(uint8_t *)(v21 + v37) = *(uint8_t *)(v21 + v36);
                        *(uint128_u *)(v21 + (v37 << 4) + 16) = *(uint128_u *)(v21 + ((uint64_t)v36 << 4) + 16);
                        v18 = v20;
                        v19 = v36;
                    }
                L_b13:
                    if ((uint32_t)v31 != 16) break;
                    v17 = (v17 + 1) & v2;
                }
                *(uint8_t *)(v6 + (uint64_t)v18 * 272 + v19) = 128;
                *(uint32_u *)&g_14a02e304 = *(uint32_u *)&g_14a02e304 - 1;
                return;
            continue_1404ad378:
                v38 = (v13 - 1) & v13;
                v13 = v38;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}

void sub_1404ad4a0(uint32_t a1)
{
    void *v1, *v7, *v11, *v21, *v26, *v28;
    uint32_t v2, v3, v4, v5, v9, v10, v13, v14, v15, v16, v23, v24;
    uint64_t v6, v12, v17, v18, v19, v25;
    uint128_t v8, v20, v22, v27;

    v1 = *(ptr_u *)&g_14a02e338;
    v2 = *(uint32_u *)&g_14a02e330;
    v3 = a1 >> 4;
    v4 = v3;
    v5 = a1 & 0xf;
    for (;;) {
        v6 = v3;
        v7 = v1 + v6 * 464;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v3 != v4) {
            if (v10 == 0) break;
            v11 = v7 + 16;
            v12 = 0;
            while ((v13 = *(uint32_u *)v11, v14 = ((v13 >> 16) ^ v13) * 0x85ebca6b, v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35, v16 = ((v15 >> 7) ^ (v15 >> 23)) & (v2 - 1), v4 - v16 + (v4 < v16 ? v2 : 0) > (v3 < v16 ? v2 : 0) + (v3 - v16))) {
                v12 = v12 + 1;
                if (v10 == v12) {
                    v17 = v10;
                    goto L_b5;
                }
                v11 = v11 + 28;
            }
            v18 = v5;
            v19 = (uint64_t)v4 * 464 + (uint64_t)v1;
            *(uint8_t *)(v18 + v19) = *(uint8_t *)(v7 + v12);
            v20 = *(uint128_u *)v11;
            v21 = (void *)(v19 + (v18 * 9 + v18 * 18 + v18));
            *(uint128_u *)(v21 + 28) = *(uint128_u *)(v11 + 12);
            *(uint128_u *)(v21 + 16) = v20;
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v17 = v23 != 0 ? ctz32(v23) : 16;
        } else {
            v17 = v10;
            v12 = v5;
        }
        v24 = v17 - 1;
        if (v24 != (uint32_t)v12) {
            v25 = (uint32_t)v12;
            *(uint8_t *)(v7 + v25) = *(uint8_t *)(v7 + v24);
            v26 = v7 + ((uint64_t)v24 * 9 + (uint64_t)v24 * 18 + v24);
            v27 = *(uint128_u *)(v26 + 16);
            v28 = v7 + (v25 * 9 + v25 * 18 + v25);
            *(uint128_u *)(v28 + 28) = *(uint128_u *)(v26 + 28);
            *(uint128_u *)(v28 + 16) = v27;
            v4 = v6;
            v5 = v24;
        } else {
            v4 = v6;
            v5 = v12;
        }
    L_b5:
        if ((uint32_t)v17 != 16) break;
        v3 = (v3 + 1) & (v2 - 1);
    }
    *(uint8_t *)(v1 + (uint64_t)v4 * 464 + v5) = 128;
    *(uint32_u *)&g_14a02e334 = *(uint32_u *)&g_14a02e334 - 1;
    return;
}
