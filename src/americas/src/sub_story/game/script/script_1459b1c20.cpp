#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b1c20.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/physics/physics_1416af000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179dd20.h"
#include "americas/src/sub_story/game/network/network_1420ab450.h"
#include "americas/src/sub_story/game/network/network_1420ab480.h"
#include "americas/src/sub_story/game/network/network_1420ab4b0.h"
#include "americas/src/sub_story/game/network/network_1420ab4e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a040.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4110.h"
#include "americas/src/sub_story/game/peds/peds_1424a47c0.h"
#include "americas/src/sub_story/game/task/ai_1426472b0.h"
#include "americas/src/sub_story/game/audio/audio_142e80b30.h"
#include "americas/src/sub_story/game/physics/physics_14404f460.h"
#include "americas/src/sub_story/game/physics/physics_14404f5c0.h"
#include "americas/src/sub_story/game/physics/physics_14404f5d0.h"
#include "americas/src/sub_story/game/physics/physics_14404f5e0.h"
#include "americas/src/sub_story/game/physics/physics_14404f610.h"
#include "americas/src/sub_story/game/physics/physics_14404f630.h"
#include "americas/src/sub_story/game/physics/physics_14404f640.h"
#include "americas/src/sub_story/game/physics/physics_14404f650.h"
#include "americas/src/sub_story/game/physics/physics_14404f660.h"
#include "americas/src/sub_story/game/physics/physics_14404f670.h"
#include "americas/src/sub_story/game/physics/physics_14404f680.h"
#include "americas/src/sub_story/game/physics/physics_14404f6a0.h"
#include "americas/src/sub_story/game/physics/physics_14404f6b0.h"
#include "americas/src/sub_story/game/physics/physics_14404f6d0.h"
#include "americas/src/sub_story/game/scene/scene_14404f6e0.h"
#include "americas/src/sub_story/game/scene/scene_14404f6f0.h"
#include "americas/src/sub_story/game/peds/peds_145876dd0.h"
#include "americas/src/sub_story/game/system/system_145d30e30.h"
#include "americas/src/sub_story/game/text/text_145de1380.h"
#include "americas/src/sub_story/game/text/text_145de1390.h"
#include "americas/src/sub_story/game/text/text_145de13d0.h"
#include "americas/src/sub_story/game/text/text_145de13f0.h"
#include "americas/src/sub_story/game/text/text_145de1420.h"
#include "americas/src/sub_story/game/text/text_145de1450.h"
#include "americas/src/sub_story/game/network/network_145f01b30.h"
#include "americas/src/sub_story/game/network/network_145f01b40.h"
#include "americas/src/sub_story/game/network/network_145f01b50.h"
#include "americas/src/sub_story/game/network/network_145f01b60.h"
#include "americas/src/sub_story/game/network/network_145f01b70.h"
#include "americas/src/sub_story/game/network/network_145f01b80.h"
#include "americas/src/sub_story/game/network/network_145f01b90.h"
#include "americas/src/sub_story/game/network/network_145f01ba0.h"
#include "americas/src/sub_story/game/network/network_145f01bb0.h"
#include "americas/src/sub_story/game/network/network_145f01bc0.h"

uint64_t sub_1459b1c20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca6068));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca6068)), ((uint64_t)(sub_145f01b30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14404f460)), ((uint64_t)(sub_14404f490)), ((uint64_t)(sub_14404f4a0)));
        *(uint64_u *)&g_146ca54fb = sub_1459b1d30();
        *(uint64_u *)&g_146ca55c3 = sub_1459b1d40();
        *(uint64_u *)&g_146ca568b = sub_1459b1d50();
        *(uint64_u *)&g_146ca5753 = sub_1459b1d60();
        *(uint64_u *)&g_146ca581b = sub_1459b1d70();
        *(uint64_u *)&g_146ca58e3 = sub_1459b1d80();
        *(uint64_u *)&g_146ca59ab = sub_1459b1d90();
        *(uint64_u *)&g_146ca5a73 = sub_1459b1da0();
        *(uint64_u *)&g_146ca5b3b = sub_1459b1db0();
        *(uint64_u *)&g_146ca5c03 = sub_1459b1dc0();
        *(uint64_u *)&g_146ca5ccb = sub_1459b1dd0();
        *(uint64_u *)&g_146ca5d93 = sub_1459b1de0();
        *(uint64_u *)&g_146ca5e5b = sub_1459b1df0();
        *(uint64_u *)&g_146ca5f23 = sub_1459b1e00();
        *(uint64_u *)&g_146ca5feb = sub_1459b1e10();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b1d30(void)
{
    return sub_1459b1e20();
}

uint64_t sub_1459b1d40(void)
{
    return sub_1459b1e70();
}

uint64_t sub_1459b1d50(void)
{
    return sub_1459b1ec0();
}

uint64_t sub_1459b1d60(void)
{
    return sub_1459b1f10();
}

uint64_t sub_1459b1d70(void)
{
    return sub_1459b2260();
}

uint64_t sub_1459b1d80(void)
{
    return sub_1459b2320();
}

uint64_t sub_1459b1d90(void)
{
    return sub_1459b1f60();
}

uint64_t sub_1459b1da0(void)
{
    return sub_1459b1fb0();
}

uint64_t sub_1459b1db0(void)
{
    return sub_1459b2380();
}

uint64_t sub_1459b1dc0(void)
{
    return sub_1459b2000();
}

uint64_t sub_1459b1dd0(void)
{
    return sub_1459b2050();
}

uint64_t sub_1459b1de0(void)
{
    return sub_1459b2140();
}

uint64_t sub_1459b1df0(void)
{
    return sub_1459b21a0();
}

uint64_t sub_1459b1e00(void)
{
    return sub_1459b20a0();
}

uint64_t sub_1459b1e10(void)
{
    return sub_1459b20f0();
}

uint64_t sub_1459b1e20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca3580));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca3580)), ((uint64_t)(sub_145f01bc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1420)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b1e70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca3a68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca3a68)), ((uint64_t)(sub_14404f6f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab4e0)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b1ec0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca3d88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca3d88)), ((uint64_t)(sub_145f01bb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1450)), ((uint64_t)(sub_1422071a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b1f10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca3ec0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca3ec0)), ((uint64_t)(sub_145f01ba0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1420)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b1f60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca4278));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca4278)), ((uint64_t)(sub_145f01b80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de13f0)), ((uint64_t)(sub_14404f6b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b1fb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca43b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca43b0)), ((uint64_t)(sub_145f01b70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de13d0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b2000(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca4910));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca4910)), ((uint64_t)(sub_14404f670)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab480)), ((uint64_t)(sub_14404f680)), ((uint64_t)(sub_14224a040)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b2050(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca4c30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca4c30)), ((uint64_t)(sub_14404f650)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1416af000)), ((uint64_t)(sub_14404f660)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b20a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca5420));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca5420)), ((uint64_t)(sub_145f01b50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1380)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b20f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca5470));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca5470)), ((uint64_t)(sub_145f01b40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1380)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b2140(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca50e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca50e0)), ((uint64_t)(sub_14404f630)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14179dd20)), ((uint64_t)(sub_14404f640)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146ca4db7 = sub_145876dd0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b21a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca53c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca53c8)), ((uint64_t)(sub_14404f5c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab450)), ((uint64_t)(sub_1422a4110)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_146ca534d = sub_1459b2200();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b2200(void)
{
    return sub_1459b2210();
}

uint64_t sub_1459b2210(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca52c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca52c0)), ((uint64_t)(sub_14404f5d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14404f5e0)), ((uint64_t)(sub_14404f610)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b2260(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca3fd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca3fd8)), ((uint64_t)(sub_14404f6d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab4b0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459b22c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b22c0(void)
{
    return sub_1459b22d0();
}

uint64_t sub_1459b22d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca3fa8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca3fa8)), ((uint64_t)(sub_14404f6e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab4b0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b2320(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca3ff8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca3ff8)), ((uint64_t)(sub_145f01b90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d30e30)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459b22c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b2380(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca47f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca47f0)), ((uint64_t)(sub_145f01b60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1390)), ((uint64_t)(sub_1424a47c0)), ((uint64_t)(sub_142e80de0)));
        *(uint64_u *)&g_146ca472d = sub_1459b23f0();
        *(uint64_u *)&g_146ca4789 = sub_1459b23f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b23f0(void)
{
    return sub_1459b2400();
}

uint64_t sub_1459b2400(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca4580));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca4580)), ((uint64_t)(sub_14404f6a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1426472b0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
