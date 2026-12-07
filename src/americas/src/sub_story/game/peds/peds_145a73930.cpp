#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a73930.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141139e40.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/task/ai_142644630.h"
#include "americas/src/sub_story/game/camera/camera_143e526e0.h"
#include "americas/src/sub_story/game/camera/camera_143e526f0.h"
#include "americas/src/sub_story/game/camera/camera_143e52700.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/scene/scene_145dc26b0.h"
#include "americas/src/sub_story/game/scene/scene_145dc2700.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"
#include "americas/src/sub_story/game/network/network_145efeda0.h"

uint64_t sub_145a73930(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c72db8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c72db8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145dc26b0)), ((uint64_t)(sub_145dc2700)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146c6062d = sub_145a739a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141139e40());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a739a0(void)
{
    return sub_145a739b0();
}

uint64_t sub_145a739b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c605e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c605e0)), ((uint64_t)(sub_143e526f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142644630)), ((uint64_t)(sub_145efeda0)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146c6053d = sub_145a73a10();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a73a10(void)
{
    return sub_145a73a20();
}

uint64_t sub_145a73a20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c604f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c604f0)), ((uint64_t)(sub_143e52700)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_145eb3260)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
