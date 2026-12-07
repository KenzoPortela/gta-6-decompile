#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431c8ae0.h"

void *sub_1431c8ae0(uint32_t a1, void *a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v6, v7, v10, v12, v13, v15;
    bool v2;
    uint128_t v5, v9;
    void *v8, *v11, *v14;

    if (a1 == 0) {
        v1 = 0xffffffff;
        v2 = v1 == -1;
        return (void *)(v2 ? 0 : (v2 ? 0 : ((v1 & 0xf) << 5) + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 528) + 16) + 8);
    }
    v3 = a1 - 1;
    v4 = (uint32_t)(a3 >> 32) ^ (uint32_t)a3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & v3;
        v8 = a2 + (uint64_t)v7 * 528;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                v14 = v11 + (v13 << 5);
                if (*(uint32_u *)v14 == (uint32_t)a3 && *(uint32_u *)(v14 + 4) == (uint32_t)(a3 >> 32)) {
                    v1 = v13 | (v7 << 4);
                    v2 = v1 == -1;
                    return (void *)(v2 ? 0 : (v2 ? 0 : ((v1 & 0xf) << 5) + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 528) + 16) + 8);
                }
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v1 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    v2 = v1 == -1;
    return (void *)(v2 ? 0 : (v2 ? 0 : ((v1 & 0xf) << 5) + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 528) + 16) + 8);
}
