#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403ad720.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400b0140.h"
#include "unsorted/14013e7d0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144ecb080.h"
#include "unsorted/144ffe940.h"

void sub_1403ad720(struct s_144ecb080_0 *a1)
{
    sub_1403ad730(a1); return;
}

void sub_1403ad730(struct s_144ecb080_0 *a1)
{
    sub_1403ad750(sub_144ecb080(a1)); return;
}

int8_t sub_1403ad750(struct s_1403ad750_0 *a1)
{
    uint32_t v1;
    struct s_1403ad750_32 *v2;
    uint64_t v3, v4;

    if (a1 != NULL) {
        v1 = a1->f0x7c_32;
        v2 = (struct s_1403ad750_32 *)sub_144ffe940(a1);
        v3 = v1;
    } else {
        v2 = (struct s_1403ad750_32 *)sub_144ffe940(0);
        v3 = 0xffffffff;
    }
    if (v2 != NULL) {
        if ((v2->f0x20ae_8 & 2) != 0) {
            return 2;
        }
    }
    v4 = sub_1403ad7a0(v3);
    return ((uint8_t)v4 << 1) + 1;
}

int32_t sub_1403ad7a0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15;
    void *v6, *v10;
    uint128_t v7, v11;

    sub_140004b40(&g_14856df00);
    v1 = *(uint32_u *)&g_14856df20;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(&g_14856df00);
        return v2;
    }
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_14856df28;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & (v1 - 1);
        v10 = v6 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            for (;;) {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + (v14 << 4) + 16) == a1) {
                    v2 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)((v14 | (v9 << 4)) != -1);
                    sub_144d9dab0(&g_14856df00);
                    return v2;
                }
                v15 = (v13 - 1) & v13;
                if (v15 == 0) break;
                v13 = v15;
            }
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    v2 = 0;
    sub_144d9dab0(&g_14856df00);
    return v2;
}
