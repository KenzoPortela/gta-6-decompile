#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a15d00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e880.h"
#include "americas/src/sub_story/game/stats/stats_141fedb20.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/task/ai_142d1d5d0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1437a1f90.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1437a2050.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1437a2060.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1437a20a0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1437a20b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1437a20e0.h"
#include "americas/src/sub_story/game/system/system_1437a20f0.h"
#include "americas/src/sub_story/game/system/system_1437a2170.h"
#include "americas/src/sub_story/game/system/system_1437a2180.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a2450.h"
#include "americas/src/sub_story/game/peds/peds_145ef3f90.h"

uint64_t sub_145a15d00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bbba08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bbba08)), ((uint64_t)(sub_145ef3f90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1437a1f90)), ((uint64_t)(sub_1437a1fc0)), ((uint64_t)(sub_1437a1fd0)));
        *(uint64_u *)&g_146bbb61b = sub_145a15d90();
        *(uint64_u *)&g_146bbb6e3 = sub_145a15da0();
        *(uint64_u *)&g_146bbb7ab = sub_145a15db0();
        *(uint64_u *)&g_146bbb84b = sub_145a15dc0();
        *(uint64_u *)&g_146bbb8a7 = sub_145a15dd0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a15d90(void)
{
    return sub_145a15de0();
}

uint64_t sub_145a15da0(void)
{
    return sub_145a15e30();
}

uint64_t sub_145a15db0(void)
{
    return sub_145a15e80();
}

uint64_t sub_145a15dc0(void)
{
    return sub_145a15ed0();
}

uint64_t sub_145a15dd0(void)
{
    return sub_145a15f20();
}

uint64_t sub_145a15de0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bbb100));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bbb100)), ((uint64_t)(sub_1437a2450)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fedb20)), ((uint64_t)(sub_141f6e880)), ((uint64_t)(sub_1437a2180)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a15e30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bbb1e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bbb1e8)), ((uint64_t)(sub_1437a2170)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fedb20)), ((uint64_t)(sub_141f6e880)), ((uint64_t)(sub_1437a2180)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a15e80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bbb330));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bbb330)), ((uint64_t)(sub_1437a20e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142d1d5d0)), ((uint64_t)(sub_14122a8f0)), ((uint64_t)(sub_1437a20f0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a15ed0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bbb428));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bbb428)), ((uint64_t)(sub_1437a20a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1437a20b0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a15f20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bbb4e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bbb4e0)), ((uint64_t)(sub_1437a2050)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1437a2060)));
    }
    return (uint64_t)v1;
}
