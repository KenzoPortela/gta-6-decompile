#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd3ca0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/animation/animation_14067f8e0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_141fd3ca0(struct class_14634d550 *a1)
{
    struct s_141fd3ca0_33 *v1;
    struct s_144f3add0_0 *v2;

    if ((a1->f0x260_8 & 4) == 0) {
        sub_14546c910(a1, 5); return;
    }
    v1 = (struct s_141fd3ca0_33 *)sub_144f013e0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        sub_14546c910(a1, 5); return;
    }
    v2 = (struct s_144f3add0_0 *)sub_144f01450(v1);
    if ((v1->f0x5a1_8 & 1) != 0) {
        if (v2 != NULL) {
            if ((uint8_t)sub_144f3add0(v2, 27) != 0) {
                sub_14546c910(a1, 5); return;
            }
        }
        return;
    }
    sub_14546c910(a1, 5); return;
}
