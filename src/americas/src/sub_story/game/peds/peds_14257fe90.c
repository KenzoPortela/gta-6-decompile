#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14257fe90.h"

uint64_t sub_14257fe90(uint32_t a1, void *a2, uint64_t a3)
{
    return sub_14257fea0(a3, a1, a2);
}

uint64_t sub_14257fea0(uint64_t a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14;
    bool v3;
    uint128_t v5, v9;
    void *v8, *v11;

    if (a1 == 0) {
        v1 = 0;
    } else {
        if (a2 == 0) {
            v2 = 0xffffffff;
            v3 = v2 == -1;
            return v3 ? 0 : (v3 ? 0 : (uint64_t)a3 + (uint64_t)(v2 >> 4) * 656 + (uint64_t)(v2 & 0xf) * 40 + 16) + 8;
        }
        v4 = a2 - 1;
        v5 = (uint8_t)a1 & 0x7f;
        v6 = (uint32_t)a1 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = a3 + (uint64_t)v7 * 656;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = v8 + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(v11 + (uint64_t)v13 * 40) == a1) {
                        v2 = v13 | (v7 << 4);
                        v3 = v2 == -1;
                        return v3 ? 0 : (v3 ? 0 : (uint64_t)a3 + (uint64_t)(v2 >> 4) * 656 + (uint64_t)(v2 & 0xf) * 40 + 16) + 8;
                    }
                    v14 = (v12 - 1) & v12;
                    v12 = v14;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v6 = v7 + 1;
        }
        v3 = v2 == -1;
        v1 = v3 ? 0 : (v3 ? 0 : (uint64_t)a3 + (uint64_t)(v2 >> 4) * 656 + (uint64_t)(v2 & 0xf) * 40 + 16) + 8;
    }
    return v1;
}
