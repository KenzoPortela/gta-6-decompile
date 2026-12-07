#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aa8650.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1424a4780.h"
#include "americas/src/sub_story/game/peds/peds_1424a47c0.h"
#include "americas/src/sub_story/game/animation/animation_143b1ac50.h"

uint64_t sub_145aa8650(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c0a000));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c0a000)), ((uint64_t)(sub_143b1c250)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4780)), ((uint64_t)(sub_1424a47c0)), ((uint64_t)(sub_143b1c260)));
        *(uint64_u *)&g_146c09ead = sub_145aa86b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa86b0(void)
{
    return sub_145aa86c0();
}

uint64_t sub_145aa86c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c09e48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c09e48)), ((uint64_t)(sub_143b1c310)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b1c320)), ((uint64_t)(sub_143b1c350)), ((uint64_t)(sub_143b1c360)));
    }
    return (uint64_t)v1;
}
