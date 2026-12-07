#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1455508b0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"

void sub_1455508b0(struct s_1455508b0_0 *a1, struct s_1455508b0_1 *a2)
{
    uint32_t v1, v3, v8;
    uint64_t v2, v5, v6, v7;
    uint8_t v4;

    if (a1->f0xc_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a1->f0x0_64;
        v3 = v1 & 0xffffff;
        v4 = (v2 == 0) | ((~*(uint32_u *)(a1->f0x28_64 + ((uint64_t)v3 << 2)) & a1->f0x30_32) != 0);
        if (v4 != 0) goto continue_b2;
        v5 = a2->f0x0_64;
        v6 = v2 + v3 * a1->f0x8_32;
        v7 = a2->f0x8_64;
        if (v5 == 0) {
            ((fn_t)v7)(v6, v6, v4);
        } else {
            ((fn_t)v7)(v5, v6, v4);
        }
    continue_b2:
        v8 = v1 + 1;
        v1 = v8;
    } while (v1 < a1->f0xc_32);
    return;
}
