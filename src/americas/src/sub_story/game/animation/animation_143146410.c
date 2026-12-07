#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143146410.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1405e9b70.h"

void *sub_143146410(struct s_143146410_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v17;
    void *v2, *v7, *v10, *v16;
    uint128_t v4, v8;
    bool v14;
    uint64_t v15;

    v1 = a1->f0x98_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1->f0xa0_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (v12 << 4)) != a2) goto continue_14314647f;
                v13 = (v6 << 4) | v12;
                v14 = v13 == -1;
                v15 = v14 ? 0 : ((v12 & 0xf) << 4) + ((uint64_t)v2 + (uint64_t)(v13 >> 4) * 272) + 16;
                if (v14) {
                    return NULL;
                }
                v16 = (void *)(v15 + 8);
                if ((uint8_t)sub_1405e9b70(*(uint64_u *)v16) == 0) {
                    return NULL;
                }
                return *(ptr_u *)v16;
            continue_14314647f:
                v17 = (v11 - 1) & v11;
                v11 = v17;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            return NULL;
        }
        v5 = v6 + 1;
    }
}
