#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ef330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/scene/scene_14159b2c0.h"
#include "americas/src/sub_story/game/task/ai_14178f530.h"
#include "americas/src/sub_story/game/system/system_141f7a630.h"
#include "americas/src/sub_story/game/scene/scene_141fc3b90.h"
#include "americas/src/sub_story/game/scene/scene_141fc3c00.h"
#include "americas/src/sub_story/game/task/ai_1420222b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/text/text_142ae4270.h"
#include "americas/src/sub_story/game/text/text_142ae42b0.h"
#include "americas/src/sub_story/game/network/network_142ae4700.h"
#include "americas/src/sub_story/game/network/network_142ae4710.h"
#include "americas/src/sub_story/game/scene/scene_142ae73a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ebf50.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ebf60.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/stats/stats_1457d7100.h"
#include "americas/src/sub_story/game/stats/stats_1457d73a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145936b10.h"

uint64_t sub_1459ef330(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146990360));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146990360)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae4270)), ((uint64_t)(sub_142ae42b0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146990111 = sub_1459ef3a0();
        *(uint64_u *)&g_146990249 = sub_1459ef3b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ef3a0(void)
{
    return sub_1459ef3c0();
}

uint64_t sub_1459ef3b0(void)
{
    return sub_1459ef510();
}

uint64_t sub_1459ef3c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146986628));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146986628)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc3c00)), ((uint64_t)(sub_14159b2c0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469864f9 = sub_1459ef440();
        *(uint64_u *)&g_146986555 = sub_1459ef450();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ef440(void)
{
    return sub_1459ef460();
}

uint64_t sub_1459ef450(void)
{
    return sub_1459ef4b0();
}

uint64_t sub_1459ef460(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab45e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab45e0)), ((uint64_t)(sub_1430ebf60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420222b0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ef4b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab46c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab46c0)), ((uint64_t)(sub_1430ebf50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146ab4683 = sub_1459ef440();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ef510(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14698f6b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14698f6b0)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc3b90)), ((uint64_t)(sub_14178f530)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_14698f470 = sub_145936ea0();
        *(uint64_u *)&g_14698f62e = sub_1459ef590();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ef590(void)
{
    return sub_1459ef5a0();
}

uint64_t sub_1459ef5a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14698f3c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14698f3c0)), ((uint64_t)(sub_142ae4710)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14222fd30)));
    }
    return (uint64_t)v1;
}
