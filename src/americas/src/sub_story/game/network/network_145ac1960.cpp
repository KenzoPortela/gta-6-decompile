#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ac1960.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/network/network_1436cd080.h"
#include "americas/src/sub_story/game/network/network_1436cd110.h"
#include "americas/src/sub_story/game/network/network_1436cd5f0.h"
#include "americas/src/sub_story/game/system/system_145827460.h"
#include "americas/src/sub_story/game/task/ai_145a65360.h"
#include "americas/src/sub_story/game/renderer/renderer_145ee3780.h"

uint64_t sub_145ac1960(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7e788));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7e788)), ((uint64_t)(sub_145ee3780)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1436cd080)));
        *(uint64_u *)&g_146b7e707 = sub_145ac19c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac19c0(void)
{
    return sub_145ac19d0();
}

uint64_t sub_145ac19d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7e698));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7e698)), ((uint64_t)(sub_1436cd5f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1436cd110)));
        *(uint64_u *)&g_146b7e61c = sub_145827460();
    }
    return (uint64_t)v1;
}
