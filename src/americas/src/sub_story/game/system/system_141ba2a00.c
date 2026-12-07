#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141ba2a00.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/animation/animation_140e6a070.h"
#include "americas/src/sub_story/game/task/ai_141abe5e0.h"

uint64_t sub_141ba2a00(struct s_141ba2a00_0 *a1, uint64_t a2)
{
    uint64_t v1;
    uint32_t local_14;

    if ((uint32_t)a2 == 0) {
        sub_140019da0(a1->f0xcc00_32, &local_14);
        a2 = local_14;
    }
    v1 = sub_140e6b1c0((uint32_t)a2);
    return sub_141abe5e0(a1, (uint32_t)v1);
}
