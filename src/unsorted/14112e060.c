#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14112e060.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140006180.h"
#include "unsorted/140014c20.h"
#include "unsorted/140035d60.h"
#include "unsorted/140465670.h"
#include "unsorted/1435ddc40.h"
#include "unsorted/1459427c0.h"

void sub_14112e060(void)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v13, v14, v16, v17, v22, v23, v25, v30, v36, v37, v44, v45,
        v46, v47, v48, v52, v54, v56;
    bool v3, v53, v58, v62;
    void *v5, *v15, *v20, *v34, *v39, *v40;
    uint64_t v9, v18, v19, v24, v26, v27, v28, v29, v31, v32, v33, v38, v41, v42, v49, v50, v51;
    struct s_14112e060_32 *v10;
    struct s_14112e060_33 *v12;
    uint128_t v21, v35;
    struct s_14112e060_34 *v43;
    int64_t v55, v57, v59, v60, v61;
    uint32_t local_5c;
    uint8_t local_58[24];

    v1 = *(uint32_u *)&g_148d45538;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_148d45538;
            v3 = v1 == v2;
            *(uint32_u *)&g_148d45538 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_148d45528;
            v5 = *(ptr_u *)&g_148d45530;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 400 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v7 >> 4) * 400 + (v7 & 0xf) * 24;
            if (v9 != (uint64_t)(v4 & 0xfffffff) * 400) {
                v10 = v5 + (v9 + 16);
                v11 = v6;
                do {
                    v12 = (struct s_14112e060_33 *)v10->f0x10_64;
                    if (v12 != NULL) {
                        if (v12->f0x8_32 == 1) {
                            if ((uint8_t)sub_1435de4e0((uint32_t)sub_1435dde00(*(uint32_u *)v10->f0x8_64)) == 0) {
                                if (v7 != v11) {
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 400 + (v7 & 0xf)))) break;
                                        v13 = v7 + 1;
                                        if (v11 == v13) {
                                            v7 = v11;
                                            break;
                                        }
                                        v7 = v13;
                                    }
                                }
                                v14 = v7 >> 4;
                                v15 = *(ptr_u *)&g_148d45530;
                                v16 = v14;
                                v17 = v7 & 0xf;
                                for (;;) {
                                    v18 = v14;
                                    v19 = v18 * 400;
                                    v20 = v15 + v19;
                                    v21 = *(uint128_t *)v20;
                                    v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                                    v23 = v22 == 0 ? 16 : ctz32(v22);
                                    if (v14 != v16) {
                                        if (v23 == 0) {
                                            v24 = v22;
                                            break;
                                        }
                                        local_5c = v17;
                                        *(ptr_u *)&local_58[8] = v15;
                                        *(ptr_u *)&local_58[16] = v20;
                                        v25 = *(uint32_u *)&g_148d45528;
                                        v24 = (uint64_t)v20 + 16;
                                        v26 = 0;
                                        while ((v27 = *(uint64_u *)v24, v28 = ((v27 >> 33) ^ v27) * 0xff51afd7ed558ccd, v29 = ((v28 >> 33) ^ v28) * 0xc4ceb9fe1a85ec53, v30 = (((uint32_t)(v29 >> 33) ^ (uint32_t)v29) >> 7) & (v25 - 1), v16 - v30 + (v16 < v30 ? v25 : 0) > (v14 < v30 ? v25 : 0) + (v14 - v30))) {
                                            v26 = v26 + 1;
                                            v24 = v24 + 24;
                                            if (v23 == v26) {
                                                v31 = v23;
                                                v15 = *(ptr_u *)&local_58[8];
                                                v17 = local_5c;
                                                goto L_b51;
                                            }
                                        }
                                        v32 = local_5c;
                                        v33 = *(uint64_u *)&local_58[8] + (uint64_t)v16 * 400;
                                        *(uint8_t *)(v32 + v33) = *(uint8_t *)(*(uint64_u *)&local_58[16] + v26);
                                        v34 = (void *)(v33 + v32 * 24);
                                        *(uint64_u *)(v34 + 16) = *(uint64_u *)v24;
                                        sub_1459427c0(v34 + 24, v24 + 8);
                                        v15 = *(ptr_u *)&g_148d45530;
                                        v20 = v15 + v19;
                                        v35 = *(uint128_t *)v20;
                                        v36 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                                        v31 = v36 == 0 ? 16 : ctz32(v36);
                                        v24 = __clobbered_rdx;
                                    } else {
                                        v31 = v23;
                                        v26 = v17;
                                        v24 = v22;
                                    }
                                    v37 = v31 - 1;
                                    if (v37 != (uint32_t)v26) {
                                        v38 = (uint32_t)v26;
                                        *(uint8_t *)(v20 + v38) = *(uint8_t *)(v20 + v37);
                                        v39 = v20 + (uint64_t)v37 * 24;
                                        v40 = v20 + v38 * 24;
                                        *(uint64_u *)(v40 + 16) = *(uint64_u *)(v39 + 16);
                                        sub_1459427c0(v40 + 24, v39 + 24);
                                        v15 = *(ptr_u *)&g_148d45530;
                                        v16 = v18;
                                        v17 = v37;
                                        v24 = __clobbered_rdx;
                                    } else {
                                        v16 = v18;
                                        v17 = v26;
                                    }
                                L_b51:
                                    if ((uint32_t)v31 != 16) break;
                                    v14 = (v14 + 1) & (*(uint32_u *)&g_148d45528 - 1);
                                }
                                v41 = v17;
                                v42 = (uint64_t)v16 * 400 + (uint64_t)v15;
                                *(uint8_t *)(v41 + v42) = 128;
                                v43 = *(ptr_u *)(v42 + v41 * 24 + 32);
                                if (v43 != NULL) {
                                    v44 = v43->f0x8_32;
                                    v43->f0x8_32 = v44 - 1;
                                    if (v44 == 1) {
                                        VCALL(v43, 1)(v43, v24, v15);
                                        v45 = v43->f0xc_32;
                                        v43->f0xc_32 = v45 - 1;
                                        if (v45 == 1) {
                                            VCALL(v43, 2)(v43);
                                        }
                                    }
                                }
                                *(uint32_u *)&g_148d4552c = *(uint32_u *)&g_148d4552c - 1;
                                v5 = *(ptr_u *)&g_148d45530;
                                v46 = *(uint32_u *)&g_148d45528 << 4;
                                if (v7 == v46) {
                                    v11 = v7;
                                    goto continue_b35;
                                }
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 400 + (v7 & 0xf)))) {
                                        v11 = v46;
                                        goto continue_b35;
                                    }
                                    v47 = v7 + 1;
                                    if (v46 == v47) {
                                        v11 = v46;
                                        v7 = v11;
                                        goto continue_b35;
                                    }
                                    v7 = v47;
                                }
                            }
                        }
                    }
                    if (v7 != v11) {
                        for (;;) {
                            v48 = v7 + 1;
                            if (v48 >= v11) {
                                if (v48 == v11) break;
                                v7 = v48;
                            } else {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v48 >> 4) * 400 + (v48 & 0xf)))) {
                                    v7 = v48;
                                    goto continue_b35;
                                }
                                v7 = v48;
                            }
                        }
                        v7 = v11;
                    } else {
                        v11 = v7;
                    }
                continue_b35:
                    v49 = (uint64_t)(v7 >> 4) * 400 + (uint64_t)v5 + (uint64_t)(v7 & 0xf) * 24;
                    v10 = (struct s_14112e060_32 *)(v49 + 16);
                } while (v49 != (uint64_t)(*(uint32_u *)&g_148d45528 & 0xfffffff) * 400 + *(uint64_u *)&g_148d45530);
            }
            v50 = (*(uint32_u *)&g_14a9437ac & 1) << 8;
            *(uint64_u *)(g_148d45308 + v50) = 0;
            *(uint64_u *)(g_148d45310 + v50) = 0;
            *(uint64_u *)(g_148d45318 + v50) = 0;
            *(uint64_u *)(g_148d45320 + v50) = 0;
            *(uint64_u *)(g_148d45328 + v50) = 0;
            *(uint64_u *)(g_148d45330 + v50) = 0;
            *(uint64_u *)(g_148d45338 + v50) = 0;
            *(uint64_u *)(g_148d45340 + v50) = 0;
            *(uint64_u *)(g_148d45348 + v50) = 0;
            *(uint64_u *)(g_148d45350 + v50) = 0;
            *(uint64_u *)(g_148d45358 + v50) = 0;
            *(uint64_u *)(g_148d45360 + v50) = 0;
            *(uint64_u *)(g_148d45368 + v50) = 0;
            *(uint64_u *)(g_148d45370 + v50) = 0;
            *(uint64_u *)(g_148d45378 + v50) = 0;
            *(uint64_u *)(g_148d45380 + v50) = 0;
            *(uint64_u *)(g_148d45388 + v50) = 0;
            *(uint64_u *)(g_148d45390 + v50) = 0;
            *(uint64_u *)(g_148d45398 + v50) = 0;
            *(uint64_u *)(g_148d453a0 + v50) = 0;
            *(uint64_u *)(g_148d453a8 + v50) = 0;
            *(uint64_u *)(g_148d453b0 + v50) = 0;
            *(uint64_u *)(g_148d453b8 + v50) = 0;
            *(uint64_u *)(g_148d453c0 + v50) = 0;
            *(uint64_u *)(g_148d453c8 + v50) = 0;
            *(uint64_u *)(g_148d453d0 + v50) = 0;
            *(uint64_u *)(g_148d453d8 + v50) = 0;
            *(uint64_u *)(g_148d453e0 + v50) = 0;
            *(uint64_u *)(g_148d453e8 + v50) = 0;
            *(uint64_u *)(g_148d453f0 + v50) = 0;
            *(uint64_u *)(g_148d453f8 + v50) = 0;
            *(uint64_u *)(g_148d45400 + v50) = 0;
            sub_140465670(&g_148d45538); return;
        }
        v51 = v1;
        v52 = *(uint32_u *)&g_148d45538;
        v53 = v1 == v52;
        *(uint32_u *)&g_148d45538 = v53 ? v1 + 0x10000 : v52;
        if (v1 != v52) {
            v1 = v53 ? v51 : (uint64_t)v52;
            continue;
        }
        v54 = ((uint32_t)*(uint64_u *)&g_148d45548 >> 7) & 0xffffff;
        v55 = *(uint64_u *)&g_148d45548;
        v56 = v54;
        while (v56 != 0) {
            if (v55 < 4294967296) {
                pause();
                v55 = *(uint64_u *)&g_148d45548;
            } else {
                v57 = *(uint64_u *)&g_148d45548;
                v58 = v55 == v57;
                *(uint64_u *)&g_148d45548 = v58 ? v55 + -4294967296 : v57;
                v59 = v58 ? v55 : v57;
                if (v55 == v59) {
                    v1 = v51;
                    goto continue_b1;
                }
                v55 = v59;
            }
            v56 = v56 - 1;
        }
        v60 = *(uint64_u *)&g_148d45548;
        do {
            *(uint64_u *)local_58 = v60;
            for (; v60 <= 4294967295; v60 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(&g_148d45548, 1, local_58) != 0) {
                    v1 = v51;
                    goto continue_b1;
                }
            }
            v61 = *(uint64_u *)&g_148d45548;
            v62 = v60 == v61;
            *(uint64_u *)&g_148d45548 = v62 ? v60 + -4294967296 : v61;
            v60 = v62 ? v60 : v61;
        } while (*(uint64_u *)local_58 != (uint64_t)v60);
        v1 = v51;
    }
}
