#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145acb710.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_14067f8a0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14171fc60.h"
#include "americas/src/sub_story/game/physics/physics_142111550.h"
#include "americas/src/sub_story/game/system/system_14478ab60.h"
#include "americas/src/sub_story/game/system/system_14478ad20.h"
#include "americas/src/sub_story/game/system/system_14478ad30.h"
#include "americas/src/sub_story/game/animation/animation_14596a510.h"

uint64_t sub_145acb710(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d79dc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d79dc0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142111550)), ((uint64_t)(sub_14478ab60)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d79d47 = sub_145acb780();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14596a510());
    }
    return (uint64_t)v1;
}

uint64_t sub_145acb780(void)
{
    return sub_145acb790();
}

uint64_t sub_145acb790(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d79cf0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d79cf0)), ((uint64_t)(sub_14478ad20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14478ad30)), ((uint64_t)(sub_14171fc60)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
