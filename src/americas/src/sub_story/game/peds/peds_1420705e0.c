#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420705e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/text/text_14189e190.h"
#include "americas/src/sub_story/game/animation/animation_1419bf380.h"
#include "americas/src/sub_story/game/task/ai_1456cf210.h"

void sub_1420705e0(struct s_1420705e0_0 *a1, struct s_1420705e0_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v18;
    void *v7, *v11;
    uint128_t v8, v12;
    struct s_1456cf460_0 *v17;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 3))(a3, 108)   == 0) {
        return;
    }
    v1 = a1->f0x138_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x14_32;
    v3 = v1 - 1;
    v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)a1->f0x140_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = v7 + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v13 != 0), 0)) {
            v14 = (uint16_t)v13;
            for (;;) {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + (v15 << 4) + 16) == v2) {
                    v16 = (v10 << 4) | v15;
                    if (__builtin_expect(!!(v16 == -1), 1)) {
                        return;
                    }
                    v17 = *(ptr_u *)(v7 + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 24);
                    if (v17 == NULL) {
                        return;
                    }
                    sub_1456cf460(v17, a2); return;
                }
                v18 = (v14 - 1) & v14;
                if (v18 == 0) break;
                v14 = v18;
            }
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}
