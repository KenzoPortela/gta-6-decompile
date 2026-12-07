#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be3800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

void sub_144be3800(struct s_144be3800_0 *a1, float a2)
{
    struct s_144be3800_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144be3800_32 *)sub_1450f21c0(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x4b0_32 = as_u32(a2);
        }
    }
    return;
}
