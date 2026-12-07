#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143b6eb60.h"

void sub_143b6eb60(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v2, v4, v5, v8, v9, v10, v11, v12;
    uint128_t v3, v7;
    void *v6;

    if (a1 == 0) {
        v1 = 0;
        *(uint32_u *)a3 = v1;
        return;
    }
    v2 = a1 - 1;
    v3 = (uint8_t)a4 & 0x7f;
    v4 = a4 >> 7;
    for (;;) {
        v5 = v4 & v2;
        v6 = a2 + (uint64_t)v5 * 144;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + ((uint64_t)v10 << 3) + 16) != a4) goto continue_143b6ebb4;
                v11 = (v5 << 4) | v10;
                if (__builtin_expect(!!(v11 == -1), 0)) {
                    v1 = 0;
                    *(uint32_u *)a3 = v1;
                    return;
                }
                v1 = *(uint32_u *)(a2 + (uint64_t)(v11 >> 4) * 144 + ((uint64_t)(v10 & 0xf) << 3) + 20);
                *(uint32_u *)a3 = v1;
                return;
            continue_143b6ebb4:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            v1 = 0;
            break;
        }
        v4 = v5 + 1;
    }
    *(uint32_u *)a3 = v1;
    return;
}
