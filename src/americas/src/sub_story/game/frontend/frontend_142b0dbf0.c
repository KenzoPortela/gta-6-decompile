#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142b0dbf0.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_142b0da50.h"
#include "americas/src/sub_story/game/frontend/frontend_142b0db20.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"

float sub_142b0dbf0(struct s_142b0dbf0_0 *a1)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v17, v18, v20;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    uint64_t v15, v16;
    int64_t v19;

    v1 = a1->f0x134_32;
    if (v1 == 0) {
        return 0.0f;
    }
    v2 = a1->f0x120_32;
    if (v2 == 0) {
        return 0.0f;
    }
    v3 = (void *)a1->f0x128_64;
    v4 = v2 - 1;
    v5 = (uint8_t)v1 & 0x7f;
    v6 = v1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 336;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (uint64_t)v13 * 20) != v1) goto continue_142b0dc67;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return 0.0f;
                }
                v15 = v13 & 0xf;
                v16 = v14 >> 4;
                v17 = (uint32_t)sub_145351dc0(&g_14ab5cdc0, 1970);
                v18 = *(uint32_u *)(v3 + v16 * 336 + v15 * 20 + 32);
                v19 = v17 - v18;
                if (v17 <= v18) {
                    return 0.0f;
                }
                return (float)v19 * 0.00027777778f;
            continue_142b0dc67:
                v20 = (v12 - 1) & v12;
                v12 = v20;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0.0f;
}
