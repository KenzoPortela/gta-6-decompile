#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c14430.h"
#include "unsorted/140004b40.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140c14570.h"
#include "unsorted/1429eeb80.h"
#include "unsorted/144d9dab0.h"

void sub_140c14430(struct s_140c14430_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v15, v16;
    void *v5, *v9;
    uint128_t v6, v10;

    sub_140004b40(&g_149df78b0);
    v1 = a1->f0x13060_32;
    if (v1 == 0) {
        *(uint128_u *)a2 = 0;
        sub_144d9dab0(&g_149df78b0); return;
    }
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (void *)a1->f0x13068_64;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v5 + (uint64_t)v8 * 1424;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 88) != a3) goto continue_140c14527;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    *(uint128_u *)a2 = 0;
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v15 = *(uint32_u *)(v5 + (uint64_t)(v14 >> 4) * 1424 + (uint64_t)(v13 & 0xf) * 88 + 96);
                if (v15 == 0x34d90761) {
                    sub_140c14570(a1, a2, a3, 0x34d90761);
                    sub_144d9dab0(&g_149df78b0); return;
                }
                if (v15 != 0x41f8f66) {
                    *(uint128_u *)a2 = 0;
                    sub_144d9dab0(&g_149df78b0); return;
                }
                sub_142a06470(a1, a2, a3);
                sub_144d9dab0(&g_149df78b0); return;
            continue_140c14527:
                v16 = (v12 - 1) & v12;
                v12 = v16;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    *(uint128_u *)a2 = 0;
    sub_144d9dab0(&g_149df78b0); return;
}
