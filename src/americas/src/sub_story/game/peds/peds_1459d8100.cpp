#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d8100.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/task/ai_142ac5ed0.h"
#include "americas/src/sub_story/game/script/script_142aea0e0.h"
#include "americas/src/sub_story/game/script/script_142aeb860.h"
#include "americas/src/sub_story/game/scene/scene_142e81bb0.h"
#include "americas/src/sub_story/game/network/network_142e81bc0.h"
#include "americas/src/sub_story/game/scene/scene_142e81c60.h"
#include "americas/src/sub_story/game/scene/scene_142e81e10.h"
#include "americas/src/sub_story/game/task/ai_142e81e20.h"
#include "americas/src/sub_story/game/task/ai_142e81e60.h"
#include "americas/src/sub_story/game/network/network_142e81e90.h"
#include "americas/src/sub_story/game/network/network_142e81ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_14595f970.h"

uint64_t sub_1459d8100(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a49bc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a49bc8)), ((uint64_t)(sub_142e81bb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e81bc0)), ((uint64_t)(sub_142e81bf0)), ((uint64_t)(sub_142e81c00)));
        *(uint64_u *)&g_146a49b31 = sub_1459d8170();
        *(uint64_u *)&g_146a49b8d = sub_1459d8180();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d8170(void)
{
    return sub_1459d81f0();
}

uint64_t sub_1459d8180(void)
{
    return sub_1459d8190();
}

uint64_t sub_1459d8190(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a49ae8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a49ae8)), ((uint64_t)(sub_142e81c60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_142aea0e0)));
        *(uint64_u *)&g_146a49a6b = sub_14595f9e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d81f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a497a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a497a0)), ((uint64_t)(sub_142e81e10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e81e20)), ((uint64_t)(sub_142e81e60)), ((uint64_t)(sub_142e81e90)));
        *(uint64_u *)&g_146a49691 = sub_1459d8260();
        *(uint64_u *)&g_146a49724 = sub_1459d8260();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d8260(void)
{
    return sub_1459d8270();
}

uint64_t sub_1459d8270(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a49648));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a49648)), ((uint64_t)(sub_142e81ea0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aebd30)), ((uint64_t)(sub_142ac5ed0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
