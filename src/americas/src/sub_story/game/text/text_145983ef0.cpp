#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145983ef0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/text/text_141894cb0.h"
#include "americas/src/sub_story/game/text/text_141be6350.h"
#include "americas/src/sub_story/game/frontend/frontend_1427ead00.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/peds/peds_144ad5140.h"
#include "americas/src/sub_story/game/peds/peds_144ad5150.h"
#include "americas/src/sub_story/game/stats/vValue.h"

uint64_t sub_145983ef0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dcbb88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dcbb88)), ((uint64_t)(sub_144ad5140)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ad5150)), ((uint64_t)(sub_144ad5180)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146dcb719 = sub_145983fa0();
        *(uint64_u *)&g_146dcb775 = sub_145983fa0();
        *(uint64_u *)&g_146dcb7d1 = sub_145983fb0();
        *(uint64_u *)&g_146dcb82d = sub_145983fb0();
        *(uint64_u *)&g_146dcb889 = sub_145983fb0();
        *(uint64_u *)&g_146dcb8e5 = sub_145983fa0();
        *(uint64_u *)&g_146dcb941 = sub_145983fa0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145983fa0(void)
{
    return sub_145983fc0();
}

uint64_t sub_145983fb0(void)
{
    return sub_145984110();
}

uint64_t sub_145983fc0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dcaaf8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dcaaf8)), ((uint64_t)(sub_144ad7c70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ad7c80)), ((uint64_t)(sub_144ad7cc0)), ((uint64_t)(sub_140004380)));
        *(uint32_u *)&g_146dcaa4b = 16;
        *(uint32_u *)&g_146dcaab7 = 16;
        ((void (*)(FD_ANYARGS))sub_141be6350)(&g_146dcaa27, "xValuesPerLine", "15", sub_140004380);
        sub_141be6350(&g_146dcaa93, ((void *)("xValuesPerLine")), ((void *)(&g_146788fb4)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2);
        local_20 = 0;
        sub_1459840e0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0x4049095c, &local_28);
        local_30 = 0;
        sub_1459840f0(&local_30);
        local_38 = 0;
        ((struct class_14659e650 *)(v1))->sub_141894cb0(&local_38);
        local_40 = 0;
        sub_145984100(&local_40);
        local_48 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0x8244d7ac, &local_48);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_1459840e0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_144ad7ce0;
    return;
}

void sub_1459840f0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_144ad7f20;
    return;
}

void sub_145984100(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_144ad81e0;
    return;
}

uint64_t sub_145984110(void)
{
    struct class_14659e650 *v1;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dcad70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dcad70)), ((uint64_t)(sub_144ad6c40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ad6c50)), ((uint64_t)(sub_144ad6c90)), ((uint64_t)(sub_140004380)));
        *(uint32_u *)&g_146dcacb7 = 16;
        *(uint32_u *)&g_146dcad2b = 16;
        ((void (*)(FD_ANYARGS))sub_141be6350)(&g_146dcac93, "xValuesPerLine", "15", sub_140004380);
        sub_141be6350(&g_146dcad07, ((void *)("xValuesPerLine")), ((void *)(&g_146789603)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2);
        local_20 = 0;
        sub_145984230(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0x4049095c, &local_28);
        local_30 = 0;
        sub_145984240(&local_30);
        local_38 = 0;
        ((struct class_14659e650 *)(v1))->sub_141894cb0(&local_38);
        local_40 = 0;
        sub_145984250(&local_40);
        local_48 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0x8244d7ac, &local_48);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_145984230(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_144ad6cb0;
    return;
}

void sub_145984240(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_144ad6e80;
    return;
}

void sub_145984250(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_144ad70c0;
    return;
}
