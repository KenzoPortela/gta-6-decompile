#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145bae2a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/network/network_141874650.h"
#include "americas/src/sub_story/game/weapons/weapons_142e7f5f0.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9eb00.h"
#include "americas/src/sub_story/game/scene/scene_145ece360.h"

uint64_t sub_145bae2a0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a506b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a506b8)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a9eb00)), ((uint64_t)(sub_142e7f5f0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a5050d = sub_141874650();
        *(uint64_u *)&g_146a50569 = sub_141874650();
        *(uint64_u *)&g_146a505c5 = sub_141874650();
        *(uint64_u *)&g_146a50621 = sub_141874650();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141874650());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145bae380(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_145bae380(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_145ece360;
    return;
}
