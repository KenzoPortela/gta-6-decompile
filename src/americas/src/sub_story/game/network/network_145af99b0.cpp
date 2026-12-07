#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145af99b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1f9f0.h"
#include "americas/src/sub_story/game/task/ai_1432c4710.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c4740.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c4c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c4c50.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/task/ai_1458cfc30.h"
#include "americas/src/sub_story/game/task/ai_145a91670.h"

uint64_t sub_145af99b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b03540));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b03540)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c4710)), ((uint64_t)(sub_145a91670)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146b0328b = sub_1458cfc30();
        *(uint64_u *)&g_146b03313 = sub_145af9a30();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e1f9f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145af9a30(void)
{
    return sub_145af9a40();
}

uint64_t sub_145af9a40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b031d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b031d8)), ((uint64_t)(sub_1432c4c40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c4c50)), ((uint64_t)(sub_1432c4c80)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
