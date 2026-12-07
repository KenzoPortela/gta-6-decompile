#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145def770.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/peds/peds_1441a8fb0.h"
#include "americas/src/sub_story/game/script/script_1458e2460.h"

uint64_t sub_145def770(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb0b78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb0b78)), ((uint64_t)(sub_1441a9ca0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1441a9cb0)));
        *(uint64_u *)&g_146cb0afb = sub_1458e2470();
    }
    return (uint64_t)v1;
}
