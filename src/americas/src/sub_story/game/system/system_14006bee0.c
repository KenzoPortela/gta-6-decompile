#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14006bee0.h"

int32_t sub_14006bee0(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v13, v14;
    void *v2, *v7;
    uint128_t v4, v8;

    v1 = *(uint32_u *)&g_14763b510;
    if (v1 == 0) {
        return 64;
    }
    v2 = *(ptr_u *)&g_14763b518;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 144;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + ((uint64_t)v11 << 3) + 16) != a1) goto continue_14006bf49;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return 64;
                }
                return *(uint32_u *)(v2 + (uint64_t)(v12 >> 4) * 144 + ((uint64_t)(v11 & 0xf) << 3) + 20);
            continue_14006bf49:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v14 = 64;
            break;
        }
        v5 = v6 + 1;
    }
    return v14;
}
