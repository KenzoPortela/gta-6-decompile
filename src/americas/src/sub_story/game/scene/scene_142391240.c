#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142391240.h"
#include "americas/src/sub_story/game/scene/scene_1423911e0.h"
#include "americas/src/sub_story/game/scene/scene_142391290.h"
#include "americas/src/sub_story/game/control/control_1427f4bf0.h"

void sub_142391240(struct s_142391240_0 *a1, uint32_t a2)
{
    uint64_t local_18;

    sub_1423911e0(a1);
    if (a1->f0x37c_32 != 0) {
        a1->f0x37c_32 = 0;
    }
    local_18 = (uint64_t)a1;
    sub_1427f8140(a2, &local_18, sub_142391290);
    return;
}
