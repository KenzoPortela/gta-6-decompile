#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412166d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140018d40.h"
#include "unsorted/141087810.h"

void sub_1412166d0(struct s_1412166d0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13;
    void *v2, *v6;
    uint128_t v3, v7;
    uint64_t v12;

    v1 = a1->f0x20_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x28_64;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 1936;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + (uint64_t)v10 * 120) != a2) goto continue_141216733;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return;
                }
                v12 = (uint64_t)(v10 & 0xf) * 120 + ((uint64_t)v2 + (uint64_t)(v11 >> 4) * 1936);
                *(uint32_u *)(v12 + 96) = *(uint32_u *)&g_14abbef40;
                sub_141087810((void *)a1 + 72, v12 + 24); return;
            continue_141216733:
                v13 = (v9 - 1) & v9;
                v9 = v13;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return;
}
