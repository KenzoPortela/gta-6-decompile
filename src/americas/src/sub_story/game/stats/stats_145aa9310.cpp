#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aa9310.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c3530.h"
#include "americas/src/sub_story/game/renderer/renderer_14249f6e0.h"
#include "americas/src/sub_story/game/network/network_1441d06e0.h"

uint64_t sub_145aa9310(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb4aa0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb4aa0)), ((uint64_t)(sub_1441d2080)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14249f6e0)));
        *(uint64_u *)&g_146cb4a27 = sub_145aa9370();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa9370(void)
{
    return sub_145aa9380();
}

uint64_t sub_145aa9380(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb49d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb49d8)), ((uint64_t)(sub_1441d2090)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1441d20a0)), ((uint64_t)(sub_1441d20f0)), ((uint64_t)(sub_1422c3530)));
    }
    return (uint64_t)v1;
}
