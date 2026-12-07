#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a566e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/animation/animation_1418eda80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cf730.h"
#include "americas/src/sub_story/game/scene/scene_141fdc620.h"
#include "americas/src/sub_story/game/network/network_14256d8f0.h"
#include "americas/src/sub_story/game/network/network_14256d900.h"
#include "americas/src/sub_story/game/network/network_14256d910.h"
#include "americas/src/sub_story/game/network/network_14256d920.h"

uint64_t sub_145a566e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a44990));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a44990)), ((uint64_t)(sub_14256d8f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1418eda80)), ((uint64_t)(sub_14256d900)), ((uint64_t)(sub_14256d910)));
        *(uint64_u *)&g_1468b1b69 = sub_145a56750();
        *(uint64_u *)&g_1468b1c05 = sub_145a56760();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a56750(void)
{
    return sub_145a567c0();
}

uint64_t sub_145a56760(void)
{
    return sub_145a56770();
}

uint64_t sub_145a56770(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b19a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b19a8)), ((uint64_t)(sub_14256da30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256da40)), ((uint64_t)(sub_141fdc620)), ((uint64_t)(sub_14256da70)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a567c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b1a80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b1a80)), ((uint64_t)(sub_14256d9d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256d9e0)), ((uint64_t)(sub_14256da10)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
