#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402253c0.h"

void sub_1402253c0(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    uint128_t v1, v5;
    uint32_t v2, v3, v6, v7, v8, v9, v10;
    void *v4;

    *(uint32_u *)a3 = 0;
    if (a1 == 0) {
        return;
    }
    v1 = (uint8_t)a4 & 0x7f;
    v2 = a4 >> 7;
    for (;;) {
        v3 = v2 & (a1 - 1);
        v4 = a2 + (uint64_t)v3 * 144;
        v5 = *(uint128_t *)v4;
        v6 = movemask8x16(v_eq8x16(v5, v_shuffle8x16(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v6 != 0) {
            v7 = (uint16_t)v6;
            do {
                v8 = ctz32(v7);
                if (*(uint32_u *)(v4 + ((uint64_t)v8 << 3) + 16) != a4) goto continue_140225419;
                v9 = (v3 << 4) | v8;
                if (v9 == -1) {
                    return;
                }
                *(uint32_u *)a3 = *(uint32_u *)(a2 + (uint64_t)(v9 >> 4) * 144 + ((uint64_t)(v8 & 0xf) << 3) + 20);
                return;
            continue_140225419:
                v10 = (v7 - 1) & v7;
                v7 = v10;
            } while (v7 != 0);
        }
        if (movemask8x16(v_select8x16(v5, v_neg8x16(v5), v5) & v_ne8x16(v5, 0)) != 0) break;
        v2 = v3 + 1;
    }
    return;
}
