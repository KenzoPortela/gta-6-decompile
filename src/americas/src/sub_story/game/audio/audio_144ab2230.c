#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ab2230.h"
#include "americas/src/sub_story/game/streaming/streaming_142acee80.h"

void sub_144ab2230(void *a1, uint32_t a2)
{
    uint32_t v1, v4, v6, v7, v10, v12, v13, v14, v16;
    uint128_t v2, v5, v9;
    void *v3, *v8, *v11, *v15;

    v1 = *(uint32_u *)&g_14a922c18;
    if (v1 == 0) {
        v2 = 0;
        *(uint128_u *)a1 = v2;
        return;
    }
    v3 = *(ptr_u *)&g_14a922c20;
    v4 = v1 - 1;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = a2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (v13 << 4)) != a2) goto continue_144ab229d;
                v14 = (v7 << 4) | v13;
                if (__builtin_expect(!!(v14 == -1), 1)) {
                    v2 = 0;
                    *(uint128_u *)a1 = v2;
                    return;
                }
                v15 = *(ptr_u *)(v3 + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24);
                if (v15 == NULL) {
                    v2 = 0;
                    *(uint128_u *)a1 = v2;
                    return;
                }
                v2 = *(uint128_u *)v15;
                *(uint128_u *)a1 = v2;
                return;
            continue_144ab229d:
                v16 = (v12 - 1) & v12;
                v12 = v16;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    v2 = 0;
    *(uint128_u *)a1 = v2;
    return;
}
