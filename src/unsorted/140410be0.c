#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140410be0.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/1417b0be0.h"

int32_t sub_140410be0(uint32_t a1, uint8_t a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v14;
    void *v3, *v7;
    uint128_t v4, v8;
    uint64_t v13;

    v1 = a5;
    v2 = *(uint32_u *)&g_149e25070;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)&g_149e25078;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = v3 + (uint64_t)v6 * 3344;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 208) != a1) goto continue_140410c59;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return 0;
                }
                v13 = sub_1417b0df0(&g_149e24fe0, v3 + (uint64_t)(v12 >> 4) * 3344 + (uint64_t)(v11 & 0xf) * 208 + 24, a2, a3, a4, v1);
                return v13;
            continue_140410c59:
                v14 = (v10 - 1) & v10;
                v10 = v14;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}
