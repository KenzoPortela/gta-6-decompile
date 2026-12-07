#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ea9b30.h"

int32_t sub_145ea9b30(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v3, v4, v7, v9, v10, v12, v13;
    uint128_t v2, v6;
    void *v5, *v8, *v11;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a4 & 0x7f;
    v3 = a4 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = a2 + (uint64_t)v4 * 272;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v7 != 0), 0)) {
            v8 = v5 + 16;
            v9 = (uint16_t)v7;
            for (;;) {
                v10 = ctz32(v9);
                v11 = v8 + (v10 << 4);
                if (*(uint32_u *)v11 == a3 && *(uint32_u *)(v11 + 4) == a4) {
                    return v10 | (v4 << 4);
                }
                v12 = (v9 - 1) & v9;
                if (v12 == 0) break;
                v9 = v12;
            }
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) {
            v13 = 0xffffffff;
            break;
        }
        v3 = v4 + 1;
    }
    return v13;
}
