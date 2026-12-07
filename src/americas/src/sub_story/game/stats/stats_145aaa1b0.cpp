#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aaa1b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/peds/peds_144ad8840.h"
#include "americas/src/sub_story/game/peds/peds_144ad88e0.h"
#include "americas/src/sub_story/game/renderer/curlNoise.h"
#include "americas/src/sub_story/game/renderer/renderer_145e8d190.h"
#include "americas/src/sub_story/game/animation/animation_145f34c30.h"
#include "americas/src/sub_story/game/animation/animation_145f34c40.h"

uint64_t sub_145aaa1b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dca650));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dca650)), ((uint64_t)(sub_145f34c30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_144ad88d0)));
        *(uint64_u *)&g_146dca5d3 = sub_145aaa210();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aaa210(void)
{
    return sub_145aaa220();
}

uint64_t sub_145aaa220(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dca548));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dca548)), ((uint64_t)(sub_145f34c40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145e8d190)), ((uint64_t)(sub_144ad88e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
