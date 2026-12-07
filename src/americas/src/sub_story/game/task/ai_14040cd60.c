#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14040cd60.h"

int8_t sub_14040cd60(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2, v3, v6, v7, v9, v10, v13, v14, v15, v16, v17;
    void *v4, *v11;
    bool v5;
    uint128_t v8, v12;

    v1 = (uint64_t)a1 * 2496;
    v2 = *(uint32_u *)(g_14928ef80 + v1);
    if (v2 == 0) {
        return 0;
    }
    v3 = a2 & 0x3fffff;
    v4 = *(ptr_u *)(g_14928ef88 + v1);
    v5 = v3 != 0x3fffff;
    v6 = v5 ? v3 : 0xffffffff;
    v7 = v2 - 1;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v7;
        v11 = v4 + (uint64_t)v10 * 80;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v13 != 0), 0)) {
            v14 = (uint16_t)v13;
            for (;;) {
                v15 = ctz32(v14);
                v16 = *(uint32_u *)(v11 + ((uint64_t)v15 << 2) + 16) & 0x3fffff;
                if ((uint8_t)(v16 != 0x3fffff ? (uint32_t)((v3 == v16) & v5) : (uint32_t)(v3 == 0x3fffff)) != 0) {
                    return (v15 | (v10 << 4)) != -1;
                }
                v17 = (v14 - 1) & v14;
                if (v17 == 0) break;
                v14 = v17;
            }
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return 0;
}
