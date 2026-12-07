#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141b12330.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/animation/animation_1417507f0.h"
#include "americas/src/sub_story/game/animation/animation_142224bb0.h"

int32_t sub_141b12330(struct s_141b12330_0 *a1, struct s_141b12330_1 *a2)
{
    uint32_t v1, v7;
    void *v2, *v9, *v10;
    uint64_t v3, v4, v6, v8;
    struct s_141b12330_32 *v5;
    uint8_t v11;

    if (a2->f0x39_8 == 1) {
        v1 = a2->f0xc_32;
        if (v1 != 0) {
            v2 = (void *)a2->f0x10_64;
            v3 = (uint64_t)v1 << 3;
            v4 = 0;
            for (;;) {
                v5 = (struct s_141b12330_32 *)a1->f0x0_64;
                v6 = *(uint64_u *)(v2 + v4);
                v7 = v5->f0x4_32;
                if (v7 == v5->f0x0_32) {
                    sub_142224bb0(v5, (v7 > 1 ? v7 >> 1 : 1) + v7);
                    v8 = v5->f0x4_32;
                } else {
                    v8 = v7;
                }
                v9 = (void *)v5->f0x8_64;
                v4 = v4 + 8;
                v5->f0x4_32 = v8 + 1;
                *(uint64_u *)(v9 + ((uint64_t)(uint32_t)v8 << 3)) = v6;
                if (v3 == v4) break;
            }
        }
    }
    v10 = (void *)a1->f0x8_64;
    if (*(uint8_t *)v10 != 0) {
        v11 = 1;
    } else if (a2->f0x39_8 != a2->f0x3a_8) {
        v11 = 1;
    } else {
        v11 = a2->f0x38_32;
    }
    *(uint8_t *)v10 = v11;
    return 0;
}
