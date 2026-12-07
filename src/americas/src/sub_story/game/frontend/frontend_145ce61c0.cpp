#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145ce61c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/scene/scene_14277c1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad4520.h"
#include "americas/src/sub_story/game/frontend/frontend_1458d3400.h"

uint64_t sub_145ce61c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469966f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469966f8)), ((uint64_t)(sub_142ad4520)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14277c1e0)));
        *(uint64_u *)&g_146996677 = sub_1458d3400();
    }
    return (uint64_t)v1;
}
