#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407e3cd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140014c20.h"
#include "unsorted/14006b940.h"
#include "unsorted/140465670.h"

void sub_1407e3cd0(struct s_1407e3cd0_0 *a1)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v13, v14, v15, v16, v17, v22, v23, v26, v27, v28, v29, v34,
        v35, v37, v38, v39, v40, v43, v45, v47;
    bool v3, v44, v49, v53;
    void *v5, *v20, *v24;
    uint64_t v9, v12, v18, v19, v25, v30, v31, v32, v36, v41, v42;
    struct s_1407e3cd0_32 *v10;
    uint128_t v21, v33;
    int64_t v46, v48, v50, v51, v52;
    uint8_t local_60[32];

    *(uint32_u *)&local_60[12] = *(uint32_u *)&g_14abbef40;
    v1 = *(uint32_u *)&g_147596418;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_147596418;
            v3 = v1 == v2;
            *(uint32_u *)&g_147596418 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x7340_32;
            v5 = (void *)a1->f0x7348_64;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
            if (v9 == (uint64_t)(v4 & 0xfffffff) * 272) {
                sub_140465670(&g_147596418); return;
            }
            *(ptr_u *)&local_60[16] = a1;
            v10 = v5 + (v9 + 16);
            v11 = v6;
            v12 = v4;
            do {
                if (v10->f0x8_32 + 0x2710 >= *(uint32_u *)&local_60[12]) {
                    if (v7 != v11) {
                        for (;;) {
                            v13 = v7 + 1;
                            if (v13 >= v11) {
                                if (v13 == v11) break;
                                v7 = v13;
                            } else {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v13 >> 4) * 272 + (v13 & 0xf)))) {
                                    v7 = v13;
                                    goto continue_b57;
                                }
                                v7 = v13;
                            }
                        }
                        v7 = v11;
                    } else {
                        v11 = v7;
                    }
                } else {
                    if (v7 != v11) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                            v14 = v7 + 1;
                            if (v11 == v14) {
                                v7 = v11;
                                break;
                            }
                            v7 = v14;
                        }
                    }
                    v15 = v7 >> 4;
                    v16 = v15;
                    v17 = v7 & 0xf;
                    for (;;) {
                        v18 = v15;
                        v19 = v18 * 272;
                        v20 = v5 + v19;
                        v21 = *(uint128_t *)v20;
                        v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                        v23 = v22 == 0 ? 16 : ctz32(v22);
                        if (v15 != v16) {
                            if (v23 == 0) break;
                            *(ptr_u *)&local_60[24] = v5;
                            v24 = v20 + 16;
                            v25 = 0;
                            while ((v26 = *(uint32_u *)v24, v27 = ((v26 >> 16) ^ v26) * 0x85ebca6b, v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35, v29 = ((v28 >> 7) ^ (v28 >> 23)) & (uint32_t)(v12 - 1), (v16 < v29 ? (uint32_t)v12 : 0) + (v16 - v29) > (v15 < v29 ? (uint32_t)v12 : 0) + (v15 - v29))) {
                                v25 = v25 + 1;
                                if (v23 == v25) {
                                    v30 = v23;
                                    a1 = *(ptr_u *)&local_60[16];
                                    v5 = *(ptr_u *)&local_60[24];
                                    goto L_b42;
                                }
                                v24 = v24 + 16;
                            }
                            v31 = v17;
                            a1 = *(ptr_u *)&local_60[16];
                            v32 = *(uint64_u *)&local_60[24] + (uint64_t)v16 * 272;
                            *(uint8_t *)(v31 + v32) = *(uint8_t *)(v20 + v25);
                            *(uint128_u *)((v31 << 4) + v32 + 16) = *(uint128_u *)v24;
                            v5 = (void *)a1->f0x7348_64;
                            v20 = v5 + v19;
                            v33 = *(uint128_t *)v20;
                            v34 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
                            v30 = v34 == 0 ? 16 : ctz32(v34);
                        } else {
                            v30 = v23;
                            v25 = v17;
                        }
                        v35 = v30 - 1;
                        if (v35 != (uint32_t)v25) {
                            v36 = (uint32_t)v25;
                            *(uint8_t *)(v20 + v36) = *(uint8_t *)(v20 + v35);
                            *(uint128_u *)(v20 + (v36 << 4) + 16) = *(uint128_u *)(v20 + ((uint64_t)v35 << 4) + 16);
                            v5 = (void *)a1->f0x7348_64;
                            v16 = v18;
                            v17 = v35;
                        } else {
                            v16 = v18;
                            v17 = v25;
                        }
                    L_b42:
                        if ((uint32_t)v30 != 16) break;
                        v37 = a1->f0x7340_32;
                        v15 = (v15 + 1) & (v37 - 1);
                        v12 = v37;
                    }
                    *(uint8_t *)(v5 + (uint64_t)v16 * 272 + v17) = 128;
                    a1->f0x7344_32 = a1->f0x7344_32 - 1;
                    v38 = a1->f0x7340_32;
                    v5 = (void *)a1->f0x7348_64;
                    v39 = v38 << 4;
                    if (v7 != v39) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) {
                                v12 = v38;
                                v11 = v39;
                                break;
                            }
                            v40 = v7 + 1;
                            if (v39 == v40) {
                                v11 = v39;
                                v12 = v38;
                                v7 = v11;
                                break;
                            }
                            v7 = v40;
                        }
                    } else {
                        v12 = v38;
                        v11 = v7;
                    }
                }
            continue_b57:
                v41 = (uint8_t)(v7 << 4) + (uint64_t)(v7 >> 4) * 272;
                v10 = v5 + v41 + 16;
            } while (v41 != (uint64_t)((uint32_t)v12 & 0xfffffff) * 272);
            sub_140465670(&g_147596418); return;
        }
        v42 = v1;
        v43 = *(uint32_u *)&g_147596418;
        v44 = v1 == v43;
        *(uint32_u *)&g_147596418 = v44 ? v1 + 0x10000 : v43;
        if (v1 != v43) {
            v1 = v44 ? v42 : (uint64_t)v43;
            continue;
        }
        v45 = ((uint32_t)*(uint64_u *)&g_147596428 >> 7) & 0xffffff;
        v46 = *(uint64_u *)&g_147596428;
        v47 = v45;
        while (v47 != 0) {
            if (v46 < 4294967296) {
                pause();
                v46 = *(uint64_u *)&g_147596428;
            } else {
                v48 = *(uint64_u *)&g_147596428;
                v49 = v46 == v48;
                *(uint64_u *)&g_147596428 = v49 ? v46 + -4294967296 : v48;
                v50 = v49 ? v46 : v48;
                if (v46 == v50) {
                    v1 = v42;
                    goto continue_b1;
                }
                v46 = v50;
            }
            v47 = v47 - 1;
        }
        v51 = *(uint64_u *)&g_147596428;
        do {
            *(uint64_u *)local_60 = v51;
            for (; v51 <= 4294967295; v51 = *(uint64_u *)local_60) {
                if ((uint8_t)sub_140006180(&g_147596428, 1, local_60) != 0) {
                    v1 = v42;
                    goto continue_b1;
                }
            }
            v52 = *(uint64_u *)&g_147596428;
            v53 = v51 == v52;
            *(uint64_u *)&g_147596428 = v53 ? v51 + -4294967296 : v52;
            v51 = v53 ? v51 : v52;
        } while (*(uint64_u *)local_60 != (uint64_t)v51);
        v1 = v42;
    }
}
