#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145978170.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/script/script_1410755a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141440690.h"
#include "americas/src/sub_story/game/network/network_141bfde90.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/peds/peds_1422740e0.h"
#include "americas/src/sub_story/game/peds/peds_142274120.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4640.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4670.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a22e0.h"
#include "americas/src/sub_story/game/peds/peds_1424a5490.h"
#include "americas/src/sub_story/game/animation/animation_1430c5f20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1433f5fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b999e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b99a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b99a20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b99a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b99c40.h"
#include "americas/src/sub_story/game/physics/physics_143b9f7a0.h"
#include "americas/src/sub_story/game/physics/physics_143b9f7b0.h"
#include "americas/src/sub_story/game/physics/physics_143b9f7c0.h"
#include "americas/src/sub_story/game/physics/physics_143b9f800.h"
#include "americas/src/sub_story/game/physics/physics_143b9f9a0.h"
#include "americas/src/sub_story/game/physics/physics_143b9f9b0.h"
#include "americas/src/sub_story/game/physics/physics_143b9fa50.h"
#include "americas/src/sub_story/game/physics/physics_143b9fa60.h"
#include "americas/src/sub_story/game/physics/physics_143b9fa70.h"
#include "americas/src/sub_story/game/physics/physics_143b9fb40.h"
#include "americas/src/sub_story/game/physics/physics_143b9fb50.h"
#include "americas/src/sub_story/game/physics/physics_143b9fc10.h"
#include "americas/src/sub_story/game/physics/physics_143b9fc20.h"
#include "americas/src/sub_story/game/physics/physics_143b9fc40.h"
#include "americas/src/sub_story/game/physics/physics_143b9fc50.h"
#include "americas/src/sub_story/game/physics/physics_143b9fc60.h"
#include "americas/src/sub_story/game/physics/physics_143b9fc80.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ac9d0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/network/network_145a4df90.h"
#include "americas/src/sub_story/game/renderer/renderer_145b12450.h"
#include "americas/src/sub_story/game/renderer/renderer_145da81e0.h"
#include "americas/src/sub_story/game/task/ai_145da95a0.h"
#include "americas/src/sub_story/game/task/ai_145da95f0.h"
#include "americas/src/sub_story/game/scene/scene_145ef9e50.h"
#include "americas/src/sub_story/game/stats/stats_145efa100.h"
#include "americas/src/sub_story/game/stats/stats_145efa120.h"
#include "americas/src/sub_story/game/stats/stats_145efa130.h"

uint64_t sub_145978170(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c1f568));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c1f568)), ((uint64_t)(sub_145a4dfd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b999e0)), ((uint64_t)(sub_143b99a10)), ((uint64_t)(sub_143b99a20)));
        *(uint64_u *)&g_146c1effd = sub_141440690();
        *(uint64_u *)&g_146c1f0c1 = sub_145978230();
        *(uint64_u *)&g_146c1f198 = sub_145978240();
        *(uint64_u *)&g_146c1f260 = sub_145978250();
        *(uint64_u *)&g_146c1f328 = sub_141bfde90();
        *(uint64_u *)&g_146c1f3f0 = sub_145978260();
        *(uint64_u *)&g_146c1f490 = sub_145978270();
        *(uint64_u *)&g_146c1f52c = sub_145978280();
    }
    return (uint64_t)v1;
}

uint64_t sub_145978230(void)
{
    return sub_1459786a0();
}

uint64_t sub_145978240(void)
{
    return sub_1459784d0();
}

uint64_t sub_145978250(void)
{
    return sub_145978330();
}

uint64_t sub_145978260(void)
{
    return sub_1459782e0();
}

uint64_t sub_145978270(void)
{
    return sub_145978290();
}

uint64_t sub_145978280(void)
{
    return sub_145978380();
}

uint64_t sub_145978290(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c1aa48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c1aa48)), ((uint64_t)(sub_145efa130)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145da95f0)), ((uint64_t)(sub_143b9fc60)), ((uint64_t)(sub_143b9fc80)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459782e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c1be38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c1be38)), ((uint64_t)(sub_143b9f7b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433f5fc0)), ((uint64_t)(sub_142255e80)), ((uint64_t)(sub_1422a4670)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145978330(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c1bec0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c1bec0)), ((uint64_t)(sub_143b9f7a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145978380(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c1ad20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c1ad20)), ((uint64_t)(sub_145efa120)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b12450)), ((uint64_t)(sub_143b9fb40)), ((uint64_t)(sub_143b9fb50)));
        *(uint64_u *)&g_146c1ac85 = sub_1459783f0();
        *(uint64_u *)&g_146c1ace1 = sub_1459783f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459783f0(void)
{
    return sub_145978400();
}

uint64_t sub_145978400(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c1ac38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c1ac38)), ((uint64_t)(sub_143b9fc10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422740e0)), ((uint64_t)(sub_142274120)), ((uint64_t)(sub_143b9fc20)));
        *(uint64_u *)&g_146c1ab9d = sub_145978470();
        *(uint64_u *)&g_146c1abf9 = sub_145978470();
    }
    return (uint64_t)v1;
}

uint64_t sub_145978470(void)
{
    return sub_145978480();
}

uint64_t sub_145978480(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c1ab50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c1ab50)), ((uint64_t)(sub_143b9fc40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a4640)), ((uint64_t)(sub_142255e80)), ((uint64_t)(sub_143b9fc50)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459784d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c1bcc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c1bcc0)), ((uint64_t)(sub_145efa100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145da95a0)), ((uint64_t)(sub_143b9f7c0)), ((uint64_t)(sub_143b9f800)));
        *(uint64_u *)&g_146c1bbe4 = sub_145978540();
        *(uint64_u *)&g_146c1bc84 = sub_145978540();
    }
    return (uint64_t)v1;
}

uint64_t sub_145978540(void)
{
    return sub_145978550();
}

uint64_t sub_145978550(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c1bb60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c1bb60)), ((uint64_t)(sub_143b9f9a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1430c6030)), ((uint64_t)(sub_1430c6070)), ((uint64_t)(sub_143b9f9b0)));
        *(uint64_u *)&g_146c1ba85 = sub_1459785c0();
        *(uint64_u *)&g_146c1bb25 = sub_1459785c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459785c0(void)
{
    return sub_1459785d0();
}

uint64_t sub_1459785d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c1ba10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c1ba10)), ((uint64_t)(sub_143b9fa50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a4640)), ((uint64_t)(sub_142255e80)), ((uint64_t)(sub_1422a4670)));
        *(uint64_u *)&g_146c1b8f9 = sub_145978640();
        *(uint64_u *)&g_146c1b995 = sub_145978640();
    }
    return (uint64_t)v1;
}

uint64_t sub_145978640(void)
{
    return sub_145978650();
}

uint64_t sub_145978650(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c1b8a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c1b8a8)), ((uint64_t)(sub_143b9fa60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b9fa70)), ((uint64_t)(sub_1410755a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459786a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c1efa0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c1efa0)), ((uint64_t)(sub_145ef9e50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145da81e0)), ((uint64_t)(sub_1424a22e0)), ((uint64_t)(sub_143b99a30)));
        *(uint64_u *)&g_146c1edef = sub_145978720();
        *(uint64_u *)&g_146c1ee8b = sub_1458aca50();
        *(uint64_u *)&g_146c1ef27 = sub_1458aca50();
    }
    return (uint64_t)v1;
}

uint64_t sub_145978720(void)
{
    return sub_145978730();
}

uint64_t sub_145978730(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c1eaa0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c1eaa0)), ((uint64_t)(sub_143b99c40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5490)), ((uint64_t)(sub_145955790)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
