#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145aeb7b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_141fe8ab0.h"
#include "americas/src/sub_story/game/task/ai_14235e6e0.h"
#include "americas/src/sub_story/game/system/system_1423ce460.h"
#include "americas/src/sub_story/game/task/ai_142f0ac60.h"
#include "americas/src/sub_story/game/task/ai_142f0ac70.h"
#include "americas/src/sub_story/game/task/ai_142f0aca0.h"
#include "americas/src/sub_story/game/task/ai_142f0acb0.h"
#include "americas/src/sub_story/game/system/system_142f0bae0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458ad0c0.h"
#include "americas/src/sub_story/game/stats/stats_145967e90.h"

uint64_t sub_145aeb7b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a651f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a651f0)), ((uint64_t)(sub_142f0ac60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f0ac70)), ((uint64_t)(sub_142f0aca0)), ((uint64_t)(sub_142f0acb0)));
        *(uint64_u *)&g_146a6503b = sub_145aeb830();
        *(uint64_u *)&g_146a650d7 = sub_145967e90();
        *(uint64_u *)&g_146a65173 = sub_1458ad0c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aeb830(void)
{
    return sub_145aeb840();
}

uint64_t sub_145aeb840(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a64f48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a64f48)), ((uint64_t)(sub_142f0bae0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8ab0)), ((uint64_t)(sub_1423ce460)), ((uint64_t)(sub_14235e6e0)));
    }
    return (uint64_t)v1;
}
