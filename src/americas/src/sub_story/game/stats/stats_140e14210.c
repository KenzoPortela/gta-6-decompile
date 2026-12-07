#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140e14210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_14012c150.h"
#include "americas/src/sub_story/game/renderer/renderer_140135de0.h"
#include "americas/src/sub_story/game/task/ai_140e14270.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

void sub_140e14210(struct s_140e14210_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = sub_144e63d10(a2);
    a1->f0x8_64 = 0;
    sub_140e14270(v1, a3 != 0 ? (uint64_t)sub_140135de0 : (uint64_t)sub_14012c150, (void *)a1 + 8);
    a1->f0x0_64 = v1;
    return;
}
