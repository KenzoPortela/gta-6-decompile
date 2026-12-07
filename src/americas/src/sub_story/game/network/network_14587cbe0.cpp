#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587cbe0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fbde60.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/renderer/renderer_1429cbda0.h"
#include "americas/src/sub_story/game/frontend/frontend_142ac6030.h"
#include "americas/src/sub_story/game/frontend/frontend_142ac6040.h"
#include "americas/src/sub_story/game/frontend/frontend_142ac6070.h"
#include "americas/src/sub_story/game/frontend/frontend_142ac6080.h"
#include "americas/src/sub_story/game/frontend/frontend_142ac60b0.h"
#include "americas/src/sub_story/game/frontend/frontend_142ac60c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142ac60d0.h"
#include "americas/src/sub_story/game/frontend/frontend_142ac60e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142ac6110.h"

uint64_t sub_14587cbe0(void)
{
    return sub_14587cc60();
}

uint64_t sub_14587cbf0(void)
{
    return sub_14587ccb0();
}

uint64_t sub_14587cc00(void)
{
    return sub_14587cc10();
}

uint64_t sub_14587cc10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a7bf8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a7bf8)), ((uint64_t)(sub_142ac60d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac60e0)), ((uint64_t)(sub_142ac6110)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14587cc60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a7f00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a7f00)), ((uint64_t)(sub_142ac6030)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac6040)), ((uint64_t)(sub_141fbde60)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14587ccb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a7e18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a7e18)), ((uint64_t)(sub_142ac6070)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac6080)), ((uint64_t)(sub_142ac60b0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469a7d69 = sub_14587cd10();
    }
    return (uint64_t)v1;
}

uint64_t sub_14587cd10(void)
{
    return sub_14587cd20();
}

uint64_t sub_14587cd20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a7d10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a7d10)), ((uint64_t)(sub_142ac60c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cbda0)), ((uint64_t)(sub_14256c6d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
