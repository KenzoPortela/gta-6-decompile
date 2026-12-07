#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a700a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/system/system_141f7a630.h"
#include "americas/src/sub_story/game/task/ai_1426479c0.h"
#include "americas/src/sub_story/game/task/ai_1426479d0.h"
#include "americas/src/sub_story/game/task/ai_1426479e0.h"
#include "americas/src/sub_story/game/task/ai_142647a10.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458189c0.h"
#include "americas/src/sub_story/game/network/network_145b07830.h"
#include "americas/src/sub_story/game/stats/stats_145eb7d40.h"

uint64_t sub_145a700a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a50d40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a50d40)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b07830)), ((uint64_t)(sub_1426479c0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468ce90b = sub_145a70110();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a70110(void)
{
    return sub_145a70120();
}

uint64_t sub_145a70120(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468ce858));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468ce858)), ((uint64_t)(sub_1426479d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1426479e0)), ((uint64_t)(sub_145eb7d40)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1468ce72f = sub_145a70180();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a70180(void)
{
    return sub_145a70190();
}

uint64_t sub_145a70190(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468ce6d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468ce6d8)), ((uint64_t)(sub_142647a10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
