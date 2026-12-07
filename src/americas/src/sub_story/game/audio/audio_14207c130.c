#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14207c130.h"
#include "americas/src/sub_story/game/peds/peds_1413001c0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"

int8_t sub_14207c130(void *a1)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3, v5, v6, v7, v10, v11, v12, v13;
    void *v4, *v8;
    uint128_t v9;

    *(uint8_t *)a1 = 0;
    v1 = sub_144d9d7a0(*(uint16_u *)&g_149276d38, *(uint16_u *)&g_149276d3a);
    v2 = 1;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    if (*(uint64_u *)&g_149276d30 == 0) {
        return v2;
    }
    v3 = *(uint32_u *)&g_149276d10;
    if (v3 == 0) {
        return 0;
    }
    v4 = *(ptr_u *)&g_149276d18;
    v5 = v3 - 1;
    v6 = 0x1cd3c99;
    for (;;) {
        v7 = v6 & v5;
        v8 = v4 + (uint64_t)v7 * 80;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, u128(0x404040404040404, 0x404040404040404)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v8 + ((uint64_t)v12 << 2) + 16) != 0xe69e4c84) goto continue_14207c1bb;
                if ((v12 | (v7 << 4)) == -1) {
                    return 0;
                }
                *(uint8_t *)a1 = 1;
                return v2;
            continue_14207c1bb:
                v13 = (v11 - 1) & v11;
                v11 = v13;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}
