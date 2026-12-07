#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14082ab50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404ab900.h"

void sub_14082ab50(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v15, v16, v17, v18, v19;
    void *v7, *v11, *v14;
    uint128_t v8, v12;

    v1 = *(uint32_u *)&g_14a02e300;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    if ((~a2 & 0x7fff) == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = v1 - 1;
    v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = *(ptr_u *)&g_14a02e308;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = v7 + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                v17 = *(uint32_u *)(v14 + (v16 << 4));
                if (v17 != a2 || (v17 & 0x7fff) == 0x7fff) goto continue_14082ac34;
                v18 = (v10 << 4) | v16;
                if (__builtin_expect(!!(v18 == -1), 1)) {
                    v2 = 0;
                    *(uint32_u *)a1 = v2;
                    return;
                }
                v2 = *(uint32_u *)(v7 + (uint64_t)(v18 >> 4) * 272 + ((v16 & 0xf) << 4) + 20);
                *(uint32_u *)a1 = v2;
                return;
            continue_14082ac34:
                v19 = (v15 - 1) & v15;
                v15 = v19;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
            v2 = 0;
            break;
        }
        v9 = v10 + 1;
    }
    *(uint32_u *)a1 = v2;
    return;
}
