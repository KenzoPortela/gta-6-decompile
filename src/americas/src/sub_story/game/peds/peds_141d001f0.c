#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d001f0.h"

int32_t sub_141d001f0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v7, v8, v9, v10, v11, v12;
    uint128_t v2, v6;
    void *v5;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = a2 + (uint64_t)v4 * 144;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = (uint16_t)v7;
            do {
                v9 = ctz32(v8);
                if (*(uint32_u *)(v5 + ((uint64_t)v9 << 3) + 16) != a3) goto continue_141d00246;
                v10 = (v4 << 4) | v9;
                if (__builtin_expect(!!(v10 == -1), 0)) {
                    return 0;
                }
                return *(uint32_u *)(a2 + (uint64_t)(v10 >> 4) * 144 + ((uint64_t)(v9 & 0xf) << 3) + 20);
            continue_141d00246:
                v11 = (v8 - 1) & v8;
                v8 = v11;
            } while (v8 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) {
            v12 = 0;
            break;
        }
        v3 = v4 + 1;
    }
    return v12;
}
