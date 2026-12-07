#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1424d32b0.h"

uint64_t sub_1424d32b0(uint32_t a1)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v15;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    bool v14;

    v1 = *(uint32_u *)&g_14a9e90a8;
    if (v1 == 0) {
        v2 = 0xffffffff;
        v3 = *(ptr_u *)&g_14a9e90b0;
    } else {
        v3 = *(ptr_u *)&g_14a9e90b0;
        v4 = v1 - 1;
        v5 = (uint8_t)a1 & 0x7f;
        v6 = a1 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = v3 + (uint64_t)v7 * 400;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = v8 + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v11 + (uint64_t)v13 * 24) == a1) {
                        v2 = v13 | (v7 << 4);
                        v14 = v2 == -1;
                        return v14 ? 0 : (v14 ? 0 : (uint64_t)(v2 >> 4) * 400 + (uint64_t)v3 + (uint64_t)(v2 & 0xf) * 24 + 16) + 8;
                    }
                    v15 = (v12 - 1) & v12;
                    v12 = v15;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v6 = v7 + 1;
        }
    }
    v14 = v2 == -1;
    return v14 ? 0 : (v14 ? 0 : (uint64_t)(v2 >> 4) * 400 + (uint64_t)v3 + (uint64_t)(v2 & 0xf) * 24 + 16) + 8;
}

uint64_t sub_1424d3390(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7;

    v1 = *(uint16_u *)&g_14a9e9088;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a9e9080;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + v5 * 20);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = v7 < a1 ? (uint64_t)v6 + 20 : v4;
    } while ((int64_t)v3 > 0);
    if (__builtin_expect(!!(v4 != (uint64_t)v2 + (uint64_t)v1 * 20 && *(uint32_u *)v4 == a1), 0)) {
        return v4 + 4;
    }
    return 0;
}
