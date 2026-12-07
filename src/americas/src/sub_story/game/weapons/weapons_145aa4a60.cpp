#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa4a60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/task/ai_14235c630.h"
#include "americas/src/sub_story/game/physics/physics_14267f0e0.h"
#include "americas/src/sub_story/game/peds/peds_142771150.h"
#include "americas/src/sub_story/game/peds/peds_142771160.h"
#include "americas/src/sub_story/game/peds/peds_1427711d0.h"

uint64_t sub_145aa4a60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146912978));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146912978)), ((uint64_t)(sub_142771150)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_142771160)));
        *(uint64_u *)&g_1469128fb = sub_145aa4ac0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa4ac0(void)
{
    return sub_145aa4ad0();
}

uint64_t sub_145aa4ad0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469128b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469128b0)), ((uint64_t)(sub_1427711d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14267f200)), ((uint64_t)(sub_14267f240)), ((uint64_t)(sub_14235e450)));
    }
    return (uint64_t)v1;
}
