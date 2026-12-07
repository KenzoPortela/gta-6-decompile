#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1407627c0.h"
#include "americas/src/sub_story/game/physics/physics_1401db660.h"
#include "americas/src/sub_story/game/system/system_1401efca0.h"
#include "americas/src/sub_story/game/scene/scene_145099620.h"
#include "americas/src/sub_story/game/task/ai_1453b9580.h"

void sub_1407627c0(struct s_1407627c0_0 *a1, uint32_t a2)
{
    if ((uint32_t)sub_1453b9580(*(uint64_u *)&g_147528e08, a1->f0x0_64, a2) == 1) {
        __trap("bp");
    }
    sub_145099620(a1); return;
}
