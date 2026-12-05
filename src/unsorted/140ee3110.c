#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ee3110.h"
#include "unsorted/140004b40.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140c14570.h"
#include "unsorted/144d9dab0.h"

void *sub_140ee3110(struct s_140ee3110_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v8, v9, v12, v13, v14, v16;
    void *v3, *v10;
    uint128_t v7, v11;
    bool v15;

    sub_140004b40(&g_149df78b0);
    v1 = a1->f0x13060_32;
    if (v1 == 0) {
        v2 = 0xffffffff;
        v3 = (void *)a1->f0x13068_64;
    } else {
        v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v3 = (void *)a1->f0x13068_64;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & (v1 - 1);
            v10 = v3 + (uint64_t)v9 * 1424;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v10 + 16 + (uint64_t)v14 * 88) == a2) {
                        v2 = v14 | (v9 << 4);
                        v15 = v2 == -1;
                        sub_144d9dab0(&g_149df78b0);
                        return (void *)(v15 ? 0 : (v15 ? 0 : (uint64_t)(v2 & 0xf) * 88 + ((uint64_t)(v2 >> 4) * 1424 + (uint64_t)v3) + 16) + 8);
                    }
                    v16 = (v13 - 1) & v13;
                    v13 = v16;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v8 = v9 + 1;
        }
    }
    v15 = v2 == -1;
    sub_144d9dab0(&g_149df78b0);
    return (void *)(v15 ? 0 : (v15 ? 0 : (uint64_t)(v2 & 0xf) * 88 + ((uint64_t)(v2 >> 4) * 1424 + (uint64_t)v3) + 16) + 8);
}
