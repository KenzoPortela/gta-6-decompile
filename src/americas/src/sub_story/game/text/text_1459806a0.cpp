#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1459806a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/text/text_141894cb0.h"
#include "americas/src/sub_story/game/physics/physics_1440a32f0.h"
#include "americas/src/sub_story/game/physics/physics_1440a3320.h"
#include "americas/src/sub_story/game/physics/physics_1440a3330.h"
#include "americas/src/sub_story/game/physics/physics_1440a35c0.h"
#include "americas/src/sub_story/game/physics/BitSet.h"
#include "americas/src/sub_story/game/physics/physics_1440a37a0.h"
#include "americas/src/sub_story/game/SaveLoad/BitSet.h"

uint64_t sub_1459806a0(void)
{
    return sub_1459806b0();
}

uint64_t sub_1459806b0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca8bf8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca8bf8)), ((uint64_t)(sub_1440a35c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1440a32f0)), ((uint64_t)(sub_1440a3320)), ((uint64_t)(sub_1440a3330)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2, (uint64_t)(32), (uint64_t)(sub_1440a3330));
        local_20 = 0;
        sub_145980790(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0x4049095c, &local_28);
        local_30 = 0;
        sub_1459807a0(&local_30);
        local_38 = 0;
        ((struct class_14659e650 *)(v1))->sub_141894cb0(&local_38);
        local_40 = 0;
        sub_1459807b0(&local_40);
        local_48 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xc685f232, &local_48);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_145980790(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_1440a35d0;
    return;
}

void sub_1459807a0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_1440a37a0;
    return;
}

void sub_1459807b0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_1440a39c0;
    return;
}
