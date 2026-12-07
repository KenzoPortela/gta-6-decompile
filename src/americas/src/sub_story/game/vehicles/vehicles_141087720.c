#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141087720.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/animation/animation_14036d260.h"
#include "americas/src/sub_story/game/scene/scene_140a809d0.h"

void *sub_141087720(uint32_t a1)
{
    uint64_t v1;
    struct s_141087720_32 *v2;
    uint32_t v3, v4, v6, v8, v9, v12, v14, v15, v17;
    void *v5, *v10, *v13;
    uint128_t v7, v11;
    bool v16;

    if ((uint8_t)sub_140a80ce0() == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_147894c58;
        v3 = v2->f0x30_32;
        if (v3 == 0) {
            v4 = 0xffffffff;
            v5 = (void *)v2->f0x38_64;
        } else {
            v5 = (void *)v2->f0x38_64;
            v6 = v3 - 1;
            v7 = (uint8_t)a1 & 0x7f;
            v8 = a1 >> 7;
            for (;;) {
                v9 = v8 & v6;
                v10 = v5 + (uint64_t)v9 * 912;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = v10 + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v13 + (uint64_t)v15 * 56) == a1) {
                            v4 = v15 | (v9 << 4);
                            v16 = v4 == -1;
                            return (void *)(v16 ? 0 : (v16 ? 0 : (uint64_t)(v4 & 0xf) * 56 + ((uint64_t)(v4 >> 4) * 912 + (uint64_t)v5) + 16) + 8);
                        }
                        v17 = (v14 - 1) & v14;
                        v14 = v17;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                    v4 = 0xffffffff;
                    break;
                }
                v8 = v9 + 1;
            }
        }
        v16 = v4 == -1;
        v1 = v16 ? 0 : (v16 ? 0 : (uint64_t)(v4 & 0xf) * 56 + ((uint64_t)(v4 >> 4) * 912 + (uint64_t)v5) + 16) + 8;
    }
    return (void *)v1;
}
