#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9e120.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/text/text_141894cb0.h"
#include "americas/src/sub_story/game/physics/physics_14405bc60.h"
#include "americas/src/sub_story/game/physics/physics_14405bc70.h"
#include "americas/src/sub_story/game/physics/physics_14405bce0.h"
#include "americas/src/sub_story/game/physics/physics_14405bd40.h"
#include "americas/src/sub_story/game/physics/physics_14405bd50.h"
#include "americas/src/sub_story/game/physics/physics_14405be90.h"

uint64_t sub_145a9e120(void)
{
    struct class_14659e650 *v1;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca85b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca85b8)), ((uint64_t)(sub_14405bc60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14405bc70)), ((uint64_t)(sub_14405bce0)), ((uint64_t)(sub_14405bd40)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2, (uint64_t)(224), (uint64_t)(sub_14405bd40));
        local_20 = 0;
        sub_145a9e200(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0x4049095c, &local_28);
        local_30 = 0;
        sub_145a9e210(&local_30);
        local_38 = 0;
        ((struct class_14659e650 *)(v1))->sub_141894cb0(&local_38);
        local_40 = 0;
        sub_145a9e220(&local_40);
        local_48 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xc685f232, &local_48);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_145a9e200(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_14405bd50;
    return;
}

void sub_145a9e210(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_14405be90;
    return;
}

void sub_145a9e220(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_14405c000;
    return;
}
