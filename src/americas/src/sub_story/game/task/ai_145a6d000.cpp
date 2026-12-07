#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a6d000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c90520.h"
#include "americas/src/sub_story/game/peds/peds_1448d0db0.h"
#include "americas/src/sub_story/game/peds/peds_1448d0ff0.h"
#include "americas/src/sub_story/game/peds/peds_1448d1000.h"
#include "americas/src/sub_story/game/peds/peds_1448d1030.h"
#include "americas/src/sub_story/game/peds/peds_1448d1040.h"
#include "americas/src/sub_story/game/peds/peds_1448d1050.h"

uint64_t sub_145a6d000(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd6770));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd6770)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448d0db0)), ((uint64_t)(sub_1448d0de0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d88a47 = sub_145a6d080();
        *(uint64_u *)&g_146d88b72 = sub_145a6d090();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140c90520());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6d080(void)
{
    return sub_145a6d0f0();
}

uint64_t sub_145a6d090(void)
{
    return sub_145a6d0a0();
}

uint64_t sub_145a6d0a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d888b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d888b0)), ((uint64_t)(sub_1448d1040)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448d1050)), ((uint64_t)(sub_1448d1080)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6d0f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d889e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d889e8)), ((uint64_t)(sub_1448d0ff0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448d1000)), ((uint64_t)(sub_1448d1030)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
