#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144892050.h"

void sub_144892050(uint32_t a1, void *a2, uint64_t a3)
{
    int32_t v1, v3, v4, v7, v9, v10, v11, v13;
    uint128_t v2, v6;
    void *v5, *v8;
    uint64_t v12;

    if (a1 == 0) {
        return;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = (uint32_t)a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = a2 + (uint64_t)v4 * 528;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v7 != 0), 0)) {
            v8 = v5 + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint64_u *)(v8 + (v10 << 5)) != a3) goto continue_1448920d8;
                v11 = (v4 << 4) | v10;
                if (v11 == -1) {
                    return;
                }
                v12 = ((v10 & 0xf) << 5) + ((uint64_t)a2 + (uint64_t)(v11 >> 4) * 528) + 41;
                *(uint8_t *)v12 = *(uint8_t *)v12 + 1;
                return;
            continue_1448920d8:
                v13 = (v9 - 1) & v9;
                v9 = v13;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return;
}
