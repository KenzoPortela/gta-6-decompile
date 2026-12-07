#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aa99d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_14180fdd0.h"
#include "americas/src/sub_story/game/audio/audio_142041a70.h"
#include "americas/src/sub_story/game/network/network_1420ab780.h"
#include "americas/src/sub_story/game/task/ai_14235e6e0.h"
#include "americas/src/sub_story/game/audio/audio_142a95c10.h"
#include "americas/src/sub_story/game/physics/physics_1443526b0.h"
#include "americas/src/sub_story/game/physics/physics_1443526c0.h"
#include "americas/src/sub_story/game/physics/physics_144352730.h"

uint64_t sub_145aa99d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cdfea8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cdfea8)), ((uint64_t)(sub_1443526b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab780)), ((uint64_t)(sub_142a95c10)), ((uint64_t)(sub_1443526c0)));
        *(uint64_u *)&g_146cdfe25 = sub_145aa9a30();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa9a30(void)
{
    return sub_145aa9a40();
}

uint64_t sub_145aa9a40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cdfd80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cdfd80)), ((uint64_t)(sub_144352730)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14180fdd0)), ((uint64_t)(sub_142041a70)), ((uint64_t)(sub_14235e6e0)));
    }
    return (uint64_t)v1;
}
