#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a57060.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/animation/animation_140a64360.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e0a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e0c0.h"
#include "americas/src/sub_story/game/weapons/weapons_142baf120.h"
#include "americas/src/sub_story/game/animation/animation_142baf1a0.h"
#include "americas/src/sub_story/game/animation/animation_142baf1b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/stats/stats_1457d7100.h"
#include "americas/src/sub_story/game/stats/stats_1457d7490.h"
#include "americas/src/sub_story/game/renderer/renderer_145a46640.h"
#include "americas/src/sub_story/game/weapons/weapons_145b22280.h"

uint64_t sub_145a57060(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c3090));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c3090)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142baf120)), ((uint64_t)(sub_145b22280)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469c2f49 = sub_145a570d0();
        *(uint64_u *)&g_1469c3011 = sub_145a570e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a570d0(void)
{
    return sub_145a570f0();
}

uint64_t sub_145a570e0(void)
{
    return sub_145a57140();
}

uint64_t sub_145a570f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c2e78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c2e78)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142baf1b0)), ((uint64_t)(sub_145a46640)), ((uint64_t)(sub_1457980f0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a57140(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c2ed8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c2ed8)), ((uint64_t)(sub_142baf1a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256e0a0)), ((uint64_t)(sub_14256e0c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
