#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac7d70.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14156de30.h"
#include "americas/src/sub_story/game/control/control_1422f2620.h"
#include "americas/src/sub_story/game/scene/scene_14238d2f0.h"
#include "americas/src/sub_story/game/system/system_142f0acc0.h"
#include "americas/src/sub_story/game/system/system_142f0ad50.h"
#include "americas/src/sub_story/game/system/system_142f0bb30.h"
#include "americas/src/sub_story/game/stats/stats_145967e90.h"

uint64_t sub_145ac7d70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a64ff0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a64ff0)), ((uint64_t)(sub_14156de30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f0acc0)), ((uint64_t)(sub_142f0ad10)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a64fb3 = sub_145ac7de0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145967e90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac7de0(void)
{
    return sub_145ac7df0();
}

uint64_t sub_145ac7df0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a64b80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a64b80)), ((uint64_t)(sub_142f0bb30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14238d2f0)), ((uint64_t)(sub_1422f2620)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
