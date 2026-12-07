#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aa7690.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/network/network_1429cb530.h"
#include "americas/src/sub_story/game/network/network_1429cb560.h"
#include "americas/src/sub_story/game/peds/peds_143552c10.h"

uint64_t sub_145aa7690(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b555a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b555a0)), ((uint64_t)(sub_143553d90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_143553da0)));
        *(uint64_u *)&g_146b5551f = sub_145aa76f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa76f0(void)
{
    return sub_145aa7700();
}

uint64_t sub_145aa7700(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b554a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b554a8)), ((uint64_t)(sub_143553e80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cb530)), ((uint64_t)(sub_1429cb560)), ((uint64_t)(sub_143553e90)));
    }
    return (uint64_t)v1;
}
