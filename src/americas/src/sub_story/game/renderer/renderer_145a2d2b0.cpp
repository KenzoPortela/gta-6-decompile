#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2d2b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141029f80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f70100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f7aec0.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/task/ai_14235e6e0.h"
#include "americas/src/sub_story/game/script/script_1428a13e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1429c9fb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1429ca000.h"
#include "americas/src/sub_story/game/script/script_1429caaa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1429caab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1429caaf0.h"
#include "americas/src/sub_story/game/script/script_1429cbd60.h"
#include "americas/src/sub_story/game/script/script_1429cbd70.h"
#include "americas/src/sub_story/game/script/script_1429cbd80.h"

uint64_t sub_145a2d2b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146960d18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146960d18)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429c9fb0)), ((uint64_t)(sub_1429ca000)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146960cdf = sub_145a2d320();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2d320(void)
{
    return sub_145a2d330();
}

uint64_t sub_145a2d330(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14695c140));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14695c140)), ((uint64_t)(sub_1429caaa0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429caab0)), ((uint64_t)(sub_1429caaf0)), ((uint64_t)(sub_14235e6e0)));
        *(uint64_u *)&g_14695bfcf = sub_145a2d3b0();
        *(uint64_u *)&g_14695c02b = sub_145a2d3c0();
        *(uint64_u *)&g_14695c0c7 = sub_145a2d3d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2d3b0(void)
{
    return sub_145a2d3e0();
}

uint64_t sub_145a2d3c0(void)
{
    return sub_145a2d430();
}

uint64_t sub_145a2d3d0(void)
{
    return sub_145a2d480();
}

uint64_t sub_145a2d3e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146954d18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146954d18)), ((uint64_t)(sub_1429cbd80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7aec0)), ((uint64_t)(sub_141f70100)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2d430(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146954d98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146954d98)), ((uint64_t)(sub_1429cbd70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2d480(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146954df0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146954df0)), ((uint64_t)(sub_1429cbd60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7aec0)), ((uint64_t)(sub_141f70100)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
