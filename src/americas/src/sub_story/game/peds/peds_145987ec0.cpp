#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145987ec0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/peds/peds_141653db0.h"
#include "americas/src/sub_story/game/peds/peds_1424a5490.h"
#include "americas/src/sub_story/game/vfx/vfx_142adb0a0.h"
#include "americas/src/sub_story/game/peds/peds_142ae41c0.h"
#include "americas/src/sub_story/game/peds/peds_142ae41f0.h"
#include "americas/src/sub_story/game/peds/peds_142ae4210.h"
#include "americas/src/sub_story/game/peds/peds_142ae4240.h"
#include "americas/src/sub_story/game/peds/peds_142ae4260.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145813860.h"
#include "americas/src/sub_story/game/script/script_145cec100.h"

uint64_t sub_145987ec0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146990720));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146990720)), ((uint64_t)(sub_142adb670)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae41c0)), ((uint64_t)(sub_142ae41f0)), ((uint64_t)(sub_140c104e0)));
        *(uint64_u *)&g_1469905f5 = sub_145987f40();
        *(uint64_u *)&g_1469906a1 = sub_145987f30();
    }
    return (uint64_t)v1;
}

uint64_t sub_145987f30(void)
{
    return sub_145987f50();
}

uint64_t sub_145987f40(void)
{
    return sub_145988010();
}

uint64_t sub_145987f50(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146990598));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146990598)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae4210)), ((uint64_t)(sub_145cec100)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146990497 = sub_145813860();
        *(uint64_u *)&g_1469904f3 = sub_141186f90();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145988000(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_145988000(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_142ae4240;
    return;
}

uint64_t sub_145988010(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469903f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469903f0)), ((uint64_t)(sub_142ae4260)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5490)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
