#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420ed6b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t class_146601bb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ed6b0_32 *v1;
    struct s_1420ed6b0_33 *v2;
    uint32_t v3, v4, v5, v8, v9, v12, v13, v14, v15;
    void *v6, *v10;
    uint128_t v7, v11;

    v1 = (struct s_1420ed6b0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420ed6b0_33 *)sub_144fa1860(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x1420_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = this->f0x14_32;
    v5 = v3 - 1;
    v6 = ((char *)((void *)v2)) + 5168;
    v7 = (uint8_t)v4 & 0x7f;
    v8 = v4 >> 7;
    for (;;) {
        v9 = v8 & v5;
        v10 = ((char *)(v6)) + (uint64_t)v9 * 144;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            for (;;) {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 3) + 16) == v4) {
                    return (v14 | (v9 << 4)) != -1;
                }
                v15 = (v13 - 1) & v13;
                if (v15 == 0) break;
                v13 = v15;
            }
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return 0;
}
