#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ee310.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_141f7a630.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7d50.h"
#include "americas/src/sub_story/game/network/network_1420ab6e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256ec00.h"
#include "americas/src/sub_story/game/renderer/renderer_14375eba0.h"
#include "americas/src/sub_story/game/streaming/streaming_1440513f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144051770.h"
#include "americas/src/sub_story/game/streaming/streaming_144051780.h"
#include "americas/src/sub_story/game/streaming/streaming_1440517c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1440517e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1440517f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144051820.h"
#include "americas/src/sub_story/game/streaming/streaming_144051840.h"
#include "americas/src/sub_story/game/streaming/streaming_144051850.h"
#include "americas/src/sub_story/game/streaming/streaming_144051860.h"
#include "americas/src/sub_story/game/streaming/streaming_144051870.h"
#include "americas/src/sub_story/game/streaming/streaming_144051880.h"
#include "americas/src/sub_story/game/streaming/streaming_144051890.h"
#include "americas/src/sub_story/game/streaming/streaming_1440518c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1440518d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1440518e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144051910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144051920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144051930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144051940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144051970.h"
#include "americas/src/sub_story/game/network/network_145c8fdf0.h"
#include "americas/src/sub_story/game/scene/scene_145d9af60.h"
#include "americas/src/sub_story/game/text/text_145de1ac0.h"
#include "americas/src/sub_story/game/text/text_145de1af0.h"
#include "americas/src/sub_story/game/network/network_145f022a0.h"
#include "americas/src/sub_story/game/network/network_145f022b0.h"
#include "americas/src/sub_story/game/network/network_145f022c0.h"
#include "americas/src/sub_story/game/network/network_145f022d0.h"
#include "americas/src/sub_story/game/network/network_145f022e0.h"
#include "americas/src/sub_story/game/network/network_145f022f0.h"

uint64_t sub_1459ee310(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8c468));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8c468)), ((uint64_t)(sub_145f022a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1440516a0)), ((uint64_t)(sub_1440516d0)), ((uint64_t)(sub_1440516e0)));
        *(uint64_u *)&g_146c8be9d = sub_1459ee3d0();
        *(uint64_u *)&g_146c8bf65 = sub_1459ee3e0();
        *(uint64_u *)&g_146c8c03c = sub_1459ee3f0();
        *(uint64_u *)&g_146c8c113 = sub_1459ee400();
        *(uint64_u *)&g_146c8c1ea = sub_1459ee410();
        *(uint64_u *)&g_146c8c2b2 = sub_1459ee420();
        *(uint64_u *)&g_146c8c389 = sub_1459ee430();
        *(uint64_u *)&g_146c8c429 = sub_1459ee440();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ee3d0(void)
{
    return sub_1459ee450();
}

uint64_t sub_1459ee3e0(void)
{
    return sub_1459ee4a0();
}

uint64_t sub_1459ee3f0(void)
{
    return sub_1459ee650();
}

uint64_t sub_1459ee400(void)
{
    return sub_1459ee590();
}

uint64_t sub_1459ee410(void)
{
    return sub_1459ee710();
}

uint64_t sub_1459ee420(void)
{
    return sub_1459ee4f0();
}

uint64_t sub_1459ee430(void)
{
    return sub_1459ee540();
}

uint64_t sub_1459ee440(void)
{
    return sub_1459ee7d0();
}

uint64_t sub_1459ee450(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8ad20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8ad20)), ((uint64_t)(sub_145f022f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1af0)), ((uint64_t)(sub_144051970)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ee4a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8ae08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8ae08)), ((uint64_t)(sub_145f022e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d9af60)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ee4f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8b808));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8b808)), ((uint64_t)(sub_145f022b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1ac0)), ((uint64_t)(sub_144051870)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ee540(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8b888));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8b888)), ((uint64_t)(sub_144051860)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff7d50)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ee590(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8afb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8afb8)), ((uint64_t)(sub_144051920)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146c8af3b = sub_1459ee5f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ee5f0(void)
{
    return sub_1459ee600();
}

uint64_t sub_1459ee600(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8aee8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8aee8)), ((uint64_t)(sub_144051930)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144051940)), ((uint64_t)(sub_14375f8d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ee650(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8b370));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8b370)), ((uint64_t)(sub_1440518c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab6e0)), ((uint64_t)(sub_14256ec00)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_146c8b2f3 = sub_1459ee6b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ee6b0(void)
{
    return sub_1459ee6c0();
}

uint64_t sub_1459ee6c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8b220));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8b220)), ((uint64_t)(sub_1440518d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1440518e0)), ((uint64_t)(sub_144051910)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ee710(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8b778));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8b778)), ((uint64_t)(sub_145f022c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145c8fdf0)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146c8b6fb = sub_1459ee770();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ee770(void)
{
    return sub_1459ee780();
}

uint64_t sub_1459ee780(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8b678));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8b678)), ((uint64_t)(sub_144051880)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144051890)), ((uint64_t)(sub_145f022d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ee7d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8be18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8be18)), ((uint64_t)(sub_144051770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144051780)), ((uint64_t)(sub_1440517c0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146c8bd23 = sub_1459ee850();
        *(uint64_u *)&g_146c8bd7f = sub_1459ee860();
        *(uint64_u *)&g_146c8bddb = sub_1459ee870();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ee850(void)
{
    return sub_1459ee880();
}

uint64_t sub_1459ee860(void)
{
    return sub_1459ee8d0();
}

uint64_t sub_1459ee870(void)
{
    return sub_1459ee920();
}

uint64_t sub_1459ee880(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8b938));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8b938)), ((uint64_t)(sub_144051850)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ee8d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8b9f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8b9f0)), ((uint64_t)(sub_144051840)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ee920(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8bcb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8bcb8)), ((uint64_t)(sub_1440517e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1440517f0)), ((uint64_t)(sub_144051820)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
