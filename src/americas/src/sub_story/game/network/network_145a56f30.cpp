#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a56f30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/animation/animation_140a64750.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e0a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e0c0.h"
#include "americas/src/sub_story/game/animation/animation_142baf380.h"
#include "americas/src/sub_story/game/animation/animation_142baf3e0.h"
#include "americas/src/sub_story/game/animation/animation_142baf3f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/stats/stats_1457d7100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d74a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a466d0.h"
#include "americas/src/sub_story/game/physics/physics_145b14190.h"

uint64_t sub_145a56f30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c2db8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c2db8)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142baf380)), ((uint64_t)(sub_145b14190)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469c2c71 = sub_145a56fa0();
        *(uint64_u *)&g_1469c2d39 = sub_145a56fb0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a56fa0(void)
{
    return sub_145a56fc0();
}

uint64_t sub_145a56fb0(void)
{
    return sub_145a57010();
}

uint64_t sub_145a56fc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c2b98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c2b98)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142baf3f0)), ((uint64_t)(sub_145a466d0)), ((uint64_t)(sub_1457980f0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a57010(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c2c00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c2c00)), ((uint64_t)(sub_142baf3e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256e0a0)), ((uint64_t)(sub_14256e0c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
