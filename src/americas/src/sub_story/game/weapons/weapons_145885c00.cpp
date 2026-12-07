#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145885c00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_143629490.h"
#include "americas/src/sub_story/game/renderer/renderer_145885c60.h"

uint64_t sub_145885c00(void)
{
    return sub_145885c10();
}

uint64_t sub_145885c10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b62558));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b62558)), ((uint64_t)(sub_1407e13d0)));
        *(uint64_u *)&g_146b624b1 = sub_145885c60();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145885c60());
    }
    return (uint64_t)v1;
}
