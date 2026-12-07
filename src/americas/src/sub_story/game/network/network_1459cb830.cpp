#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459cb830.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_14037fba0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/scene/scene_14154f470.h"
#include "americas/src/sub_story/game/task/ai_141737990.h"
#include "americas/src/sub_story/game/audio/audio_1418d1d50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141930850.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6aea0.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/task/ai_142022260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/control/control_1422f0180.h"
#include "americas/src/sub_story/game/task/ai_143b97260.h"
#include "americas/src/sub_story/game/task/ai_143b974f0.h"
#include "americas/src/sub_story/game/task/ai_143b976a0.h"
#include "americas/src/sub_story/game/task/ai_143b97720.h"
#include "americas/src/sub_story/game/task/ai_143b97730.h"
#include "americas/src/sub_story/game/task/ai_143b977b0.h"
#include "americas/src/sub_story/game/task/ai_143b977c0.h"
#include "americas/src/sub_story/game/task/ai_143b977d0.h"
#include "americas/src/sub_story/game/task/ai_143b977e0.h"
#include "americas/src/sub_story/game/task/ai_143b97810.h"
#include "americas/src/sub_story/game/audio/audio_143b97820.h"
#include "americas/src/sub_story/game/audio/audio_143b97990.h"
#include "americas/src/sub_story/game/script/script_143b979a0.h"
#include "americas/src/sub_story/game/script/script_143b979b0.h"
#include "americas/src/sub_story/game/script/script_143b979e0.h"
#include "americas/src/sub_story/game/script/script_143b979f0.h"
#include "americas/src/sub_story/game/script/script_143b97a00.h"
#include "americas/src/sub_story/game/script/script_143b97a30.h"
#include "americas/src/sub_story/game/script/script_143b97a40.h"
#include "americas/src/sub_story/game/script/script_143b97a50.h"
#include "americas/src/sub_story/game/script/script_143b97a80.h"
#include "americas/src/sub_story/game/script/script_143b97a90.h"
#include "americas/src/sub_story/game/script/script_143b97aa0.h"
#include "americas/src/sub_story/game/script/script_143b97ad0.h"
#include "americas/src/sub_story/game/script/script_143b97ae0.h"
#include "americas/src/sub_story/game/script/script_143b97af0.h"
#include "americas/src/sub_story/game/script/script_143b97b20.h"
#include "americas/src/sub_story/game/script/script_143b97b60.h"
#include "americas/src/sub_story/game/script/script_143b97b80.h"
#include "americas/src/sub_story/game/script/script_143b97b90.h"
#include "americas/src/sub_story/game/script/script_143b97ba0.h"
#include "americas/src/sub_story/game/script/script_143b97bb0.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d5da0.h"
#include "americas/src/sub_story/game/audio/audio_1458f3a80.h"
#include "americas/src/sub_story/game/scene/scene_145ef9c80.h"

uint64_t sub_1459cb830(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c23790));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c23790)), ((uint64_t)(sub_143b97480)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b97490)), ((uint64_t)(sub_143b974c0)), ((uint64_t)(sub_143b974d0)));
        *(uint64_u *)&g_146c23133 = sub_1459cb910();
        *(uint64_u *)&g_146c231fb = sub_1459cb920();
        *(uint64_u *)&g_146c232c3 = sub_1459cb930();
        *(uint64_u *)&g_146c2338b = sub_1459cb940();
        *(uint64_u *)&g_146c23453 = sub_1459cb950();
        *(uint64_u *)&g_146c2351b = sub_1459cb960();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1459cb970(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cb910(void)
{
    return sub_1459cb980();
}

uint64_t sub_1459cb920(void)
{
    return sub_1459cbb40();
}

uint64_t sub_1459cb930(void)
{
    return sub_1459cbe40();
}

uint64_t sub_1459cb940(void)
{
    return sub_1459cbae0();
}

uint64_t sub_1459cb950(void)
{
    return sub_1459cb9d0();
}

uint64_t sub_1459cb960(void)
{
    return sub_1459cba20();
}

void sub_1459cb970(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_141930850;
    return;
}

uint64_t sub_1459cb980(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c22150));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c22150)), ((uint64_t)(sub_143b97ae0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b97af0)), ((uint64_t)(sub_1458d5da0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cb9d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c230a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c230a8)), ((uint64_t)(sub_143b974f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422f0180)), ((uint64_t)(sub_141f6aea0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cba20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c21bc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c21bc8)), ((uint64_t)(sub_143b97b90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146c21b4f = sub_1459cba80();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cba80(void)
{
    return sub_1459cba90();
}

uint64_t sub_1459cba90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c21ae0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c21ae0)), ((uint64_t)(sub_143b97ba0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b97bb0)), ((uint64_t)(sub_14154f470)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cbae0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c22f68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c22f68)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b976a0)), ((uint64_t)(sub_1458f3a80)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459cbbf0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cbb40(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146c229e0));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146c229e0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b97820)), ((uint64_t)(sub_1418d1d50)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c22893 = sub_1459cbc00();
        *(uint64_u *)&g_146c228ef = sub_1459cbc10();
        *(uint64_u *)&g_146c2294b = sub_1459cbc20();
        *(uint64_u *)&g_146c229a7 = sub_1459cbc30();
        sub_141293be0(&g_146c226bf, 0x8dad60d8);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459cbbf0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cbbf0(void)
{
    return sub_1459cbc40();
}

uint64_t sub_1459cbc00(void)
{
    return sub_1459cbd00();
}

uint64_t sub_1459cbc10(void)
{
    return sub_1459cbda0();
}

uint64_t sub_1459cbc20(void)
{
    return sub_1459cbdf0();
}

uint64_t sub_1459cbc30(void)
{
    return sub_1459cbd50();
}

uint64_t sub_1459cbc40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c21d08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c21d08)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b97b20)), ((uint64_t)(sub_143b97b60)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c21cc9 = sub_1459cbca0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cbca0(void)
{
    return sub_1459cbcb0();
}

uint64_t sub_1459cbcb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c21c58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c21c58)), ((uint64_t)(sub_143b97b80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cbd00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c22340));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c22340)), ((uint64_t)(sub_143b97a90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b97aa0)), ((uint64_t)(sub_143b97ad0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cbd50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c22438));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c22438)), ((uint64_t)(sub_143b97a40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b97a50)), ((uint64_t)(sub_143b97a80)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cbda0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c224c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c224c8)), ((uint64_t)(sub_143b979f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b97a00)), ((uint64_t)(sub_143b97a30)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cbdf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c22660));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c22660)), ((uint64_t)(sub_143b979a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b979b0)), ((uint64_t)(sub_143b979e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cbe40(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c22eb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c22eb0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b97730)), ((uint64_t)(sub_14582ae80)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c22e1b = sub_1459cbf00();
        *(uint64_u *)&g_146c22e77 = sub_1459cbf10();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459cbbf0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1459cbf20(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cbf00(void)
{
    return sub_1459cbf30();
}

uint64_t sub_1459cbf10(void)
{
    return sub_1459cbf80();
}

void sub_1459cbf20(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_145ef9c80;
    return;
}

uint64_t sub_1459cbf30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c22b48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c22b48)), ((uint64_t)(sub_143b977d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b977e0)), ((uint64_t)(sub_143b97810)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cbf80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c22b80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c22b80)), ((uint64_t)(sub_143b977c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142022260)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
