#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141231740.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140008bd0.h"
#include "unsorted/140323580.h"
#include "unsorted/140465670.h"
#include "unsorted/140571bc0.h"
#include "unsorted/14093e4a0.h"
#include "unsorted/1411ccdd0.h"
#include "unsorted/1412bdf90.h"
#include "unsorted/141ffbde0.h"
#include "unsorted/142fa9470.h"
#include "unsorted/143102ac0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e92910.h"
#include "unsorted/145024890.h"
#include "unsorted/145044160.h"
#include "unsorted/1452569d0.h"
#include "unsorted/145256ba0.h"
#include "unsorted/1452b43a0.h"
#include "unsorted/145357a20.h"
#include "unsorted/145426f00.h"
#include "unsorted/14555be80.h"
#include "unsorted/145572850.h"
#include "unsorted/145d2dd10.h"

void sub_141231740(void)
{
    sub_141231760();
    sub_141231870(); return;
}

void sub_141231760(void)
{
    int32_t v1;
    int64_t v2;
    uint64_t v3, v4, v12, v16;
    uint32_t v5, v7, v8, v11, v14;
    struct s_141231760_32 *v6;
    void *v9, *v10, *v15;
    struct s_141231760_33 *v13;

    v1 = *(uint32_u *)&g_147f4b624 - 1;
    if (v1 <= -1) {
        return;
    }
    v2 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        v3 = v2 << 3;
        v4 = *(uint64_u *)&g_147f4b628 + v3;
        v5 = *(uint32_u *)(v4 - 8);
        if (v5 != 0x1ffff) {
            v6 = *(ptr_u *)&g_14abbe8c8;
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) == 0) {
                if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                    v9 = (void *)v6->f0x0_64;
                    if (v9 != NULL) {
                        v10 = v9 + v7 * v6->f0x8_32;
                        v11 = *(uint32_u *)(v10 + 156);
                        if ((uint8_t)sub_145044930(*(uint8_t *)(v10 + 48), v11) == 0) {
                            v12 = sub_144e2a3b0(v11);
                            v13 = (struct s_141231760_33 *)sub_142fa9580(*(uint64_u *)&g_14a922f10, *(uint32_u *)(v4 - 4));
                            if (v13 != NULL && (uint32_t)v12 == 3) {
                                if (*(uint16_u *)(v10 + 194) == v13->f0x644_16) goto L_b10;
                            }
                        }
                    }
                }
            }
        }
        v14 = *(uint32_u *)&g_147f4b624;
        if ((uint32_t)v2 != v14) {
            v15 = *(ptr_u *)&g_147f4b628;
            v16 = v14 - 1;
            *(uint64_u *)(v15 + v3 - 8) = *(uint64_u *)(v15 + (v16 << 3));
        } else {
            v16 = (uint32_t)(v2 - 1);
        }
        *(uint32_u *)&g_147f4b624 = v16;
        sub_1412bdf90(*(uint32_u *)(v4 - 4));
    L_b10:
        if (v2 < 2) break;
        v2 = v2 - 1;
    }
    return;
}

void sub_141231870(void)
{
    uint32_t v1, v3, v4, v5, v6, v11, v12, v13, v14, v15, v20, v21, v24, v25, v26, v31, v32, v34, v35,
        v36, v37, v38, v41, v42, v45, v47, v48, v51, v52, v53, v54, v55, v56, v58, v60, v62, v63, v66,
        v67, v68, v69, v70, v71, v73, v74, v75, v76, v77, v79, v80, v81, v82, v84, v85, v87, v89, v90,
        v91, v94, v95, v96, v99, v100, v101, v102, v103, v104, v106, v125, v128, v130, v131, v132, v137,
        v138, v139, v140, v141, v143, v145, v146, v149, v151, v153, v154, v155, v156, v157, v158, v159,
        v160, v161, v162, v166, v167, v168, v169, v170, v176, v177, v178, v180, v182, v184, v192, v194,
        v196;
    void *v2, *v10, *v18, *v22, *v29, *v43, *v49, *v61, *v64, *v78, *v88, *v107, *v109, *v110, *v111,
        *v112, *v113, *v114, *v115, *v116, *v117, *v118, *v119, *v120, *v121, *v122, *v123, *v124, *v129,
        *v174, *v175;
    uint64_t v7, v8, v9, v16, v17, v23, v27, v28, v33, v39, v40, v72, v83, v92, v93, v97, v98, v105, v108,
        v126, v127, v133, v134, v135, v136, v147, v150, v152, v163, v164, v165, v179, v191;
    uint128_t v19, v30, v46, v50, v65, v144, v148;
    bool v44, v57, v86, v142, v171, v181, v186, v190, v193, v198, v202;
    uint8_t v59;
    int32_t v172;
    int64_t v173, v183, v185, v187, v188, v189, v195, v197, v199, v200, v201;
    uint8_t local_90[8];
    uint8_t local_88[8];
    uint8_t local_80[40];

    if (*(uint8_t *)&g_147f0ded5 != 1) {
        return;
    }
    sub_1431172a0();
    sub_1452578f0(&g_14a1f18f0, &g_14a1f0f80);
    sub_144e92910(&g_14a1f18f0);
    sub_14555be80(&g_14a1f18f0);
    v1 = *(uint32_u *)&g_14a210bc8;
    v2 = *(ptr_u *)&g_14a210bd0;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = *(uint32_u *)&g_14a1f18f4;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == (uint64_t)(v1 & 0xfffffff) * 272) {
        v8 = v1;
    } else {
        v9 = v7 + 16 + (uint64_t)v2;
        v10 = *(ptr_u *)&g_14a1f18f8;
        v11 = v3;
        v8 = v1;
        do {
            if ((uint32_t)sub_145024890(v6, v10, *(uint32_u *)v9) == -1) {
                if (v4 != v11) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
                        v12 = v4 + 1;
                        if (v11 == v12) {
                            v4 = v11;
                            break;
                        }
                        v4 = v12;
                    }
                }
                v13 = v4 >> 4;
                v14 = v13;
                v15 = v4 & 0xf;
                for (;;) {
                    v16 = v13;
                    v17 = v16 * 272;
                    v18 = v2 + v17;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                    v21 = v20 == 0 ? 16 : ctz32(v20);
                    if (v13 != v14) {
                        *(uint64_u *)local_88 = v8;
                        if (v21 == 0) break;
                        *(uint32_u *)local_90 = (uint32_t)*(uint64_u *)local_88 - 1;
                        *(uint64_u *)&local_80[8] = v21;
                        v22 = v18 + 16;
                        v23 = 0;
                        while ((v24 = *(uint32_u *)v22 & 0x3fffff, v25 = (v24 == 0x3fffff ? 0x1ffffff : v24 >> 7) & *(uint32_u *)local_90, v26 = *(uint64_u *)local_88, (v14 < v25 ? v26 : 0) + (v14 - v25) > v13 - v25 + (v13 < v25 ? v26 : 0))) {
                            v23 = v23 + 1;
                            if (*(uint64_u *)&local_80[8] == v23) {
                                v27 = v21;
                                goto L_b27;
                            }
                            v22 = v22 + 16;
                        }
                        v28 = v15;
                        v29 = v2 + (uint64_t)v14 * 272;
                        *(uint8_t *)(v29 + v28) = *(uint8_t *)(v18 + v23);
                        *(uint128_u *)(v29 + (v28 << 4) + 16) = *(uint128_u *)v22;
                        v2 = *(ptr_u *)&g_14a210bd0;
                        v18 = v2 + v17;
                        v30 = *(uint128_t *)v18;
                        v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                        v27 = v31 == 0 ? 16 : ctz32(v31);
                    } else {
                        v27 = v21;
                        v23 = v15;
                    }
                    v32 = v27 - 1;
                    if (v32 != (uint32_t)v23) {
                        v33 = (uint32_t)v23;
                        *(uint8_t *)(v18 + v33) = *(uint8_t *)(v18 + v32);
                        *(uint128_u *)(v18 + (v33 << 4) + 16) = *(uint128_u *)(v18 + ((uint64_t)v32 << 4) + 16);
                        v2 = *(ptr_u *)&g_14a210bd0;
                        v14 = v16;
                        v15 = v32;
                    } else {
                        v14 = v16;
                        v15 = v23;
                    }
                L_b27:
                    if ((uint32_t)v27 != 16) break;
                    v34 = *(uint32_u *)&g_14a210bc8;
                    v13 = (v13 + 1) & (v34 - 1);
                    v8 = v34;
                }
                *(uint8_t *)(v2 + (uint64_t)v14 * 272 + v15) = 128;
                *(uint32_u *)&g_14a210bcc = *(uint32_u *)&g_14a210bcc - 1;
                v35 = *(uint32_u *)&g_14a210bc8;
                v2 = *(ptr_u *)&g_14a210bd0;
                v6 = *(uint32_u *)&g_14a1f18f4;
                v10 = *(ptr_u *)&g_14a1f18f8;
                v36 = v35 << 4;
                if (v4 != v36) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) {
                            v8 = v35;
                            v11 = v36;
                            break;
                        }
                        v37 = v4 + 1;
                        if (v36 == v37) {
                            v11 = v36;
                            v8 = v35;
                            v4 = v11;
                            break;
                        }
                        v4 = v37;
                    }
                } else {
                    v8 = v35;
                    v11 = v4;
                }
            } else if (v4 == v11) {
                v11 = v4;
            } else {
                for (;;) {
                    v38 = v4 + 1;
                    if (v38 >= v11) {
                        if (v38 == v11) break;
                        v4 = v38;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v38 >> 4) * 272 + (v38 & 0xf)))) {
                            v4 = v38;
                            goto continue_b41;
                        }
                        v4 = v38;
                    }
                }
                v4 = v11;
            }
        continue_b41:
            v39 = (uint8_t)(v4 << 4) + (uint64_t)(v4 >> 4) * 272;
            v9 = (uint64_t)v2 + v39 + 16;
        } while (v39 != (uint64_t)((uint32_t)v8 & 0xfffffff) * 272);
    }
    if (v6 != 0) {
        v40 = 0;
        do {
            v41 = *(uint32_u *)(*(uint64_u *)&g_14a1f18f8 + (v40 << 3));
            *(uint32_u *)local_90 = v41;
            v42 = v41 & 0x3fffff;
            if ((uint32_t)v8 != 0) {
                v43 = *(ptr_u *)&g_14a210bd0;
                v44 = v42 == 0x3fffff;
                v45 = v44 ? 0xffffffff : v42;
                v46 = (uint8_t)v45 & 0x7f;
                v47 = v45 >> 7;
                for (;;) {
                    v48 = v47 & (uint32_t)(v8 - 1);
                    v49 = v43 + (uint64_t)v48 * 272;
                    v50 = *(uint128_t *)v49;
                    v51 = movemask8x16(v_eq8x16(v50, v_shuffle8x16(v46, v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v51 != 0) {
                        v52 = (uint16_t)v51;
                        do {
                            v53 = ctz32(v52);
                            v54 = *(uint32_u *)(v49 + 16 + (v53 << 4)) & 0x3fffff;
                            if ((uint8_t)(v54 != 0x3fffff ? (uint32_t)((v42 == v54) & (v42 != 0x3fffff)) : (uint32_t)v44) != 0) {
                                if ((v53 | (v48 << 4)) != -1) goto continue_b73;
                                goto break_b53;
                            }
                            v55 = (v52 - 1) & v52;
                            v52 = v55;
                        } while (v52 != 0);
                    }
                    if (movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0)) != 0) break;
                    v47 = v48 + 1;
                }
            }
        break_b53:
            v56 = *(uint32_u *)&g_14abbef40;
            v57 = v42 == 0x3fffff;
            v58 = v57 ? 0xffffffff : v42;
            v59 = (uint8_t)v58 & 0x7f;
            for (;;) {
                if ((uint32_t)v8 == 0) {
                    v60 = 0;
                } else {
                    v61 = *(ptr_u *)&g_14a210bd0;
                    v62 = v8 - 1;
                    v63 = (v58 >> 7) & v62;
                    for (;;) {
                        v64 = v61 + (uint64_t)v63 * 272;
                        v65 = *(uint128_t *)v64;
                        v66 = movemask8x16(v_eq8x16(v65, v_shuffle8x16((uint128_t)v59, (uint128_t)v59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v66 != 0) {
                            *(ptr_u *)&local_80[8] = v64 + 16;
                            v67 = (uint16_t)v66;
                            for (;;) {
                                *(uint64_u *)local_88 = v8;
                                v68 = ctz32(v67);
                                *(uint32_u *)&local_80[16] = v57;
                                v69 = *(uint32_u *)(*(uint64_u *)&local_80[8] + (v68 << 4)) & 0x3fffff;
                                if ((uint8_t)(v69 != 0x3fffff ? (uint32_t)((v42 == v69) & (v42 != 0x3fffff)) : *(uint32_u *)&local_80[16]) == 1) {
                                    v70 = (uint32_t)*(uint64_u *)local_88 << 4;
                                    v71 = v68 | (v63 << 4);
                                    if (v71 != v70) {
                                        v72 = v71;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v61 + (uint64_t)((uint32_t)v72 >> 4) * 272 + ((uint32_t)v72 & 0xf)))) break;
                                            if (v70 - 1 != (uint32_t)v72) {
                                                v72 = (uint32_t)(v72 + 1);
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    v8 = *(uint64_u *)local_88;
                                    v6 = *(uint32_u *)&g_14a1f18f4;
                                    goto continue_b73;
                                }
                                v8 = *(uint64_u *)local_88;
                                v73 = (v67 - 1) & v67;
                                if (v73 == 0) break;
                                v67 = v73;
                            }
                        }
                        v74 = movemask8x16(v_select8x16(v65, v_neg8x16(v65), v65) & v_ne8x16(v65, 0));
                        if (v74 != 0) break;
                        v63 = (v63 + 1) & v62;
                    }
                    v75 = *(uint32_u *)&g_14a210bcc;
                    if (v75 != (uint32_t)v8 * 1392 / 100) break;
                    v60 = v75;
                }
                sub_145d2dd10(v60 << 1);
                v8 = *(uint32_u *)&g_14a210bc8;
            }
            v76 = ctz32(v74);
            *(uint8_t *)(v64 + v76) = v59;
            *(uint32_u *)&g_14a210bcc = *(uint32_u *)&g_14a210bcc + 1;
            v77 = (v63 << 4) | v76;
            v78 = *(ptr_u *)&g_14a210bd0;
            v79 = *(uint32_u *)&g_14a210bc8 << 4;
            if (v77 == v79) {
                v80 = v77;
            } else {
                v80 = v77;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v78 + (uint64_t)(v80 >> 4) * 272 + (v80 & 0xf)))) break;
                    v81 = v80 + 1;
                    if (v79 == v81) {
                        v80 = v79;
                        break;
                    }
                    v80 = v81;
                }
            }
            v82 = *(uint32_u *)local_90;
            v83 = ((v80 & 0xf) << 4) + ((uint64_t)v78 + (uint64_t)(v80 >> 4) * 272);
            *(uint32_u *)(v83 + 16) = v82;
            *(uint32_u *)(v83 + 20) = v82;
            *(uint32_u *)(v83 + 24) = v56;
            *(uint32_u *)(v83 + 28) = 0;
            v8 = *(uint32_u *)&g_14a210bc8;
            v6 = *(uint32_u *)&g_14a1f18f4;
        continue_b73:
            v40 = v40 + 1;
        } while (v40 < v6);
    }
    v84 = *(uint32_u *)&g_148001d20;
    for (;;) {
    continue_b81:
        if ((v84 & 0x1ff0000) == 0) {
            v85 = *(uint32_u *)&g_148001d20;
            v86 = v84 == v85;
            *(uint32_u *)&g_148001d20 = v86 ? v84 + 1 : v85;
            if (v84 != v85) {
                v84 = v86 ? (uint64_t)v84 : (uint64_t)v85;
                continue;
            }
            v87 = *(uint32_u *)&g_14a1f2270;
            v88 = *(ptr_u *)&g_14a1f2278;
            v89 = v87 << 4;
            if (v89 == 0) {
                v90 = 0;
            } else {
                v90 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v88 + (uint64_t)(v90 >> 4) * 0x9d90 + (v90 & 0xf)))) break;
                    v91 = v90 + 1;
                    if (v89 == v91) {
                        v90 = v89;
                        break;
                    }
                    v90 = v91;
                }
            }
            v92 = (uint64_t)(v90 >> 4) * 0x9d90 + (v90 & 0xf) * 2520;
            if (v92 != (uint64_t)(v87 & 0xfffffff) * 0x9d90) {
                *(uint32_u *)local_90 = *(uint32_u *)&g_14a1f22b4;
                v93 = v92 + 16 + (uint64_t)v88;
                v94 = v87;
                v95 = v89;
                do {
                    if (*(uint32_u *)local_90 != 0) {
                        v96 = *(uint32_u *)v93 & 0x3fffff;
                        v97 = (uint64_t)*(uint32_u *)local_90 * 2504;
                        v98 = 0;
                        do {
                            v99 = *(uint32_u *)(g_14a1f22b8 + v98) & 0x3fffff;
                            if ((uint8_t)(v99 != 0x3fffff ? (uint32_t)((v96 == v99) & (v96 != 0x3fffff)) : (uint32_t)(v96 == 0x3fffff)) != 1) goto continue_1412320c0;
                            if (v90 == v95) {
                                v95 = v90;
                                goto continue_b124;
                            }
                            for (;;) {
                                v100 = v90 + 1;
                                if (v100 >= v95) {
                                    if (v100 == v95) break;
                                    v90 = v100;
                                } else {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v88 + (uint64_t)(v100 >> 4) * 0x9d90 + (v100 & 0xf)))) {
                                        v90 = v100;
                                        goto continue_b124;
                                    }
                                    v90 = v100;
                                }
                            }
                            v90 = v95;
                            goto continue_b124;
                        continue_1412320c0:
                            v98 = v98 + 2504;
                        } while (v97 != v98);
                    }
                    if (v90 != v95) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v88 + (uint64_t)(v90 >> 4) * 0x9d90 + (v90 & 0xf)))) break;
                            v101 = v90 + 1;
                            if (v95 == v101) {
                                v90 = v95;
                                break;
                            }
                            v90 = v101;
                        }
                    }
                    sub_141ffbde0(&g_14a1f2270, v90);
                    v102 = *(uint32_u *)&g_14a1f2270;
                    v88 = *(ptr_u *)&g_14a1f2278;
                    *(uint32_u *)local_90 = *(uint32_u *)&g_14a1f22b4;
                    v103 = v102 << 4;
                    if (v90 == v103) {
                        v94 = v102;
                        v95 = v90;
                    } else {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v88 + (uint64_t)(v90 >> 4) * 0x9d90 + (v90 & 0xf)))) {
                                v94 = v102;
                                v95 = v103;
                                break;
                            }
                            v104 = v90 + 1;
                            if (v103 == v104) {
                                v95 = v103;
                                v94 = v102;
                                v90 = v95;
                                break;
                            }
                            v90 = v104;
                        }
                    }
                continue_b124:
                    v105 = (v90 & 0xf) * 2520 + (uint64_t)(v90 >> 4) * 0x9d90;
                    v93 = (uint64_t)v88 + v105 + 16;
                } while (v105 != (uint64_t)(v94 & 0xfffffff) * 0x9d90);
            }
            sub_140323580(&g_148001d20);
            v106 = *(uint32_u *)&g_14a1f2260;
            if (v106 != 0) {
                v107 = *(ptr_u *)&g_14a1f2268;
                v108 = 0;
                do {
                    v109 = v107 + v108;
                    if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                        *(uint8_t *)v109 = 128;
                    }
                    v110 = v109 + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                        *(uint8_t *)v110 = 128;
                    }
                    v111 = v109 + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                        *(uint8_t *)v111 = 128;
                    }
                    v112 = v109 + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                        *(uint8_t *)v112 = 128;
                    }
                    v113 = v109 + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                        *(uint8_t *)v113 = 128;
                    }
                    v114 = v109 + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                        *(uint8_t *)v114 = 128;
                    }
                    v115 = v109 + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                        *(uint8_t *)v115 = 128;
                    }
                    v116 = v109 + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                        *(uint8_t *)v116 = 128;
                    }
                    v117 = v109 + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                        *(uint8_t *)v117 = 128;
                    }
                    v118 = v109 + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                        *(uint8_t *)v118 = 128;
                    }
                    v119 = v109 + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                        *(uint8_t *)v119 = 128;
                    }
                    v120 = v109 + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                        *(uint8_t *)v120 = 128;
                    }
                    v121 = v109 + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                        *(uint8_t *)v121 = 128;
                    }
                    v122 = v109 + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                        *(uint8_t *)v122 = 128;
                    }
                    v123 = v109 + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                        *(uint8_t *)v123 = 128;
                    }
                    v124 = v109 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                        *(uint8_t *)v124 = 128;
                    }
                    v108 = v108 + 80;
                } while (((uint64_t)v106 << 4) + ((uint64_t)v106 << 6) != v108);
            }
            v125 = *(uint32_u *)&g_14a1eccdc;
            *(uint32_u *)&g_14a1f2264 = 0;
            if (v125 != 0) {
                v126 = 0;
                do {
                    sub_145426f00(*(uint32_u *)(*(uint64_u *)&g_14a1ecce0 + (v126 << 3)));
                    v126 = v126 + 1;
                } while (v126 < *(uint32_u *)&g_14a1eccdc);
            }
            if (*(uint32_u *)&g_14a1f18f4 != 0) {
                v127 = 0;
                do {
                    sub_145426f00(*(uint32_u *)(*(uint64_u *)&g_14a1f18f8 + (v127 << 3)));
                    v127 = v127 + 1;
                } while (v127 < *(uint32_u *)&g_14a1f18f4);
            }
            v128 = *(uint32_u *)&g_14a1f2280;
            v129 = *(ptr_u *)&g_14a1f2288;
            v130 = v128 << 4;
            if (v130 == 0) {
                v131 = 0;
            } else {
                v131 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v129 + (uint64_t)(v131 >> 4) * 0x9d90 + (v131 & 0xf)))) break;
                    v132 = v131 + 1;
                    if (v130 == v132) {
                        v131 = v130;
                        break;
                    }
                    v131 = v132;
                }
            }
            v133 = (uint64_t)(v128 & 0xfffffff) * 0x9d90;
            v134 = (uint64_t)(v131 >> 4) * 0x9d90 + (v131 & 0xf) * 2520;
            if (v134 != v133) {
                v135 = v134 + 16 + (uint64_t)v129;
                v136 = v133 + 16;
                v137 = v130;
                do {
                    v138 = *(uint32_u *)&g_14a1f2260;
                    *(uint64_u *)local_90 = *(uint64_u *)&g_14a1f2268;
                    v139 = v138 - 1;
                    v140 = v131;
                    for (;;) {
                        if (v138 != 0) {
                            v141 = *(uint32_u *)v135 & 0x3fffff;
                            v142 = v141 == 0x3fffff;
                            v143 = v142 ? 0xffffffff : v141;
                            *(uint8_t *)local_88 = v141 != 0x3fffff;
                            v144 = (uint8_t)v143 & 0x7f;
                            v145 = v143 >> 7;
                            for (;;) {
                                *(uint32_u *)&local_80[8] = v139;
                                v146 = v145 & v139;
                                v147 = (uint64_t)v146 * 80;
                                v148 = *(uint128_t *)(*(uint64_u *)local_90 + v147);
                                v149 = movemask8x16(v_eq8x16(v148, v_shuffle8x16(v144, v144, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v149 != 0) {
                                    v150 = v147 + *(uint64_u *)local_90;
                                    v151 = (uint16_t)v149;
                                    for (;;) {
                                        *(uint64_u *)&local_80[16] = v136;
                                        *(uint32_u *)&local_80[28] = v151;
                                        v152 = ctz32(v151);
                                        v153 = *(uint32_u *)(v150 + (v152 << 2) + 16);
                                        *(uint64_u *)&local_80[32] = v152;
                                        v154 = v153 & 0x3fffff;
                                        if ((uint8_t)(v154 != 0x3fffff ? (uint32_t)((v141 == v154) & *(uint8_t *)local_88) : (uint32_t)v142) != 0) {
                                            if (((uint32_t)*(uint64_u *)&local_80[32] | (v146 << 4)) == -1) {
                                                v131 = v140;
                                                goto break_b223;
                                            }
                                            v139 = *(uint32_u *)&local_80[8];
                                            v155 = v137;
                                            if (v140 == v137) goto continue_b220;
                                            v156 = v140 + 1;
                                            for (;;) {
                                                if (v156 >= v137) {
                                                    if (v156 == v137) break;
                                                } else if (!sub_overflow_s8(0, *(uint8_t *)(v129 + (uint64_t)(v156 >> 4) * 0x9d90 + (v156 & 0xf)))) {
                                                    v155 = v156;
                                                    goto continue_b220;
                                                }
                                                v156 = v156 + 1;
                                            }
                                            goto continue_b220;
                                        }
                                        v157 = *(uint32_u *)&local_80[28];
                                        v136 = *(uint64_u *)&local_80[16];
                                        v158 = (v157 - 1) & v157;
                                        if (v158 == 0) break;
                                        v151 = v158;
                                    }
                                }
                                if (movemask8x16(v_select8x16(v148, v_neg8x16(v148), v148) & v_ne8x16(v148, 0)) != 0) {
                                    v131 = v140;
                                    break;
                                }
                                v139 = *(uint32_u *)&local_80[8];
                                v145 = v146 + 1;
                            }
                        }
                    break_b223:
                        if (v131 == v137) {
                            v131 = v137;
                        } else {
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v129 + (uint64_t)(v131 >> 4) * 0x9d90 + (v131 & 0xf)))) break;
                                v159 = v131 + 1;
                                if (v137 == v159) {
                                    v131 = v137;
                                    break;
                                }
                                v131 = v159;
                            }
                        }
                        sub_141ffbde0(&g_14a1f2280, v131);
                        v160 = *(uint32_u *)&g_14a1f2280;
                        v129 = *(ptr_u *)&g_14a1f2288;
                        v161 = v160 << 4;
                        if (v131 == v161) break;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v129 + (uint64_t)(v131 >> 4) * 0x9d90 + (v131 & 0xf)))) goto break_b231;
                            v162 = v131 + 1;
                            if (v161 == v162) {
                                v131 = v161;
                                goto break_b231;
                            }
                            v131 = v162;
                        }
                    continue_b220:
                        v163 = (uint64_t)(v155 >> 4) * 0x9d90 + (v155 & 0xf) * 2520;
                        v136 = *(uint64_u *)&local_80[16];
                        if (v163 + 16 == v136) goto L_b173;
                        v135 = (uint64_t)v129 + v163 + 16;
                        v140 = v155;
                    }
                break_b231:
                    v164 = (uint64_t)(v160 & 0xfffffff) * 0x9d90;
                    v165 = (v131 & 0xf) * 2520 + (uint64_t)(v131 >> 4) * 0x9d90;
                    v135 = (uint64_t)v129 + v165 + 16;
                    v136 = v164 + 16;
                    v137 = v161;
                } while (v165 != v164);
            }
        L_b173:
            sub_145572850(*(uint32_u *)&g_14a1f2270, *(uint64_u *)&g_14a1f2278);
            sub_145572850(*(uint32_u *)&g_14a1f2280, *(uint64_u *)&g_14a1f2288);
            v166 = *(uint32_u *)&g_149293d98;
            v167 = f32_to_i64_trunc((float)(int64_t)(uint64_t)v166 * 0.5f);
            sub_145357a20(&g_14a1f2270, v167, __noarg, __noarg);
            v168 = v166 - v167;
            sub_145357a20(&g_14a1f2280, v168, __noarg, __noarg);
            v169 = *(uint32_u *)&g_14a210be8;
            for (;;) {
            continue_b174:
                if ((v169 & 0x10000ff) == 0) {
                    v170 = *(uint32_u *)&g_14a210be8;
                    v171 = v169 == v170;
                    *(uint32_u *)&g_14a210be8 = v171 ? v169 | 0x1000000 : v170;
                    if (v169 != v170) {
                        v169 = v171 ? (uint64_t)v169 : (uint64_t)v170;
                        continue;
                    }
                    v172 = *(uint32_u *)&g_14a210bdc - 1;
                    if (v172 < 0) {
                        sub_140465670(&g_14a210be8);
                        sub_145256ba0(&g_147f4ace0); return;
                    }
                    v173 = (uint64_t)(uint32_t)v172 + 1;
                    for (;;) {
                        v174 = *(ptr_u *)&g_14a210be0;
                        v175 = v174 + (v173 << 3);
                        v176 = *(uint32_u *)(v175 - 4);
                        if (sub_1452b6800(v176) == 0) {
                            if (sub_1452b6870(v176) == 0) {
                                v177 = *(uint32_u *)&g_14a210bdc;
                                if ((uint32_t)v173 == v177) {
                                    v178 = v173;
                                } else {
                                    *(uint64_u *)(v175 - 8) = *(uint64_u *)(v174 + ((uint64_t)(v177 - 1) << 3));
                                    v178 = *(uint32_u *)&g_14a210bdc;
                                }
                                *(uint32_u *)&g_14a210bdc = v178 - 1;
                                goto continue_b194;
                            }
                        }
                        sub_1452569d0(&g_147f4ace0, *(uint32_u *)(v175 - 8));
                    continue_b194:
                        if (v173 > 1) {
                            v173 = v173 - 1;
                        } else {
                            break;
                        }
                    }
                    sub_140465670(&g_14a210be8);
                    sub_145256ba0(&g_147f4ace0); return;
                }
                v179 = v169;
                v180 = *(uint32_u *)&g_14a210be8;
                v181 = v169 == v180;
                *(uint32_u *)&g_14a210be8 = v181 ? v169 + 0x10000 : v180;
                if (v169 != v180) {
                    v169 = v181 ? v179 : (uint64_t)v180;
                    continue;
                }
                v182 = ((uint32_t)*(uint64_u *)&g_14a210bf8 >> 7) & 0xffffff;
                v183 = *(uint64_u *)&g_14a210bf8;
                v184 = v182;
                while (v184 != 0) {
                    if (v183 < 4294967296) {
                        pause();
                        v183 = *(uint64_u *)&g_14a210bf8;
                    } else {
                        v185 = *(uint64_u *)&g_14a210bf8;
                        v186 = v183 == v185;
                        *(uint64_u *)&g_14a210bf8 = v186 ? v183 + -4294967296 : v185;
                        v187 = v186 ? v183 : v185;
                        if (v183 == v187) {
                            v169 = v179;
                            goto continue_b174;
                        }
                        v183 = v187;
                    }
                    v184 = v184 - 1;
                }
                v188 = *(uint64_u *)&g_14a210bf8;
                do {
                    *(uint64_u *)local_80 = v188;
                    for (; v188 <= 4294967295; v188 = *(uint64_u *)local_80) {
                        if ((uint8_t)sub_140006180(&g_14a210bf8, 1, local_80) != 0) {
                            v169 = v179;
                            goto continue_b174;
                        }
                    }
                    v189 = *(uint64_u *)&g_14a210bf8;
                    v190 = v188 == v189;
                    *(uint64_u *)&g_14a210bf8 = v190 ? v188 + -4294967296 : v189;
                    v188 = v190 ? v188 : v189;
                } while (*(uint64_u *)local_80 != (uint64_t)v188);
                v169 = v179;
            }
        } else {
            v191 = v84;
            v192 = *(uint32_u *)&g_148001d20;
            v193 = v84 == v192;
            *(uint32_u *)&g_148001d20 = v193 ? v84 + 256 : v192;
            if (v84 != v192) {
                v84 = v193 ? v191 : (uint64_t)v192;
                continue;
            }
            v194 = ((uint32_t)*(uint64_u *)&g_148001d28 >> 7) & 0xffffff;
            v195 = *(uint64_u *)&g_148001d28;
            v196 = v194;
            while (v196 != 0) {
                if (v195 < 4294967296) {
                    pause();
                    v195 = *(uint64_u *)&g_148001d28;
                } else {
                    v197 = *(uint64_u *)&g_148001d28;
                    v198 = v195 == v197;
                    *(uint64_u *)&g_148001d28 = v198 ? v195 + -4294967296 : v197;
                    v199 = v198 ? v195 : v197;
                    if (v195 == v199) {
                        v84 = v191;
                        goto continue_b81;
                    }
                    v195 = v199;
                }
                v196 = v196 - 1;
            }
            v200 = *(uint64_u *)&g_148001d28;
            do {
                *(uint64_u *)local_80 = v200;
                for (; v200 <= 4294967295; v200 = *(uint64_u *)local_80) {
                    if ((uint8_t)sub_140006180(&g_148001d28, 1, local_80) != 0) {
                        v84 = v191;
                        goto continue_b81;
                    }
                }
                v201 = *(uint64_u *)&g_148001d28;
                v202 = v200 == v201;
                *(uint64_u *)&g_148001d28 = v202 ? v200 + -4294967296 : v201;
                v200 = v202 ? v200 : v201;
            } while (*(uint64_u *)local_80 != (uint64_t)v200);
            v84 = v191;
        }
    }
}
