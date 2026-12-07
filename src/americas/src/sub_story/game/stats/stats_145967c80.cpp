#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145967c80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14097a160.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_14152db50.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/peds/peds_142f0bd30.h"
#include "americas/src/sub_story/game/frontend/frontend_1458ad0c0.h"

uint64_t sub_145967c80(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a64788;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a64788, sub_140979f70);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142f0c950, sub_142f0c980, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145967ce0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145967ce0(void)
{
    return sub_145967cf0();
}

uint64_t sub_145967cf0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a64768;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a64768, sub_140979f70);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142f0ca50, sub_142f0ca80, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145967d50());
    }
    return (uint64_t)v1;
}

uint64_t sub_145967d50(void)
{
    return sub_145967d60();
}

uint64_t sub_145967d60(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a64688;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a64688, sub_140979f70);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14152db50, sub_142f0cfe0, sub_140c10490);
        *(uint64_u *)&g_146a6460b = sub_145967dd0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ad0c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145967dd0(void)
{
    return sub_145967de0();
}

uint64_t sub_145967de0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a645c0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a645c0, sub_142f0cff0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1420782a0, sub_1421bdf50, sub_140004380);
    }
    return (uint64_t)v1;
}
