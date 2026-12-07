#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145920be0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/script/script_143b97be0.h"

uint64_t sub_145920be0(void)
{
    return sub_145920bf0();
}

uint64_t sub_145920bf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c20708));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c20708)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145920c40());
    }
    return (uint64_t)v1;
}

uint64_t sub_145920c40(void)
{
    return sub_145920c50();
}

uint64_t sub_145920c50(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c20688));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c20688)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145920cd0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_145920cd0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_143b98530;
    return;
}
