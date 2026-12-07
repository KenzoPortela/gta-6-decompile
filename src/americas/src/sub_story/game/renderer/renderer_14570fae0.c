#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14570fae0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"

void sub_14570fae0(struct s_14570fae0_0 *a1, struct s_14570fae0_1 *a2)
{
    struct s_14570fae0_32 *v1;

    v1 = (struct s_14570fae0_32 *)sub_144f81f90(a1->f0x128_32);
    if ((v1 != NULL && (v1->f0x199bf_8 & 2) != 0) || a2->f0xd_8 == 1) {
        a1->f0x116_8 = 1;
    }
    return;
}
