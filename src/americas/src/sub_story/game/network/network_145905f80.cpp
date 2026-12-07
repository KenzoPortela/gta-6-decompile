#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145905f80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/scene/scene_141fe8860.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/scene/scene_142e09ec0.h"
#include "americas/src/sub_story/game/scene/scene_142e09ed0.h"
#include "americas/src/sub_story/game/scene/scene_142e09f40.h"
#include "americas/src/sub_story/game/scene/scene_142e09f50.h"
#include "americas/src/sub_story/game/scene/scene_142e09f60.h"
#include "americas/src/sub_story/game/scene/scene_142e0a090.h"
#include "americas/src/sub_story/game/scene/scene_142e0afd0.h"
#include "americas/src/sub_story/game/scene/scene_142e0afe0.h"

uint64_t sub_145905f80(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a36ec8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a36ec8)), ((uint64_t)(sub_142e0afd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e0afe0)), ((uint64_t)(sub_142e0b010)), ((uint64_t)(sub_142e0b020)));
        *(uint64_u *)&g_146a36d83 = sub_145906030();
        *(uint64_u *)&g_146a36e1f = sub_145906040();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145906050(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145906030(void)
{
    return sub_145906130();
}

uint64_t sub_145906040(void)
{
    return sub_145906060();
}

void sub_145906050(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_142e0b030;
    return;
}

uint64_t sub_145906060(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a373c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a373c8)), ((uint64_t)(sub_142e09f40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8860)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_1424a2d90)));
        *(uint64_u *)&g_146a372ad = sub_1459060d0();
        *(uint64_u *)&g_146a37349 = sub_1459060d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459060d0(void)
{
    return sub_1459060e0();
}

uint64_t sub_1459060e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a37260));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a37260)), ((uint64_t)(sub_142e09f50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e09f60)), ((uint64_t)(sub_142e09f90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145906130(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a36d30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a36d30)), ((uint64_t)(sub_142e0c630)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e0c640)), ((uint64_t)(sub_142e0c670)), ((uint64_t)(sub_142e0c680)));
        *(uint64_u *)&g_146a36c15 = sub_1459061f0();
        *(uint64_u *)&g_146a36cb1 = sub_1459061e0();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145906220(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459061e0(void)
{
    return ((uint64_t)(sub_145906200()));
}

uint64_t sub_1459061f0(void)
{
    return sub_145906230();
}

struct class_14659e650 *sub_145906200(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a36f80));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a36f80)), ((uint64_t)(sub_1408cefd0)));
    }
    return v1;
}

void sub_145906220(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_142e0c690;
    return;
}

uint64_t sub_145906230(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a375b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a375b0)), ((uint64_t)(sub_142e09ec0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e09ed0)), ((uint64_t)(sub_142e09f00)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
