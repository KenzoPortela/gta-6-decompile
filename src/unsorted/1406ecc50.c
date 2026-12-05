#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406ecc50.h"
#include "unsorted/144f1f5f0.h"

uint64_t sub_1406ecc50(uint32_t a1)
{
    return sub_1406ecc60(a1);
}

uint64_t sub_1406ecc60(uint32_t a1)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12;
    void *v2, *v6;
    uint128_t v3, v7;

    v1 = *(uint32_u *)&g_14ab7ebb0;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab7ebb8;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 144;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + ((uint64_t)v10 << 3) + 16) != a1) goto continue_1406eccc1;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return 0;
                }
                return sub_144f1f810(*(uint32_u *)(v2 + (uint64_t)(v11 >> 4) * 144 + ((uint64_t)(v10 & 0xf) << 3) + 20));
            continue_1406eccc1:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return 0;
}
