#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401c3050.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1401c2850.h"
#include "unsorted/141d83dd0.h"
#include "unsorted/145085430.h"

void sub_1401c3050(struct s_1401c3050_0 *a1, uint32_t a2, struct s_1401c3050_2 *a3)
{
    uint32_t v1, v2, v5, v6, v17, v24, v25, v26, v27, v28, v32, v33, v34, v35, v37, v38, v39, v41;
    uint64_t v3, v4, v7, v8, v9, v10, v12, v13, v15, v18, v19, v20, v22, v29, v30, v36, v42;
    struct s_1401c3050_33 *v11;
    struct s_1401c3050_34 *v14;
    void *v16, *v21, *v31, *v40;
    struct s_1401c3050_35 *v23;
    uint32_t local_6c;
    uint64_t local_68;
    uint8_t local_60[32];

    v1 = a1->f0x138_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
        local_6c = a2;
        *(uint64_u *)&local_60[24] = v3 + 4084;
        v4 = 0;
        v5 = a2;
        v2 = 0;
        do {
            v6 = v4 + 1;
            if (!((*(uint32_u *)(a1->f0x118_64 + ((uint64_t)((uint32_t)v4 >> 5) << 2)) >> ((uint32_t)v4 & 0x1f)) & 1)) goto continue_b50;
            v7 = a1->f0x108_64 + (uint16_t)v4 * a1->f0x114_32;
            v8 = *(uint64_u *)v7;
            v9 = v8 & 0xffffffffffffff;
            *(uint64_u *)local_60 = v9;
            if (v9 == 0) {
                v2 = v6;
            } else {
                v10 = *(uint64_u *)&g_14abce178;
                if (v5 != 0 || ((v10 + 0x1fffff >= v9) & (v10 <= v9)) == 1) {
                    v11 = (struct s_1401c3050_33 *)a3->f0x10_64;
                    if (v10 <= v9) {
                        if ((*(uint64_u *)&g_14abce180 << 16) + v10 + *(uint64_u *)&g_14abce198 > v9) {
                            if ((*(uint8_t *)v9 & 3) != 0) goto L_b42;
                            if (v10 + 0x1fffff >= v9) goto L_b52;
                            v12 = v9 - *(uint64_u *)&g_1498c41b0;
                            if (v12 > 0xffffff || !((*(uint32_u *)(g_1498c41b8 + (v12 >> 21 << 2)) >> (((uint32_t)v12 >> 16) & 0x1f)) & 1)) {
                                if ((uint8_t)sub_145085430(v9) == 0) goto L_b52;
                                goto L_b42;
                            }
                            if ((*(uint8_t *)(v9 - *(uint64_u *)(v9 - 8) + 8) & 1) != 0) goto L_b42;
                            goto L_b52;
                        }
                    }
                    if (v11->f0x18d0_64 <= v9 && v11->f0x18d8_64 > v9) {
                        v13 = *(int32_u *)*(uint64_u *)&local_60[24];
                        v14 = *(ptr_u *)((void *)v11 + (v13 << 3) + 6112);
                        if (v14 != NULL) {
                            v15 = v14->f0x0_64;
                            if (v15 <= v9 && v14->f0x8_64 > v9) goto L_b39;
                        }
                        v16 = (void *)v11->f0x1838_64;
                        local_68 = v13;
                        v17 = v11->f0x1834_32;
                        if (v17 == 0) {
                            v18 = (uint64_t)v16;
                        } else {
                            v19 = v17;
                            v18 = (uint64_t)v16;
                            do {
                                v20 = v19 >> 1;
                                v21 = (void *)(v18 + (v20 << 4));
                                v22 = *(uint64_u *)v21;
                                v19 = v22 > v9 ? v20 : ~v20 + v19;
                                v18 = v22 <= v9 ? (uint64_t)v21 + 16 : v18;
                            } while ((int64_t)v19 > 0);
                        }
                        *(ptr_u *)&local_60[16] = (void *)v11 + 6176;
                        v23 = (void *)v11 + 6176;
                        for (;;) {
                            v24 = v23->f0x0_32;
                            if (v24 == 0) goto continue_b30;
                            v25 = *(uint32_u *)((v18 == ((uint64_t)v17 << 4) + (uint64_t)v16 ? ((uint64_t)(v17 - 1) << 4) + (uint64_t)v16 : v18 - 16) + 8);
                            v26 = v24 - 1;
                            v27 = ((v25 >> 16) ^ v25) * 0x85ebca6b;
                            v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35;
                            v29 = v11->f0x1828_64;
                            v30 = ((v28 >> 16) ^ v28) & v26;
                            v31 = (void *)(v29 + v30 * 104);
                            v32 = *(uint32_u *)v31;
                            if (v32 != v25) {
                                v33 = v32;
                                for (;;) {
                                    if (v33 == 0) {
                                        if (v11->f0x1824_32 == v24 * 75 / 100) goto continue_b30;
                                        *(uint32_u *)v31 = v25;
                                        v11->f0x1824_32 = v11->f0x1824_32 + 1;
                                        v29 = v11->f0x1828_64;
                                        v34 = v11->f0x1820_32;
                                        v35 = (uint32_t)(((uint64_t)v31 - v29) >> 3) * 0xc4ec4ec5;
                                        if (v34 == v35) {
                                            v36 = v35;
                                            v5 = local_6c;
                                        } else {
                                            v5 = local_6c;
                                            v36 = v35;
                                            for (;;) {
                                                if (*(uint32_u *)(v29 + (uint64_t)(uint32_t)v36 * 104) != 0) break;
                                                v37 = (uint32_t)v36 + 1;
                                                if (v34 == v37) {
                                                    v36 = v34;
                                                    break;
                                                }
                                                v36 = v37;
                                            }
                                        }
                                        *(v256_u *)(v29 + (uint64_t)(uint32_t)v36 * 104 + 72) = v256(0, 0, 0, 0);
                                        goto break_b37;
                                    }
                                    v30 = ((uint32_t)(((uint64_t)v31 - v29 + 104) >> 3) * 0xc4ec4ec5) & v26;
                                    v31 = (void *)(v29 + v30 * 104);
                                    v38 = *(uint32_u *)v31;
                                    if (v38 == v25) break;
                                    v33 = v38;
                                }
                            }
                            if (v24 == (uint32_t)v30) {
                                v36 = v24;
                                v5 = local_6c;
                                break;
                            }
                            v5 = local_6c;
                            for (;;) {
                                v36 = (uint32_t)v30;
                                if (*(uint32_u *)(v29 + v36 * 104) != 0) break;
                                v39 = (uint32_t)v30 + 1;
                                if (v24 == v39) {
                                    v36 = v24;
                                    goto break_b37;
                                }
                                v30 = v39;
                            }
                            break;
                        continue_b30:
                            v23 = *(ptr_u *)&local_60[16];
                            *(uint64_u *)&local_60[8] = v9;
                            sub_141d83dd0(v23, v24 << 1);
                            v9 = *(uint64_u *)&local_60[8];
                        }
                    break_b37:
                        v40 = (void *)(v29 + (uint64_t)(uint32_t)v36 * 104);
                        v14 = v40 + 8;
                        *(ptr_u *)((void *)v11 + (local_68 << 3) + 6112) = v14;
                        v15 = v14->f0x0_64;
                        if (v15 > v9 || *(uint64_u *)(v40 + 16) <= v9) goto L_b42;
                    L_b39:
                        v41 = (v9 - v15) / v14->f0x18_64;
                        if ((*(uint32_u *)(v14->f0x50_64 + ((uint64_t)(v41 >> 5) << 2)) >> (v41 & 0x1f)) & 1) goto L_b42;
                        v8 = *(uint64_u *)v7;
                    L_b52:
                        *(uint64_u *)v7 = v8 & 0xff00000000000000;
                        *(uint64_u *)(v7 + 8) = 0;
                        goto L_b43;
                    }
                L_b42:
                    ((fn_t)*(uint64_u *)a3->f0x0_64)(local_60, a3->f0x8_64, a3->f0x10_64);
                    *(uint64_u *)v7 = (*(uint64_u *)v7 & 0xff00000000000000) | *(uint64_u *)local_60;
                L_b43:
                    if (v5 != 0) {
                        v42 = *(uint64_u *)(v7 + 8);
                        goto L_b47;
                    }
                    v10 = *(uint64_u *)&g_14abce178;
                }
                v42 = *(uint64_u *)(v7 + 8);
                if (((v10 + 0x1fffff >= v42) & (v10 <= v42)) != 1) {
                    v2 = v6;
                    goto continue_b50;
                }
            L_b47:
                if (v42 == 0) {
                    v2 = v6;
                } else {
                    ((fn_t)*(uint64_u *)a3->f0x0_64)(v7 + 8, a3->f0x8_64, a3->f0x10_64);
                    v2 = v6;
                }
            }
        continue_b50:
            v4 = v6;
        } while (v6 != v1);
    }
    a1->f0x138_32 = v2;
    return;
}
