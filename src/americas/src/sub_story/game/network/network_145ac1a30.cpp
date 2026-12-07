#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ac1a30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/network/network_1436cd080.h"
#include "americas/src/sub_story/game/network/network_1436cd100.h"
#include "americas/src/sub_story/game/network/network_1436cd110.h"
#include "americas/src/sub_story/game/peds/peds_1458323f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ee3730.h"

uint64_t sub_145ac1a30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7f340));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7f340)), ((uint64_t)(sub_145ee3730)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1436cd080)));
        *(uint64_u *)&g_146b7f2bf = sub_145ac1a90();
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac1a90(void)
{
    return sub_145ac1aa0();
}

uint64_t sub_145ac1aa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7f250));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7f250)), ((uint64_t)(sub_1436cd100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1436cd110)));
        *(uint64_u *)&g_146b7f1d7 = sub_145832660();
    }
    return (uint64_t)v1;
}
