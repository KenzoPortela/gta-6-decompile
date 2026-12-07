#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a02bc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/script/script_141b108f0.h"
#include "americas/src/sub_story/game/task/ai_14235ed60.h"
#include "americas/src/sub_story/game/task/ai_14235ed90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14237fcb0.h"
#include "americas/src/sub_story/game/audio/audio_142ac64d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144051c50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144051c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144051c90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144051de0.h"
#include "americas/src/sub_story/game/streaming/streaming_144051df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144051e20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144051e40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144051e50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144051e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144051e90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144051ea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144051ed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144051ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144051ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144051f20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144051f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144051f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144051f70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144051f80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144051f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144051fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144051fd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144052010.h"
#include "americas/src/sub_story/game/control/control_144052040.h"
#include "americas/src/sub_story/game/peds/peds_145766960.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a5920.h"
#include "americas/src/sub_story/game/network/network_145f02330.h"

uint64_t sub_145a02bc0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8a158));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8a158)), ((uint64_t)(sub_145f02330)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144051c50)), ((uint64_t)(sub_144051c80)), ((uint64_t)(sub_144051c90)));
        *(uint64_u *)&g_146c8a061 = sub_145a02c80();
        *(uint64_u *)&g_146c8a0bd = sub_145a02c90();
        *(uint64_u *)&g_146c8a119 = sub_145a02ca0();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145766960(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a02c80(void)
{
    return sub_145a02cb0();
}

uint64_t sub_145a02c90(void)
{
    return sub_145a02d00();
}

uint64_t sub_145a02ca0(void)
{
    return sub_145a02dc0();
}

uint64_t sub_145a02cb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c89fe0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c89fe0)), ((uint64_t)(sub_144051d40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235ed60)), ((uint64_t)(sub_14235ed90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a02d00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c88ea8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c88ea8)), ((uint64_t)(sub_144051f30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144051f40)), ((uint64_t)(sub_144051f70)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146c88e6b = sub_145a02d60();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a02d60(void)
{
    return sub_145a02d70();
}

uint64_t sub_145a02d70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c88d48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c88d48)), ((uint64_t)(sub_144051f80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144051f90)), ((uint64_t)(sub_142ac64d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a02dc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c89ea0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c89ea0)), ((uint64_t)(sub_144051d50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144051d60)), ((uint64_t)(sub_144051d90)), ((uint64_t)(sub_144051da0)));
        *(uint64_u *)&g_146c89bdf = sub_141b108f0();
        *(uint64_u *)&g_146c89d6f = sub_145a02e40();
        *(uint64_u *)&g_146c89e0b = sub_145a02e50();
        *(uint64_u *)&g_146c89e67 = sub_145a02d60();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a02e40(void)
{
    return sub_145a02eb0();
}

uint64_t sub_145a02e50(void)
{
    return sub_145a02e60();
}

uint64_t sub_145a02e60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c890a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c890a8)), ((uint64_t)(sub_144051ee0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144051ef0)), ((uint64_t)(sub_144051f20)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a02eb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c89608));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c89608)), ((uint64_t)(sub_144051de0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144051df0)), ((uint64_t)(sub_1458a5920)), ((uint64_t)(sub_144051e20)));
        *(uint64_u *)&g_146c894b7 = sub_145a02f30();
        *(uint64_u *)&g_146c89513 = sub_145a02f40();
        *(uint64_u *)&g_146c8956f = sub_145a02f50();
        *(uint64_u *)&g_146c895cb = sub_145a02f60();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a02f30(void)
{
    return sub_145a02f70();
}

uint64_t sub_145a02f40(void)
{
    return sub_145a02fc0();
}

uint64_t sub_145a02f50(void)
{
    return sub_145a03010();
}

uint64_t sub_145a02f60(void)
{
    return sub_145a03060();
}

uint64_t sub_145a02f70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c89178));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c89178)), ((uint64_t)(sub_144051ed0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235ed60)), ((uint64_t)(sub_14235ed90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a02fc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c89288));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c89288)), ((uint64_t)(sub_144051e90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144051ea0)), ((uint64_t)(sub_14237fcb0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a03010(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c89378));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c89378)), ((uint64_t)(sub_144051e40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144051e50)), ((uint64_t)(sub_144051e80)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a03060(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c88b50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c88b50)), ((uint64_t)(sub_144051fc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144051fd0)), ((uint64_t)(sub_144052010)), ((uint64_t)(sub_144052040)));
        *(uint64_u *)&g_146c88ab5 = sub_141b108f0();
        *(uint64_u *)&g_146c88b11 = sub_141b108f0();
    }
    return (uint64_t)v1;
}
