#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5dc00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c3530.h"
#include "americas/src/sub_story/game/system/system_1423ce3c0.h"
#include "americas/src/sub_story/game/system/system_1423ce410.h"
#include "americas/src/sub_story/game/network/network_143ecfc10.h"
#include "americas/src/sub_story/game/network/network_143ecfc20.h"
#include "americas/src/sub_story/game/network/network_143ecfd40.h"
#include "americas/src/sub_story/game/network/network_143ecfd50.h"
#include "americas/src/sub_story/game/network/network_143ecfe50.h"

uint64_t sub_145a5dc00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c6e168));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c6e168)), ((uint64_t)(sub_143ecfc10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_143ecfc20)));
        *(uint64_u *)&g_146c6e0eb = sub_145a5dc60();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5dc60(void)
{
    return sub_145a5dc70();
}

uint64_t sub_145a5dc70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c6e070));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c6e070)), ((uint64_t)(sub_143ecfd40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143ecfd50)), ((uint64_t)(sub_143ecfd80)), ((uint64_t)(sub_143ecfd90)));
        *(uint64_u *)&g_146c6dff8 = sub_145a5dcd0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5dcd0(void)
{
    return sub_145a5dce0();
}

uint64_t sub_145a5dce0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c6dee0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c6dee0)), ((uint64_t)(sub_143ecfe50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423ce3c0)), ((uint64_t)(sub_1423ce410)), ((uint64_t)(sub_1422c3530)));
    }
    return (uint64_t)v1;
}
