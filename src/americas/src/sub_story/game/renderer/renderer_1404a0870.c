#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0870.h"

void *sub_1404a0870(uint32_t a1)
{
    uint32_t v1, v2, v4, v6, v7, v9, v10, v13, v15, v16, v17, v19;
    void *v3, *v11, *v14;
    bool v5, v18;
    uint128_t v8, v12;

    v1 = *(uint32_u *)&g_14a1f2290;
    if (v1 == 0) {
        v2 = 0xffffffff;
        v3 = *(ptr_u *)&g_14a1f2298;
    } else {
        v4 = a1 & 0x3fffff;
        v3 = *(ptr_u *)&g_14a1f2298;
        v5 = v4 != 0x3fffff;
        v6 = v5 ? v4 : 0xffffffff;
        v7 = v1 - 1;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = v6 >> 7;
        for (;;) {
            v10 = v9 & v7;
            v11 = v3 + (uint64_t)v10 * 784;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v13 != 0), 0)) {
                v14 = v11 + 16;
                v15 = (uint16_t)v13;
                for (;;) {
                    v16 = ctz32(v15);
                    v17 = *(uint32_u *)(v14 + v16 * 48) & 0x3fffff;
                    if ((uint8_t)(v17 != 0x3fffff ? (uint32_t)((v4 == v17) & v5) : (uint32_t)(v4 == 0x3fffff)) != 0) {
                        v2 = v16 | (v10 << 4);
                        v18 = v2 == -1;
                        return (void *)(v18 ? 0 : (v18 ? 0 : (v2 & 0xf) * 48 + ((uint64_t)(v2 >> 4) * 784 + (uint64_t)v3) + 16) + 8);
                    }
                    v19 = (v15 - 1) & v15;
                    if (v19 == 0) break;
                    v15 = v19;
                }
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v9 = v10 + 1;
        }
    }
    v18 = v2 == -1;
    return (void *)(v18 ? 0 : (v18 ? 0 : (v2 & 0xf) * 48 + ((uint64_t)(v2 >> 4) * 784 + (uint64_t)v3) + 16) + 8);
}
