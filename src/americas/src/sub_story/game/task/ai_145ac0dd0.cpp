#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ac0dd0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/task/ai_142d1d5d0.h"
#include "americas/src/sub_story/game/task/ai_142d1d600.h"
#include "americas/src/sub_story/game/task/ai_145920a30.h"
#include "americas/src/sub_story/game/weapons/weapons_145eca110.h"

uint64_t sub_145ac0dd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a1c8d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a1c8d0)), ((uint64_t)(sub_145eca110)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142d1d5d0)), ((uint64_t)(sub_14122a8f0)), ((uint64_t)(sub_142d1d600)));
        *(uint64_u *)&g_146a1c84f = sub_145ac0e30();
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac0e30(void)
{
    return sub_145ac0e40();
}

uint64_t sub_145ac0e40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a1c7d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a1c7d0)), ((uint64_t)(sub_142d1d750)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142d1d760)), ((uint64_t)(sub_14122a8f0)), ((uint64_t)(sub_142d1d790)));
        *(uint64_u *)&g_146a1c69f = sub_145920b00();
    }
    return (uint64_t)v1;
}
