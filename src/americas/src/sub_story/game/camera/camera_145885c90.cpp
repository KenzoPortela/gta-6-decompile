#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145885c90.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c49f0.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281e870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281e8a0.h"
#include "americas/src/sub_story/game/scene/scene_142e5ee30.h"
#include "americas/src/sub_story/game/scene/scene_142e5eef0.h"
#include "americas/src/sub_story/game/scene/scene_142e5f610.h"

uint64_t sub_145885c90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a39ba0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a39ba0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e5ee30)), ((uint64_t)(sub_142e5ee60)), ((uint64_t)(sub_142513800)));
        *(uint64_u *)&g_146a39859 = sub_145885d60();
        *(uint64_u *)&g_146a398b5 = sub_145885d60();
        *(uint64_u *)&g_146a39911 = sub_145885d60();
        *(uint64_u *)&g_146a3996d = sub_145885d60();
        *(uint64_u *)&g_146a399c9 = sub_145885d60();
        *(uint64_u *)&g_146a39a51 = sub_145885d60();
        *(uint64_u *)&g_146a39aad = sub_145885d60();
        *(uint64_u *)&g_146a39b09 = sub_145885d60();
        *(uint64_u *)&g_146a39b65 = sub_145885d60();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417c49f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145885d60(void)
{
    return sub_145885d70();
}

uint64_t sub_145885d70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a391f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a391f8)), ((uint64_t)(sub_142e5f610)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281e870)), ((uint64_t)(sub_14281e8a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
