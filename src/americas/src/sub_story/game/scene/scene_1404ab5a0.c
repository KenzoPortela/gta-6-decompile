#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1404ab5a0.h"

void *sub_1404ab5a0(uint32_t a1)
{
    uint32_t v1, v2, v5, v6, v7, v8, v10, v11, v14, v16, v17, v18, v19;
    void *v3, *v12, *v15;
    bool v4;
    uint128_t v9, v13;

    v1 = *(uint32_u *)&g_14a02e320;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = 0xffffffff;
        v3 = *(ptr_u *)&g_14a02e328;
    } else {
        v3 = *(ptr_u *)&g_14a02e328;
        if ((~a1 & 0x7fff) == 0) {
            v2 = 0xffffffff;
            v4 = v2 == -1;
            return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)(v2 & 0xf) * 76 + ((uint64_t)(v2 >> 4) * 1232 + (uint64_t)v3) + 16) + 4);
        }
        v5 = v1 - 1;
        v6 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & v5;
            v12 = v3 + (uint64_t)v11 * 1232;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = v12 + 16;
                v16 = (uint16_t)v14;
                for (;;) {
                    v17 = ctz32(v16);
                    v18 = *(uint32_u *)(v15 + (uint64_t)v17 * 76);
                    if (__builtin_expect(!!(v18 == a1 && (v18 & 0x7fff) != 0x7fff), 1)) {
                        v2 = v17 | (v11 << 4);
                        v4 = v2 == -1;
                        return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)(v2 & 0xf) * 76 + ((uint64_t)(v2 >> 4) * 1232 + (uint64_t)v3) + 16) + 4);
                    }
                    v19 = (v16 - 1) & v16;
                    if (v19 == 0) break;
                    v16 = v19;
                }
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v10 = v11 + 1;
        }
    }
    v4 = v2 == -1;
    return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)(v2 & 0xf) * 76 + ((uint64_t)(v2 >> 4) * 1232 + (uint64_t)v3) + 16) + 4);
}
