#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145967e90.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14156de30.h"
#include "americas/src/sub_story/game/renderer/renderer_141781900.h"
#include "americas/src/sub_story/game/network/network_1420ab6b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/system/system_142f0baa0.h"
#include "americas/src/sub_story/game/system/system_142f0baf0.h"
#include "americas/src/sub_story/game/system/system_142f0bb20.h"
#include "americas/src/sub_story/game/system/system_142f0bb40.h"
#include "americas/src/sub_story/game/system/system_142f0bb50.h"
#include "americas/src/sub_story/game/vfx/vfx_142f0bc10.h"

uint64_t sub_145967e90(void)
{
    return sub_145967ea0();
}

uint64_t sub_145967ea0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a64e00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a64e00)), ((uint64_t)(sub_14156de30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f0baf0)), ((uint64_t)(sub_142f0bb20)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a64d25 = sub_145967f10();
        *(uint64_u *)&g_146a64d81 = sub_141781900();
    }
    return (uint64_t)v1;
}

uint64_t sub_145967f10(void)
{
    return sub_145967f20();
}

uint64_t sub_145967f20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a64a90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a64a90)), ((uint64_t)(sub_142f0bb40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f0bb50)), ((uint64_t)(sub_142f0bb80)), ((uint64_t)(sub_142f0bb90)));
        *(uint64_u *)&g_146a64913 = sub_145967f80();
    }
    return (uint64_t)v1;
}

uint64_t sub_145967f80(void)
{
    return sub_145967f90();
}

uint64_t sub_145967f90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a648b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a648b0)), ((uint64_t)(sub_142f0bc10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab6b0)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
