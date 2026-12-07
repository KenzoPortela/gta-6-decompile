#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ec1320.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"

int32_t sub_145ec1320(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1;
    uint32_t v2, v4, v5, v8, v11, v12, v13, v14;
    uint128_t v3, v7, v9;
    void *v6, *v10;
    uint128_t local_28;

    if (a1 == 0) {
        return 0xffffffff;
    }
    local_28 = *(uint128_u *)a3;
    v1 = sub_144dd1900(&local_28, 16, 0);
    v2 = a1 - 1;
    v3 = (uint8_t)v1 & 0x7f;
    v4 = (uint32_t)v1 >> 7;
    for (;;) {
        v5 = v4 & v2;
        v6 = a2 + (uint64_t)v5 * 400;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = *(uint128_u *)a3;
            v10 = v6 + 16;
            v11 = (uint16_t)v8;
            do {
                v12 = ctz32(v11);
                if (v9 == *(uint128_u *)(v10 + (uint64_t)v12 * 24)) {
                    return v12 | (v5 << 4);
                }
                v13 = (v11 - 1) & v11;
                v11 = v13;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            v14 = 0xffffffff;
            break;
        }
        v4 = v5 + 1;
    }
    return v14;
}
