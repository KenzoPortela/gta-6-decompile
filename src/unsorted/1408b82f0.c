#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408b82f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140007980.h"
#include "unsorted/140077680.h"
#include "unsorted/140094900.h"
#include "unsorted/140188d30.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140a36880.h"
#include "unsorted/1441af190.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452e25d0.h"

void sub_1408b82f0(struct s_1408b8300_0 *a1)
{
    sub_1408b8300(a1); return;
}

void sub_1408b8300(struct s_1408b8300_0 *a1)
{
    struct s_1408b8300_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v7;
    bool v8;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    sub_1408b84c0(*(uint64_u *)&g_149ab14a8, a1->f0x0_64);
    sub_1408b83f0(a1);
    v1 = *(ptr_u *)&g_149ab1460;
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v3 & 0xffffff) | (v5 & 0x7f000000);
        v7 = v1->f0x20_64;
        v8 = v3 == v7;
        v1->f0x20_64 = v8 ? ((v3 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v3 != v7) {
            v3 = v8 ? v3 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, a1); return;
    }
    return;
}

void sub_1408b83f0(struct s_1408b83f0_0 *a1)
{
    struct s_1452e2b10_0 *v1;
    uint64_t v2;

    sub_1408b8450(a1);
    v1 = (struct s_1452e2b10_0 *)a1->f0x48_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1452e2b10(v1, a1->f0x40_16);
    }
    a1->f0x48_64 = 0;
    a1->f0xc_32 = 0;
    v2 = a1->f0x10_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

void sub_1408b8450(struct s_1408b8450_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    uint8_t local_38[9];
    uint8_t local_28[32];

    v1 = a1->f0x48_64;
    if (v1 != 0) {
        v2 = a1->f0x68_8;
        *(uint64_u *)local_38 = v1;
        *(uint8_t *)&local_38[8] = v2;
        *(ptr_u *)local_28 = local_38;
        *(ptr_u *)&local_28[8] = (void *)sub_1441af190;
        *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_28);
        sub_140a41210((void *)a1 + 64, 0);
    }
    return;
}

void sub_1408b84c0(struct s_1408b84c0_0 *a1, uint64_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12, v13, v14, v20, v21, v24, v29, v30, v32, v33;
    void *v2, *v6, *v18, *v22, *v27;
    uint128_t v3, v7, v19, v28;
    uint64_t v15, v16, v17, v23, v25, v26, v31;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = (uint32_t)a2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 272;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v8 != 0), 0)) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint64_u *)(v6 + 16 + (v10 << 4)) != a2) goto continue_1408b85d2;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return;
                }
                v12 = v11 >> 4;
                v13 = v12;
                v14 = v10 & 0xf;
                v15 = v1;
                for (;;) {
                    v16 = v12;
                    v17 = v16 * 272;
                    v18 = v2 + v17;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                    v21 = v20 == 0 ? 16 : ctz32(v20);
                    if (__builtin_expect(!!(v12 != v13), 0)) {
                        if (v21 == 0) break;
                        v22 = v18 + 16;
                        v23 = 0;
                        while ((v24 = (*(uint32_u *)v22 >> 7) & (uint32_t)(v15 - 1), v13 - v24 + (v13 < v24 ? (uint32_t)v15 : 0) > v12 - v24 + (v12 < v24 ? (uint32_t)v15 : 0))) {
                            v23 = v23 + 1;
                            if (v21 == v23) {
                                v25 = v21;
                                goto L_b11;
                            }
                            v22 = v22 + 16;
                        }
                        v26 = v14;
                        v27 = v2 + (uint64_t)v13 * 272;
                        *(uint8_t *)(v27 + v26) = *(uint8_t *)(v18 + v23);
                        *(uint128_u *)(v27 + (v26 << 4) + 16) = *(uint128_u *)v22;
                        v2 = (void *)a1->f0x8_64;
                        v18 = v2 + v17;
                        v28 = *(uint128_t *)v18;
                        v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                        v25 = v29 != 0 ? ctz32(v29) : 16;
                    } else {
                        v25 = v21;
                        v23 = v14;
                    }
                    v30 = v25 - 1;
                    if (v30 == (uint32_t)v23) {
                        v13 = v16;
                        v14 = v23;
                    } else {
                        v31 = (uint32_t)v23;
                        *(uint8_t *)(v18 + v31) = *(uint8_t *)(v18 + v30);
                        *(uint128_u *)(v18 + (v31 << 4) + 16) = *(uint128_u *)(v18 + ((uint64_t)v30 << 4) + 16);
                        v2 = (void *)a1->f0x8_64;
                        v13 = v16;
                        v14 = v30;
                    }
                L_b11:
                    if ((uint32_t)v25 != 16) break;
                    v32 = a1->f0x0_32;
                    v12 = (v12 + 1) & (v32 - 1);
                    v15 = v32;
                }
                *(uint8_t *)(v2 + (uint64_t)v13 * 272 + v14) = 128;
                a1->f0x4_32 = a1->f0x4_32 - 1;
                return;
            continue_1408b85d2:
                v33 = (v9 - 1) & v9;
                v9 = v33;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return;
}
