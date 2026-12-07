#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1459cd950.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_1422cb790.h"
#include "americas/src/sub_story/game/scene/scene_1422cb7a0.h"
#include "americas/src/sub_story/game/scene/scene_1422cb7e0.h"
#include "americas/src/sub_story/game/scene/scene_1422cb810.h"
#include "americas/src/sub_story/game/animation/animation_142a50a60.h"
#include "americas/src/sub_story/game/animation/animation_142a50aa0.h"
#include "americas/src/sub_story/game/animation/animation_142a50ae0.h"
#include "americas/src/sub_story/game/stats/stats_1457d2d90.h"

uint64_t sub_1459cd950(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146850f78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146850f78)), ((uint64_t)(class_14619d780__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422cb7a0)), ((uint64_t)(sub_1422cb7e0)), ((uint64_t)(sub_1422cb810)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459cd9b0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cd9b0(void)
{
    return sub_1459cd9c0();
}

uint64_t sub_1459cd9c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146969580));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146969580)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a50a60)), ((uint64_t)(sub_142a50aa0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457d2d90());
    }
    return (uint64_t)v1;
}
