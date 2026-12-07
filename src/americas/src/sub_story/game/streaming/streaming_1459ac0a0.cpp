#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ac0a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/control/control_1422f2620.h"
#include "americas/src/sub_story/game/scene/scene_14238d2f0.h"
#include "americas/src/sub_story/game/peds/peds_1424a46d0.h"
#include "americas/src/sub_story/game/network/network_1441c50c0.h"
#include "americas/src/sub_story/game/network/network_1441c50d0.h"
#include "americas/src/sub_story/game/network/network_1441c50e0.h"
#include "americas/src/sub_story/game/network/network_1441c50f0.h"
#include "americas/src/sub_story/game/network/network_1441c5120.h"

uint64_t sub_1459ac0a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb2430));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb2430)), ((uint64_t)(sub_142233810)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1441c50c0)));
        *(uint64_u *)&g_146cb23b3 = sub_1459ac100();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ac100(void)
{
    return sub_1459ac110();
}

uint64_t sub_1459ac110(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb2368));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb2368)), ((uint64_t)(sub_1441c50d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14238d2f0)), ((uint64_t)(sub_1422f2620)), ((uint64_t)(sub_1424a46d0)));
        *(uint64_u *)&g_146cb22bd = sub_1459ac170();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ac170(void)
{
    return sub_1459ac180();
}

uint64_t sub_1459ac180(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb2248));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb2248)), ((uint64_t)(sub_1441c50e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1441c50f0)), ((uint64_t)(sub_1441c5120)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
