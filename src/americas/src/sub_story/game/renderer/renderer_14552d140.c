#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14552d140.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"

void *sub_14552d140(uint64_t a1)
{
    uint32_t v1, v3, v4, v6, v7, v10, v12, v13, v14;
    void *v2, *v8, *v11;
    uint128_t v5, v9;

    v1 = *(uint32_u *)&g_14a922c08;
    v2 = *(ptr_u *)&g_14a922c10;
    if (v1 == 0) {
        v3 = 0xffffffff;
        return *(ptr_u *)(v2 + (uint64_t)(v3 >> 4) * 272 + ((v3 & 0xf) << 4) + 24);
    }
    v4 = v1 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = (uint32_t)a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v2 + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint64_u *)(v11 + (v13 << 4)) == a1) {
                    v3 = v13 | (v7 << 4);
                    return *(ptr_u *)(v2 + (uint64_t)(v3 >> 4) * 272 + ((v3 & 0xf) << 4) + 24);
                }
                v14 = (v12 - 1) & v12;
                v12 = v14;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v3 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    return *(ptr_u *)(v2 + (uint64_t)(v3 >> 4) * 272 + ((v3 & 0xf) << 4) + 24);
}
