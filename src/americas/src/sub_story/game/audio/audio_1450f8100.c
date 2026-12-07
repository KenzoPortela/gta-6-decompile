#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1450f8100.h"
#include "americas/src/sub_story/game/renderer/renderer_141580200.h"

int16_t sub_1450f8100(uint32_t a1)
{
    uint32_t v1, v4, v6, v7, v10, v12, v13, v14, v15;
    uint16_t v2;
    void *v3, *v8, *v11;
    uint128_t v5, v9;

    v1 = *(uint32_u *)&g_14a031708;
    v2 = 0xffff;
    if (v1 == 0) {
        return v2;
    }
    v3 = *(ptr_u *)&g_14a031710;
    v4 = v1 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 3728;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (uint64_t)v13 * 232) != a1) goto continue_1450f8172;
                v14 = (v7 << 4) | v13;
                if (__builtin_expect(!!(v14 == -1), 1)) {
                    return v2;
                }
                return *(uint16_u *)(v3 + (uint64_t)(v14 >> 4) * 3728 + (uint64_t)(v13 & 0xf) * 232 + 24);
            continue_1450f8172:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return v2;
}
