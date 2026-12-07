#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145b16120.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_141a3ee80.h"
#include "americas/src/sub_story/game/task/ai_1445fed30.h"
#include "americas/src/sub_story/game/stats/stats_1445fed80.h"
#include "americas/src/sub_story/game/task/ai_1457696d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/stats/stats_1457d2b60.h"
#include "americas/src/sub_story/game/scene/scene_1458e8150.h"
#include "americas/src/sub_story/game/stats/stats_145e68680.h"

uint64_t sub_145b16120(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d6e0e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d6e0e0)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1445fed30)), ((uint64_t)(sub_1457d2b60)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d6e0a3 = sub_141a3ee80();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145b16190());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b16190(void)
{
    return sub_145b161a0();
}

uint64_t sub_145b161a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d6e050));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d6e050)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1445fed80)), ((uint64_t)(sub_145e68680)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d6e011 = sub_1458e8150();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457696d0());
    }
    return (uint64_t)v1;
}
