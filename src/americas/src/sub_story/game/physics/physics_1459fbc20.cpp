#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459fbc20.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/system/system_141f7a630.h"
#include "americas/src/sub_story/game/scene/scene_141fe8860.h"
#include "americas/src/sub_story/game/network/network_1420ab6b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ea3a0.h"
#include "americas/src/sub_story/game/task/ai_14235e990.h"
#include "americas/src/sub_story/game/peds/peds_1424a52e0.h"
#include "americas/src/sub_story/game/peds/peds_1424a5490.h"
#include "americas/src/sub_story/game/audio/audio_142cda710.h"
#include "americas/src/sub_story/game/streaming/streaming_1437624a0.h"
#include "americas/src/sub_story/game/streaming/streaming_143762630.h"
#include "americas/src/sub_story/game/peds/peds_143762640.h"
#include "americas/src/sub_story/game/peds/peds_143762690.h"
#include "americas/src/sub_story/game/peds/peds_1437626a0.h"
#include "americas/src/sub_story/game/peds/peds_1437626b0.h"
#include "americas/src/sub_story/game/peds/peds_1437626c0.h"
#include "americas/src/sub_story/game/peds/peds_1437626f0.h"
#include "americas/src/sub_story/game/peds/peds_143762700.h"
#include "americas/src/sub_story/game/peds/peds_143762710.h"
#include "americas/src/sub_story/game/peds/peds_143762720.h"
#include "americas/src/sub_story/game/peds/peds_143762730.h"
#include "americas/src/sub_story/game/peds/peds_143762740.h"
#include "americas/src/sub_story/game/peds/peds_143762770.h"
#include "americas/src/sub_story/game/renderer/renderer_143762780.h"
#include "americas/src/sub_story/game/renderer/renderer_143762790.h"
#include "americas/src/sub_story/game/renderer/renderer_143762800.h"
#include "americas/src/sub_story/game/renderer/renderer_143762860.h"
#include "americas/src/sub_story/game/renderer/renderer_1437628a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437628b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437628c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437628d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143762900.h"
#include "americas/src/sub_story/game/renderer/renderer_143762910.h"
#include "americas/src/sub_story/game/renderer/renderer_143762940.h"
#include "americas/src/sub_story/game/peds/peds_145766960.h"
#include "americas/src/sub_story/game/text/text_145eef260.h"
#include "americas/src/sub_story/game/text/text_145eef270.h"
#include "americas/src/sub_story/game/text/text_145eef280.h"
#include "americas/src/sub_story/game/camera/camera_145eef2d0.h"
#include "americas/src/sub_story/game/camera/camera_145eef2e0.h"

uint64_t sub_1459fbc20(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bad2e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bad2e0)), ((uint64_t)(sub_145eef260)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1437625e0)), ((uint64_t)(sub_143762610)), ((uint64_t)(sub_143762620)));
        *(uint64_u *)&g_146bac711 = sub_1459fbd30();
        *(uint64_u *)&g_146bac7d9 = sub_1459fbd40();
        *(uint64_u *)&g_146bac8a1 = sub_1459fbd50();
        *(uint64_u *)&g_146bac969 = sub_1459fbd60();
        *(uint64_u *)&g_146baca31 = sub_1459fbd70();
        *(uint64_u *)&g_146bacaf9 = sub_1459fbd80();
        *(uint64_u *)&g_146bacbc1 = sub_1459fbd90();
        *(uint64_u *)&g_146bacc89 = sub_1459fbda0();
        *(uint64_u *)&g_146bacd51 = sub_1459fbdb0();
        *(uint64_u *)&g_146bacdf1 = sub_1459fbdc0();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145766960(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fbd30(void)
{
    return sub_1459fbec0();
}

uint64_t sub_1459fbd40(void)
{
    return sub_1459fc090();
}

uint64_t sub_1459fbd50(void)
{
    return sub_1459fbf10();
}

uint64_t sub_1459fbd60(void)
{
    return sub_1459fbfd0();
}

uint64_t sub_1459fbd70(void)
{
    return sub_1459fc290();
}

uint64_t sub_1459fbd80(void)
{
    return sub_1459fbdd0();
}

uint64_t sub_1459fbd90(void)
{
    return sub_1459fbe20();
}

uint64_t sub_1459fbda0(void)
{
    return sub_1459fbe70();
}

uint64_t sub_1459fbdb0(void)
{
    return sub_1459fc330();
}

uint64_t sub_1459fbdc0(void)
{
    return sub_1459fc160();
}

uint64_t sub_1459fbdd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146babe78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146babe78)), ((uint64_t)(sub_143762720)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cda710)), ((uint64_t)(sub_1422ea3a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fbe20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146babf60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146babf60)), ((uint64_t)(sub_143762710)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fbe70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bac0d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bac0d0)), ((uint64_t)(sub_143762700)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a52e0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fbec0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bac1b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bac1b8)), ((uint64_t)(sub_1437626f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab6b0)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fbf10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bab830));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bab830)), ((uint64_t)(sub_1437628a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143762740)), ((uint64_t)(sub_145eef2d0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bab7b7 = sub_1459fbf70();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fbf70(void)
{
    return sub_1459fbf80();
}

uint64_t sub_1459fbf80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bab768));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bab768)), ((uint64_t)(sub_1437628b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fbfd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146babdd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146babdd0)), ((uint64_t)(sub_143762730)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143762740)), ((uint64_t)(sub_145eef2d0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146babd57 = sub_1459fc030();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fc030(void)
{
    return sub_1459fc040();
}

uint64_t sub_1459fc040(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146babd08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146babd08)), ((uint64_t)(sub_143762770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fc090(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bab6b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bab6b8)), ((uint64_t)(sub_1437628c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1437628d0)), ((uint64_t)(sub_145eef2e0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bab621 = sub_1459fc100();
        *(uint64_u *)&g_146bab67d = sub_1459fc100();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fc100(void)
{
    return sub_1459fc110();
}

uint64_t sub_1459fc110(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bab5d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bab5d0)), ((uint64_t)(sub_143762900)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143762910)), ((uint64_t)(sub_143762940)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fc160(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bac650));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bac650)), ((uint64_t)(sub_143762630)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8860)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_143762640)));
        *(uint64_u *)&g_146bac50c = sub_1459fc1d0();
        *(uint64_u *)&g_146bac5d4 = sub_1459fc1e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fc1d0(void)
{
    return sub_1459fc1f0();
}

uint64_t sub_1459fc1e0(void)
{
    return sub_1459fc240();
}

uint64_t sub_1459fc1f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bac400));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bac400)), ((uint64_t)(sub_1437626a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5490)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fc240(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bac488));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bac488)), ((uint64_t)(sub_143762690)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5490)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fc290(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146babc10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146babc10)), ((uint64_t)(sub_143762780)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143762790)), ((uint64_t)(sub_143762800)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1, (uint64_t)(0), (uint64_t)(sub_140004380));
        local_20 = 0;
        sub_1459fc320(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_1459fc320(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_143762860;
    return;
}

uint64_t sub_1459fc330(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bac368));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bac368)), ((uint64_t)(sub_1437626b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1437626c0)), ((uint64_t)(sub_145eef270)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1, (uint64_t)(112), (uint64_t)(sub_140004380));
        local_20 = 0;
        sub_1459fc3c0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_1459fc3c0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_145eef280;
    return;
}
