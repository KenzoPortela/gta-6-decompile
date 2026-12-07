#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145888a40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/animation/animation_140a643b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141029f90.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/scene/scene_141585360.h"
#include "americas/src/sub_story/game/network/network_141642290.h"
#include "americas/src/sub_story/game/task/ai_14235ed90.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/weapons/weapons_144602ae0.h"
#include "americas/src/sub_story/game/system/system_144602b10.h"
#include "americas/src/sub_story/game/system/system_144602b60.h"
#include "americas/src/sub_story/game/system/system_144602b70.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e68ab0.h"

uint64_t sub_145888a40(void)
{
    return sub_145888a50();
}

uint64_t sub_145888a50(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d5c7c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d5c7c0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144602ae0)), ((uint64_t)(sub_145e68ab0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d5c3ef = sub_145888b60();
        *(uint64_u *)&g_146d5c44b = sub_145888b60();
        *(uint64_u *)&g_146d5c4a7 = sub_145888b60();
        *(uint64_u *)&g_146d5c53a = sub_145888a40();
        *(uint64_u *)&g_146d5c596 = sub_145888a40();
        *(uint64_u *)&g_146d5c5f2 = sub_141585360();
        *(uint64_u *)&g_146d5c64e = sub_140435740();
        *(uint64_u *)&g_146d5c6aa = sub_141029f90();
        *(uint64_u *)&g_146d5c746 = sub_145888a40();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141642290());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145888b70(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145888b60(void)
{
    return sub_145888b80();
}

void sub_145888b70(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_144602b10;
    return;
}

uint64_t sub_145888b80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d5c310));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d5c310)), ((uint64_t)(sub_144602b60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425142e0)), ((uint64_t)(sub_14235ed90)), ((uint64_t)(sub_144602b70)));
        *(uint64_u *)&g_146d5c2a5 = sub_140435740();
    }
    return (uint64_t)v1;
}
