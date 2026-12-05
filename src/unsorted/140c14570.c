#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c14570.h"
#include "unsorted/140004b40.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140ee3110.h"
#include "unsorted/144d9dab0.h"

void sub_140c14570(struct s_140c14570_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_140c14570_32 *v1;
    uint128_t v2, v8, v12;
    uint32_t v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v17;
    void *v7, *v11;

    sub_140004b40(&g_149df78b0);
    v1 = (struct s_140c14570_32 *)sub_140ee3110(a1, a3);
    if (v1 == NULL) {
        v2 = 0;
        *(uint128_u *)a2 = v2;
        sub_144d9dab0(&g_149df78b0); return;
    }
    v3 = a1->f0x13070_32;
    if (v3 == 0) {
        v2 = 0;
        *(uint128_u *)a2 = v2;
        sub_144d9dab0(&g_149df78b0); return;
    }
    v4 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)a1->f0x13078_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & (v3 - 1);
        v11 = v7 + (uint64_t)v10 * 1296;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + 16 + v15 * 80) != a3) goto continue_140c14631;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    v2 = 0;
                    *(uint128_u *)a2 = v2;
                    sub_144d9dab0(&g_149df78b0); return;
                }
                if (a4 == 0x2e8ffceb || v1->f0x48_32 == a4) {
                    v2 = *(uint128_u *)((v16 != -1 ? (v15 & 0xf) * 80 + ((uint64_t)v7 + (uint64_t)(v16 >> 4) * 1296) + 16 : 0) + 16);
                    *(uint128_u *)a2 = v2;
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v2 = 0;
                *(uint128_u *)a2 = v2;
                sub_144d9dab0(&g_149df78b0); return;
            continue_140c14631:
                v17 = (v14 - 1) & v14;
                v14 = v17;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    v2 = 0;
    *(uint128_u *)a2 = v2;
    sub_144d9dab0(&g_149df78b0); return;
}
