#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a6980.h"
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
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/animation/animation_1423cdab0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ce850.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d0330.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d0390.h"
#include "americas/src/sub_story/game/peds/peds_145766960.h"
#include "americas/src/sub_story/game/peds/peds_1459d7380.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6c1d0.h"
#include "americas/src/sub_story/game/scene/scene_145d9afb0.h"
#include "americas/src/sub_story/game/peds/peds_145ef5aa0.h"
#include "americas/src/sub_story/game/peds/peds_145ef5ab0.h"
#include "americas/src/sub_story/game/peds/peds_145ef5b20.h"
#include "americas/src/sub_story/game/peds/peds_145ef5b30.h"
#include "americas/src/sub_story/game/peds/peds_145ef5bc0.h"

uint64_t sub_1459a6980(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be55e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be55e0)), ((uint64_t)(sub_145ef5aa0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1439cf540)), ((uint64_t)(sub_1439cf570)), ((uint64_t)(sub_1439cf580)));
        *(uint64_u *)&g_146be52cf = sub_1459a6a60();
        *(uint64_u *)&g_146be536b = sub_1459a6a70();
        *(uint64_u *)&g_146be5407 = sub_1459a6a80();
        *(uint64_u *)&g_146be555f = sub_1459a6a50();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1459a6a90(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a6a50(void)
{
    return sub_1459a6aa0();
}

uint64_t sub_1459a6a60(void)
{
    return sub_1459a6bd0();
}

uint64_t sub_1459a6a70(void)
{
    return sub_1459a6b60();
}

uint64_t sub_1459a6a80(void)
{
    return sub_1459a6af0();
}

void sub_1459a6a90(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_145ef5ab0;
    return;
}

uint64_t sub_1459a6aa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be1ec8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be1ec8)), ((uint64_t)(sub_1439d0390)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423cdab0)), ((uint64_t)(sub_1423cdae0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a6af0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be21b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be21b0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1439d0330)), ((uint64_t)(sub_145ef5bc0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2, (uint64_t)(192), (uint64_t)(sub_140c10490));
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a6b60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be49b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be49b8)), ((uint64_t)(sub_145ef5b20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d9afb0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2, (uint64_t)(80), (uint64_t)(sub_140004380));
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a6bd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be4680));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be4680)), ((uint64_t)(sub_145ef5b30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b6c1d0)), ((uint64_t)(sub_1439cf980)), ((uint64_t)(sub_1439cf990)));
        *(uint64_u *)&g_146be4589 = sub_1459a6c60();
        *(uint64_u *)&g_146be45e5 = sub_1459a6c60();
        *(uint64_u *)&g_146be4641 = sub_1459a6c60();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a6c60(void)
{
    return sub_1459a6c70();
}

uint64_t sub_1459a6c70(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be41d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be41d0)), ((uint64_t)(sub_1439cf9c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1439cf9d0)), ((uint64_t)(sub_1439cfa00)), ((uint64_t)(sub_1439cfa10)));
        *(uint64_u *)&g_146be4081 = sub_1459a6d50();
        *(uint64_u *)&g_146be40dd = sub_1459a6d40();
        *(uint64_u *)&g_146be4139 = sub_1459a6d40();
        *(uint64_u *)&g_146be4195 = sub_1459d7740();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2);
        local_20 = 0;
        sub_145766960(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a6d40(void)
{
    return sub_1459a6d60();
}

uint64_t sub_1459a6d50(void)
{
    return sub_1459a6db0();
}

uint64_t sub_1459a6d60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be3cb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be3cb0)), ((uint64_t)(sub_1439cfbd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141facec0)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a6db0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be4030));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be4030)), ((uint64_t)(sub_1439cfa70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1439cfa80)), ((uint64_t)(sub_1439cfac0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146be3f99 = sub_1459a6e20();
        *(uint64_u *)&g_146be3ff5 = sub_1459a6e30();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a6e20(void)
{
    return sub_1459a6e40();
}

uint64_t sub_1459a6e30(void)
{
    return sub_1459a6e90();
}

uint64_t sub_1459a6e40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be3e20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be3e20)), ((uint64_t)(sub_1439cfb50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1439cfb60)), ((uint64_t)(sub_1439cfba0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a6e90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be3f40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be3f40)), ((uint64_t)(sub_1439cfaf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1439cfb00)), ((uint64_t)(sub_1439cfb30)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
