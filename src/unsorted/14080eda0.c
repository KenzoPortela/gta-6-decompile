#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14080eda0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140004380.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014250.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140055660.h"
#include "unsorted/140057af0.h"
#include "unsorted/140133910.h"
#include "unsorted/1401f1480.h"
#include "unsorted/140314430.h"
#include "unsorted/1403d6a30.h"
#include "unsorted/140410be0.h"
#include "unsorted/14047e480.h"
#include "unsorted/1405618f0.h"
#include "unsorted/140591410.h"
#include "unsorted/140844150.h"
#include "unsorted/1408b7e10.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140c192b0.h"
#include "unsorted/141a1b450.h"
#include "unsorted/141fe89b0.h"
#include "unsorted/142a7f220.h"
#include "unsorted/142a7f640.h"
#include "unsorted/142a7f8e0.h"
#include "unsorted/142b0dcd0.h"
#include "unsorted/142f06d10.h"
#include "unsorted/142f65de0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd1920.h"
#include "unsorted/144dd1a60.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144ecf830.h"
#include "unsorted/1450b2900.h"
#include "unsorted/145168680.h"
#include "unsorted/1451d26c0.h"
#include "unsorted/145571530.h"
#include "unsorted/1455b8f30.h"
#include "unsorted/1455b8f80.h"

int32_t sub_14080eda0(struct s_14080eda0_0 *a1, void *a2)
{
    uint64_t v1, v5, v18, v19, v32, v34, v35, v39, v40, v41, v51, v58, v59, v60, v61, v62, v92, v94, v95,
        v96, v97, v98, v99, v100, v101, v102, v103, v105, v108, v111, v121, v145, v147, v148, v149, v150,
        v151, v152, v153, v154, v155, v156, v158, v161, v164, v172, v174, v175, v178, v179, v186, v188,
        v194, v196, v203, v204, v206, v207, v211, v214, v218, v220, v221, v223, v224, v225, v226, v232;
    uint128_t v2, v24, v26, v27, v28, v43, v44, v45, v46, v79, v113, v132, v166;
    struct s_14080eda0_32 *v3;
    uint32_t v4, v9, v16, v20, v25, v30, v37, v49, v56, v69, v71, v74, v76, v77, v80, v81, v82, v83, v84,
        v85, v86, v87, v89, v90, v91, v93, v109, v110, v114, v115, v116, v119, v122, v124, v127, v129,
        v130, v133, v134, v135, v136, v137, v138, v139, v140, v142, v143, v144, v146, v162, v163, v167,
        v168, v170, v171, v173, v177, v182, v183, v184, v185, v187, v189, v191, v192, v193, v195, v198,
        v201, v205, v209, v212, v215, v216, v219, v222, v231;
    void *v6, *v17, *v36, *v38, *v42, *v54, *v57, *v65, *v66, *v70, *v72, *v78, *v88, *v104, *v106, *v107,
        *v112, *v120, *v123, *v125, *v131, *v141, *v157, *v159, *v160, *v165, *v210, *v213, *v230, *v233,
        *v234, *v235, *v236, *v237, *v238, *v239, *v240, *v241, *v242, *v243, *v244, *v245, *v246, *v247,
        *v248, *v249;
    uint8_t v7, v8, v10, v11, v21, v29, v33, v48, v68, v75, v128, v190, v227;
    struct s_14080eda0_33 *v12, *v14;
    struct s_1451d29c0_0 *v13;
    struct s_14080eda0_35 *v15;
    float v22, v47;
    struct s_14080eda0_36 *v23;
    struct s_14080eda0_52 *v31;
    struct s_14080eda0_38 *v50;
    struct s_14080eda0_39 *v52;
    struct s_140c1a990_0 *v53;
    struct s_14080eda0_41 *v55;
    struct s_142f6bfc0_0 *v63;
    struct s_14080eda0_42 *v64;
    struct s_14080eda0_43 *v67;
    bool v73, v126, v199, v202;
    struct s_14080eda0_48 *v117, *v118;
    struct s_14080eda0_49 *v169;
    struct s_141a1b450_0 *v176;
    struct s_140c192b0_0 *v180;
    struct s_14080eda0_45 *v181;
    struct s_14080eda0_50 *v197, *v200;
    struct s_14080eda0_51 *v208;
    struct s_14080eda0_40 *v217;
    struct s_142a7f640_0 *v228;
    struct s_141a1b450_0 *v229;
    uint8_t local_685[37];
    uint32_t local_65c;
    uint8_t local_658[64];
    uint32_t local_618;
    uint8_t local_614[28];
    uint8_t local_5f8[60];
    uint8_t local_5bc[36];
    uint8_t local_598[80];
    uint8_t local_548[64];
    uint8_t local_508[32];
    uint8_t local_4e8[24];
    uint8_t local_4c8[544];

    *(uint64_u *)&g_149e255e0 = a1->f0x8_64;
    v1 = *(uint64_u *)&g_149e254c0;
    *(uint64_u *)&local_685[13] = a1->f0x0_64;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint128_t *)&g_149e25610;
    }
    v3 = *(ptr_u *)&local_685[13];
    *(uint64_u *)&local_658[56] = sub_142f6bf00(v3->f0x0_32);
    v4 = v3->f0x2c_32;
    *(uint64_u *)&local_658[24] = v4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        *(uint32_u *)a2 = *(uint32_u *)a2 + 1;
        a1->f0x24_8 = 0;
        v6 = *(ptr_u *)(a1->f0x8_64 + 16);
        v7 = *(uint8_t *)(v6 + 32);
        v8 = *(uint8_t *)(v6 + 33);
        *(ptr_u *)&g_149e255e8 = a1;
        *(uint8_t *)&local_685[29] = v8;
        *(uint64_u *)&g_149e255f0 = 0;
        *(uint32_u *)&g_149e255f8 = 0xffffffff;
        *(uint64_u *)&g_149e25600 = 0;
        sub_144ed0120(&g_149e254d0, 1, 0);
        *(uint32_u *)&g_149e254c8 = 1;
        *(uint64_u *)&local_614[20] = sub_1455b8f80(a1);
        sub_1455b8f30(a1, local_614);
        v9 = *(uint32_u *)local_614;
        *(uint32_u *)&g_149e25620 = v9;
        v10 = ((uint8_t)v9 >> 2) & 1;
        v11 = v10;
        *(uint8_t *)local_685 = v10;
        if (((uint8_t)v9 & 0xc) == 0) {
            v12 = (struct s_14080eda0_33 *)a1->f0x8_64;
            if (v12 != NULL) {
                *(ptr_u *)local_4e8 = (void *)&g_149e24fe0;
                *(ptr_u *)local_508 = local_4e8;
                *(ptr_u *)&local_4e8[8] = local_685;
                *(ptr_u *)&local_508[8] = (void *)sub_142f6bf70;
                *(ptr_u *)&local_508[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_508[24] = (void *)sub_140004380;
                sub_144dd1a60(v12, local_508);
                v11 = *(uint8_t *)local_685;
            }
        }
        if ((v11 & 1) == 0) {
            v13 = (struct s_1451d29c0_0 *)sub_140314430(*(uint32_u *)(*(uint64_u *)&local_685[13] + 4));
            if (v13 == NULL) {
                v14 = (struct s_14080eda0_33 *)a1->f0x8_64;
                if (v14 == NULL) {
                    v13 = NULL;
                } else {
                    v13 = (struct s_1451d29c0_0 *)v14->f0x20_64;
                }
            }
            *(uint64_u *)&local_658[48] = sub_1451d29c0(v13);
        } else {
            *(uint64_u *)&local_658[48] = 0;
        }
        *(uint32_u *)&g_149e254c8 = 2;
        *(ptr_u *)&local_685[5] = a1;
        v15 = *(ptr_u *)&g_149e255e8;
        *(ptr_u *)&local_598[72] = local_548;
        *(uint64_u *)&local_598[64] = 16;
        v16 = v15->f0x3c_32;
        if (v16 != 0) {
            v17 = (void *)v15->f0x40_64;
            v18 = (uint64_t)v16 << 2;
            if (v16 < 17) {
                v19 = (uint64_t)local_548;
            } else {
                v19 = sub_144d9c140(4, v18);
                if (v19 == 0) {
                    v19 = (uint64_t)local_548;
                }
                *(uint64_u *)&local_598[72] = v19;
                *(uint32_u *)&local_598[64] = v16;
            }
            memcpy(v19, v17, v18);
            a1 = *(ptr_u *)&local_685[5];
            *(uint32_u *)&local_598[68] = v16;
        }
        v20 = *(uint32_u *)&local_658[24];
        v21 = *(uint8_t *)local_685;
        *(ptr_u *)&local_4e8[16] = local_4c8;
        *(uint64_u *)local_4e8 = 2;
        *(uint8_t *)&local_685[21] = v20 != 1;
        *(uint64_u *)local_4c8 = 0x8080808080808080;
        *(uint64_u *)&local_4c8[8] = 0x8080808080808080;
        *(uint64_u *)&local_4c8[528] = 0x8080808080808080;
        *(uint64_u *)&local_4c8[536] = 0x8080808080808080;
        if (v21 != 0) {
            *(uint32_u *)&local_685[1] = 0;
            v22 = 3.4028235e38f;
        } else {
            v23 = (struct s_14080eda0_36 *)a1->f0x50_64;
            if (v23->f0x34_8 != 0) {
                *(uint32_u *)&local_685[1] = 0;
                v22 = 3.4028235e38f;
            } else {
                sub_145571530(local_5f8, v23->f0x20_32, *(uint64_u *)(*(uint64_u *)&local_685[13] + 48));
                v24 = *(uint128_t *)local_5f8;
                v25 = movemask32x4(v_fcmp_oeq32x4(v24, 0));
                if ((~(uint8_t)v25 & 7) != 0) {
                    v26 = v_fsub32x4(v2, v24);
                    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
                    v29 = *(uint8_t *)&local_685[29];
                    *(uint32_u *)&local_685[1] = ((uint64_t)v25 & 0xffffffffffffff00) | (uint8_t)(22500.0f > v22);
                    if (v29 == 0) {
                        if (!(3.4028235e38f > v22)) {
                            v22 = 3.4028235e38f;
                        } else {
                            a1->f0x24_8 = 0;
                        }
                    } else {
                        v30 = v23->f0x18_32;
                        if ((uint8_t)sub_141fe89b0(v30) != 0) {
                            v22 = 3.4028235e38f;
                        } else if ((uint8_t)sub_140844150(v30) != 0) {
                            v22 = 3.4028235e38f;
                        } else if (3.4028235e38f > v22) {
                            a1->f0x24_8 = 0;
                        } else {
                            v22 = 3.4028235e38f;
                        }
                    }
                } else {
                    *(uint32_u *)&local_685[1] = 0;
                    v22 = 3.4028235e38f;
                }
            }
        }
        if (*(uint32_u *)&local_658[24] != 1) {
            *(uint8_t *)&local_685[21] = *(uint8_t *)&local_685[21] & v7;
            v31 = *(ptr_u *)&g_149e255e8;
            v32 = 32;
            v33 = v21;
            v34 = 1;
            do {
                v35 = *(uint64_u *)(*(uint64_u *)&local_685[13] + 48);
                v36 = *(ptr_u *)(*(uint64_u *)&local_685[5] + 80);
                v31->f0x3c_32 = 0;
                v37 = *(uint32_u *)&local_598[68];
                if (v37 != 0) {
                    v38 = *(ptr_u *)&local_598[72];
                    v39 = (uint64_t)v37 << 2;
                    if (v31->f0x38_32 < v37) {
                        v40 = v31->f0x40_64;
                        if (v40 != 0) {
                            sub_144d9c130(v40);
                        }
                        v31->f0x40_64 = 0;
                        v31->f0x38_32 = 0;
                        v41 = sub_144d9c140(4, v39);
                        v31->f0x40_64 = v41;
                        if (v41 == 0) {
                            __trap("bp");
                        }
                        v31->f0x38_32 = v37;
                    }
                    memcpy(v31->f0x40_64, v38, v39);
                    v31->f0x3c_32 = v37;
                    v33 = *(uint8_t *)local_685;
                    v31 = *(ptr_u *)&g_149e255e8;
                }
                if ((v33 & 1) != 0) goto continue_b198;
                v42 = v36 + (v32 << 1);
                if (*(uint8_t *)(v42 + 52) != 0) goto continue_b198;
                if (((((uint8_t)*(uint32_u *)&local_685[1] ^ 1) | *(uint8_t *)&local_685[21]) & 1) == 0) goto continue_b198;
                sub_145571530(local_5f8, *(uint32_u *)(v42 + 32), v35 + v32);
                v43 = *(uint128_t *)local_5f8;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v43)) & 7) == 0) goto continue_b198;
                v44 = v_fsub32x4(v2, v43);
                v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                v47 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
                v48 = *(uint8_t *)&local_685[29];
                *(uint32_u *)&local_685[1] = 22500.0f > v47 ? 1 : (uint32_t)(uint8_t)*(uint32_u *)&local_685[1];
                if (v48 != 0) {
                    v49 = *(uint32_u *)(v42 + 24);
                    if ((uint8_t)sub_141fe89b0(v49) != 0) goto continue_b198;
                    if ((uint8_t)sub_140844150(v49) != 0) goto continue_b198;
                }
                if (v22 > v47) {
                    *(uint8_t *)(*(uint64_u *)&local_685[5] + 36) = v34;
                    v22 = v47;
                }
            continue_b198:
                v34 = v34 + 1;
                v32 = v32 + 32;
            } while (*(uint64_u *)&local_658[24] != v34);
        }
        v50 = *(ptr_u *)&local_685[5];
        *(uint64_u *)&local_658[32] = 0;
        *(uint64_u *)&local_614[4] = 0;
        *(uint64_u *)&local_614[12] = 0;
        v51 = 0;
        do {
            v52 = *(ptr_u *)&local_685[13];
            *(uint64_u *)&local_685[21] = v51;
            v53 = (struct s_140c1a990_0 *)((v51 << 6) + v50->f0x50_64);
            v54 = (void *)((v51 << 5) + v52->f0x30_64);
            local_65c = 0;
            if (v51 != 0) {
                v55 = *(ptr_u *)&g_149e255e8;
                v55->f0x3c_32 = 0;
                v56 = *(uint32_u *)&local_598[68];
                if (v56 != 0) {
                    v57 = *(ptr_u *)&local_598[72];
                    v58 = (uint64_t)v56 << 2;
                    if (v55->f0x38_32 < v56) {
                        v59 = v55->f0x40_64;
                        if (v59 != 0) {
                            sub_144d9c130(v59);
                        }
                        v55->f0x40_64 = 0;
                        v55->f0x38_32 = 0;
                        v60 = sub_144d9c140(4, v58);
                        v55->f0x40_64 = v60;
                        if (v60 == 0) {
                            __trap("bp");
                        }
                        v55->f0x38_32 = v56;
                    }
                    memcpy(v55->f0x40_64, v57, v58);
                    v50 = *(ptr_u *)&local_685[5];
                    v55->f0x3c_32 = v56;
                }
            }
            v61 = *(uint64_u *)&local_685[21];
            if (*(uint8_t *)local_685 == 0) {
                if (*(uint64_u *)&local_658[48] != 0 && *(uint8_t *)((void *)v53 + 52) == 0) {
                    sub_145168680(v53, *(uint32_u *)(v54 + 16));
                    *(ptr_u *)&g_149e255f0 = v54;
                    *(uint32_u *)&g_149e255f8 = v61;
                    *(ptr_u *)&local_658[40] = v53;
                    v62 = sub_140c1a990(v53);
                    *(uint64_u *)&g_149e25600 = v62;
                    sub_144ed0120(&g_149e254d0, 1, v62);
                    v63 = *(ptr_u *)&local_614[20];
                    if (v63 != NULL) {
                        sub_142f6bfc0(v63, local_5f8, local_614, (uint32_t)v61);
                        *(uint32_u *)&g_149e25620 = *(uint32_u *)local_5f8;
                    }
                    v64 = (struct s_14080eda0_42 *)sub_1451d29c0(*(uint64_u *)&local_658[48]);
                    v53 = *(ptr_u *)&local_658[40];
                    if (v64 != NULL) {
                        v65 = (void *)v64->f0x8_64;
                        if (v65 != NULL) {
                            VCALL(v65, 4)(v65, &local_65c, v53);
                            v66 = (void *)sub_142f6bcb0(local_65c);
                            if (v66 != NULL) {
                                *(ptr_u *)local_5f8 = v50;
                                *(ptr_u *)&local_5f8[8] = v54;
                                *(uint32_u *)&local_5f8[40] = 0;
                                *(uint16_u *)&local_5f8[48] = 0;
                                *(uint32_u *)&local_5f8[56] = 0;
                                *(uint128_t *)&local_5f8[16] = 0;
                                *(uint32_u *)&local_5f8[52] = 4;
                                *(uint64_u *)&local_5bc[16] = 0x200000000;
                                *(uint32_u *)&local_5bc[24] = 0;
                                *(ptr_u *)&local_5bc[28] = local_598;
                                *(uint16_u *)&local_598[8] = 0;
                                *(uint64_u *)&local_598[12] = 0;
                                *(uint16_u *)&local_598[48] = 0;
                                VCALL(v66, 1)(v66, local_5f8);
                                v67 = *(ptr_u *)&local_614[20];
                                if (v67 == NULL) {
                                    v68 = 0;
                                } else {
                                    v68 = v67->f0x60_64 != 0;
                                }
                                *(uint8_t *)&local_598[48] = v68;
                                if (*(uint8_t *)&local_598[8] != 1) {
                                    v69 = *(uint32_u *)&local_5bc[24];
                                    if (v69 != 0) {
                                        v70 = *(ptr_u *)&local_5bc[28];
                                        *(ptr_u *)&local_685[29] = v70 + ((uint64_t)v69 << 2);
                                        for (;;) {
                                            v71 = *(uint32_u *)local_4e8;
                                            v72 = *(ptr_u *)&local_4e8[16];
                                            v73 = v71 == 0;
                                            if (!v73) {
                                                v74 = *(uint32_u *)v70;
                                                v75 = (uint8_t)v74 & 0x7f;
                                                v76 = v74 >> 7;
                                                for (;;) {
                                                    v77 = v76 & (v71 - 1);
                                                    v78 = v72 + (uint64_t)v77 * 528;
                                                    v79 = *(uint128_t *)v78;
                                                    v80 = movemask8x16(v_eq8x16(v79, v_shuffle8x16((uint128_t)v75, (uint128_t)v75, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                    if (v80 != 0) {
                                                        v81 = (uint16_t)v80;
                                                        do {
                                                            if (*(uint32_u *)(v78 + 16 + (ctz32(v81) << 5)) == v74) goto break_b73;
                                                            v82 = (v81 - 1) & v81;
                                                            v81 = v82;
                                                        } while (v81 != 0);
                                                    }
                                                    v83 = movemask8x16(v_select8x16(v79, v_neg8x16(v79), v79) & v_ne8x16(v79, 0));
                                                    if (v83 == 0) goto continue_14080f488;
                                                    v84 = *(uint32_u *)&local_4e8[4];
                                                    if (v84 == v71 * 1392 / 100) {
                                                        v85 = v84;
                                                        goto L_b76;
                                                    }
                                                    v86 = ctz32(v83);
                                                    *(uint8_t *)(v78 + v86) = v75;
                                                    *(uint32_u *)&local_4e8[4] = *(uint32_u *)&local_4e8[4] + 1;
                                                    v87 = (v77 << 4) | v86;
                                                    v88 = *(ptr_u *)&local_4e8[16];
                                                    v89 = *(uint32_u *)local_4e8 << 4;
                                                    if (v87 == v89) {
                                                        v90 = v87;
                                                    } else {
                                                        v90 = v87;
                                                        for (;;) {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)(v88 + (uint64_t)(v90 >> 4) * 528 + (v90 & 0xf)))) break;
                                                            v91 = v90 + 1;
                                                            if (v89 == v91) {
                                                                v90 = v89;
                                                                break;
                                                            }
                                                            v90 = v91;
                                                        }
                                                    }
                                                    v92 = ((v90 & 0xf) << 5) + ((uint64_t)v88 + (uint64_t)(v90 >> 4) * 528);
                                                    *(uint32_u *)(v92 + 16) = *(uint32_u *)v70;
                                                    *(uint128_t *)(v92 + 32) = *(uint128_t *)v54;
                                                    break;
                                                continue_14080f488:
                                                    v76 = v77 + 1;
                                                }
                                            break_b73:
                                                v70 = v70 + 4;
                                                if ((uint64_t)v70 != *(uint64_u *)&local_685[29]) continue;
                                                break;
                                            }
                                            v85 = 0;
                                        L_b76:
                                            v93 = v85 << 1;
                                            v94 = mulhi_u64((uint64_t)(v93 < 17 ? 16 : v93) * 100 + 86, 0x2f149902f149903) - 1;
                                            v95 = (v94 >> 1) | v94;
                                            v96 = (v95 >> 2) | v95;
                                            v97 = (v96 >> 4) | v96;
                                            v98 = (v97 >> 8) | v97;
                                            v99 = (v98 >> 16) | v98;
                                            v100 = v99 + 1;
                                            v101 = v100 >> 4;
                                            if (v99 < 47) {
                                                v102 = (uint64_t)local_4c8;
                                            } else {
                                                v102 = sub_144d9c140(16, v101 * 528);
                                            }
                                            *(uint64_u *)&local_4e8[16] = v102;
                                            *(uint32_u *)local_4e8 = (uint32_t)(v100 >> 4);
                                            v103 = 0;
                                            do {
                                                *(uint64_u *)(v102 + v103) = 0x8080808080808080;
                                                *(uint64_u *)((void *)(v102 + v103) + 8) = 0x8080808080808080;
                                                v103 = v103 + 528;
                                            } while (v101 * 528 != v103);
                                            if (!v73) {
                                                v104 = v72;
                                                do {
                                                    v105 = 0;
                                                    do {
                                                        v106 = v104 + v105;
                                                        if (sub_overflow_s8(0, *(uint8_t *)v106)) goto continue_b87;
                                                        v107 = *(ptr_u *)&local_4e8[16];
                                                        v108 = (uint64_t)v104 + 16 + (v105 << 5);
                                                        v109 = *(uint32_u *)v108;
                                                        v110 = *(uint32_u *)local_4e8 - 1;
                                                        v111 = (v109 >> 7) & v110;
                                                        for (;;) {
                                                            v112 = v107 + v111 * 528;
                                                            v113 = *(uint128_t *)v112;
                                                            v114 = movemask8x16(v_select8x16(v113, v_neg8x16(v113), v113) & v_ne8x16(v113, 0));
                                                            if (v114 != 0) break;
                                                            v111 = ((uint32_t)v111 + 1) & v110;
                                                        }
                                                        v115 = ctz32(v114);
                                                        *(uint8_t *)(v112 + v115) = (uint8_t)v109 & 0x7f;
                                                        *(v256_u *)(v112 + (v115 << 5) + 16) = *(v256_u *)v108;
                                                        *(uint8_t *)v106 = 128;
                                                    continue_b87:
                                                        v105 = v105 + 1;
                                                    } while (v105 != 16);
                                                    v104 = v104 + 528;
                                                } while ((uint64_t)v104 != (uint64_t)v71 * 528 + (uint64_t)v72);
                                            }
                                            if (((v72 == NULL) | ((void *)local_4c8 == v72)) == 0) {
                                                sub_144d9c130(v72);
                                            }
                                        }
                                    }
                                    v116 = *(uint32_u *)(*(uint64_u *)&local_685[5] + 148);
                                    if (v116 != 0) {
                                        v117 = *(ptr_u *)(*(uint64_u *)&local_685[5] + 152);
                                        v118 = v117;
                                        do {
                                            v119 = v118->f0x14_32;
                                            if (v119 == 0) goto continue_b96;
                                            v120 = (void *)v118->f0x18_64;
                                            v121 = (uint64_t)v119 << 2;
                                            do {
                                                *(uint32_u *)local_658 = v118->f0x20_32;
                                                sub_142b13e50(v120, local_658, v54);
                                                v120 = v120 + 4;
                                                v121 = v121 - 4;
                                            } while (v121 != 0);
                                        continue_b96:
                                            v118 = (void *)v118 + 40;
                                        } while ((uint64_t)v118 != (uint64_t)v117 + (uint64_t)v116 * 40);
                                    }
                                    v50 = *(ptr_u *)&local_685[5];
                                    v122 = v50->f0xac_32;
                                    if (v122 != 0) {
                                        v123 = (void *)v50->f0xb0_64;
                                        *(ptr_u *)&local_685[29] = v123 + ((uint64_t)v122 << 2);
                                        for (;;) {
                                            v124 = *(uint32_u *)local_4e8;
                                            v125 = *(ptr_u *)&local_4e8[16];
                                            v126 = v124 == 0;
                                            if (!v126) {
                                                v127 = *(uint32_u *)v123;
                                                v128 = (uint8_t)v127 & 0x7f;
                                                v129 = v127 >> 7;
                                                for (;;) {
                                                    v130 = v129 & (v124 - 1);
                                                    v131 = v125 + (uint64_t)v130 * 528;
                                                    v132 = *(uint128_t *)v131;
                                                    v133 = movemask8x16(v_eq8x16(v132, v_shuffle8x16((uint128_t)v128, (uint128_t)v128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                    if (v133 != 0) {
                                                        v134 = (uint16_t)v133;
                                                        do {
                                                            if (*(uint32_u *)(v131 + 16 + (ctz32(v134) << 5)) == v127) goto break_b113;
                                                            v135 = (v134 - 1) & v134;
                                                            v134 = v135;
                                                        } while (v134 != 0);
                                                    }
                                                    v136 = movemask8x16(v_select8x16(v132, v_neg8x16(v132), v132) & v_ne8x16(v132, 0));
                                                    if (v136 == 0) goto continue_14080f7cb;
                                                    v137 = *(uint32_u *)&local_4e8[4];
                                                    if (v137 == v124 * 1392 / 100) {
                                                        v138 = v137;
                                                        goto L_b116;
                                                    }
                                                    v139 = ctz32(v136);
                                                    *(uint8_t *)(v131 + v139) = v128;
                                                    *(uint32_u *)&local_4e8[4] = *(uint32_u *)&local_4e8[4] + 1;
                                                    v140 = (v130 << 4) | v139;
                                                    v141 = *(ptr_u *)&local_4e8[16];
                                                    v142 = *(uint32_u *)local_4e8 << 4;
                                                    if (v140 == v142) {
                                                        v143 = v140;
                                                    } else {
                                                        v143 = v140;
                                                        for (;;) {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)(v141 + (uint64_t)(v143 >> 4) * 528 + (v143 & 0xf)))) break;
                                                            v144 = v143 + 1;
                                                            if (v142 == v144) {
                                                                v143 = v142;
                                                                break;
                                                            }
                                                            v143 = v144;
                                                        }
                                                    }
                                                    v145 = ((v143 & 0xf) << 5) + ((uint64_t)v141 + (uint64_t)(v143 >> 4) * 528);
                                                    *(uint32_u *)(v145 + 16) = *(uint32_u *)v123;
                                                    *(uint128_t *)(v145 + 32) = *(uint128_t *)v54;
                                                    break;
                                                continue_14080f7cb:
                                                    v129 = v130 + 1;
                                                }
                                            break_b113:
                                                v123 = v123 + 4;
                                                if ((uint64_t)v123 != *(uint64_u *)&local_685[29]) continue;
                                                break;
                                            }
                                            v138 = 0;
                                        L_b116:
                                            v146 = v138 << 1;
                                            v147 = mulhi_u64((uint64_t)(v146 < 17 ? 16 : v146) * 100 + 86, 0x2f149902f149903) - 1;
                                            v148 = (v147 >> 1) | v147;
                                            v149 = (v148 >> 2) | v148;
                                            v150 = (v149 >> 4) | v149;
                                            v151 = (v150 >> 8) | v150;
                                            v152 = (v151 >> 16) | v151;
                                            v153 = v152 + 1;
                                            v154 = v153 >> 4;
                                            if (v152 < 47) {
                                                v155 = (uint64_t)local_4c8;
                                            } else {
                                                v155 = sub_144d9c140(16, v154 * 528);
                                            }
                                            *(uint64_u *)&local_4e8[16] = v155;
                                            *(uint32_u *)local_4e8 = (uint32_t)(v153 >> 4);
                                            v156 = 0;
                                            do {
                                                *(uint64_u *)(v155 + v156) = 0x8080808080808080;
                                                *(uint64_u *)((void *)(v155 + v156) + 8) = 0x8080808080808080;
                                                v156 = v156 + 528;
                                            } while (v154 * 528 != v156);
                                            if (!v126) {
                                                v157 = v125;
                                                do {
                                                    v158 = 0;
                                                    do {
                                                        v159 = v157 + v158;
                                                        if (sub_overflow_s8(0, *(uint8_t *)v159)) goto continue_b127;
                                                        v160 = *(ptr_u *)&local_4e8[16];
                                                        v161 = (uint64_t)v157 + 16 + (v158 << 5);
                                                        v162 = *(uint32_u *)v161;
                                                        v163 = *(uint32_u *)local_4e8 - 1;
                                                        v164 = (v162 >> 7) & v163;
                                                        for (;;) {
                                                            v165 = v160 + v164 * 528;
                                                            v166 = *(uint128_t *)v165;
                                                            v167 = movemask8x16(v_select8x16(v166, v_neg8x16(v166), v166) & v_ne8x16(v166, 0));
                                                            if (v167 != 0) break;
                                                            v164 = ((uint32_t)v164 + 1) & v163;
                                                        }
                                                        v168 = ctz32(v167);
                                                        *(uint8_t *)(v165 + v168) = (uint8_t)v162 & 0x7f;
                                                        *(v256_u *)(v165 + (v168 << 5) + 16) = *(v256_u *)v161;
                                                        *(uint8_t *)v159 = 128;
                                                    continue_b127:
                                                        v158 = v158 + 1;
                                                    } while (v158 != 16);
                                                    v157 = v157 + 528;
                                                } while ((uint64_t)v157 != (uint64_t)v124 * 528 + (uint64_t)v125);
                                            }
                                            if (((v125 == NULL) | ((void *)local_4c8 == v125)) == 0) {
                                                sub_144d9c130(v125);
                                            }
                                        }
                                        v50 = *(ptr_u *)&local_685[5];
                                        v50->f0xac_32 = 0;
                                    }
                                    if (*(uint32_u *)&local_5f8[40] == 0) {
                                        v61 = *(uint64_u *)&local_685[21];
                                    } else if (*(uint32_u *)&local_5f8[36] == 0) {
                                        v61 = *(uint64_u *)&local_685[21];
                                    } else {
                                        sub_144ec8b40();
                                        v169 = (struct s_14080eda0_49 *)sub_1408b80d0();
                                        sub_14047e790(*(uint64_u *)&g_149e24db8, local_658, *(uint32_u *)&local_5f8[40]);
                                        v170 = *(uint32_u *)local_658;
                                        v171 = v50->f0xb8_32;
                                        if (v171 != *(uint32_u *)&local_5f8[36]) {
                                            sub_142a7f640(v169, v171);
                                            v172 = *(uint32_u *)&local_5f8[36];
                                            sub_142a7f220(v169, v172, v170);
                                            v173 = *(uint32_u *)&local_5f8[36];
                                        } else if (v171 == 0) {
                                            v174 = 0;
                                            sub_142a7f220(v169, v174, v170);
                                            v173 = *(uint32_u *)&local_5f8[36];
                                        } else if ((uint32_t)sub_142a7f8e0(v169->f0xa8_32, v169->f0xb0_64, v171) == v170) {
                                            v173 = v171;
                                        } else {
                                            sub_142a7f640(v169, v171);
                                            v175 = *(uint32_u *)&local_5f8[36];
                                            sub_142a7f220(v169, v175, v170);
                                            v173 = *(uint32_u *)&local_5f8[36];
                                        }
                                        v50 = *(ptr_u *)&local_685[5];
                                        v50->f0xb8_32 = v173;
                                        *(uint64_u *)&local_614[4] = ((uint64_t)v50 & 0xffffffffffffff00) | 1;
                                        v61 = *(uint64_u *)&local_685[21];
                                    }
                                    if (*(uint32_u *)&local_5f8[32] != 0) {
                                        sub_144ec8b40();
                                        v176 = (struct s_141a1b450_0 *)sub_1408b80d0();
                                        v177 = *(uint32_u *)&local_5f8[32];
                                        *(uint64_u *)&local_614[12] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                                        sub_141a1b450(v176, v177, 1);
                                        v50->f0xbc_32 = *(uint32_u *)&local_5f8[32];
                                    }
                                    sub_142f07120(local_658, *(uint32_u *)*(uint64_u *)&local_685[13], (uint32_t)v61);
                                    v178 = *(uint64_u *)&g_149e254c0;
                                    v179 = *(uint64_u *)&local_658[56];
                                    v180 = *(ptr_u *)&local_658[40];
                                    *(uint128_t *)&local_598[32] = *(uint128_t *)local_658;
                                    sub_140c192b0(v180, local_5f8, v50, v179, v178);
                                } else {
                                    v181 = *(ptr_u *)(*(uint64_u *)&local_685[13] + 32);
                                    if (v181 == NULL) {
                                        *(uint32_u *)local_658 = 0;
                                        v182 = 0;
                                    } else {
                                        v183 = *(uint32_u *)&local_598[12];
                                        if (v183 == 0) {
                                            *(uint32_u *)local_658 = 0;
                                        } else {
                                            v184 = v181->f0x0_32;
                                            if (v184 == 0) {
                                                v185 = 0;
                                            } else {
                                                v186 = v181->f0x8_64;
                                                v187 = v184 - 1;
                                                v188 = v187 & v183;
                                                v189 = *(uint32_u *)(v186 + (v188 << 3));
                                                v190 = v189 != 0;
                                                if (((v189 == v183) | (v189 == 0)) == 0) {
                                                    do {
                                                        v188 = (uint32_t)((v186 + 8 + (v188 << 3) - v186) >> 3) & v187;
                                                        v191 = *(uint32_u *)(v186 + (v188 << 3));
                                                        v190 = v191 != 0;
                                                    } while (v191 != 0 && v191 != v183);
                                                }
                                                if (v190 == 0) {
                                                    v185 = 0;
                                                } else {
                                                    v185 = *(uint32_u *)(v186 + (v188 << 3) + 4);
                                                }
                                            }
                                            *(uint32_u *)local_658 = v185;
                                        }
                                        v192 = *(uint32_u *)&local_598[16];
                                        if (v192 == 0) {
                                            v182 = 0;
                                        } else {
                                            v193 = v181->f0x0_32;
                                            if (v193 == 0) {
                                                v182 = 0;
                                            } else {
                                                v194 = v181->f0x8_64;
                                                v195 = v193 - 1;
                                                v196 = v195 & v192;
                                                v197 = (struct s_14080eda0_50 *)(v194 + (v196 << 3));
                                                v198 = *(uint32_u *)v197;
                                                v199 = v198 == 0;
                                                if (((v198 == v192) | v199) != 0) {
                                                    if (v199) {
                                                        v182 = 0;
                                                    } else {
                                                        v182 = v197->f0x4_32;
                                                    }
                                                } else {
                                                    do {
                                                        v196 = (uint32_t)((v194 + 8 + (v196 << 3) - v194) >> 3) & v195;
                                                        v200 = (struct s_14080eda0_50 *)(v194 + (v196 << 3));
                                                        v201 = *(uint32_u *)v200;
                                                        v202 = v201 == 0;
                                                    } while (!v202 && v201 != v192);
                                                    if (v202) {
                                                        v182 = 0;
                                                    } else if (v200 != NULL) {
                                                        v182 = v200->f0x4_32;
                                                    } else {
                                                        v182 = 0;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    local_618 = v182;
                                    v203 = sub_144dd1920(local_658, 4, 0);
                                    v204 = sub_144dd1920(&local_618, 4, (uint32_t)v203);
                                    v205 = *(uint32_u *)&local_5f8[56];
                                    if (v205 != 0) {
                                        v206 = (uint64_t)local_5bc;
                                        v207 = (uint64_t)v205 << 2;
                                        do {
                                            if (*(uint32_u *)v206 != 0) {
                                                v204 = sub_144dd1920(v206, 4, (uint32_t)v204);
                                            }
                                            v206 = v206 + 4;
                                            v207 = v207 - 4;
                                        } while (v207 != 0);
                                    }
                                    v208 = *(ptr_u *)local_5f8;
                                    v209 = v208->f0x2c_32;
                                    if (v209 != 0) {
                                        v210 = (void *)v208->f0x30_64;
                                        v211 = (uint64_t)v209 << 2;
                                        do {
                                            if (*(uint32_u *)v210 != 0) {
                                                v204 = sub_144dd1920(v210, 4, (uint32_t)v204);
                                            }
                                            v210 = v210 + 4;
                                            v211 = v211 - 4;
                                        } while (v211 != 0);
                                    }
                                    v212 = v208->f0x3c_32;
                                    if (v212 != 0) {
                                        v213 = (void *)v208->f0x40_64;
                                        v214 = (uint64_t)v212 << 2;
                                        do {
                                            if (*(uint32_u *)v213 != 0) {
                                                v204 = sub_144dd1920(v213, 4, (uint32_t)v204);
                                            }
                                            v213 = v213 + 4;
                                            v214 = v214 - 4;
                                        } while (v214 != 0);
                                    }
                                    v50 = *(ptr_u *)&local_685[5];
                                    v215 = v50->f0x4c_32;
                                    if (v215 == 0) {
                                        *(uint64_u *)&local_658[32] = (v204 & 0xffffffffffffff00) | 1;
                                    } else {
                                        v216 = v204 * 9;
                                        v217 = (struct s_14080eda0_40 *)v50->f0x50_64;
                                        v218 = ((uint64_t)v215 << 6) + (uint64_t)v217;
                                        v219 = ((v216 >> 11) ^ v216) * 0x8001;
                                        v220 = 0;
                                        for (;;) {
                                            if (v217->f0x30_32 == v219) {
                                                v217 = (void *)v217 + 64;
                                                if ((uint64_t)v217 != v218) continue;
                                                if (((uint8_t)v220 & 1) != 0) break;
                                                *(uint64_u *)&local_658[32] = (v220 & 0xffffffffffffff00) | 1;
                                                goto L_b185;
                                            }
                                            v221 = sub_1450b2900(v217, v50, *(uint64_u *)&local_658[56]);
                                            v217->f0x30_32 = v219;
                                            v217 = (void *)v217 + 64;
                                            if ((uint64_t)v217 == v218) break;
                                            v220 = (v221 & 0xffffffffffffff00) | 1;
                                        }
                                        v222 = v50->f0x88_32;
                                        if (v222 == 0) {
                                            ((void (*)(FD_ANYARGS))sub_142f6c1d0)(v50, local_5f8,   &v223);
                                            *(uint64_u *)&local_658[32] = (v223 & 0xffffffffffffff00) | 1;
                                        } else if (v222 == *(uint32_u *)&local_598[12]) {
                                            ((void (*)(FD_ANYARGS))sub_142f6c1d0)(v50, local_5f8,   &v224);
                                            *(uint64_u *)&local_658[32] = (v224 & 0xffffffffffffff00) | 1;
                                        } else {
                                            sub_142f6c080(v50);
                                            ((void (*)(FD_ANYARGS))sub_142f6c1d0)(v50, local_5f8,   &v225);
                                            *(uint64_u *)&local_658[32] = (v225 & 0xffffffffffffff00) | 1;
                                        }
                                    }
                                }
                            L_b185:
                                *(uint32_u *)&local_5bc[24] = 0;
                                v226 = *(uint64_u *)&local_5bc[28];
                                if (((v226 == 0) | ((uint64_t)local_598 == v226)) != 0) goto continue_b35;
                                sub_144d9c130(v226);
                                goto continue_b35;
                            }
                            v53 = *(ptr_u *)&local_658[40];
                        }
                    }
                }
            }
            sub_1450b2900(v53, v50, *(uint64_u *)&local_658[56]);
        continue_b35:
            v51 = v61 + 1;
        } while (v51 != *(uint64_u *)&local_658[24]);
        v5 = *(uint32_u *)&local_685[1];
        if (*(uint32_u *)&local_4e8[4] == 0) {
            v227 = *(uint64_u *)&local_658[32];
            if ((v227 & 1) == 0) {
                sub_1401f1480(*(uint64_u *)&local_685[13]);
            }
        } else {
            sub_142b132f0(*(uint64_u *)&local_685[13], local_4e8);
            v227 = *(uint64_u *)&local_658[32];
        }
        if ((((uint8_t)*(uint64_u *)&local_614[4] | (v50->f0xb8_32 == 0)) & 1) == 0) {
            sub_144ec8b40();
            v228 = (struct s_142a7f640_0 *)sub_1408b80d0();
            sub_142a7f640(v228, v50->f0xb8_32);
            v50->f0xb8_32 = 0;
        }
        if ((((uint8_t)*(uint64_u *)&local_614[12] | (v50->f0xbc_32 == 0)) & 1) == 0) {
            sub_144ec8b40();
            v229 = (struct s_141a1b450_0 *)sub_1408b80d0();
            sub_141a1b450(v229, v50->f0xbc_32, 0);
            v50->f0xbc_32 = 0;
        }
        if ((v227 & 1) == 0) {
            sub_142f6c080(v50);
        }
        v50->f0x3c_32 = 0;
        v230 = *(ptr_u *)&local_4e8[16];
        v231 = *(uint32_u *)local_4e8;
        if (v231 != 0) {
            v232 = 0;
            do {
                v233 = v230 + v232;
                if (!sub_overflow_s8(0, *(uint8_t *)v233)) {
                    *(uint8_t *)v233 = 128;
                }
                v234 = v233 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v234)) {
                    *(uint8_t *)v234 = 128;
                }
                v235 = v233 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v235)) {
                    *(uint8_t *)v235 = 128;
                }
                v236 = v233 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v236)) {
                    *(uint8_t *)v236 = 128;
                }
                v237 = v233 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v237)) {
                    *(uint8_t *)v237 = 128;
                }
                v238 = v233 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v238)) {
                    *(uint8_t *)v238 = 128;
                }
                v239 = v233 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v239)) {
                    *(uint8_t *)v239 = 128;
                }
                v240 = v233 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v240)) {
                    *(uint8_t *)v240 = 128;
                }
                v241 = v233 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v241)) {
                    *(uint8_t *)v241 = 128;
                }
                v242 = v233 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v242)) {
                    *(uint8_t *)v242 = 128;
                }
                v243 = v233 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v243)) {
                    *(uint8_t *)v243 = 128;
                }
                v244 = v233 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v244)) {
                    *(uint8_t *)v244 = 128;
                }
                v245 = v233 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v245)) {
                    *(uint8_t *)v245 = 128;
                }
                v246 = v233 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v246)) {
                    *(uint8_t *)v246 = 128;
                }
                v247 = v233 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v247)) {
                    *(uint8_t *)v247 = 128;
                }
                v248 = v233 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v248)) {
                    *(uint8_t *)v248 = 128;
                }
                v232 = v232 + 528;
            } while ((uint64_t)v231 * 528 != v232);
            v230 = *(ptr_u *)&local_4e8[16];
        }
        *(uint32_u *)&local_4e8[4] = 0;
        if (((v230 == NULL) | ((void *)local_4c8 == v230)) == 0) {
            sub_144d9c130(v230);
        }
        *(uint32_u *)&local_598[68] = 0;
        v249 = *(ptr_u *)&local_598[72];
        if (((v249 == NULL) | ((void *)local_548 == v249)) == 0) {
            sub_144d9c130(v249);
        }
    }
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}
