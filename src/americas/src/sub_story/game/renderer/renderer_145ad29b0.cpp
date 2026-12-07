#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad29b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/control/control_14233f1e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14234f9b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14234f9e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14234fa60.h"
#include "americas/src/sub_story/game/frontend/frontend_14234fa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1458ac250.h"

uint64_t sub_145ad29b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146862728));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146862728)), ((uint64_t)(class_1461b36d0__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142350060)), ((uint64_t)(sub_142350090)), ((uint64_t)(sub_14233f1e0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145ad2a10());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ad2a10(void)
{
    return sub_145ad2a20();
}

uint64_t sub_145ad2a20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468627d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468627d0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14234f9b0)), ((uint64_t)(sub_14234f9e0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ac250());
    }
    return (uint64_t)v1;
}
