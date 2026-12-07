#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145a62790.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_140d9d390.h"
#include "americas/src/sub_story/game/network/network_141642290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca1ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca2850.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca2880.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca28b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca28c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca28f0.h"
#include "americas/src/sub_story/game/control/control_145714b60.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/stats/stats_1457d7100.h"
#include "americas/src/sub_story/game/audio/audio_1458b9ba0.h"
#include "americas/src/sub_story/game/scene/scene_145a0ad50.h"
#include "americas/src/sub_story/game/peds/peds_145f36f60.h"

uint64_t sub_145a62790(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ddf148));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ddf148)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca1ee0)), ((uint64_t)(sub_145a0ad50)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146ddf0ad = sub_145a62810();
        *(uint64_u *)&g_146ddf109 = sub_145a62820();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141642290());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a62810(void)
{
    return sub_145a62890();
}

uint64_t sub_145a62820(void)
{
    return sub_145a62830();
}

uint64_t sub_145a62830(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ddb9f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ddb9f8)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca2850)), ((uint64_t)(sub_145f36f60)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141642290());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a62890(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ddb9c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ddb9c0)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca2880)), ((uint64_t)(sub_1458b9ba0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146ddb83b = sub_145a62900();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141642290());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a62900(void)
{
    return sub_145a62910();
}

uint64_t sub_145a62910(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ddb7e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ddb7e0)), ((uint64_t)(sub_144ca28b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca28c0)), ((uint64_t)(sub_144ca28f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
