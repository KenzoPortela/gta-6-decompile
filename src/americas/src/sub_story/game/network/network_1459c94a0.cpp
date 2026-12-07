#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459c94a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_141442ae0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/animation/animation_1423cdab0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdae0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdbe0.h"
#include "americas/src/sub_story/game/script/script_142ac82b0.h"
#include "americas/src/sub_story/game/script/script_142ac8a90.h"
#include "americas/src/sub_story/game/script/script_142ac8aa0.h"
#include "americas/src/sub_story/game/script/script_142ac8bd0.h"
#include "americas/src/sub_story/game/script/script_142ac8be0.h"
#include "americas/src/sub_story/game/script/script_142ac8c10.h"
#include "americas/src/sub_story/game/script/script_142ac8c20.h"
#include "americas/src/sub_story/game/peds/peds_145ec11d0.h"

uint64_t sub_1459c94a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a24b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a24b0)), ((uint64_t)(sub_145ec11d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_142ac8a20)));
        *(uint64_u *)&g_1469a242f = sub_1459c9500();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c9500(void)
{
    return sub_1459c9510();
}

uint64_t sub_1459c9510(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a23c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a23c0)), ((uint64_t)(sub_142ac8a50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_142ac8a60)));
        *(uint64_u *)&g_1469a2303 = sub_1459c9570();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c9570(void)
{
    return sub_1459c9580();
}

uint64_t sub_1459c9580(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a2288));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a2288)), ((uint64_t)(sub_142ac8a90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423cdab0)), ((uint64_t)(sub_1423cdae0)), ((uint64_t)(sub_142ac8aa0)));
        *(uint64_u *)&g_1469a2113 = sub_1459c9610();
        *(uint64_u *)&g_1469a216f = sub_1459c9600();
        *(uint64_u *)&g_1469a220b = sub_1459c9600();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c9600(void)
{
    return sub_1459c9620();
}

uint64_t sub_1459c9610(void)
{
    return sub_1459c9690();
}

uint64_t sub_1459c9620(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a20c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a20c0)), ((uint64_t)(sub_142ac8bd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac8be0)), ((uint64_t)(sub_141442ae0)), ((uint64_t)(sub_1423cdbe0)));
        *(uint64_u *)&g_1469a2043 = sub_1459c9680();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c9680(void)
{
    return sub_1459c96e0();
}

uint64_t sub_1459c9690(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a1ee8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a1ee8)), ((uint64_t)(sub_142ac8c20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14222fd30)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c96e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a1f60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a1f60)), ((uint64_t)(sub_142ac8c10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
