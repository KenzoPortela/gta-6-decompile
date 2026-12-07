#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1454164a0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"

void *sub_1454164a0(uint32_t a1, void *a2, struct s_1454164a0_2 *a3)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v6, v7, v10, v12, v13, v15, v16;
    uint128_t v5, v9;
    void *v8, *v11, *v14;
    uint128_t local_38;

    v1 = a3->f0x0_64;
    if (v1 == 0) {
        return NULL;
    }
    v2 = a3->f0x8_64;
    if (v2 == 0) {
        return NULL;
    }
    if (a1 == 0) {
        return NULL;
    }
    local_38 = *(uint128_u *)a3;
    v3 = sub_144dd1900(&local_38, 16, 0);
    v4 = a1 - 1;
    v5 = (uint8_t)v3 & 0x7f;
    v6 = (uint32_t)v3 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = a2 + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                v14 = v11 + (uint64_t)v13 * 24;
                if (*(uint64_u *)(v14 + 8) != v2 || *(uint64_u *)v14 != v1) goto continue_145416567;
                v15 = (v7 << 4) | v13;
                if (v15 == -1) {
                    return NULL;
                }
                return *(ptr_u *)(a2 + (uint64_t)(v15 >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24 + 32);
            continue_145416567:
                v16 = (v12 - 1) & v12;
                v12 = v16;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return NULL;
}
