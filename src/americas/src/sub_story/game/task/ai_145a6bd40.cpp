#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a6bd40.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/task/ai_1426474c0.h"
#include "americas/src/sub_story/game/task/ai_1426474d0.h"
#include "americas/src/sub_story/game/task/ai_1426474e0.h"
#include "americas/src/sub_story/game/task/ai_142647520.h"
#include "americas/src/sub_story/game/task/ai_142647530.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/task/ai_145818840.h"
#include "americas/src/sub_story/game/renderer/renderer_145b05b40.h"
#include "americas/src/sub_story/game/stats/stats_145eb7ce0.h"
#include "americas/src/sub_story/game/stats/stats_145eb7d00.h"

uint64_t sub_145a6bd40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf4160));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf4160)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b05b40)), ((uint64_t)(sub_1426474c0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468d242f = sub_145a6bdc0();
        *(uint64_u *)&g_1468d24cb = sub_145a6bdd0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6bdc0(void)
{
    return sub_145a6bde0();
}

uint64_t sub_145a6bdd0(void)
{
    return sub_145a6be30();
}

uint64_t sub_145a6bde0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468d2268));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468d2268)), ((uint64_t)(sub_142647520)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142647530)), ((uint64_t)(sub_145eb7d00)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6be30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468d22f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468d22f8)), ((uint64_t)(sub_1426474d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1426474e0)), ((uint64_t)(sub_145eb7ce0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
