#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a19bb0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_14132dba0.h"
#include "americas/src/sub_story/game/control/control_141613640.h"
#include "americas/src/sub_story/game/audio/audio_1418cf820.h"
#include "americas/src/sub_story/game/script/script_141b108f0.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/animation/animation_1423cdab0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256ec80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256ecb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41f0.h"
#include "americas/src/sub_story/game/animation/animation_1439d03f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d04d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d0500.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d0510.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d0520.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d0530.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d0560.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d0570.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d05a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d05b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d05e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d0610.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d0620.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d0650.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d0660.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d0670.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d06a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d06b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d06f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145805e40.h"
#include "americas/src/sub_story/game/network/network_14585dde0.h"
#include "americas/src/sub_story/game/audio/audio_1458befb0.h"
#include "americas/src/sub_story/game/network/network_14597aa40.h"
#include "americas/src/sub_story/game/peds/peds_145ef5c00.h"

uint64_t sub_145a19bb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be1950));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be1950)), ((uint64_t)(sub_145ef5c00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1439d03f0)), ((uint64_t)(sub_1439d0420)), ((uint64_t)(sub_1439d0430)));
        *(uint64_u *)&g_146be12bb = sub_145a19c70();
        *(uint64_u *)&g_146be1383 = sub_145a19c80();
        *(uint64_u *)&g_146be144b = sub_145a19c90();
        *(uint64_u *)&g_146be1513 = sub_145a19ca0();
        *(uint64_u *)&g_146be15db = sub_145a19cb0();
        *(uint64_u *)&g_146be16a3 = sub_145a19cc0();
        *(uint64_u *)&g_146be176b = sub_145a19cd0();
        *(uint64_u *)&g_146be1833 = sub_145a19ce0();
        *(uint64_u *)&g_146be18d3 = sub_145a19cf0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a19c70(void)
{
    return sub_145a19f60();
}

uint64_t sub_145a19c80(void)
{
    return sub_145a19da0();
}

uint64_t sub_145a19c90(void)
{
    return sub_145a19d00();
}

uint64_t sub_145a19ca0(void)
{
    return sub_145a19e40();
}

uint64_t sub_145a19cb0(void)
{
    return sub_145a19d50();
}

uint64_t sub_145a19cc0(void)
{
    return sub_145a19ea0();
}

uint64_t sub_145a19cd0(void)
{
    return sub_145a1a020();
}

uint64_t sub_145a19ce0(void)
{
    return sub_145a19f00();
}

uint64_t sub_145a19cf0(void)
{
    return sub_145a19df0();
}

uint64_t sub_145a19d00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bdff60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bdff60)), ((uint64_t)(sub_1439d06f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423cdab0)), ((uint64_t)(sub_1423cdae0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a19d50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be0238));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be0238)), ((uint64_t)(sub_1439d0660)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1439d0670)), ((uint64_t)(sub_1418cf820)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a19da0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be0ec0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be0ec0)), ((uint64_t)(sub_1439d0520)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1439d0530)), ((uint64_t)(sub_14132dba0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a19df0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be1228));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be1228)), ((uint64_t)(sub_1439d04c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1439d04d0)), ((uint64_t)(sub_1458befb0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a19e40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be0138));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be0138)), ((uint64_t)(sub_1439d06a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1439d06b0)), ((uint64_t)(sub_141613640)), ((uint64_t)(sub_1439d06e0)));
        *(uint64_u *)&g_146be00f9 = sub_141b108f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a19ea0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be0350));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be0350)), ((uint64_t)(sub_1439d0610)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1439d0620)), ((uint64_t)(sub_14585dde0)), ((uint64_t)(sub_1439d0650)));
        *(uint64_u *)&g_146be0311 = sub_141b108f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a19f00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be0830));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be0830)), ((uint64_t)(sub_1439d0560)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1439d0570)), ((uint64_t)(sub_145805e40)), ((uint64_t)(sub_1425c5730)));
        *(uint64_u *)&g_146be079f = sub_141b108f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a19f60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be10e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be10e0)), ((uint64_t)(sub_1439d0500)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256ec80)), ((uint64_t)(sub_14256ecb0)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146be1017 = sub_145a19fc0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a19fc0(void)
{
    return sub_145a19fd0();
}

uint64_t sub_145a19fd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be0fc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be0fc8)), ((uint64_t)(sub_1439d0510)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1a020(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be0718));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be0718)), ((uint64_t)(sub_1439d05a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1439d05b0)), ((uint64_t)(sub_14597aa40)), ((uint64_t)(sub_1439d05e0)));
        *(uint64_u *)&g_146be0411 = sub_141b108f0();
        *(uint64_u *)&g_146be046d = sub_141b108f0();
        *(uint64_u *)&g_146be0685 = sub_141b108f0();
    }
    return (uint64_t)v1;
}
