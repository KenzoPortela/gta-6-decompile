#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14082ab50.h"
#include "unsorted/1404ab900.h"

void sub_14082ab50(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v16, v17;
    void *v6, *v10;
    uint128_t v7, v11;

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
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_14a02e308;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & (v1 - 1);
        v10 = v6 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                v15 = *(uint32_u *)(v10 + 16 + (v14 << 4));
                if (v15 != a2 || (v15 & 0x7fff) == 0x7fff) goto continue_14082ac34;
                v16 = (v9 << 4) | v14;
                if (__builtin_expect(!!(v16 == -1), 1)) {
                    v2 = 0;
                    *(uint32_u *)a1 = v2;
                    return;
                }
                v2 = *(uint32_u *)(v6 + (uint64_t)(v16 >> 4) * 272 + ((v14 & 0xf) << 4) + 20);
                *(uint32_u *)a1 = v2;
                return;
            continue_14082ac34:
                v17 = (v13 - 1) & v13;
                v13 = v17;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v2 = 0;
            break;
        }
        v8 = v9 + 1;
    }
    *(uint32_u *)a1 = v2;
    return;
}
