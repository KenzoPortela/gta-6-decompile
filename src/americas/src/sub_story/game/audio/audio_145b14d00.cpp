#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145b14d00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_14067f850.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1417ac600.h"
#include "americas/src/sub_story/game/scene/scene_141fe4040.h"
#include "americas/src/sub_story/game/control/control_1422ed090.h"
#include "americas/src/sub_story/game/audio/audio_142e80b30.h"
#include "americas/src/sub_story/game/audio/audio_1458220e0.h"

uint64_t sub_145b14d00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a4c978));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a4c978)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe4040)), ((uint64_t)(sub_142e81720)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a4c8d1 = sub_145b14d70();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458220e0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b14d70(void)
{
    return sub_145b14d80();
}

uint64_t sub_145b14d80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a4c880));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a4c880)), ((uint64_t)(sub_142e817c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e817d0)), ((uint64_t)(sub_142e81810)), ((uint64_t)(sub_1422ed090)));
        *(uint64_u *)&g_146a4c7bb = sub_140435740();
        *(uint64_u *)&g_146a4c843 = sub_1417ac600();
    }
    return (uint64_t)v1;
}
