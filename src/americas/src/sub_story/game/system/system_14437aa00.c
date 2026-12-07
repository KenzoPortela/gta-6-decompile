#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14437aa00.h"

uint64_t sub_14437aa00(uint32_t a1, void *a2, uint64_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13;
    bool v2;
    uint128_t v4, v8;
    void *v7, *v10;

    if (a1 == 0) {
        v1 = 0xffffffff;
        v2 = v1 == -1;
        return v2 ? 0 : (v2 ? 0 : (uint64_t)(v1 & 0xf) * 0x8220 + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 0x82210) + 16) + 8;
    }
    v3 = a1 - 1;
    v4 = (uint8_t)a3 & 0x7f;
    v5 = (uint32_t)a3 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = a2 + (uint64_t)v6 * 0x82210;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint64_u *)(v10 + (uint64_t)v12 * 0x8220) == a3) {
                    v1 = v12 | (v6 << 4);
                    v2 = v1 == -1;
                    return v2 ? 0 : (v2 ? 0 : (uint64_t)(v1 & 0xf) * 0x8220 + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 0x82210) + 16) + 8;
                }
                v13 = (v11 - 1) & v11;
                v11 = v13;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v1 = 0xffffffff;
            break;
        }
        v5 = v6 + 1;
    }
    v2 = v1 == -1;
    return v2 ? 0 : (v2 ? 0 : (uint64_t)(v1 & 0xf) * 0x8220 + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 0x82210) + 16) + 8;
}
