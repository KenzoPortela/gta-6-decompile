#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5ba40.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1420ab450.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4110.h"
#include "americas/src/sub_story/game/peds/peds_1424a4ac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256ec00.h"
#include "americas/src/sub_story/game/scene/scene_142e65b00.h"
#include "americas/src/sub_story/game/scene/scene_142e65b10.h"
#include "americas/src/sub_story/game/scene/scene_142e65b70.h"
#include "americas/src/sub_story/game/scene/scene_142e65b80.h"
#include "americas/src/sub_story/game/scene/scene_142e65bb0.h"

uint64_t sub_145a5ba40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a46008));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a46008)), ((uint64_t)(sub_142e65b00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab450)), ((uint64_t)(sub_1422a4110)), ((uint64_t)(sub_142e65b10)));
        *(uint64_u *)&g_146a45f89 = sub_145a5baa0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5baa0(void)
{
    return sub_145a5bab0();
}

uint64_t sub_145a5bab0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a45f10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a45f10)), ((uint64_t)(sub_142e65b70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e65b80)), ((uint64_t)(sub_14256ec00)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_146a45e93 = sub_145a5bb10();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5bb10(void)
{
    return sub_145a5bb20();
}

uint64_t sub_145a5bb20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a45de8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a45de8)), ((uint64_t)(sub_142e65bb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4ac0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
