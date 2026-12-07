#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143bf4000.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140796e20.h"

void *sub_143bf4000(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15;
    void *v2, *v7, *v10;
    uint128_t v4, v8;
    struct s_143bf4000_32 *v14;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_1492ab2e0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1492ab2e8;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (v12 << 4)) != a1) goto continue_143bf4070;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return NULL;
                }
                v14 = *(ptr_u *)(v2 + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24);
                if (v14 == NULL) {
                    return NULL;
                }
                if (v14->f0x48_8 <= a2) {
                    return NULL;
                }
                return *(ptr_u *)(v14->f0x40_64 + ((uint64_t)a2 << 3));
            continue_143bf4070:
                v15 = (v11 - 1) & v11;
                v11 = v15;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            return NULL;
        }
        v5 = v6 + 1;
    }
}
