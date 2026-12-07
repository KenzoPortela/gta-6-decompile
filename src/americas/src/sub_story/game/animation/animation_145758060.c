#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145758060.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d46b0.h"

int32_t sub_145758060(uint32_t a1)
{
    uint32_t v1, v2, v5, v6, v7, v8, v9, v11, v12, v15, v17, v18, v19, v20;
    void *v3, *v13, *v16;
    bool v4;
    uint128_t v10, v14;

    v1 = *(uint32_u *)&g_14aad3fd0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0xffffffff;
    }
    v2 = a1 & 0x3fffff;
    v3 = *(ptr_u *)&g_14aad3fd8;
    v4 = v2 != 0x3fffff;
    v5 = v4 ? v2 : 0xffffffff;
    v6 = v1 - 1;
    v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
    v9 = (v8 >> 16) ^ v8;
    v10 = (uint8_t)v9 & 0x7f;
    v11 = v9 >> 7;
    for (;;) {
        v12 = v11 & v6;
        v13 = v3 + (uint64_t)v12 * 400;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = v13 + 16;
            v17 = (uint16_t)v15;
            do {
                v18 = ctz32(v17);
                v19 = *(uint32_u *)(v16 + (uint64_t)v18 * 24) & 0x3fffff;
                if ((uint8_t)(v19 != 0x3fffff ? (uint32_t)((v2 == v19) & v4) : (uint32_t)(v2 == 0x3fffff)) != 0) {
                    return v18 | (v12 << 4);
                }
                v20 = (v17 - 1) & v17;
                v17 = v20;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return 0xffffffff;
}
