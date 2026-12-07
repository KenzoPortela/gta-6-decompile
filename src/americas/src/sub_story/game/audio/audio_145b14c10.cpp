#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145b14c10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1417ac600.h"
#include "americas/src/sub_story/game/control/control_1422ed090.h"
#include "americas/src/sub_story/game/audio/audio_142e80b30.h"
#include "americas/src/sub_story/game/camera/camera_1456d05a0.h"
#include "americas/src/sub_story/game/audio/audio_1458220e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d16880.h"
#include "americas/src/sub_story/game/scene/scene_145ece480.h"

uint64_t sub_145b14c10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a4c770));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a4c770)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d16880)), ((uint64_t)(sub_142e81830)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a4c6f3 = sub_145b14c80();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458220e0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b14c80(void)
{
    return sub_145b14c90();
}

uint64_t sub_145b14c90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a4c6a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a4c6a8)), ((uint64_t)(sub_142e818f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e81900)), ((uint64_t)(sub_145ece480)), ((uint64_t)(sub_1422ed090)));
        *(uint64_u *)&g_146a4c611 = sub_140435740();
        *(uint64_u *)&g_146a4c66d = sub_1417ac600();
    }
    return (uint64_t)v1;
}
