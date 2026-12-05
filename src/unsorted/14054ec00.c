#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14054ec00.h"
#include "unsorted/140006180.h"
#include "unsorted/140280040.h"
#include "unsorted/140450c60.h"
#include "unsorted/140450d10.h"
#include "unsorted/140465670.h"
#include "unsorted/14094f5e0.h"
#include "unsorted/1452f4b10.h"
#include "unsorted/1455900e0.h"
#include "unsorted/145590270.h"

void sub_14054ec00(struct s_14054ec00_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v10, v12, v19, v20, v21, v22, v23, v26, v27, v30, v31, v32, v33,
        v34, v36, v39, v40, v43, v44, v45, v46, v47, v49, v50;
    bool v6, v9, v14, v18;
    uint64_t v7, v35, v48;
    int64_t v11, v13, v15, v16, v17;
    void *v24, *v28, *v37, *v41;
    uint128_t v25, v29, v38, v42;
    uint8_t local_50[16];

    v1 = a1->f0x50_32;
    if ((uint16_t)v1 != 0x4000) {
        v2 = a1->f0x30_32;
        v3 = v2 & 0x3fffff;
        if (v3 != 0x3fffff) {
            *(uint32_u *)&local_50[8] = v2;
            *(uint32_u *)&local_50[12] = a2;
            v4 = *(uint32_u *)&g_1498e6bb0;
            for (;;) {
                if ((v4 & 0x10000ff) == 0) {
                    v5 = *(uint32_u *)&g_1498e6bb0;
                    v6 = v4 == v5;
                    *(uint32_u *)&g_1498e6bb0 = v6 ? v4 | 0x1000000 : v5;
                    if (v4 == v5) break;
                    v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                } else {
                    v7 = v4;
                    v8 = *(uint32_u *)&g_1498e6bb0;
                    v9 = v4 == v8;
                    *(uint32_u *)&g_1498e6bb0 = v9 ? v4 + 0x10000 : v8;
                    if (v4 != v8) {
                        v4 = v9 ? v7 : (uint64_t)v8;
                        continue;
                    }
                    v10 = ((uint32_t)*(uint64_u *)&g_1498e6bc0 >> 7) & 0xffffff;
                    v11 = *(uint64_u *)&g_1498e6bc0;
                    v12 = v10;
                    while (v12 != 0) {
                        if (v11 < 4294967296) {
                            pause();
                            v11 = *(uint64_u *)&g_1498e6bc0;
                        } else {
                            v13 = *(uint64_u *)&g_1498e6bc0;
                            v14 = v11 == v13;
                            *(uint64_u *)&g_1498e6bc0 = v14 ? v11 + -4294967296 : v13;
                            v15 = v14 ? v11 : v13;
                            if (v11 == v15) goto L_b18;
                            v11 = v15;
                        }
                        v12 = v12 - 1;
                    }
                    v16 = *(uint64_u *)&g_1498e6bc0;
                    do {
                        *(uint64_u *)local_50 = v16;
                        for (; v16 <= 4294967295; v16 = *(uint64_u *)local_50) {
                            if ((uint8_t)sub_140006180(&g_1498e6bc0, 1, local_50) != 0) goto L_b18;
                        }
                        v17 = *(uint64_u *)&g_1498e6bc0;
                        v18 = v16 == v17;
                        *(uint64_u *)&g_1498e6bc0 = v18 ? v16 + -4294967296 : v17;
                        v16 = v18 ? v16 : v17;
                    } while (*(uint64_u *)local_50 != (uint64_t)v16);
                L_b18:
                    v4 = v7;
                }
            }
            v19 = *(uint32_u *)&g_1498e6bd0;
            v20 = *(uint32_u *)&local_50[12];
            if (v19 != 0) {
                v21 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
                v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
                v23 = (v22 >> 16) ^ v22;
                v24 = *(ptr_u *)&g_1498e6be0;
                v25 = (uint8_t)v23 & 0x7f;
                v26 = v23 >> 7;
                for (;;) {
                    v27 = v26 & (v19 - 1);
                    v28 = v24 + (uint64_t)v27 * 5392;
                    v29 = *(uint128_t *)v28;
                    v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v30 != 0) {
                        v31 = (uint16_t)v30;
                        do {
                            v32 = ctz32(v31);
                            v33 = *(uint32_u *)(v28 + 16 + (uint64_t)v32 * 336);
                            if (v33 == -49152 || v33 != v1) goto continue_14054edc4;
                            v34 = (v27 << 4) | v32;
                            if (v34 == -1) goto break_b39;
                            v35 = (uint64_t)(v32 & 0xf) * 336 + ((uint64_t)v24 + (uint64_t)(v34 >> 4) * 5392);
                            v36 = *(uint32_u *)(v35 + 32);
                            if (v36 == 0) goto break_b39;
                            v37 = *(ptr_u *)(v35 + 48);
                            v38 = (uint8_t)*(uint32_u *)&local_50[8] & 0x7f;
                            v39 = v3 >> 7;
                            for (;;) {
                                v40 = v39 & (v36 - 1);
                                v41 = v37 + (uint64_t)v40 * 144;
                                v42 = *(uint128_t *)v41;
                                v43 = movemask8x16(v_eq8x16(v42, v_shuffle8x16(v38, v38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v43 != 0) {
                                    v44 = (uint16_t)v43;
                                    do {
                                        v45 = ctz32(v44);
                                        v46 = *(uint32_u *)(v41 + ((uint64_t)v45 << 3) + 16) & 0x3fffff;
                                        if (v46 == 0x3fffff || v3 != v46) goto continue_14054ee75;
                                        v47 = (v40 << 4) | v45;
                                        if (v47 == -1) goto break_b39;
                                        v48 = (uint64_t)v37 + (uint64_t)(v47 >> 4) * 144 + ((uint64_t)(v45 & 0xf) << 3) + 20;
                                        *(uint32_u *)v48 = *(uint32_u *)v48 - 1;
                                        goto break_b39;
                                    continue_14054ee75:
                                        v49 = (v44 - 1) & v44;
                                        v44 = v49;
                                    } while (v44 != 0);
                                }
                                if (movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0)) != 0) goto break_b39;
                                v39 = v40 + 1;
                            }
                        continue_14054edc4:
                            v50 = (v31 - 1) & v31;
                            v31 = v50;
                        } while (v31 != 0);
                    }
                    if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) break;
                    v26 = v27 + 1;
                }
            }
        break_b39:
            sub_140465670(&g_1498e6bb0);
            a2 = v20;
        }
    }
    if (a1->f0x1c_16 != 0xffff && a1->f0x1e_16 != 0xffff) {
        sub_14094fe60((void *)a1 + 28);
        a2 = (uint32_t)a2;
    }
    a1->f0x30_32 = 0x3fffff;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    sub_140450c60(a1, a2);
    a1->f0x0_8 = a1->f0x0_8 & 0xdf;
    sub_1455900e0(a1);
    sub_1452f4b10(a1, 1);
    sub_145590270(a1); return;
}
