#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d4fbd0.h"

int8_t sub_140d4fbd0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v4, v5, v8, v9, v10, v11, v13;
    uint128_t v3, v7;
    void *v6;
    uint64_t v12;

    if (a1 == 0) {
        v1 = 0;
        return (v1 == a4) & 0;
    }
    v2 = a1 - 1;
    v3 = (uint8_t)a3 & 0x7f;
    v4 = a3 >> 7;
    for (;;) {
        v5 = v4 & v2;
        v6 = a2 + (uint64_t)v5 * 144;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + ((uint64_t)v10 << 3) + 16) != a3) goto continue_140d4fc22;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    v1 = 0;
                    return (v1 == a4) & 0;
                }
                v12 = v10 & 0xf;
                v1 = *(uint32_u *)(a2 + (uint64_t)(v11 >> 4) * 144 + (v12 << 3) + 20);
                return (v1 == a4) & 1;
            continue_140d4fc22:
                v13 = (v9 - 1) & v9;
                v9 = v13;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            v1 = 0;
            return (v1 == a4) & 0;
        }
        v4 = v5 + 1;
    }
}
