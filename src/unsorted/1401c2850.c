#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401c2850.h"
#include "unsorted/1401175d0.h"
#include "unsorted/141d83dd0.h"
#include "unsorted/145085430.h"

int32_t sub_1401c2850(void *a1, uint32_t a2, struct s_1401c2850_2 *a3, uint8_t a4)
{
    void *v1, *v2, *v18, *v23, *v25, *v32, *v42;
    uint32_t v3, v4, v6, v8, v19, v26, v27, v28, v29, v30, v33, v34, v35, v36, v38, v40, v41, v43;
    uint64_t v5, v7, v9, v10, v11, v12, v14, v15, v17, v20, v21, v22, v24, v31, v37, v39, v44;
    struct s_1401c2850_33 *v13;
    struct s_1401c2850_34 *v16;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_50[16];

    local_5c = a2;
    v1 = a1 + ((uint32_t)a4 << 6);
    v2 = v1 + 56;
    v3 = *(uint32_u *)v2;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
        local_60 = v3;
        *(uint64_u *)&local_50[8] = v5 + 4084;
        v6 = 0;
        v7 = v3;
        v4 = 0;
        do {
            v8 = v6 + 1;
            if (!((*(uint32_u *)(*(uint64_u *)(v1 + 24) + ((uint64_t)(v6 >> 5) << 2)) >> (v6 & 0x1f)) & 1)) goto continue_b44;
            v9 = *(uint64_u *)(v1 + 8) + (uint16_t)v6 * *(uint32_u *)(v1 + 20);
            v10 = *(uint64_u *)v9;
            v11 = v10 & 0xffffffffffffff;
            if (v11 == 0) {
                v4 = v8;
                goto continue_b44;
            }
            v12 = *(uint64_u *)&g_14abce178;
            if (local_5c == 0 && ((v12 + 0x1fffff >= v11) & (v12 <= v11)) != 1) {
                v4 = v8;
                goto continue_b44;
            }
            v13 = (struct s_1401c2850_33 *)a3->f0x10_64;
            if (v12 <= v11) {
                if ((*(uint64_u *)&g_14abce180 << 16) + v12 + *(uint64_u *)&g_14abce198 > v11) {
                    if ((*(uint8_t *)v11 & 3) != 0) goto L_b42;
                    if (v12 + 0x1fffff >= v11) {
                        *(uint64_u *)v9 = v10 & 0xff00000000000000;
                        v7 = local_60;
                        v4 = v8;
                        goto continue_b44;
                    }
                    v14 = v11 - *(uint64_u *)&g_1498c41b0;
                    if (v14 > 0xffffff || !((*(uint32_u *)(g_1498c41b8 + (v14 >> 21 << 2)) >> (((uint32_t)v14 >> 16) & 0x1f)) & 1)) {
                        if ((uint8_t)sub_145085430(v11) != 0) goto L_b42;
                        *(uint64_u *)v9 = v10 & 0xff00000000000000;
                        v7 = local_60;
                        v4 = v8;
                        goto continue_b44;
                    }
                    if ((*(uint8_t *)(v11 - *(uint64_u *)(v11 - 8) + 8) & 1) != 0) goto L_b42;
                    *(uint64_u *)v9 = v10 & 0xff00000000000000;
                    v7 = local_60;
                    v4 = v8;
                    goto continue_b44;
                }
            }
            if (v13->f0x18d0_64 <= v11 && v13->f0x18d8_64 > v11) {
                v15 = *(int32_u *)*(uint64_u *)&local_50[8];
                v16 = *(ptr_u *)((void *)v13 + (v15 << 3) + 6112);
                if (v16 != NULL) {
                    v17 = v16->f0x0_64;
                    if (v17 <= v11 && v16->f0x8_64 > v11) goto L_b39;
                }
                local_68 = v15;
                v18 = (void *)v13->f0x1838_64;
                v19 = v13->f0x1834_32;
                if (v19 == 0) {
                    v20 = (uint64_t)v18;
                } else {
                    v21 = v19;
                    v20 = (uint64_t)v18;
                    do {
                        v22 = v21 >> 1;
                        v23 = (void *)(v20 + (v22 << 4));
                        v24 = *(uint64_u *)v23;
                        v21 = v24 > v11 ? v22 : ~v22 + v21;
                        v20 = v24 <= v11 ? (uint64_t)v23 + 16 : v20;
                    } while ((int64_t)v21 > 0);
                }
                local_58 = (uint64_t)&v13->f0x1820_32;
                v25 = (void *)v13 + 6176;
                for (;;) {
                continue_b23:
                    v26 = *(uint32_u *)v25;
                    if (v26 != 0) {
                        v27 = *(uint32_u *)((v20 == ((uint64_t)v19 << 4) + (uint64_t)v18 ? ((uint64_t)(v19 - 1) << 4) + (uint64_t)v18 : v20 - 16) + 8);
                        v28 = v26 - 1;
                        v29 = ((v27 >> 16) ^ v27) * 0x85ebca6b;
                        v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
                        v31 = v13->f0x1828_64;
                        v7 = ((v30 >> 16) ^ v30) & v28;
                        v32 = (void *)(v31 + v7 * 104);
                        v33 = *(uint32_u *)v32;
                        if (v33 != v27) {
                            v34 = v33;
                            for (;;) {
                                if (v34 == 0) {
                                    if (v13->f0x1824_32 == v26 * 75 / 100) {
                                        sub_141d83dd0(local_58, v26 << 1);
                                        v25 = (void *)local_58;
                                        goto continue_b23;
                                    }
                                    *(uint32_u *)v32 = v27;
                                    v13->f0x1824_32 = v13->f0x1824_32 + 1;
                                    v31 = v13->f0x1828_64;
                                    v35 = v13->f0x1820_32;
                                    v36 = (uint32_t)(((uint64_t)v32 - v31) >> 3) * 0xc4ec4ec5;
                                    if (v35 == v36) {
                                        v37 = v36;
                                    } else {
                                        v37 = v36;
                                        for (;;) {
                                            if (*(uint32_u *)(v31 + (uint64_t)(uint32_t)v37 * 104) != 0) break;
                                            v38 = (uint32_t)v37 + 1;
                                            if (v35 == v38) {
                                                v37 = v35;
                                                break;
                                            }
                                            v37 = v38;
                                        }
                                    }
                                    v39 = local_68;
                                    *(v256_u *)(v31 + (uint64_t)(uint32_t)v37 * 104 + 72) = v256(0, 0, 0, 0);
                                    goto break_b37;
                                }
                                v7 = ((uint32_t)(((uint64_t)v32 - v31 + 104) >> 3) * 0xc4ec4ec5) & v28;
                                v32 = (void *)(v31 + v7 * 104);
                                v40 = *(uint32_u *)v32;
                                if (v40 == v27) break;
                                v34 = v40;
                            }
                        }
                        if (v26 == (uint32_t)v7) {
                            v37 = v26;
                            v39 = local_68;
                            break;
                        }
                        v39 = local_68;
                        for (;;) {
                            v37 = (uint32_t)v7;
                            if (*(uint32_u *)(v31 + v37 * 104) != 0) break;
                            v41 = (uint32_t)v7 + 1;
                            if (v26 == v41) {
                                v37 = v26;
                                v7 = v41;
                                goto break_b37;
                            }
                            v7 = v41;
                        }
                        break;
                    }
                    sub_141d83dd0(local_58, v26 << 1);
                    v25 = (void *)local_58;
                }
            break_b37:
                v42 = (void *)(v31 + (uint64_t)(uint32_t)v37 * 104);
                v16 = v42 + 8;
                *(ptr_u *)((void *)v13 + (v39 << 3) + 6112) = v16;
                v17 = v16->f0x0_64;
                if (v17 > v11 || *(uint64_u *)(v42 + 16) <= v11) goto L_b42;
            L_b39:
                v43 = (v11 - v17) / v16->f0x18_64;
                if (!((*(uint32_u *)(v16->f0x50_64 + ((uint64_t)(v43 >> 5) << 2)) >> (v43 & 0x1f)) & 1)) {
                    v44 = *(uint64_u *)v9;
                    *(uint64_u *)v9 = v44 & 0xff00000000000000;
                    v7 = local_60;
                    v4 = v8;
                    goto continue_b44;
                }
            }
        L_b42:
            *(uint64_u *)local_50 = v11;
            ((fn_t)*(uint64_u *)a3->f0x0_64)(local_50, a3->f0x8_64, a3->f0x10_64, v7);
            *(uint64_u *)v9 = (*(uint64_u *)v9 & 0xff00000000000000) | *(uint64_u *)local_50;
            v7 = local_60;
            v4 = v8;
        continue_b44:
            v6 = v8;
        } while (v6 != (uint32_t)v7);
    }
    *(uint32_u *)v2 = v4;
    return v4;
}
