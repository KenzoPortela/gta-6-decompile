#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1458cfc30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c8ff0.h"
#include "americas/src/sub_story/game/vfx/vfx_1432c9000.h"
#include "americas/src/sub_story/game/vfx/vfx_1432c9030.h"
#include "americas/src/sub_story/game/task/ai_1458cfca0.h"

uint64_t sub_1458cfc30(void)
{
    return sub_1458cfc40();
}

uint64_t sub_1458cfc40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146afe128));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146afe128)), ((uint64_t)(sub_1432c8ff0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c9000)), ((uint64_t)(sub_1432c9030)), ((uint64_t)(sub_14256cb60)));
        *(uint64_u *)&g_146afe07e = sub_1458cfca0();
    }
    return (uint64_t)v1;
}
