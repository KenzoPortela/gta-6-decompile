#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aa8950.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/network/network_142e81e90.h"
#include "americas/src/sub_story/game/task/ai_143c59490.h"

uint64_t sub_145aa8950(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c28720));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c28720)), ((uint64_t)(sub_143c59a90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14222f590)), ((uint64_t)(sub_14222f5c0)), ((uint64_t)(sub_143c59aa0)));
        *(uint64_u *)&g_146c286a3 = sub_145aa89b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa89b0(void)
{
    return sub_145aa89c0();
}

uint64_t sub_145aa89c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c28630));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c28630)), ((uint64_t)(sub_143c59b60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143c59b70)), ((uint64_t)(sub_143c59ba0)), ((uint64_t)(sub_142e81e90)));
    }
    return (uint64_t)v1;
}
