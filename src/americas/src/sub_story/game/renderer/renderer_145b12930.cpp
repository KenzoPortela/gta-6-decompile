#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b12930.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/text/text_141894cb0.h"
#include "americas/src/sub_story/game/text/text_141be6350.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/peds/peds_144ad54b0.h"
#include "americas/src/sub_story/game/peds/peds_144ad54c0.h"
#include "americas/src/sub_story/game/peds/peds_144ad5500.h"
#include "americas/src/sub_story/game/stats/vValue.h"

uint64_t sub_145b12930(void)
{
    struct class_14659e650 *v1;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dcaff0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dcaff0)), ((uint64_t)(sub_144ad54b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ad54c0)), ((uint64_t)(sub_144ad5500)), ((uint64_t)(sub_140004380)));
        *(uint32_u *)&g_146dcaf37 = 16;
        *(uint32_u *)&g_146dcafab = 16;
        ((void (*)(FD_ANYARGS))sub_141be6350)(&g_146dcaf13, "xValuesPerLine", "15", sub_140004380);
        sub_141be6350(&g_146dcaf87, ((void *)("xValuesPerLine")), ((void *)(&g_146789603)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2);
        local_20 = 0;
        sub_145b12a50(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0x4049095c, &local_28);
        local_30 = 0;
        sub_145b12a60(&local_30);
        local_38 = 0;
        ((struct class_14659e650 *)(v1))->sub_141894cb0(&local_38);
        local_40 = 0;
        sub_145b12a70(&local_40);
        local_48 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0x8244d7ac, &local_48);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_145b12a50(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_144ad5520;
    return;
}

void sub_145b12a60(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_144ad57c0;
    return;
}

void sub_145b12a70(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_144ad5ae0;
    return;
}
