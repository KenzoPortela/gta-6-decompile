#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145afea00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_141279920.h"
#include "americas/src/sub_story/game/scene/scene_142327c40.h"
#include "americas/src/sub_story/game/scene/scene_142327c50.h"
#include "americas/src/sub_story/game/scene/scene_142328200.h"
#include "americas/src/sub_story/game/scene/scene_142328290.h"
#include "americas/src/sub_story/game/audio/audio_1458dc470.h"

uint64_t sub_145afea00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146869810));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146869810)), ((uint64_t)(class_1461bf180__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142327c50)), ((uint64_t)(sub_142327c80)), ((uint64_t)(sub_142327c90)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145afea60());
    }
    return (uint64_t)v1;
}

uint64_t sub_145afea60(void)
{
    return sub_145afea70();
}

uint64_t sub_145afea70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468697f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468697f0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142328200)), ((uint64_t)(sub_142328290)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468697b3 = sub_141279920();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458dc470());
    }
    return (uint64_t)v1;
}
