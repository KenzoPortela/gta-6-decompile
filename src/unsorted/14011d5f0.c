#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14011d5f0.h"
#include "unsorted/140006180.h"
#include "unsorted/140465670.h"
#include "unsorted/14206be60.h"

void sub_14011d5f0(struct s_14011d5f0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v9, v11, v12, v14, v15, v18, v19, v20, v21, v22, v23, v24, v26, v28, v29,
        v30, v31, v32, v34, v35, v36, v39, v41, v43, v45;
    bool v5, v42, v47, v51;
    uint64_t v6, v7, v8, v27, v37, v40;
    uint8_t v10;
    void *v13, *v16, *v33, *v38;
    uint128_t v17;
    struct s_14011d5f0_32 *v25;
    int64_t v44, v46, v48, v49, v50;
    uint8_t local_70[24];

    v1 = a1->f0x124_32;
    v2 = a1->f0x122_16;
    *(ptr_u *)&local_70[8] = a1;
    *(uint64_u *)&local_70[16] = (v1 >> 9) & 0x7ff;
    v3 = *(uint32_u *)&g_149fd6300;
    for (;;) {
        if ((v3 & 0x10000ff) == 0) {
            v4 = *(uint32_u *)&g_149fd6300;
            v5 = v3 == v4;
            *(uint32_u *)&g_149fd6300 = v5 ? v3 | 0x1000000 : v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            v6 = ((v2 >> 2 << 11) + *(uint64_u *)&local_70[16]) | ((uint64_t)(v1 >> 20) << 25);
            v7 = ((v1 >> 28) ^ v6) * 0xff51afd7ed558ccd;
            v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
            v9 = (v8 >> 33) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            for (;;) {
                v11 = *(uint32_u *)&g_149fd62f0;
                if (v11 == 0) {
                    v12 = 0;
                } else {
                    v13 = *(ptr_u *)&g_149fd62f8;
                    v14 = v9 >> 7;
                    for (;;) {
                        v15 = v14 & (v11 - 1);
                        v16 = v13 + (uint64_t)v15 * 272;
                        v17 = *(uint128_t *)v16;
                        v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v18 != 0) {
                            v19 = (uint16_t)v18;
                            for (;;) {
                                v20 = ctz32(v19);
                                if (*(uint64_u *)(v16 + 16 + (v20 << 4)) == v6) {
                                    v21 = v11 << 4;
                                    v22 = v20 | (v15 << 4);
                                    v23 = v22;
                                    while (v21 != v23) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v13 + (uint64_t)(v23 >> 4) * 272 + (v23 & 0xf)))) break;
                                        v24 = v23 + 1;
                                        v23 = v24;
                                    }
                                    sub_140465670(&g_149fd6300);
                                    v25 = *(ptr_u *)&local_70[8];
                                    v26 = v25->f0x124_32;
                                    v27 = ((uint64_t)((v26 >> 15) & 0x1f) << 3) + (uint64_t)g_149fd6318;
                                    *(uint64_u *)v27 = *(uint64_u *)v27 | ((uint64_t)1 << ((uint8_t)(v26 >> 9) & 0x3f));
                                    return;
                                }
                                v28 = (v19 - 1) & v19;
                                if (v28 == 0) break;
                                v19 = v28;
                            }
                        }
                        v29 = movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0));
                        if (v29 != 0) break;
                        v14 = v15 + 1;
                    }
                    v30 = *(uint32_u *)&g_149fd62f4;
                    if (v30 != v11 * 1392 / 100) {
                        v31 = ctz32(v29);
                        *(uint8_t *)(v16 + v31) = v10;
                        *(uint32_u *)&g_149fd62f4 = *(uint32_u *)&g_149fd62f4 + 1;
                        v32 = (v15 << 4) | v31;
                        v33 = *(ptr_u *)&g_149fd62f8;
                        v34 = *(uint32_u *)&g_149fd62f0 << 4;
                        if (v32 == v34) {
                            v35 = v32;
                        } else {
                            v35 = v32;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v33 + (uint64_t)(v35 >> 4) * 272 + (v35 & 0xf)))) break;
                                v36 = v35 + 1;
                                if (v34 == v36) {
                                    v35 = v34;
                                    break;
                                }
                                v35 = v36;
                            }
                        }
                        v37 = ((v35 & 0xf) << 4) + ((uint64_t)v33 + (uint64_t)(v35 >> 4) * 272);
                        *(uint64_u *)(v37 + 16) = v6;
                        v38 = (void *)(v37 + 24);
                        *(uint32_u *)v38 = 0;
                        sub_140465670(&g_149fd6300);
                        v25 = *(ptr_u *)&local_70[8];
                        v39 = *(uint32_u *)&g_149fd6418;
                        *(uint32_u *)&g_149fd6418 = v39 + (v25->f0x124_32 >> 20);
                        *(uint32_u *)v38 = v39;
                        break;
                    }
                    v12 = v30;
                }
                sub_14206be60(v12 << 1);
            }
            v26 = v25->f0x124_32;
            v27 = ((uint64_t)((v26 >> 15) & 0x1f) << 3) + (uint64_t)g_149fd6318;
            *(uint64_u *)v27 = *(uint64_u *)v27 | ((uint64_t)1 << ((uint8_t)(v26 >> 9) & 0x3f));
            return;
        }
        v40 = v3;
        v41 = *(uint32_u *)&g_149fd6300;
        v42 = v3 == v41;
        *(uint32_u *)&g_149fd6300 = v42 ? v3 + 0x10000 : v41;
        if (v3 != v41) {
            v3 = v42 ? v40 : (uint64_t)v41;
            continue;
        }
        v43 = ((uint32_t)*(uint64_u *)&g_149fd6310 >> 7) & 0xffffff;
        v44 = *(uint64_u *)&g_149fd6310;
        v45 = v43;
        while (v45 != 0) {
            if (v44 < 4294967296) {
                pause();
                v44 = *(uint64_u *)&g_149fd6310;
            } else {
                v46 = *(uint64_u *)&g_149fd6310;
                v47 = v44 == v46;
                *(uint64_u *)&g_149fd6310 = v47 ? v44 + -4294967296 : v46;
                v48 = v47 ? v44 : v46;
                if (v44 == v48) goto L_b16;
                v44 = v48;
            }
            v45 = v45 - 1;
        }
        v49 = *(uint64_u *)&g_149fd6310;
        do {
            *(uint64_u *)local_70 = v49;
            for (; v49 <= 4294967295; v49 = *(uint64_u *)local_70) {
                if ((uint8_t)sub_140006180(&g_149fd6310, 1, local_70) != 0) goto L_b16;
            }
            v50 = *(uint64_u *)&g_149fd6310;
            v51 = v49 == v50;
            *(uint64_u *)&g_149fd6310 = v51 ? v49 + -4294967296 : v50;
            v49 = v51 ? v49 : v50;
        } while (*(uint64_u *)local_70 != (uint64_t)v49);
    L_b16:
        v3 = v40;
    }
}
