#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145247830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/animation/animation_14440a640.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146610cd0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145247830_32 *v1;
    struct s_145247830_33 *v2;
    uint32_t v3;
    uint64_t v4;
    uint32_t local_1c;

    v1 = (struct s_145247830_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_145247830_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = *(uint32_u *)&g_14abbef40;
            local_1c = 0;
            v4 = sub_1452478a0(v2->f0x67b8_32, ((void *)(v2->f0x67c0_64)), this->f0x14_32, &local_1c);
            return (local_1c == v3) & (uint8_t)v4;
        }
    }
    return 0;
}

int8_t sub_1452478a0(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v13, v14;
    uint128_t v2, v6;
    void *v5, *v8;
    struct s_1452478a0_32 *v12;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = ((char *)(a2)) + (uint64_t)v4 * 272;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = ((char *)(v5)) + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v8)) + (v10 << 4)) != a3) goto continue_1452478f7;
                v11 = (v4 << 4) | v10;
                if (__builtin_expect(!!(v11 == -1), 1)) {
                    return 0;
                }
                v12 = ((struct s_1452478a0_32 *)(*(ptr_u *)(((char *)(a2)) + (uint64_t)(v11 >> 4) * 272 + ((v10 & 0xf) << 4) + 24)));
                if (v12 == NULL || (v12->f0x1a_8 == 0 && v12->f0x18_16 == 0)) {
                    return 0;
                }
                v13 = v12->f0x14_32;
                *(uint32_u *)a4 = v13;
                return 1;
            continue_1452478f7:
                v14 = (v9 - 1) & v9;
                v9 = v14;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return 0;
}
