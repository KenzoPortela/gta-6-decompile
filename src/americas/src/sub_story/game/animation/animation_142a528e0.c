#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142a528e0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

int32_t sub_142a528e0(uint32_t a1, void *a2, uint16_t a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v12, v13, v14, v16, v17;
    uint128_t v5, v9;
    void *v8, *v11;
    uint64_t v15;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = a1 - 1;
    v2 = (uint32_t)a3 * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & v1;
        v8 = a2 + (uint64_t)v7 * 784;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint16_u *)(v11 + v13 * 48) != a3) goto continue_142a52967;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return 0xffffffff;
                }
                v15 = (v13 & 0xf) * 48 + ((uint64_t)a2 + (uint64_t)(v14 >> 4) * 784);
                if ((uint8_t)sub_14530d6f0(v15 + 24) == 0) {
                    return 0xffffffff;
                }
                return *(uint32_u *)(v15 + 44);
            continue_142a52967:
                v16 = (v12 - 1) & v12;
                v12 = v16;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v17 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    return v17;
}
