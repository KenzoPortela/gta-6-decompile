#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404a1d00.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400bf270.h"
#include "unsorted/140198500.h"
#include "unsorted/140280040.h"
#include "unsorted/140f698a0.h"
#include "unsorted/144e929d0.h"
#include "unsorted/144f91750.h"

int8_t sub_1404a1d00(uint32_t a1, struct s_1404a1e60_1 *a2, uint32_t a3)
{
    uint64_t v1, v5, v13;
    uint8_t v2, v3, v11, v12, v14, v15;
    uint32_t v4, v6, v8, v9;
    struct s_1404a1d00_32 *v7;
    void *v10;

    if ((~a3 & 0x3fffff) != 0) {
        v1 = sub_144f91750(a1);
        if (v1 == 0) {
            v2 = __clobbered_rcx;
            v3 = 0;
            return v3 & v2;
        }
        v4 = *(uint32_u *)(v1 + 72);
        if (v4 == 0) {
            v2 = v4;
            v3 = 0;
            return v3 & v2;
        }
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(v1 + (v5 << 2) + 40);
            if ((v6 & 0x3f8000) == 0x148000) break;
            v5 = v5 + 1;
            if (v4 == v5) {
                v2 = v4;
                v3 = 0;
                return v3 & v2;
            }
        }
        v7 = *(ptr_u *)&g_14ab7f7d8;
        v8 = v6 & 0x7fff;
        v9 = ~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32;
        if (v9 != 0) {
            v2 = v9;
            v3 = 0;
            return v3 & v2;
        }
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) {
            v11 = 0;
            v12 = v9;
            return v11 & v12;
        }
        v13 = sub_1404a1e60(*(uint64_u *)(v10 + v8 * v7->f0x8_32), a2, a3);
        v14 = 1;
        v15 = v13;
        return v14 & v15;
    }
    return 0;
}

int8_t sub_1404a1da0(uint32_t a1, void *a2)
{
    struct s_1404a1da0_32 *v1;
    uint32_t v2, v5, v7, v8, v11, v12, v13, v14, v15;
    void *v3, *v9;
    uint64_t v4;
    uint128_t v6, v10;

    v1 = (struct s_1404a1da0_32 *)sub_140f69c70(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x14_32 != 0) {
        return 1;
    }
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(a2 + v4);
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & (v2 - 1);
            v9 = v3 + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 24) != v5) goto continue_1404a1e27;
                    v14 = v8 << 4;
                    if ((v13 | v14) == -1) goto break_1404a1e3c;
                    v1 = (struct s_1404a1da0_32 *)(uint64_t)v14;
                    return 1;
                continue_1404a1e27:
                    v15 = (v12 - 1) & v12;
                    v12 = v15;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    break_1404a1e3c:
        v4 = v4 + 8;
    } while (v4 != 72);
    return 0;
}

int32_t sub_1404a1e60(struct s_1404a1e60_0 *a1, struct s_1404a1e60_1 *a2, uint32_t a3)
{
    uint64_t v1, v3, v6, v7, v9;
    struct s_1404a1e60_32 *v2;
    uint32_t v4, v10;
    void *v5, *v8;
    uint8_t local_50[8];
    uint64_t local_48;

    if (a1 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (struct s_1404a1e60_32 *)sub_144e929d0(a3);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x60_64;
    }
    v4 = a1->f0xc_32;
    if (v4 == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v5 = (void *)a1->f0x10_64;
    v6 = 0;
    v1 = 0;
    v7 = a2->f0x4_32;
    do {
        v8 = v5 + v6;
        sub_140198500(*(uint64_u *)(v8 + 16), local_50);
        if (*(uint64_u *)local_50 != v3 || *(uint32_u *)(v8 + 80) == -1) goto continue_b6;
        v1 = (v1 & 0xffffffffffffff00) | 1;
        if ((uint32_t)v7 <= 5) {
            sub_140198500(*(uint64_u *)(v8 + 8), &local_48);
            v9 = local_48;
            *(uint32_u *)local_50 = 0x3fffff;
            sub_1400bf810(v9, local_50, 0);
            v10 = v7 + 1;
            a2->f0x4_32 = v10;
            *(uint32_u *)((void *)a2 + ((uint64_t)(uint32_t)v7 << 2) + 8) = *(uint32_u *)local_50;
            v7 = v10;
        }
    continue_b6:
        v6 = v6 + 96;
    } while (((uint64_t)v4 << 5) + ((uint64_t)v4 << 6) != v6);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
