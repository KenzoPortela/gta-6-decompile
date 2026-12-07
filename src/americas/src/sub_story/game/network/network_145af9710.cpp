#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145af9710.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c49f0.h"
#include "americas/src/sub_story/game/scene/scene_142e5b730.h"
#include "americas/src/sub_story/game/scene/scene_142e5b9e0.h"
#include "americas/src/sub_story/game/scene/scene_142e5baf0.h"
#include "americas/src/sub_story/game/peds/peds_142e5bb00.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/network/network_145881d00.h"
#include "americas/src/sub_story/game/renderer/renderer_145b06b80.h"

uint64_t sub_145af9710(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a3d958));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a3d958)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e5b730)), ((uint64_t)(sub_145b06b80)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146a3d820 = sub_145881d00();
        *(uint64_u *)&g_146a3d87c = sub_145af9790();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417c49f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145af9790(void)
{
    return sub_145af97a0();
}

uint64_t sub_145af97a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a3d678));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a3d678)), ((uint64_t)(sub_142e5baf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e5bb00)), ((uint64_t)(sub_142e5bb30)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
