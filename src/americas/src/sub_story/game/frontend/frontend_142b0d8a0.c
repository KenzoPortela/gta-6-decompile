#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142b0d8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ecc50.h"

void *sub_142b0d8a0(uint32_t a1)
{
    uint32_t v1, v2, v4, v6, v7, v10, v11, v12, v14;
    void *v3, *v8;
    uint128_t v5, v9;
    bool v13;

    v1 = *(uint32_u *)&g_14ab7ebb0;
    if (v1 == 0) {
        v2 = 0xffffffff;
        v3 = *(ptr_u *)&g_14ab7ebb8;
    } else {
        v3 = *(ptr_u *)&g_14ab7ebb8;
        v4 = v1 - 1;
        v5 = (uint8_t)a1 & 0x7f;
        v6 = a1 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = v3 + (uint64_t)v7 * 144;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v8 + ((uint64_t)v12 << 3) + 16) == a1) {
                        v2 = v12 | (v7 << 4);
                        v13 = v2 == -1;
                        return (void *)(v13 ? 0 : (v13 ? 0 : (uint64_t)(v2 >> 4) * 144 + (uint64_t)v3 + ((uint64_t)(v2 & 0xf) << 3) + 16) + 4);
                    }
                    v14 = (v11 - 1) & v11;
                    v11 = v14;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v6 = v7 + 1;
        }
    }
    v13 = v2 == -1;
    return (void *)(v13 ? 0 : (v13 ? 0 : (uint64_t)(v2 >> 4) * 144 + (uint64_t)v3 + ((uint64_t)(v2 & 0xf) << 3) + 16) + 4);
}
