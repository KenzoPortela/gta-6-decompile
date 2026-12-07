#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145003110.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"

void sub_145003110(struct s_145003110_0 *a1)
{
    uint64_t v1;
    struct s_145003110_32 *v2;

    a1->f0x47b_8 = 1;
    if (a1->f0x2ac_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a1->f0x2b0_64 + (v1 << 3));
        if (v2->f0x184_16 != 0xffff && *(uint32_u *)(v2->f0xf0_64 + 240) <= 2) {
            sub_145003180(v2, 1);
        }
        v1 = v1 + 1;
    } while (v1 < a1->f0x2ac_32);
    return;
}
