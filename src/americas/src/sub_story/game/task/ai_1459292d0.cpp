#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1459292d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/animation/animation_14435b3c0.h"
#include "americas/src/sub_story/game/stats/stats_14435b690.h"
#include "americas/src/sub_story/game/stats/stats_14435b6a0.h"
#include "americas/src/sub_story/game/stats/stats_14435b6d0.h"
#include "americas/src/sub_story/game/stats/stats_1457d71f0.h"
#include "americas/src/sub_story/game/animation/animation_145873f50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1459347a0.h"

uint64_t sub_1459292d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cdb1f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cdb1f0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145873f50)), ((uint64_t)(sub_14435b3c0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146cdb15a = sub_145929350();
        *(uint64_u *)&g_146cdb1b6 = sub_145929350();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145934810());
    }
    return (uint64_t)v1;
}

uint64_t sub_145929350(void)
{
    return sub_145929360();
}

uint64_t sub_145929360(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cdae38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cdae38)), ((uint64_t)(sub_14435b690)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14435b6a0)), ((uint64_t)(sub_14435b6d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
