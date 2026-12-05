#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14100db40.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

void sub_14100db40(struct s_14100db40_0 *a1, struct s_14100db40_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v11, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v31, v32, v33;
    bool v4;
    void *v9, *v12, *v30;
    uint8_t v10, v15;
    uint128_t v13;
    uint8_t local_51;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = v1 - 1;
            v3 = *(uint32_u *)a3 & 0x3fffff;
            v4 = v3 == 0x3fffff;
            v5 = v4 ? 0xffffffff : v3;
            v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = (void *)a1->f0x8_64;
            v10 = (uint8_t)v8 & 0x7f;
            v11 = (v8 >> 7) & v2;
            for (;;) {
                v12 = v9 + (uint64_t)v11 * 208;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = v3 != 0x3fffff;
                    local_51 = v15;
                    v16 = (uint16_t)v14;
                    for (;;) {
                        v17 = ctz32(v16);
                        v18 = *(uint32_u *)(v12 + 16 + (uint64_t)v17 * 12) & 0x3fffff;
                        if ((uint8_t)(v18 != 0x3fffff ? (uint32_t)((v3 == v18) & v15) : (uint32_t)v4) == 1) {
                            v19 = v1 << 4;
                            v20 = v17 | (v11 << 4);
                            if (v20 == v19) {
                                v21 = v19;
                            } else {
                                v22 = v20;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v22 >> 4) * 208 + (v22 & 0xf)))) {
                                        v21 = v22;
                                        goto L_b17;
                                    }
                                    v23 = v22 + 1;
                                    v22 = v23;
                                } while (v19 != v22);
                                v21 = v19;
                            }
                        L_b17:
                            a2->f0x8_32 = v19;
                            a2->f0xc_32 = v21;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v9;
                            return;
                        }
                        v24 = (v16 - 1) & v16;
                        if (v24 == 0) break;
                        v16 = v24;
                    }
                }
                v25 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v25 != 0) break;
                v11 = (v11 + 1) & v2;
            }
            v26 = a1->f0x4_32;
            if (v26 == v1 * 1392 / 100) {
                v27 = v26;
                goto continue_b22;
            }
            v28 = ctz32(v25);
            *(uint8_t *)(v12 + v28) = v10;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v29 = (v11 << 4) | v28;
            v30 = (void *)a1->f0x8_64;
            v31 = a1->f0x0_32 << 4;
            if (v29 == v31) {
                v32 = v29;
            } else {
                v32 = v29;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v30 + (uint64_t)(v32 >> 4) * 208 + (v32 & 0xf)))) break;
                    v33 = v32 + 1;
                    if (v31 == v33) {
                        v32 = v31;
                        break;
                    }
                    v32 = v33;
                }
            }
            a2->f0x0_64 = (uint64_t)v30;
            a2->f0x8_32 = v31;
            a2->f0xc_32 = v32;
            a2->f0x10_8 = 1;
            break;
        }
        v27 = 0;
    continue_b22:
        sub_14100dd90(a1, v27 << 1);
    }
    return;
}

void sub_14100dd90(struct s_14100dd90_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v9, *v10, *v19, *v26;
    uint32_t v2, v3, v12, v13, v14, v15, v16, v17, v21, v23, v24;
    uint64_t v4, v5, v6, v8, v11, v18, v25;
    uint128_t v20, v22;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 208;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 208;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = v1;
    do {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b10;
            v10 = (void *)a1->f0x8_64;
            v11 = (uint64_t)v7 + 16 + v8 * 12;
            v12 = *(uint32_u *)v11 & 0x3fffff;
            v13 = v12 == 0x3fffff ? 0xffffffff : v12;
            v14 = a1->f0x0_32 - 1;
            v15 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v18 = (v17 >> 7) & v14;
            v19 = v10 + v18 * 208;
            v20 = *(uint128_t *)v19;
            v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
            if (v21 == 0) {
                for (;;) {
                    v18 = ((uint32_t)v18 + 1) & v14;
                    v19 = v10 + v18 * 208;
                    v22 = *(uint128_t *)v19;
                    v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                    if (v23 != 0) {
                        v24 = v23;
                        break;
                    }
                }
            } else {
                v24 = v21;
            }
            v25 = ctz32(v24);
            *(uint8_t *)(v19 + v25) = (uint8_t)v17 & 0x7f;
            v26 = v19 + v25 * 12;
            *(uint32_u *)(v26 + 24) = *(uint32_u *)(v11 + 8);
            *(uint64_u *)(v26 + 16) = *(uint64_u *)v11;
            *(uint8_t *)v9 = 128;
        continue_b10:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 208;
    } while ((uint64_t)v7 != (uint64_t)v2 * 208 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
