#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fe0f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/script/script_140c212b0.h"
#include "americas/src/sub_story/game/stats/stats_140c212c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_140f22120.h"
#include "americas/src/sub_story/game/network/network_141bfde90.h"
#include "americas/src/sub_story/game/task/ai_144b83020.h"
#include "americas/src/sub_story/game/renderer/renderer_144b83100.h"
#include "americas/src/sub_story/game/physics/physics_144b843e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fe1d0.h"

uint64_t sub_1458fe0f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd2648));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd2648)), ((uint64_t)(class_1463985b0__vf23)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144b83020)), ((uint64_t)(sub_144b83060)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458fe150());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458fe150(void)
{
    return sub_1458fe160();
}

uint64_t sub_1458fe160(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd25c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd25c8)), ((uint64_t)(class_1463985b0__vf23)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_140f22120)), ((uint64_t)(sub_144b843e0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146dd255f = sub_141bfde90();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458fe1d0());
    }
    return (uint64_t)v1;
}
