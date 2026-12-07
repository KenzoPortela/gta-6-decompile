#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459bd580.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/peds/peds_141facec0.h"
#include "americas/src/sub_story/game/task/ai_1420222b0.h"
#include "americas/src/sub_story/game/network/network_1420ab860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/scene/scene_1423223a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14238b760.h"
#include "americas/src/sub_story/game/scene/scene_14277a170.h"
#include "americas/src/sub_story/game/renderer/renderer_14375eba0.h"
#include "americas/src/sub_story/game/renderer/renderer_14375fea0.h"
#include "americas/src/sub_story/game/animation/animation_14574f970.h"

uint64_t sub_1459bd580(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb7908));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb7908)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14375f570)), ((uint64_t)(sub_14375f5a0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146bb753d = sub_1459bd660();
        *(uint64_u *)&g_146bb75d9 = sub_1459bd670();
        *(uint64_u *)&g_146bb7675 = sub_1459bd680();
        *(uint64_u *)&g_146bb7711 = sub_1459bd690();
        *(uint64_u *)&g_146bb77ad = sub_1459bd6a0();
        *(uint64_u *)&g_146bb7849 = sub_1459bd6b0();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_14574f970(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0x8244d7ac, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bd660(void)
{
    return sub_1459bd710();
}

uint64_t sub_1459bd670(void)
{
    return sub_1459bd760();
}

uint64_t sub_1459bd680(void)
{
    return sub_1459bd7b0();
}

uint64_t sub_1459bd690(void)
{
    return sub_1459bda50();
}

uint64_t sub_1459bd6a0(void)
{
    return sub_1459bd800();
}

uint64_t sub_1459bd6b0(void)
{
    return sub_1459bd6c0();
}

uint64_t sub_1459bd6c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb6e38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb6e38)), ((uint64_t)(sub_14375f8e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14277a170)), ((uint64_t)(sub_1422071a0)), ((uint64_t)(sub_14238b8f0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bd710(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb73a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb73a0)), ((uint64_t)(sub_14375f630)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14375f640)), ((uint64_t)(sub_14375f670)), ((uint64_t)(sub_14375f680)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bd760(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb7460));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb7460)), ((uint64_t)(sub_14375f620)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141facec0)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bd7b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb74e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb74e8)), ((uint64_t)(sub_14375f5b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14375f5c0)), ((uint64_t)(sub_14375f5f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bd800(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb7260));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb7260)), ((uint64_t)(sub_14375f6d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14375f6e0)), ((uint64_t)(sub_14375f730)), ((uint64_t)(sub_14375f770)));
        *(uint64_u *)&g_146bb6fa6 = sub_1459bd880();
        *(uint64_u *)&g_146bb7042 = sub_1459bd890();
        *(uint64_u *)&g_146bb70de = sub_1459bd8a0();
        *(uint64_u *)&g_146bb717a = sub_1459bd8b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bd880(void)
{
    return sub_1459bd9b0();
}

uint64_t sub_1459bd890(void)
{
    return sub_1459bd8c0();
}

uint64_t sub_1459bd8a0(void)
{
    return sub_1459bd910();
}

uint64_t sub_1459bd8b0(void)
{
    return sub_1459bd960();
}

uint64_t sub_1459bd8c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb67e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb67e8)), ((uint64_t)(sub_14375fb10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14375fb20)), ((uint64_t)(sub_14375fb60)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bd910(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb6d28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb6d28)), ((uint64_t)(sub_14375f8f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab860)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bd960(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb6ef0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb6ef0)), ((uint64_t)(sub_14375f890)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14375f8a0)), ((uint64_t)(sub_14375f8d0)), ((uint64_t)(sub_1423223a0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bd9b0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb6bd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb6bd8)), ((uint64_t)(sub_14375f900)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14375f910)), ((uint64_t)(sub_14375f970)), ((uint64_t)(sub_14375f9b0)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1, (uint64_t)(112), (uint64_t)(sub_14375f9b0));
        local_20 = 0;
        sub_1459bda40(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_1459bda40(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_14375fa10;
    return;
}

uint64_t sub_1459bda50(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb8538));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb8538)), ((uint64_t)(sub_14375f210)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14375f220)), ((uint64_t)(sub_14375f250)), ((uint64_t)(sub_14375f260)));
        *(uint64_u *)&g_146bb8245 = sub_1459bdb20();
        *(uint64_u *)&g_146bb82a1 = sub_1459bdb20();
        *(uint64_u *)&g_146bb82fd = sub_1459bdb20();
        *(uint64_u *)&g_146bb8359 = sub_1459bdb20();
        *(uint64_u *)&g_146bb8491 = sub_1459bdb30();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_14574f970(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bdb20(void)
{
    return sub_1459bdb40();
}

uint64_t sub_1459bdb30(void)
{
    return sub_1459bdb90();
}

uint64_t sub_1459bdb40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb8050));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb8050)), ((uint64_t)(sub_14375f470)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420222b0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bdb90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb7fd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb7fd0)), ((uint64_t)(sub_14375f480)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14375f490)), ((uint64_t)(sub_14375f4c0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bb7d27 = sub_1459bdc10();
        *(uint64_u *)&g_146bb7d83 = sub_1459bdc10();
        *(uint64_u *)&g_146bb7ddf = sub_1459bdc20();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bdc10(void)
{
    return sub_1459bdc30();
}

uint64_t sub_1459bdc20(void)
{
    return sub_1459bdcc0();
}

uint64_t sub_1459bdc30(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb7cb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb7cb0)), ((uint64_t)(sub_14375f4d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14375f4e0)), ((uint64_t)(sub_14375f510)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1, (uint64_t)(16), (uint64_t)(sub_140004380));
        local_20 = 0;
        sub_14574f970(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bdcc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb7b40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb7b40)), ((uint64_t)(sub_14375f520)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14375f530)), ((uint64_t)(sub_14375f560)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
