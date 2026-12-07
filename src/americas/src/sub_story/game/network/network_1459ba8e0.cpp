#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459ba8e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/peds/peds_1409aeac0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/text/text_141894cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c99d10.h"
#include "americas/src/sub_story/game/animation/animation_14574f970.h"

uint64_t sub_1459ba8e0(void)
{
    return sub_1459ba8f0();
}

uint64_t sub_1459ba8f0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cee3e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cee3e8)), ((uint64_t)(sub_1409aeac0)));
        *(uint64_u *)&g_146cee36b = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140435740());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_14574f970(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0x4049095c, &local_28);
        local_30 = 0;
        sub_14574f970(&local_30);
        local_38 = 0;
        ((struct class_14659e650 *)(v1))->sub_141894cb0(&local_38);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}
