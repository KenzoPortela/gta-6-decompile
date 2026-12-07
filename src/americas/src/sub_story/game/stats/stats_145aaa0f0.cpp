#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aaa0f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_14037fba0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_1417344a0.h"
#include "americas/src/sub_story/game/task/ai_1417344b0.h"
#include "americas/src/sub_story/game/task/ai_141737990.h"
#include "americas/src/sub_story/game/renderer/renderer_14493f9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14493f9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14493fa00.h"
#include "americas/src/sub_story/game/stats/stats_1457d31c0.h"
#include "americas/src/sub_story/game/stats/stats_1457d3260.h"

uint64_t sub_145aaa0f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dbef58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dbef58)), ((uint64_t)(sub_1457d31c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14493f9a0)), ((uint64_t)(sub_14493f9e0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146dbeedb = sub_145aaa150();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aaa150(void)
{
    return sub_145aaa160();
}

uint64_t sub_145aaa160(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146dbed50));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146dbed50)), ((uint64_t)(sub_1417344f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14493fa00)), ((uint64_t)(sub_1417344a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
