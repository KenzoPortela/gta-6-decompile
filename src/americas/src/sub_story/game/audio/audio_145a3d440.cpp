#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3d440.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_141279920.h"
#include "americas/src/sub_story/game/system/system_1416f6fd0.h"
#include "americas/src/sub_story/game/audio/audio_141752510.h"
#include "americas/src/sub_story/game/scene/scene_142344170.h"
#include "americas/src/sub_story/game/scene/scene_142344650.h"
#include "americas/src/sub_story/game/scene/scene_142344660.h"
#include "americas/src/sub_story/game/scene/scene_142344870.h"
#include "americas/src/sub_story/game/scene/scene_142344900.h"

uint64_t sub_145a3d440(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468642a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468642a0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142344170)), ((uint64_t)(sub_1423441a0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a3d4a0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3d4a0(void)
{
    return sub_145a3d4b0();
}

uint64_t sub_145a3d4b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146864280));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146864280)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1416f6fd0)), ((uint64_t)(sub_142344830)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a3d510());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3d510(void)
{
    return sub_145a3d520();
}

uint64_t sub_145a3d520(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146864260));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146864260)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142344870)), ((uint64_t)(sub_142344900)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146864227 = sub_141279920();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a3d590());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3d590(void)
{
    return sub_145a3d5a0();
}

uint64_t sub_145a3d5a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468641e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468641e0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141752510());
    }
    return (uint64_t)v1;
}
