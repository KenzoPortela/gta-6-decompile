#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14554e410.h"

int32_t sub_14554e410(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v7, v8, v9, v10, v11;
    uint128_t v2, v6;
    void *v5;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = a2 + (uint64_t)v4 * 144;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v7 != 0), 0)) {
            v8 = (uint16_t)v7;
            for (;;) {
                v9 = ctz32(v8);
                if (*(uint32_u *)(v5 + ((uint64_t)v9 << 3) + 16) == a3) {
                    return v9 | (v4 << 4);
                }
                v10 = (v8 - 1) & v8;
                if (v10 == 0) break;
                v8 = v10;
            }
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) {
            v11 = 0xffffffff;
            break;
        }
        v3 = v4 + 1;
    }
    return v11;
}
