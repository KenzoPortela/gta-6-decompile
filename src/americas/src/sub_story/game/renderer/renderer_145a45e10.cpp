#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a45e10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141029f80.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/script/script_1428a13e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429c9480.h"
#include "americas/src/sub_story/game/renderer/renderer_1429c94d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1429ca560.h"
#include "americas/src/sub_story/game/renderer/renderer_1429ca570.h"
#include "americas/src/sub_story/game/renderer/renderer_1429ca5b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1429ca5e0.h"
#include "americas/src/sub_story/game/network/network_1429cb9a0.h"
#include "americas/src/sub_story/game/script/script_1429cbe90.h"
#include "americas/src/sub_story/game/script/script_1429cbea0.h"
#include "americas/src/sub_story/game/script/script_1429cbed0.h"

uint64_t sub_145a45e10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146961718));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146961718)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429c9480)), ((uint64_t)(sub_1429c94d0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469616df = sub_145a45e80();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a45e80(void)
{
    return sub_145a45e90();
}

uint64_t sub_145a45e90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14695fb38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14695fb38)), ((uint64_t)(sub_1429ca560)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429ca570)), ((uint64_t)(sub_1429ca5b0)), ((uint64_t)(sub_1429ca5e0)));
        *(uint64_u *)&g_14695fa5d = sub_145a45f00();
        *(uint64_u *)&g_14695fab9 = sub_145a45f10();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a45f00(void)
{
    return sub_145a45f20();
}

uint64_t sub_145a45f10(void)
{
    return sub_145a45f70();
}

uint64_t sub_145a45f20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146954718));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146954718)), ((uint64_t)(sub_1429cbe90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cbea0)), ((uint64_t)(sub_1429cbed0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a45f70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146956688));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146956688)), ((uint64_t)(sub_1429cb9a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
