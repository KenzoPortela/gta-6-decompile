#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410c9b80.h"
#include "unsorted/140001000.h"
#include "unsorted/14003ef50.h"
#include "unsorted/14006b940.h"
#include "unsorted/1400b1f90.h"
#include "unsorted/14049de50.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/1452cbb00.h"

void sub_1410c9b80(struct s_1410c9b80_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2, v12, v15;
    struct s_1410c9b80_32 *v3;
    void *v8, *v9, *v10;
    uint8_t v11;
    struct s_1404cc440_0 *v13;
    struct s_1410c9b80_33 *v14;
    struct s_1410c9b80_34 *v16;

    v1 = a1->f0x30_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    v5 = (v4 >> 17) & 0x3ff;
    if (v5 != v1 >> 22) {
        return;
    }
    v6 = v3->f0x30_32;
    v7 = v4 & v6;
    if (v7 != v6) {
        return;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = v8 + (uint32_t)v2 * v3->f0x8_32;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0x34_32;
    if (__builtin_expect(!!((v11 & 6) != 0), 1)) {
        v12 = VTCALL(v10, 44)(v9, v3, v7, v5);
    } else {
        v12 = VTCALL(v10, 45)(v9, 1, v7, v5);
    }
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v12, 44)(v12);
    if ((v11 & 2) != 0) {
        v14 = (struct s_1410c9b80_33 *)sub_144dd9c70(v13, 0xd30a036b);
    } else {
        v14 = (struct s_1410c9b80_33 *)sub_1452cd000(v13, 0xd30a036b);
    }
    if (v14 != NULL) {
        v15 = sub_1410c9ca0(a1->f0x0_32);
        v16 = (struct s_1410c9b80_34 *)sub_1410c9cc0(v14->f0x68_32, v14->f0x70_64, (uint32_t)v15, a1->f0x8_64);
        if (v16 != NULL) {
            *(uint128_t *)v16 = *(uint128_t *)((void *)a1 + 16);
            v16->f0x34_32 = a1->f0x20_32;
            v16->f0x40_32 = *(uint32_u *)&g_14aa31a7c;
        }
    }
    return;
}

int32_t sub_1410c9ca0(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 1;
    if (v1 > 7) {
        v2 = 3;
    } else {
        v2 = *(uint32_u *)(g_146630c40 + ((uint64_t)v1 << 2));
    }
    return v2;
}

void *sub_1410c9cc0(uint64_t a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v11, v12, v13, v14, v15, v16, v19;
    uint128_t v5, v9;
    void *v8, *v18;
    uint64_t v17, v21;
    struct s_1410c9cc0_32 *v20;

    if (__builtin_expect(!!((uint32_t)a1 == 0), 0)) {
        v1 = (uint32_t)a1 << 4;
    } else {
        v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
        v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
        v4 = (v3 >> 16) ^ v3;
        v5 = (uint8_t)v4 & 0x7f;
        v6 = v4 >> 7;
        for (;;) {
            v7 = v6 & (uint32_t)(a1 - 1);
            v8 = a2 + (uint64_t)v7 * 8208;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v8 + 16 + (v12 << 9)) != a3) goto continue_1410c9dda;
                    v13 = v12 | (v7 << 4);
                    if (v13 == -1) {
                        v1 = (uint32_t)a1 << 4;
                        goto L_b9;
                    }
                    v14 = (uint32_t)a1 << 4;
                    if (v13 == v14) {
                        v1 = v13;
                        goto L_b9;
                    }
                    v1 = v13;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v1 >> 4) * 8208 + (v1 & 0xf)))) goto L_b9;
                        v15 = v1 + 1;
                        if (v14 == v15) {
                            v1 = v14;
                            goto L_b9;
                        }
                        v1 = v15;
                    }
                continue_1410c9dda:
                    v16 = (v11 - 1) & v11;
                    v11 = v16;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
        v1 = (uint32_t)a1 << 4;
    }
L_b9:
    v17 = (uint64_t)(v1 >> 4) * 8208 + ((v1 & 0xf) << 9);
    if (v17 == (uint64_t)((uint32_t)a1 & 0xfffffff) * 8208) {
        return NULL;
    }
    v18 = a2 + (v17 + 16);
    v19 = *(uint32_u *)(v18 + 20);
    if (v19 == 0) {
        return NULL;
    }
    v20 = v18 + 32;
    v21 = v19;
    do {
        if (v20->f0x28_32 != -1 && v20->f0x10_64 == a4) {
            return (void *)v20;
        }
        v20 = (void *)v20 + 80;
        v21 = v21 - 1;
    } while (v21 != 0);
    return NULL;
}
