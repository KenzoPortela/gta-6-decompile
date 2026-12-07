#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e329c0.h"

void sub_142e329c0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v4, v6, v7, v10, v12, v13, v14;
    bool v2;
    uint64_t v3;
    uint128_t v5, v9;
    void *v8, *v11;

    if (a1 == 0) {
        v1 = 0xffffffff;
        v2 = v1 == -1;
        v3 = v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 208 + (uint64_t)(v1 & 0xf) * 12 + 16) + 4;
        *(uint8_t *)v3 = *(uint8_t *)v3 + 1;
        return;
    }
    v4 = a1 - 1;
    v5 = (uint8_t)a3 & 0x7f;
    v6 = a3 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = a2 + (uint64_t)v7 * 208;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (uint64_t)v13 * 12) == a3) {
                    v1 = v13 | (v7 << 4);
                    v2 = v1 == -1;
                    v3 = v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 208 + (uint64_t)(v1 & 0xf) * 12 + 16) + 4;
                    *(uint8_t *)v3 = *(uint8_t *)v3 + 1;
                    return;
                }
                v14 = (v12 - 1) & v12;
                v12 = v14;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v1 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    v2 = v1 == -1;
    v3 = v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 208 + (uint64_t)(v1 & 0xf) * 12 + 16) + 4;
    *(uint8_t *)v3 = *(uint8_t *)v3 + 1;
    return;
}
