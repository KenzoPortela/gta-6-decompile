#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1417507f0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/animation/animation_142224bb0.h"

void sub_1417507f0(void *a1, uint16_t a2, struct s_1417507f0_2 *a3)
{
    uint64_t v1, v2, v4, v7;
    void *v3, *v8;
    uint32_t v5, v6;

    if (a2 == 0) {
        return;
    }
    v1 = (uint32_t)a2 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1 + v2);
        if (v3 == NULL) goto continue_b5;
        v4 = VCALL(v3, 2)(v3);
        v5 = a3->f0x4_32;
        if (v5 == a3->f0x0_32) {
            v6 = v5 >> 1;
            ((void (*)(FD_ANYARGS))sub_142224bb0)(a3, (v5 > 1 ? v6 : 1) + v5, (uint8_t)v6);
            v7 = a3->f0x4_32;
        } else {
            v7 = v5;
        }
        v8 = (void *)a3->f0x8_64;
        a3->f0x4_32 = v7 + 1;
        *(uint64_u *)(v8 + ((uint64_t)(uint32_t)v7 << 3)) = v4;
    continue_b5:
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}
