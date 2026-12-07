#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141921040.h"

void *sub_141921040(uint32_t a1)
{
    uint32_t v1, v2, v4, v5, v6, v7, v9, v10, v13, v15, v16, v17, v18, v19, v20;
    uint64_t v3, v11, v14;
    uint128_t v8, v12;

    v1 = *(uint32_u *)&g_1498b2c50;
    if (v1 == 0) {
        v2 = v1 << 4;
        v3 = (v2 & 0xf) * 112 + (uint64_t)(v2 >> 4) * 1808;
        return (void *)(v3 != (uint64_t)(v1 & 0xfffffff) * 1808 ? v3 + (uint64_t)&g_1498b2c78 : 0);
    }
    v4 = v1 - 1;
    v5 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v4;
        v11 = (uint64_t)v10 * 1808;
        v12 = *(uint128_t *)(g_1498b2c60 + v11);
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v11 + (uint64_t)&g_1498b2c70;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v14 + (uint64_t)v16 * 112) != a1) goto continue_141921158;
                v17 = v16 | (v10 << 4);
                if (v17 == -1) {
                    v2 = v1 << 4;
                    v3 = (v2 & 0xf) * 112 + (uint64_t)(v2 >> 4) * 1808;
                    return (void *)(v3 != (uint64_t)(v1 & 0xfffffff) * 1808 ? v3 + (uint64_t)&g_1498b2c78 : 0);
                }
                v18 = v1 << 4;
                if (v17 == v18) {
                    v2 = v17;
                    v3 = (v2 & 0xf) * 112 + (uint64_t)(v2 >> 4) * 1808;
                    return (void *)(v3 != (uint64_t)(v1 & 0xfffffff) * 1808 ? v3 + (uint64_t)&g_1498b2c78 : 0);
                }
                v2 = v17;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(g_1498ada90 + (uint64_t)(v2 >> 4) * 1808 + (v2 & 0xf) + 0x51d0))) {
                        v3 = (v2 & 0xf) * 112 + (uint64_t)(v2 >> 4) * 1808;
                        return (void *)(v3 != (uint64_t)(v1 & 0xfffffff) * 1808 ? v3 + (uint64_t)&g_1498b2c78 : 0);
                    }
                    v19 = v2 + 1;
                    v2 = v19;
                } while (v18 != v2);
                v2 = v18;
                v3 = (v2 & 0xf) * 112 + (uint64_t)(v2 >> 4) * 1808;
                return (void *)(v3 != (uint64_t)(v1 & 0xfffffff) * 1808 ? v3 + (uint64_t)&g_1498b2c78 : 0);
            continue_141921158:
                v20 = (v15 - 1) & v15;
                v15 = v20;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    v2 = v1 << 4;
    v3 = (v2 & 0xf) * 112 + (uint64_t)(v2 >> 4) * 1808;
    return (void *)(v3 != (uint64_t)(v1 & 0xfffffff) * 1808 ? v3 + (uint64_t)&g_1498b2c78 : 0);
}
