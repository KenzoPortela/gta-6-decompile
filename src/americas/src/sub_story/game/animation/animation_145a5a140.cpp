#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5a140.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1420ab6e0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256eb40.h"
#include "americas/src/sub_story/game/peds/peds_14256eb50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256ebf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256ec00.h"
#include "americas/src/sub_story/game/peds/peds_14256ec10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256ec70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256ec80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256ecb0.h"
#include "americas/src/sub_story/game/peds/peds_14256ecd0.h"

uint64_t sub_145a5a140(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1468aea08;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1468aea08, sub_14256eb40);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142206f10, sub_142206f40, sub_14256eb50);
        *(uint64_u *)&g_1468ae987 = sub_145a5a1a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5a1a0(void)
{
    return sub_145a5a1b0();
}

uint64_t sub_145a5a1b0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1468ae910;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1468ae910, sub_14256ebf0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1420ab6e0, sub_14256ec00, sub_14256ec10);
        *(uint64_u *)&g_1468ae891 = sub_145a5a210();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5a210(void)
{
    return sub_145a5a220();
}

uint64_t sub_145a5a220(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1468ae818;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1468ae818, sub_14256ec70);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14256ec80, sub_14256ecb0, sub_14256ecd0);
    }
    return (uint64_t)v1;
}
