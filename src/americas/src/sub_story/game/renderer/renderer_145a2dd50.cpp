#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2dd50.h"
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
#include "americas/src/sub_story/game/peds/peds_141fc1ce0.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/script/script_1428a13e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1429c8f00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1429c8f50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1429ca2f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1429ca300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1429ca350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1429ca380.h"
#include "americas/src/sub_story/game/script/script_1429cadf0.h"
#include "americas/src/sub_story/game/script/script_1429cae00.h"
#include "americas/src/sub_story/game/peds/peds_1429caff0.h"

uint64_t sub_145a2dd50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146961e98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146961e98)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429c8f00)), ((uint64_t)(sub_1429c8f50)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146961e5f = sub_145a2ddc0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2ddc0(void)
{
    return sub_145a2ddd0();
}

uint64_t sub_145a2ddd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146960668));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146960668)), ((uint64_t)(sub_1429ca2f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429ca300)), ((uint64_t)(sub_1429ca350)), ((uint64_t)(sub_1429ca380)));
        *(uint64_u *)&g_1469604f3 = sub_145a2de50();
        *(uint64_u *)&g_14696058f = sub_145a2de60();
        *(uint64_u *)&g_1469605eb = sub_145a2de70();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2de50(void)
{
    return sub_145a2de80();
}

uint64_t sub_145a2de60(void)
{
    return sub_145a2ded0();
}

uint64_t sub_145a2de70(void)
{
    return sub_145a2df20();
}

uint64_t sub_145a2de80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14695a478));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14695a478)), ((uint64_t)(sub_1429caff0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1ce0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2ded0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14695b650));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14695b650)), ((uint64_t)(sub_1429cae00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7aec0)), ((uint64_t)(sub_141f70100)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2df20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14695b6a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14695b6a0)), ((uint64_t)(sub_1429cadf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1ce0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
