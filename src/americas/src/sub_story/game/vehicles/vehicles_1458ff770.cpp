#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458ff770.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_14037fba0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/animation/animation_140a64450.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_141338760.h"
#include "americas/src/sub_story/game/task/ai_141737990.h"
#include "americas/src/sub_story/game/frontend/frontend_144353620.h"
#include "americas/src/sub_story/game/frontend/frontend_144353630.h"
#include "americas/src/sub_story/game/frontend/frontend_144353640.h"
#include "americas/src/sub_story/game/frontend/frontend_1443536a0.h"
#include "americas/src/sub_story/game/physics/physics_1443551d0.h"
#include "americas/src/sub_story/game/animation/animation_14435b380.h"
#include "americas/src/sub_story/game/animation/animation_14435b3b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144938d20.h"
#include "americas/src/sub_story/game/stats/stats_1457d7100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dcb90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dcc90.h"
#include "americas/src/sub_story/game/network/network_145879ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145901ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1459347a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0d7c0.h"

uint64_t sub_1458ff770(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cdb678));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cdb678)), ((uint64_t)(sub_1457dcb90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14435b380)), ((uint64_t)(sub_14435b3b0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146cdb26b = sub_145879f60();
        *(uint64_u *)&g_146cdb333 = sub_145934810();
        *(uint64_u *)&g_146cdb3fb = sub_1458ff800();
        *(uint64_u *)&g_146cdb4eb = sub_1458ff810();
        *(uint64_u *)&g_146cdb5f7 = sub_1458ff820();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ff800(void)
{
    return sub_1458ff830();
}

uint64_t sub_1458ff810(void)
{
    return sub_1458ff8d0();
}

uint64_t sub_1458ff820(void)
{
    return sub_1458ff880();
}

uint64_t sub_1458ff830(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cdcbf8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cdcbf8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145879fd0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ff880(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146dbf008));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146dbf008)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145e0d7c0)), ((uint64_t)(sub_1443551d0)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ff8d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cde670));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cde670)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141338760)), ((uint64_t)(sub_144353620)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146cde4bd = sub_1458ff940();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459026c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ff940(void)
{
    return sub_1458ff950();
}

uint64_t sub_1458ff950(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cde400));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cde400)), ((uint64_t)(sub_144353630)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144353640)), ((uint64_t)(sub_1443536a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
