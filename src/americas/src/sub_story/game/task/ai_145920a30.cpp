#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145920a30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/task/ai_142d1d600.h"
#include "americas/src/sub_story/game/task/ai_142d1d8a0.h"
#include "americas/src/sub_story/game/task/ai_142d1d8b0.h"
#include "americas/src/sub_story/game/task/ai_142d1d8d0.h"

uint64_t sub_145920a30(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a1c5c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a1c5c8)), ((uint64_t)(sub_142d1d7a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142d1d7b0)), ((uint64_t)(sub_142d1d7e0)), ((uint64_t)(sub_142d1d7f0)));
        *(uint64_u *)&g_146a1c067 = sub_145920b00();
        *(uint64_u *)&g_146a1c103 = sub_145920b00();
        *(uint64_u *)&g_146a1c19f = sub_140435740();
        *(uint64_u *)&g_146a1c58b = sub_145920b10();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145920b20(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145920b00(void)
{
    return sub_145920a30();
}

uint64_t sub_145920b10(void)
{
    return sub_145920b30();
}

void sub_145920b20(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_142d1d800;
    return;
}

uint64_t sub_145920b30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a1bff0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a1bff0)), ((uint64_t)(sub_142d1d8a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142d1d8b0)), ((uint64_t)(sub_142d1d8d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
