#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459efae0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/animation/animation_14097a2e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/script/script_140a648b0.h"
#include "americas/src/sub_story/game/audio/audio_140a64910.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/audio/audio_1418c8910.h"
#include "americas/src/sub_story/game/animation/animation_1418da470.h"
#include "americas/src/sub_story/game/frontend/frontend_14207e110.h"
#include "americas/src/sub_story/game/frontend/frontend_14207e140.h"
#include "americas/src/sub_story/game/frontend/frontend_14207e170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/animation/animation_142222700.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4110.h"
#include "americas/src/sub_story/game/control/control_1422ed090.h"
#include "americas/src/sub_story/game/renderer/renderer_142ad9940.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf1760.h"
#include "americas/src/sub_story/game/script/script_143b97be0.h"
#include "americas/src/sub_story/game/script/script_143b98ab0.h"
#include "americas/src/sub_story/game/task/ai_143bb68b0.h"
#include "americas/src/sub_story/game/stats/stats_1457d2df0.h"
#include "americas/src/sub_story/game/network/network_145863320.h"
#include "americas/src/sub_story/game/audio/audio_1458b7fb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fc830.h"
#include "americas/src/sub_story/game/task/ai_145920be0.h"
#include "americas/src/sub_story/game/frontend/frontend_1459807c0.h"
#include "americas/src/sub_story/game/network/network_145b2a360.h"
#include "americas/src/sub_story/game/network/network_145c8fdf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d074b0.h"
#include "americas/src/sub_story/game/scene/scene_145d9af60.h"
#include "americas/src/sub_story/game/renderer/renderer_145da7e90.h"
#include "americas/src/sub_story/game/renderer/renderer_145da8010.h"
#include "americas/src/sub_story/game/system/system_145eaaf40.h"
#include "americas/src/sub_story/game/scene/scene_145ef9ca0.h"
#include "americas/src/sub_story/game/scene/scene_145ef9cb0.h"
#include "americas/src/sub_story/game/scene/scene_145ef9d10.h"
#include "americas/src/sub_story/game/scene/scene_145ef9d20.h"
#include "americas/src/sub_story/game/scene/scene_145ef9d70.h"
#include "americas/src/sub_story/game/scene/scene_145ef9d90.h"
#include "americas/src/sub_story/game/scene/scene_145ef9da0.h"
#include "americas/src/sub_story/game/scene/scene_145ef9e10.h"
#include "americas/src/sub_story/game/scene/scene_145ef9e20.h"

uint64_t sub_1459efae0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c20618));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c20618)), ((uint64_t)(sub_145ef9e10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b2a360)), ((uint64_t)(sub_143b98590)), ((uint64_t)(sub_143b985a0)));
        *(uint64_u *)&g_146c200b9 = sub_1459efba0();
        *(uint64_u *)&g_146c20155 = sub_1459efbb0();
        *(uint64_u *)&g_146c201f1 = sub_1459efbc0();
        *(uint64_u *)&g_146c2028d = sub_1459efbd0();
        *(uint64_u *)&g_146c20329 = sub_1459efbe0();
        *(uint64_u *)&g_146c203c5 = sub_1459efbf0();
        *(uint64_u *)&g_146c20461 = sub_1459efc00();
        *(uint64_u *)&g_146c204fd = sub_1459efc10();
        *(uint64_u *)&g_146c20599 = sub_1459efc20();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459efba0(void)
{
    return sub_1459efc30();
}

uint64_t sub_1459efbb0(void)
{
    return sub_1459efc80();
}

uint64_t sub_1459efbc0(void)
{
    return sub_1459efff0();
}

uint64_t sub_1459efbd0(void)
{
    return sub_1459efce0();
}

uint64_t sub_1459efbe0(void)
{
    return sub_1459efe90();
}

uint64_t sub_1459efbf0(void)
{
    return sub_1459efd40();
}

uint64_t sub_1459efc00(void)
{
    return sub_1459efdb0();
}

uint64_t sub_1459efc10(void)
{
    return sub_1459efe20();
}

uint64_t sub_1459efc20(void)
{
    return sub_1459f04f0();
}

uint64_t sub_1459efc30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c1fb80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c1fb80)), ((uint64_t)(sub_145ef9e20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d074b0)), ((uint64_t)(sub_1422a4110)), ((uint64_t)(sub_1422a4070)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459efc80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c216f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c216f0)), ((uint64_t)(sub_145ef9d20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d9af60)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146c216b1 = sub_1458b8080();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459efce0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c1ffe0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c1ffe0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b989b0)), ((uint64_t)(sub_143b989e0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459f0070());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459efd40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c20920));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c20920)), ((uint64_t)(sub_143b98420)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14207e170)), ((uint64_t)(sub_143b981b0)), ((uint64_t)(sub_143b981d0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459efda0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459efda0(void)
{
    return sub_1459f0120();
}

uint64_t sub_1459efdb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c20ac0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c20ac0)), ((uint64_t)(sub_143b982e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14207e170)), ((uint64_t)(sub_143b981b0)), ((uint64_t)(sub_143b981d0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459efe10());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459efe10(void)
{
    return sub_1459f01b0();
}

uint64_t sub_1459efe20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c20c60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c20c60)), ((uint64_t)(sub_145ef9d90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145da8010)), ((uint64_t)(sub_143b981b0)), ((uint64_t)(sub_143b981d0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459efe80());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459efe80(void)
{
    return sub_1459f0350();
}

uint64_t sub_1459efe90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c21578));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c21578)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1418da470)), ((uint64_t)(sub_143b97c50)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c21488 = sub_1458b8070();
        *(uint64_u *)&g_146c214e4 = sub_1459eff10();
        *(uint64_u *)&g_146c21540 = sub_1457d2df0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459eff10(void)
{
    return sub_1459eff20();
}

uint64_t sub_1459eff20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c21120));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c21120)), ((uint64_t)(sub_145ef9d70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145c8fdf0)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_143b97ee0)));
        *(uint64_u *)&g_146c210a3 = sub_1459eff80();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459eff80(void)
{
    return sub_1459eff90();
}

uint64_t sub_1459eff90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c21058));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c21058)), ((uint64_t)(sub_143b97f40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142bf1760)), ((uint64_t)(sub_145eaaf40)), ((uint64_t)(sub_1422ed090)));
        *(uint64_u *)&g_146c20fe3 = sub_1458b8070();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459efff0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c1ff78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c1ff78)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1418c8910)), ((uint64_t)(sub_143b98a10)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c1fee0 = sub_1459f0080();
        *(uint64_u *)&g_146c1ff3c = sub_145980830();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459f0070());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459f0070(void)
{
    return sub_1459f0090();
}

uint64_t sub_1459f0080(void)
{
    return sub_1459f0590();
}

uint64_t sub_1459f0090(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c1fe30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c1fe30)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1459f0110(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_1459f0110(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_143b98ab0;
    return;
}

uint64_t sub_1459f0120(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c208f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c208f8)), ((uint64_t)(sub_143b98430)));
        *(uint64_u *)&g_146c2087f = sub_145920be0();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1459f01a0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_1459f01a0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_143b98440;
    return;
}

uint64_t sub_1459f01b0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c20a98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c20a98)), ((uint64_t)(sub_143b982f0)));
        *(uint64_u *)&g_146c20a1f = sub_1459f0230();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1459f0240(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459f0230(void)
{
    return sub_1459f0250();
}

void sub_1459f0240(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_143b98300;
    return;
}

uint64_t sub_1459f0250(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c20988));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c20988)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b98360)), ((uint64_t)(sub_143b98390)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459f02b0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459f02b0(void)
{
    return sub_1459f02c0();
}

uint64_t sub_1459f02c0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c20968));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c20968)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1459f0340(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_1459f0340(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_143b983c0;
    return;
}

uint64_t sub_1459f0350(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c20c38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c20c38)), ((uint64_t)(sub_143b98250)));
        *(uint64_u *)&g_146c20bbf = sub_1459f03d0();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1459f03e0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459f03d0(void)
{
    return sub_1459f03f0();
}

void sub_1459f03e0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_145ef9da0;
    return;
}

uint64_t sub_1459f03f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c20b28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c20b28)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14207e140)), ((uint64_t)(sub_143b98260)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459f0450());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459f0450(void)
{
    return sub_1459f0460();
}

uint64_t sub_1459f0460(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c20b08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c20b08)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1459f04e0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_1459f04e0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_143b98280;
    return;
}

uint64_t sub_1459f04f0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c20d28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c20d28)), ((uint64_t)(sub_143b980a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14207e110)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1, (uint64_t)(64), (uint64_t)(sub_140004380));
        local_20 = 0;
        sub_1459f0580(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_1459f0580(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_143b980b0;
    return;
}

uint64_t sub_1459f0590(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c218b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c218b8)), ((uint64_t)(sub_145ef9ca0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145da7e90)), ((uint64_t)(sub_142ad9940)), ((uint64_t)(sub_143b97be0)));
        *(uint64_u *)&g_146c2187d = sub_1459f0630();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1459f0640(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459f0630(void)
{
    return sub_1459f0650();
}

void sub_1459f0640(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_145ef9cb0;
    return;
}

uint64_t sub_1459f0650(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c21800));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c21800)), ((uint64_t)(sub_145ef9d10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1458fc830)), ((uint64_t)(sub_143b97c30)), ((uint64_t)(sub_142222700)));
        *(uint64_u *)&g_146c217c8 = sub_145863320();
    }
    return (uint64_t)v1;
}
