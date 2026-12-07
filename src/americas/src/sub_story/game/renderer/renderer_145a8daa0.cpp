#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8daa0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/text/text_141894cb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac69a0.h"
#include "americas/src/sub_story/game/peds/peds_141fc1ce0.h"
#include "americas/src/sub_story/game/network/network_1420ab6b0.h"
#include "americas/src/sub_story/game/physics/physics_1420abbb0.h"
#include "americas/src/sub_story/game/scene/scene_1421302c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/stats/stats_14493faf0.h"
#include "americas/src/sub_story/game/stats/stats_14493fb30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14493fba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14493fbb0.h"
#include "americas/src/sub_story/game/stats/stats_14493fd10.h"
#include "americas/src/sub_story/game/stats/stats_14493fd20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14493fd30.h"
#include "americas/src/sub_story/game/audio/audio_1457c2050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cff90.h"
#include "americas/src/sub_story/game/stats/stats_1457d31c0.h"
#include "americas/src/sub_story/game/stats/stats_1457d3270.h"
#include "americas/src/sub_story/game/renderer/renderer_14593d230.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9fad0.h"

uint64_t sub_145a8daa0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dbd978));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dbd978)), ((uint64_t)(sub_1457d31c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14493faf0)), ((uint64_t)(sub_14493fb30)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146dbd8fb = sub_145a8db90();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2);
        local_20 = 0;
        sub_14593d390(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0x4049095c, &local_28);
        local_30 = 0;
        sub_1457c2050(&local_30);
        local_38 = 0;
        ((struct class_14659e650 *)(v1))->sub_141894cb0(&local_38);
        local_40 = 0;
        sub_145a9fbd0(&local_40);
        local_48 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_48);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a8db90(void)
{
    return sub_145a8dba0();
}

uint64_t sub_145a8dba0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dbd870));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dbd870)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ac69a0)), ((uint64_t)(sub_14493fba0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146dbd5c1 = sub_145a8dc80();
        *(uint64_u *)&g_146dbd67c = sub_145a8dc90();
        *(uint64_u *)&g_146dbd753 = sub_145a8dca0();
        *(uint64_u *)&g_146dbd7f3 = sub_1457cff90();
        sub_141293be0(&g_146dbd601, 0x15dbed80);
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145a8dcb0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a8dc80(void)
{
    return sub_145a8dd60();
}

uint64_t sub_145a8dc90(void)
{
    return sub_145a8dcc0();
}

uint64_t sub_145a8dca0(void)
{
    return sub_145a8dd10();
}

void sub_145a8dcb0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_1421302c0;
    return;
}

uint64_t sub_145a8dcc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dbd368));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dbd368)), ((uint64_t)(sub_14493fd30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1ce0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a8dd10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dbd410));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dbd410)), ((uint64_t)(sub_14493fd20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420abbb0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a8dd60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dbd4e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dbd4e8)), ((uint64_t)(sub_14493fd10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab6b0)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
