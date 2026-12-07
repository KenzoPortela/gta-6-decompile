#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0470.h"

void sub_1404a0470(uint32_t a1, void *a2)
{
    uint32_t v1, v4, v6, v7, v10, v11, v12, v13, v14;
    uint16_t v2;
    void *v3, *v8;
    uint128_t v5, v9;

    v1 = *(uint32_u *)&g_14a1e8a90;
    v2 = 256;
    if (v1 == 0) {
        *(uint16_u *)a2 = v2;
        return;
    }
    v3 = *(ptr_u *)&g_14a1e8a98;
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
                if (*(uint32_u *)(v8 + ((uint64_t)v12 << 3) + 16) != a1) goto continue_1404a04d6;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    *(uint16_u *)a2 = v2;
                    return;
                }
                v2 = *(uint16_u *)(v3 + (uint64_t)(v13 >> 4) * 144 + ((uint64_t)(v12 & 0xf) << 3) + 20);
                *(uint16_u *)a2 = v2;
                return;
            continue_1404a04d6:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    *(uint16_u *)a2 = v2;
    return;
}
