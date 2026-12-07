#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a593e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/text/text_141be6350.h"
#include "americas/src/sub_story/game/peds/peds_141facea0.h"
#include "americas/src/sub_story/game/task/ai_14235c630.h"
#include "americas/src/sub_story/game/scene/scene_142e65fe0.h"
#include "americas/src/sub_story/game/scene/scene_142e66040.h"
#include "americas/src/sub_story/game/scene/scene_142e66070.h"
#include "americas/src/sub_story/game/scene/scene_142e66090.h"
#include "americas/src/sub_story/game/scene/scene_142e660a0.h"
#include "americas/src/sub_story/game/animation/animation_14574f970.h"

uint64_t sub_145a593e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a45328));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a45328)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e66040)), ((uint64_t)(sub_142e66070)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a452af = sub_145a59440();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a59440(void)
{
    return sub_145a59450();
}

uint64_t sub_145a59450(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a45268));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a45268)), ((uint64_t)(sub_142e66090)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e660a0)), ((uint64_t)(sub_141facea0)), ((uint64_t)(sub_14235dac0)));
        ((void (*)(FD_ANYARGS))sub_141be6350)(&g_146a45245, "initValue", "deepocean.dds", sub_14235dac0);
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_14574f970(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}
