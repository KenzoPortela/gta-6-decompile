#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1458ee8a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/network/network_14121f300.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/network/network_14402cc00.h"
#include "americas/src/sub_story/game/network/network_144033100.h"
#include "americas/src/sub_story/game/network/network_144033110.h"
#include "americas/src/sub_story/game/network/network_1440338e0.h"
#include "americas/src/sub_story/game/network/network_1440338f0.h"
#include "americas/src/sub_story/game/network/network_144033930.h"
#include "americas/src/sub_story/game/network/network_144033960.h"
#include "americas/src/sub_story/game/physics/physics_1456dee00.h"
#include "americas/src/sub_story/game/text/text_145de0900.h"

uint64_t sub_1458ee8a0(void)
{
    return sub_1458ee8b0();
}

uint64_t sub_1458ee8b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c706a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c706a0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144033110)), ((uint64_t)(sub_14121f300)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c70579 = sub_1458ee930();
        *(uint64_u *)&g_146c705d5 = sub_1458ee920();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ee920(void)
{
    return sub_1458ee940();
}

uint64_t sub_1458ee930(void)
{
    return sub_1458ee990();
}

uint64_t sub_1458ee940(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c706d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c706d0)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de0900)), ((uint64_t)(sub_144033100)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ee990(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c6ff80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c6ff80)), ((uint64_t)(sub_1440338e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1440338f0)), ((uint64_t)(sub_144033930)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1, (uint64_t)(48), (uint64_t)(sub_140004380));
        local_20 = 0;
        sub_1458eea20(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_1458eea20(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_144033960;
    return;
}
