#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402191e0.h"
#include "unsorted/140006180.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140437800.h"
#include "unsorted/140465670.h"
#include "unsorted/14138e0a0.h"

uint64_t sub_1402191e0(struct s_1402191e0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v8, v11, v13, v14, v17, v18, v19, v21, v22, v23, v24, v27, v28, v33, v35, v37;
    bool v3, v34, v39, v43;
    uint64_t v5, v7, v9, v10, v20, v25, v30, v32;
    void *v6, *v15, *v29, *v31;
    uint128_t v12, v16;
    uint8_t v26;
    int64_t v36, v38, v40, v41, v42;
    uint64_t local_48;

    v1 = a1->f0x4070_32;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0x4070_32;
            v3 = v1 == v2;
            a1->f0x4070_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x1850_32;
            v5 = a2 >> 32;
            if (v4 == 0) {
                v6 = (void *)a1->f0x1860_64;
                v7 = v4 << 4;
                v8 = v7;
            } else {
                v9 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v5) * 0x9ddfea08eb382d69;
                v10 = ((v9 >> 47) ^ (v5 ^ v9)) * 0x9ddfea08eb382d69;
                v11 = ((v10 >> 47) ^ v10) * 0xeb382d69;
                v6 = (void *)a1->f0x1860_64;
                v12 = (uint8_t)v11 & 0x7f;
                v13 = v11 >> 7;
                for (;;) {
                    v14 = v13 & (v4 - 1);
                    v15 = v6 + (uint64_t)v14 * 208;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v17 != 0) {
                        v18 = (uint16_t)v17;
                        for (;;) {
                            v19 = ctz32(v18);
                            v20 = (uint64_t)v15 + 16 + (uint64_t)v19 * 12;
                            if (*(uint32_u *)(v20 + 4) == (uint32_t)(a2 >> 32) && *(uint32_u *)v20 == (uint32_t)a2) {
                                v21 = v19 | (v14 << 4);
                                if (v21 == -1) {
                                    v7 = v4 << 4;
                                    v8 = v7;
                                    goto L_b29;
                                }
                                v22 = v4 << 4;
                                if (v21 == v22) {
                                    v8 = v21;
                                    v7 = v21;
                                    goto L_b29;
                                }
                                v8 = v21;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v8 >> 4) * 208 + (v8 & 0xf)))) {
                                        v7 = v22;
                                        goto L_b29;
                                    }
                                    v23 = v8 + 1;
                                    if (v22 == v23) {
                                        v7 = v22;
                                        v8 = v7;
                                        goto L_b29;
                                    }
                                    v8 = v23;
                                }
                            }
                            v24 = (v18 - 1) & v18;
                            if (v24 == 0) break;
                            v18 = v24;
                        }
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                    v13 = v14 + 1;
                }
                v7 = v4 << 4;
                v8 = v7;
            }
        L_b29:
            v25 = (uint64_t)(v8 >> 4) * 208 + (v8 & 0xf) * 12;
            if (v25 == (uint64_t)(v4 & 0xfffffff) * 208) {
                return sub_140465670((void *)a1 + 0x4070);
            }
            v26 = *(uint8_t *)(v6 + (v25 + 16) + 9);
            while ((uint32_t)v7 != v8) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v8 >> 4) * 208 + (v8 & 0xf)))) {
                    v7 = v8;
                    goto L_b42;
                }
                v27 = v8 + 1;
                v8 = v27;
            }
        L_b42:
            sub_14138e620((void *)a1 + 6224, v7);
            if ((v26 & 6) == 0) {
                return sub_140465670((void *)a1 + 0x4070);
            }
            v28 = a1->f0x4_32;
            if (v28 == 0) {
                return sub_140465670((void *)a1 + 0x4070);
            }
            v29 = (void *)a1->f0x8_64;
            v30 = 0;
            do {
                v31 = v29 + v30;
                if (*(uint32_u *)v31 == (uint32_t)a2 && (((uint32_t)1 << ((uint8_t)(a2 >> 32) & 0x1f)) & *(uint8_t *)(v31 + 5)) != 0 && *(int8_t *)(v31 + 4) <= -1) {
                    sub_140437e10(a1, a2, 0);
                    return sub_140465670((void *)a1 + 0x4070);
                }
                v30 = v30 + 24;
            } while (((uint64_t)v28 << 3) + ((uint64_t)v28 << 4) != v30);
            return sub_140465670((void *)a1 + 0x4070);
        }
        v32 = v1;
        v33 = a1->f0x4070_32;
        v34 = v1 == v33;
        a1->f0x4070_32 = v34 ? v1 + 0x10000 : v33;
        if (v1 != v33) {
            v1 = v34 ? v32 : (uint64_t)v33;
            continue;
        }
        v35 = ((uint32_t)a1->f0x4080_64 >> 7) & 0xffffff;
        v36 = a1->f0x4080_64;
        v37 = v35;
        while (v37 != 0) {
            if (v36 < 4294967296) {
                pause();
                v36 = a1->f0x4080_64;
            } else {
                v38 = a1->f0x4080_64;
                v39 = v36 == v38;
                a1->f0x4080_64 = v39 ? v36 + -4294967296 : v38;
                v40 = v39 ? v36 : v38;
                if (v36 == v40) {
                    v1 = v32;
                    goto continue_b1;
                }
                v36 = v40;
            }
            v37 = v37 - 1;
        }
        v41 = a1->f0x4080_64;
        do {
            local_48 = v41;
            for (; v41 <= 4294967295; v41 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 0x4080, 1, &local_48) != 0) {
                    v1 = v32;
                    goto continue_b1;
                }
            }
            v42 = a1->f0x4080_64;
            v43 = v41 == v42;
            a1->f0x4080_64 = v43 ? v41 + -4294967296 : v42;
            v41 = v43 ? v41 : v42;
        } while (local_48 != (uint64_t)v41);
        v1 = v32;
    }
}
