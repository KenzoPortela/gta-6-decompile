#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141545c40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794d70.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4b20.h"
#include "americas/src/sub_story/game/task/ai_14152de20.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"

void *sub_141545c40(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v21;
    void *v6, *v10, *v13, *v19;
    uint128_t v7, v11;
    bool v17;
    uint64_t v18;
    struct s_141545c40_32 *v20;

    if ((uint16_t)a1 == 0xffff) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_14a1e78c0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_14a1e78c8;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = v6 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v13 + (v15 << 4)) != a1) goto continue_141545d31;
                v16 = (v9 << 4) | v15;
                v17 = v16 == -1;
                v18 = v17 ? 0 : ((v15 & 0xf) << 4) + ((uint64_t)v6 + (uint64_t)(v16 >> 4) * 272) + 16;
                if (v17) {
                    return NULL;
                }
                v19 = (void *)(v18 + 8);
                v20 = *(ptr_u *)v19;
                if ((*(uint8_t *)sub_144da2350((void *)v20 + 3172) & 1) == 0 || v20->f0xbe0_16 == 0xffff) {
                    return NULL;
                }
                return *(ptr_u *)v19;
            continue_141545d31:
                v21 = (v14 - 1) & v14;
                v14 = v21;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return NULL;
}
