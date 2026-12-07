#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1458ce750.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14186ceb0.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a040.h"
#include "americas/src/sub_story/game/system/system_144603e10.h"
#include "americas/src/sub_story/game/system/system_144603e50.h"
#include "americas/src/sub_story/game/system/system_144603e60.h"
#include "americas/src/sub_story/game/system/system_144603e90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144603ea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144603eb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144603ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_145917500.h"

uint64_t sub_1458ce750(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d59590));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d59590)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144603e10)), ((uint64_t)(sub_145917500)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d5931f = sub_140435740();
        *(uint64_u *)&g_146d5937b = sub_140435740();
        *(uint64_u *)&g_146d5943f = sub_1458ce800();
        *(uint64_u *)&g_146d5949b = sub_1458ce800();
        *(uint64_u *)&g_146d594f7 = sub_1458ce800();
        *(uint64_u *)&g_146d59553 = sub_1458ce810();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14186ceb0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ce800(void)
{
    return sub_1458ce820();
}

uint64_t sub_1458ce810(void)
{
    return sub_1458ce870();
}

uint64_t sub_1458ce820(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d59140));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d59140)), ((uint64_t)(sub_144603ea0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144603eb0)), ((uint64_t)(sub_144603ee0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ce870(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d59248));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d59248)), ((uint64_t)(sub_144603e50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144603e60)), ((uint64_t)(sub_144603e90)), ((uint64_t)(sub_14224a040)));
    }
    return (uint64_t)v1;
}
