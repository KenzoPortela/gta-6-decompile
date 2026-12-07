#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458a9cd0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c49f0.h"
#include "americas/src/sub_story/game/network/network_142e5d6d0.h"
#include "americas/src/sub_story/game/network/network_142e5d920.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/control/control_145868d20.h"
#include "americas/src/sub_story/game/renderer/renderer_1458a9d50.h"
#include "americas/src/sub_story/game/network/network_145ab6df0.h"

uint64_t sub_1458a9cd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a3ab68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a3ab68)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e5d6d0)), ((uint64_t)(sub_145ab6df0)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146a3aa8e = sub_145868d20();
        *(uint64_u *)&g_146a3ab2e = sub_1458a9d50();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417c49f0());
    }
    return (uint64_t)v1;
}
