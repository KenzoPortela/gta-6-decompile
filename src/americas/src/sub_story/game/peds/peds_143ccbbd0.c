#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143ccbbd0.h"

int8_t sub_143ccbbd0(uint64_t a1, void *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v3, v4, v7, v8, v9, v10, v14;
    uint128_t v2, v6;
    void *v5;
    uint64_t v11;
    float v12;
    uint8_t v13;

    if ((uint32_t)a1 == 0) {
        return 0 & (uint8_t)a1;
    }
    v1 = (uint32_t)a1 - 1;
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
                if (*(uint32_u *)(v5 + ((uint64_t)v9 << 3) + 16) != a3) goto continue_143ccbc22;
                v10 = (v4 << 4) | v9;
                if (v10 == -1) {
                    a1 = v1;
                    return 0 & (uint8_t)a1;
                }
                v11 = (uint64_t)(v10 >> 4) * 144;
                v12 = *(float_u *)(a2 + v11 + ((uint64_t)(v9 & 0xf) << 3) + 20);
                if (v12 != 3.4028235e38f) {
                    *(float_u *)a4 = v12;
                    v13 = 1;
                    a1 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                    return v13 & (uint8_t)a1;
                }
                v13 = 1;
                a1 = 0;
                return v13 & (uint8_t)a1;
            continue_143ccbc22:
                v14 = (v8 - 1) & v8;
                v8 = v14;
            } while (v8 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) {
            a1 = v1;
            break;
        }
        v3 = v4 + 1;
    }
    return 0 & (uint8_t)a1;
}
