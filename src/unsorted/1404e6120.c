#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404e6120.h"
#include "unsorted/140004380.h"
#include "unsorted/14000a040.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400668b0.h"
#include "unsorted/140134770.h"
#include "unsorted/1404181e0.h"
#include "unsorted/140438da0.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/1452d8be0.h"
#include "unsorted/145647140.h"
#include "unsorted/145edb950.h"

void sub_1404e6120(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint8_t v1, v24;
    uint64_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v26, v33, v43, v44, v48, v57, v64,
        v66, v69, v73, v74, v78, v84, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v107, v108, v111;
    int32_t v3, v17, v46, v83, v106;
    void *v16, *v18, *v47, *v70, *v71, *v72, *v75, *v79, *v80, *v82, *v85, *v105;
    uint32_t v19, v20, v21, v22, v23, v25, v28, v29, v30, v31, v32, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v50, v51, v52, v53, v55, v56, v59, v60, v61, v62, v65, v67, v76, v77, v81;
    uint128_t v27, v54, v58;
    struct s_1404e6120_32 *v45, *v49;
    float v63;
    bool v68;
    struct s_1404e6120_33 *v109;
    struct s_1404e6120_34 *v110;
    uint8_t local_e8[15];
    uint8_t local_d9[129];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    v1 = *(uint8_t *)&g_14abbe2e0;
    *(ptr_u *)&local_d9[65] = (void *)sub_145edb950;
    *(ptr_u *)&local_d9[73] = (void *)sub_140004380;
    *(ptr_u *)&local_d9[81] = (void *)sub_140004380;
    if (v1 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            v2 = *(uint32_u *)&g_148570348;
            goto L_b4;
        }
    }
    v2 = *(uint32_u *)&g_148570348;
    if (*(uint32_u *)(g_148570354 + v2 * 0x44c10) != 0) {
    L_b4:
        v3 = *(uint32_u *)(g_148570354 + v2 * 0x44c10);
        if (v3 == 0) {
            v4 = 0;
        } else {
            v5 = (int64_t)v3 * 100 + 86;
            if (v5 < 1479) {
                v4 = 1;
            } else {
                v6 = v5 / 87 - 1;
                v7 = (v6 >> 1) | v6;
                v8 = (v7 >> 2) | v7;
                v9 = (v8 >> 4) | v8;
                v10 = (v9 >> 8) | v9;
                v11 = (v10 >> 16) | v10;
                v4 = (((v11 >> 32) | v11) + 1) >> 4;
            }
        }
        __chkstk();
        v12 = (uint64_t)local_e8 - ((v4 << 4) + (v4 << 6));
        v13 = v4 & 0xffffffff;
        *(uint128_t *)&local_d9[113] = 0;
        *(uint64_u *)&local_d9[121] = v12;
        *(uint32_u *)&local_d9[113] = v4;
        if (v13 != 0) {
            v14 = 0;
            do {
                *(uint64_u *)(v12 + v14) = 0x8080808080808080;
                *(uint64_u *)((void *)(v12 + v14) + 8) = 0x8080808080808080;
                v14 = v14 + 80;
            } while ((v13 << 4) + (v13 << 6) != v14);
        }
        v15 = (uint64_t)(uint32_t)v2 * 0x44c10;
        v16 = *(ptr_u *)(g_148570358 + v15);
        v17 = *(uint32_u *)(g_148570354 + v15);
        if (v17 != 0) {
            v18 = v16;
            do {
                if ((uint32_t)v4 == 0) {
                    __trap("bp");
                }
                v19 = *(uint32_u *)v18;
                v12 = *(uint64_u *)&local_d9[121];
                v20 = v4 - 1;
                v21 = ((v19 >> 16) ^ v19) * 0x85ebca6b;
                v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
                v23 = (v22 >> 16) ^ v22;
                v24 = (uint8_t)v23 & 0x7f;
                v25 = (v23 >> 7) & v20;
                for (;;) {
                    v26 = v12 + (uint64_t)v25 * 80;
                    v27 = *(uint128_t *)v26;
                    v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16((uint128_t)v24, (uint128_t)v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v28 != 0) {
                        v29 = (uint16_t)v28;
                        for (;;) {
                            v30 = ctz32(v29);
                            if (*(uint32_u *)(v26 + ((uint64_t)v30 << 2) + 16) == v19) {
                                v31 = (uint32_t)v4 << 4;
                                v32 = v30 | (v25 << 4);
                                if (v32 == v31) goto continue_b21;
                                v33 = v32;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v33 & 0xf) + ((uint64_t)((uint32_t)v33 >> 4) * 80 + v12)))) goto continue_b21;
                                    if (v31 - 1 == (uint32_t)v33) goto continue_b21;
                                    v33 = (uint32_t)(v33 + 1);
                                }
                            }
                            v34 = (v29 - 1) & v29;
                            if (v34 == 0) break;
                            v29 = v34;
                        }
                    }
                    v35 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                    if (v35 == 0) goto continue_1404e68ba;
                    v36 = *(uint32_u *)&local_d9[117];
                    if (v36 == (uint32_t)v4 * 1392 / 100) break;
                    v37 = ctz32(v35);
                    *(uint8_t *)(v26 + v37) = v24;
                    v38 = (v25 << 4) | v37;
                    *(uint32_u *)&local_d9[117] = v36 + 1;
                    v39 = (uint32_t)v4 << 4;
                    if (v38 == v39) {
                        v40 = v39;
                    } else {
                        v41 = v38;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)((v41 & 0xf) + ((uint64_t)(v41 >> 4) * 80 + v12)))) {
                                v40 = v41;
                                goto L_b20;
                            }
                            v42 = v41 + 1;
                            v41 = v42;
                        } while (v39 != v41);
                        v40 = v39;
                    }
                L_b20:
                    *(uint32_u *)((uint64_t)(v40 >> 4) * 80 + v12 + ((uint64_t)(v40 & 0xf) << 2) + 16) = *(uint32_u *)v18;
                    goto continue_b21;
                continue_1404e68ba:
                    v25 = (v25 + 1) & v20;
                }
                __trap("bp");
            continue_b21:
                v18 = v18 + 1100;
            } while ((uint64_t)v18 != (int64_t)v17 * 1100 + (uint64_t)v16);
            v2 = *(uint32_u *)&g_148570348;
        }
        v43 = *(uint32_u *)&g_146b15fa4;
        *(uint64_u *)&local_d9[97] = v43;
        v44 = v43 * 0x44c10;
        *(uint64_u *)&local_d9[105] = v44;
        v45 = *(ptr_u *)(g_148570358 + v44);
        v46 = *(uint32_u *)(g_148570354 + v44);
        *(uint64_u *)&local_d9[89] = v2;
        if (v46 == 0) {
            v47 = *(ptr_u *)&local_d9[105];
        } else {
            v48 = (uint64_t)(uint32_t)v2 * 0x44c10;
            v49 = v45;
            do {
                if ((uint32_t)v4 != 0) {
                    v50 = v49->f0x0_32;
                    v51 = ((v50 >> 16) ^ v50) * 0x85ebca6b;
                    v52 = ((v51 >> 13) ^ v51) * 0xc2b2ae35;
                    v53 = (v52 >> 16) ^ v52;
                    v54 = (uint8_t)v53 & 0x7f;
                    v55 = v53 >> 7;
                    for (;;) {
                        v56 = v55 & (uint32_t)(v4 - 1);
                        v57 = v12 + (uint64_t)v56 * 80;
                        v58 = *(uint128_t *)v57;
                        v59 = movemask8x16(v_eq8x16(v58, v_shuffle8x16(v54, v54, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v59 != 0) {
                            v60 = (uint16_t)v59;
                            do {
                                v61 = ctz32(v60);
                                if (*(uint32_u *)(v57 + ((uint64_t)v61 << 2) + 16) == v50) {
                                    if ((v61 | (v56 << 4)) == -1) goto break_b36;
                                    goto continue_b34;
                                }
                                v62 = (v60 - 1) & v60;
                                v60 = v62;
                            } while (v60 != 0);
                        }
                        if (movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0)) != 0) break;
                        v55 = v56 + 1;
                    }
                }
            break_b36:
                v63 = v49->f0x448_f32 - *(float_u *)&g_14abbef4c;
                v49->f0x448_f32 = v63;
                if (!(v63 > 0.0f)) goto continue_b34;
                v64 = v48 + (uint64_t)g_148570354;
                v65 = *(uint32_u *)(g_148570350 + v48);
                v66 = *(uint32_u *)v64;
                for (;;) {
                    if ((uint32_t)v66 == v65) break;
                    v67 = *(uint32_u *)v64;
                    v68 = (uint32_t)v66 == v67;
                    *(uint32_u *)v64 = v68 ? (uint32_t)(v66 + 1) : v67;
                    v69 = v68 ? v66 : (uint64_t)v67;
                    if ((uint32_t)v66 == v67) {
                        v70 = *(ptr_u *)(g_148570358 + v48);
                        if (v70 == NULL) break;
                        v71 = v70 + (int64_t)(int32_t)v69 * 1100;
                        *(uint32_u *)v71 = v49->f0x0_32;
                        v72 = v71 + 4;
                        *(uint64_u *)v72 = 32;
                        v73 = v49->f0x4_64;
                        if ((uint32_t)(v73 >> 32) == 0) {
                            v74 = v73;
                        } else if ((uint32_t)v73 > 32) {
                            v74 = v73;
                        } else {
                            if ((uint32_t)(v73 >> 32) > 32) {
                                *(uint32_u *)v72 = (uint32_t)(v73 >> 32);
                            }
                            memcpy(v71 + 12, (void *)v49 + 12, (uint64_t)(uint32_t)(v73 >> 32) << 5);
                            v74 = v49->f0x4_64;
                        }
                        *(uint64_u *)v72 = v74;
                        v49->f0x4_64 = 32;
                        v75 = v71 + 1036;
                        *(uint64_u *)v75 = 4;
                        v76 = v49->f0x410_32;
                        v77 = v49->f0x40c_32;
                        if (((v77 > 4) | (v76 == 0)) == 0) {
                            if (v76 > 4) {
                                *(uint32_u *)v75 = v76;
                            }
                            v78 = 1044;
                            do {
                                v79 = (void *)v49 + v78;
                                v80 = v71 + v78;
                                *(uint64_u *)v80 = *(uint64_u *)v79;
                                *(uint32_u *)(v80 + 8) = *(uint32_u *)(v79 + 8);
                                v78 = v78 + 12;
                            } while ((uint64_t)v79 + 12 != (uint64_t)&v49->f0x40c_32 + (uint64_t)v76 * 12 + 8);
                            v81 = v49->f0x40c_32;
                        } else {
                            v81 = v77;
                        }
                        *(uint32_u *)v75 = v81;
                        *(uint32_u *)(v71 + 1040) = v76;
                        v49->f0x40c_64 = 4;
                        *(uint64_u *)(v71 + 1092) = v49->f0x444_64;
                        break;
                    }
                    v66 = v69;
                }
            continue_b34:
                v49 = (void *)v49 + 1100;
            } while ((uint64_t)v49 != (int64_t)v46 * 1100 + (uint64_t)v45);
            v47 = *(ptr_u *)&local_d9[105];
            v45 = *(ptr_u *)(g_148570358 + (uint64_t)v47);
        }
        *(uint32_u *)&g_148570348 = *(uint64_u *)&local_d9[97];
        *(uint32_u *)&g_146b15fa4 = *(uint64_u *)&local_d9[89];
        v82 = (void *)g_148570354 + (uint64_t)v47;
        v83 = *(uint32_u *)v82;
        if (v83 != 0) {
            v84 = 0;
            do {
                v85 = (void *)v45 + v84;
                *(uint64_u *)(v85 + 1036) = 4;
                *(uint64_u *)(v85 + 4) = 32;
                v84 = v84 + 1100;
            } while ((uint64_t)((int64_t)v83 * 1100) != v84);
        }
        *(uint32_u *)v82 = 0;
        if ((uint32_t)v4 != 0) {
            v86 = (uint32_t)v4;
            v87 = 0;
            do {
                v88 = v12 + v87;
                if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                    *(uint8_t *)v88 = 128;
                }
                v89 = v88 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                    *(uint8_t *)v89 = 128;
                }
                v90 = v88 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                    *(uint8_t *)v90 = 128;
                }
                v91 = v88 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                    *(uint8_t *)v91 = 128;
                }
                v92 = v88 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                    *(uint8_t *)v92 = 128;
                }
                v93 = v88 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                    *(uint8_t *)v93 = 128;
                }
                v94 = v88 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                    *(uint8_t *)v94 = 128;
                }
                v95 = v88 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                    *(uint8_t *)v95 = 128;
                }
                v96 = v88 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                    *(uint8_t *)v96 = 128;
                }
                v97 = v88 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                    *(uint8_t *)v97 = 128;
                }
                v98 = v88 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                    *(uint8_t *)v98 = 128;
                }
                v99 = v88 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                    *(uint8_t *)v99 = 128;
                }
                v100 = v88 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                    *(uint8_t *)v100 = 128;
                }
                v101 = v88 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                    *(uint8_t *)v101 = 128;
                }
                v102 = v88 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                    *(uint8_t *)v102 = 128;
                }
                v103 = v88 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                    *(uint8_t *)v103 = 128;
                }
                v87 = v87 + 80;
            } while ((v86 << 4) + (v86 << 6) != v87);
        }
    }
    v104 = (uint64_t)*(uint32_u *)&g_146b15fa4 * 0x44c10;
    v105 = *(ptr_u *)(g_148570358 + v104);
    v106 = *(uint32_u *)(g_148570354 + v104);
    if (v106 == 0) {
        v107 = (uint64_t)sub_140004380;
        ((fn_t)v107)((uint64_t)local_d9 & 0xfffffffffffffff0);
        return;
    }
    v108 = 0;
    do {
        v109 = (struct s_1404e6120_33 *)sub_1404181e0(*(uint32_u *)(v105 + v108 + 1092));
        if (v109 == NULL) goto continue_b96;
        v110 = (struct s_1404e6120_34 *)sub_1452d8be0(v109->f0x34_32);
        if (v110 == NULL) goto continue_b96;
        v111 = v110->f0x28_64;
        if (v111 != 0) {
            sub_140134770(v111, 0);
        }
    continue_b96:
        v108 = v108 + 1100;
    } while ((uint64_t)((int64_t)v106 * 1100) != v108);
    v107 = *(uint64_u *)&local_d9[81];
    if (v107 == 0) {
        return;
    }
    ((fn_t)v107)((uint64_t)local_d9 & 0xfffffffffffffff0);
    return;
}
