#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140435830.h"
#include "americas/src/sub_story/game/physics/physics_1401db660.h"
#include "americas/src/sub_story/game/physics/physics_1401db700.h"
#include "americas/src/sub_story/game/system/system_1401efca0.h"
#include "americas/src/sub_story/game/scene/scene_145099620.h"
#include "americas/src/sub_story/game/task/ai_1453b9580.h"

void sub_140435830(struct s_140435830_0 *a1, uint32_t a2)
{
    if ((uint32_t)sub_140435860(*(uint64_u *)&g_147528e08, a1->f0x0_64, a2) == 1) {
        __trap("bp");
    }
    sub_145099620(a1); return;
}

int32_t sub_140435860(struct s_1401db700_0 *a1, struct s_140435860_1 *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_1453b9580(a1, a2, a2->f0x14_32 + a3);
    if ((uint32_t)v1 == 1) {
        sub_1401db700(a1);
        return sub_1453b9580(a1, a2, a3 + a2->f0x14_32);
    }
    return v1;
}
