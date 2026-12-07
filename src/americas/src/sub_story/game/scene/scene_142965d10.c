#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142965d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179cf50.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void sub_142965d10(struct s_142965d10_0 *a1, float a2)
{
    struct s_142965d10_32 *v1;

    v1 = (struct s_142965d10_32 *)sub_144da6540(a1->f0x9c_32);
    if (v1 != NULL) {
        v1->f0xcb0_32 = as_u32(a2);
    }
    return;
}
