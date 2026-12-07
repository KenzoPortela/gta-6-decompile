#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e10f0.h"

int8_t sub_1422e10f0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v13;
    uint128_t v2, v6;
    void *v5, *v8;
    uint64_t v12;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = a2 + (uint64_t)v4 * 0x7a10;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = v5 + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v8 + (uint64_t)v10 * 1952) != a3) goto continue_1422e114b;
                v11 = (v4 << 4) | v10;
                if (v11 == -1) {
                    return 0;
                }
                v12 = (uint64_t)(v11 >> 4) * 0x7a10;
                return *(int32_u *)(a2 + v12 + (uint64_t)(v10 & 0xf) * 1952 + 1952) < 60;
            continue_1422e114b:
                v13 = (v9 - 1) & v9;
                v9 = v13;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return 0;
}
