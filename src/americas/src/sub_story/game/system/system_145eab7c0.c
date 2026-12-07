#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eab7c0.h"
#include "americas/src/sub_story/game/system/system_140b12cc0.h"

int32_t sub_145eab7c0(uint64_t a1)
{
    uint32_t v1, v2, v5, v7, v8, v11, v13, v14, v15, v16;
    uint64_t v3, v4, v9, v12;
    uint128_t v6, v10;

    v1 = *(uint32_u *)&g_149ff8320;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = (v4 >> 33) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & v2;
        v9 = (uint64_t)v8 * 8592;
        v10 = *(uint128_t *)(g_149ff8330 + v9);
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = v9 + (uint64_t)&g_149ff8340;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint64_u *)(v12 + (uint64_t)v14 * 536) == a1) {
                    return v14 | (v8 << 4);
                }
                v15 = (v13 - 1) & v13;
                v13 = v15;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v16 = 0xffffffff;
            break;
        }
        v7 = v8 + 1;
    }
    return v16;
}
