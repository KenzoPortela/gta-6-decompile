#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a555a0.h"
#include "unsorted/1400f9050.h"
#include "unsorted/1404ab900.h"

void sub_140a555a0(struct s_140a555a0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v18;
    void *v6, *v10;
    uint128_t v7, v11;
    uint64_t v16, v17;

    v1 = *(uint32_u *)&g_14a02e330;
    if (v1 == 0) {
        a1->f0x8_32 = a2;
        return;
    }
    v2 = a1->f0x4_32;
    v3 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_14a02e338;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & (v1 - 1);
        v10 = v6 + (uint64_t)v9 * 464;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + 16 + ((uint64_t)v14 * 9 + (uint64_t)v14 * 18 + v14)) != v2) goto continue_140a55676;
                v15 = (v9 << 4) | v14;
                if (v15 == -1) {
                    a1->f0x8_32 = a2;
                    return;
                }
                v16 = v14 & 0xf;
                v17 = (uint64_t)v6 + (uint64_t)(v15 >> 4) * 464 + (v16 * 9 + v16 * 18 + v16) + 24;
                *(uint32_u *)v17 = *(uint32_u *)v17 + (a2 - a1->f0x8_32);
                a1->f0x8_32 = a2;
                return;
            continue_140a55676:
                v18 = (v13 - 1) & v13;
                v13 = v18;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    a1->f0x8_32 = a2;
    return;
}
