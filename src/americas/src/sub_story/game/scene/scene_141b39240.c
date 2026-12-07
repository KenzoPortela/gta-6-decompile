#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141b39240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/scene/scene_141b39340.h"

int32_t sub_141b39240(uint64_t a1, struct s_141b39340_1 *a2, void *a3)
{
    struct s_141b39240_32 *v1;
    struct s_141b39240_33 *v2;
    uint32_t v3, v4, v5, v7, v8, v9, v10, v11, v13, v14, v17, v19, v20, v21, v22;
    void *v6, *v15, *v18;
    uint128_t v12, v16;

    v1 = (struct s_141b39240_32 *)sub_141b39340(a1, a2);
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = ((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32;
    v4 = v1->f0x8_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = v3 & 0x1ffff;
    v6 = (void *)v1->f0x10_64;
    v7 = v4 - 1;
    v8 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
    v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
    v11 = (v10 >> 16) ^ v10;
    v12 = (uint8_t)v11 & 0x7f;
    v13 = v11 >> 7;
    for (;;) {
        v14 = v13 & v7;
        v15 = v6 + (uint64_t)v14 * 272;
        v16 = *(uint128_t *)v15;
        v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v17 != 0) {
            v18 = v15 + 16;
            v19 = (uint16_t)v17;
            do {
                v20 = ctz32(v19);
                if (*(uint32_u *)(v18 + (v20 << 4)) == v8) {
                    return ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)((v20 | (v14 << 4)) != -1);
                }
                v21 = (v19 - 1) & v19;
                v19 = v21;
            } while (v19 != 0);
        }
        if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
            v22 = 0;
            break;
        }
        v13 = v14 + 1;
    }
    return v22;
}
