#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14159b6c0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/animation/animation_1418e4cd0.h"

void *sub_14159b6c0(struct s_14159b6c0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v6, v8, v9, v12, v14, v15, v16, v17;
    void *v2, *v3, *v5, *v10, *v13;
    uint128_t v7, v11;
    uint32_t local_20;
    uint32_t local_1c;

    local_1c = a2;
    sub_1418e4ea0(&local_20, &local_1c);
    v1 = local_20;
    if ((uint8_t)sub_1418e4e30(v1) != 0) {
        v2 = *(ptr_u *)sub_14003b530(&g_14abcc4b8, v1);
        if (v2 != NULL) {
            v3 = *(ptr_u *)v2;
            if (v3 != NULL) {
                return v3;
            }
        }
    }
    v4 = a1->f0x8_32;
    if (v4 == 0) {
        return NULL;
    }
    v5 = (void *)a1->f0x10_64;
    v6 = v4 - 1;
    v7 = (uint8_t)a2 & 0x7f;
    v8 = a2 >> 7;
    for (;;) {
        v9 = v8 & v6;
        v10 = v5 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v13 + (v15 << 4)) != a2) goto continue_14159b770;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    return NULL;
                }
                return *(ptr_u *)(v5 + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 24);
            continue_14159b770:
                v17 = (v14 - 1) & v14;
                v14 = v17;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            return NULL;
        }
        v8 = v9 + 1;
    }
}
