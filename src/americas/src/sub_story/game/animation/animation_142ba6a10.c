#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142ba6a10.h"
#include "americas/src/sub_story/game/network/network_141e03380.h"

void *sub_142ba6a10(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v9, v11, v12, v15, v17, v18, v19;
    void *v2, *v13, *v16;
    bool v4;
    uint64_t v6, v7, v8;
    uint128_t v10, v14;

    v1 = *(uint32_u *)&g_149251b08;
    v2 = *(ptr_u *)&g_149251b10;
    if (v1 == 0) {
        v3 = 0xffffffff;
        v4 = v3 == -1;
        return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 400 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8);
    }
    v5 = v1 - 1;
    v6 = ((uint64_t)a1 << 32) | a2;
    v7 = ((a1 >> 1) ^ v6) * 0xff51afd7ed558ccd;
    v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
    v9 = (v8 >> 33) ^ v8;
    v10 = (uint8_t)v9 & 0x7f;
    v11 = v9 >> 7;
    for (;;) {
        v12 = v11 & v5;
        v13 = v2 + (uint64_t)v12 * 400;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v15 != 0), 0)) {
            v16 = v13 + 16;
            v17 = (uint16_t)v15;
            for (;;) {
                v18 = ctz32(v17);
                if (*(uint64_u *)(v16 + (uint64_t)v18 * 24) == v6) {
                    v3 = v18 | (v12 << 4);
                    v4 = v3 == -1;
                    return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 400 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8);
                }
                v19 = (v17 - 1) & v17;
                if (v19 == 0) break;
                v17 = v19;
            }
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
            v3 = 0xffffffff;
            break;
        }
        v11 = v12 + 1;
    }
    v4 = v3 == -1;
    return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 400 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8);
}
