#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418cfcc0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"

void *sub_1418cfcc0(uint32_t a1, struct s_140081f60_1 *a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15, v18;
    void *v2, *v7, *v10;
    uint128_t v4, v8;
    uint64_t v14, v17;
    struct s_140081f60_0 *v16;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_14a0317d8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14a0317e0;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (uint64_t)v12 * 24) != a1) goto continue_1418cfd3d;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return NULL;
                }
                v14 = (uint64_t)v2 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24;
                v15 = *(uint32_u *)(v14 + 28);
                if (v15 == 0) {
                    return NULL;
                }
                v16 = *(ptr_u *)(v14 + 32);
                v17 = ((uint64_t)v15 << 4) + ((uint64_t)v15 << 6);
                for (;;) {
                    if ((uint8_t)sub_140081f60(v16, a2) != 0) break;
                    if (v17 == 80) {
                        return NULL;
                    }
                    v16 = (void *)v16 + 80;
                    v17 = v17 - 80;
                }
                return (void *)v16;
            continue_1418cfd3d:
                v18 = (v11 - 1) & v11;
                v11 = v18;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            return NULL;
        }
        v5 = v6 + 1;
    }
}
