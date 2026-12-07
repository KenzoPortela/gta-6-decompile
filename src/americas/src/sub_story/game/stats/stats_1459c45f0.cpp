#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1459c45f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/stats/stats_141cacc80.h"
#include "americas/src/sub_story/game/stats/stats_141cacc90.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/network/network_1420ab450.h"
#include "americas/src/sub_story/game/network/network_1420ab4b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a040.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4110.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4640.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4670.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/network/network_14256cc60.h"
#include "americas/src/sub_story/game/network/network_14256cc70.h"
#include "americas/src/sub_story/game/network/network_14256cca0.h"
#include "americas/src/sub_story/game/network/network_14256ccb0.h"
#include "americas/src/sub_story/game/network/network_14256ccd0.h"
#include "americas/src/sub_story/game/network/network_14256cce0.h"
#include "americas/src/sub_story/game/network/network_14256ccf0.h"
#include "americas/src/sub_story/game/network/network_14256cd30.h"
#include "americas/src/sub_story/game/network/network_14256cd40.h"
#include "americas/src/sub_story/game/network/network_14256cd80.h"
#include "americas/src/sub_story/game/network/network_14256cd90.h"
#include "americas/src/sub_story/game/network/network_14256cda0.h"
#include "americas/src/sub_story/game/network/network_14256cdb0.h"
#include "americas/src/sub_story/game/network/network_14256cdc0.h"
#include "americas/src/sub_story/game/animation/animation_14256cdd0.h"
#include "americas/src/sub_story/game/network/network_14256d180.h"
#include "americas/src/sub_story/game/network/network_14256d190.h"
#include "americas/src/sub_story/game/network/network_14256d1a0.h"
#include "americas/src/sub_story/game/network/network_14256d1d0.h"
#include "americas/src/sub_story/game/network/network_14256d1f0.h"
#include "americas/src/sub_story/game/network/network_14256d200.h"
#include "americas/src/sub_story/game/network/network_14256d230.h"
#include "americas/src/sub_story/game/system/system_145978f40.h"
#include "americas/src/sub_story/game/task/ai_145eb59d0.h"

uint64_t sub_1459c45f0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b5e00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b5e00)), ((uint64_t)(sub_145eb59d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256ca30)), ((uint64_t)(sub_14256ca60)), ((uint64_t)(sub_14256ca70)));
        *(uint64_u *)&g_1468b4dbf = sub_1459c4740();
        *(uint64_u *)&g_1468b4e1b = sub_1459c4750();
        *(uint64_u *)&g_1468b4e77 = sub_1459c4760();
        *(uint64_u *)&g_1468b4ed3 = sub_1459c4770();
        *(uint64_u *)&g_1468b50a7 = sub_1459c4780();
        *(uint64_u *)&g_1468b516b = sub_1459c4790();
        *(uint64_u *)&g_1468b5233 = sub_1459c47a0();
        *(uint64_u *)&g_1468b52fb = sub_141cacc80();
        *(uint64_u *)&g_1468b53c3 = sub_141cacc90();
        *(uint64_u *)&g_1468b551f = sub_1459c47b0();
        *(uint64_u *)&g_1468b59f7 = sub_1459c4730();
        *(uint64_u *)&g_1468b5bef = sub_1459c47c0();
        *(uint64_u *)&g_1468b5cb7 = sub_1459c47d0();
        *(uint64_u *)&g_1468b5d7f = sub_1459c47e0();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1459c47f0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c4730(void)
{
    return sub_1459c4800();
}

uint64_t sub_1459c4740(void)
{
    return sub_1459c48a0();
}

uint64_t sub_1459c4750(void)
{
    return sub_1459c4d30();
}

uint64_t sub_1459c4760(void)
{
    return sub_1459c4b40();
}

uint64_t sub_1459c4770(void)
{
    return sub_1459c4c00();
}

uint64_t sub_1459c4780(void)
{
    return sub_1459c48f0();
}

uint64_t sub_1459c4790(void)
{
    return sub_1459c4850();
}

uint64_t sub_1459c47a0(void)
{
    return sub_1459c4a80();
}

uint64_t sub_1459c47b0(void)
{
    return sub_1459c4990();
}

uint64_t sub_1459c47c0(void)
{
    return sub_1459c4940();
}

uint64_t sub_1459c47d0(void)
{
    return sub_1459c49e0();
}

uint64_t sub_1459c47e0(void)
{
    return sub_1459c4a30();
}

void sub_1459c47f0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_14256ca80;
    return;
}

uint64_t sub_1459c4800(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b49c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b49c0)), ((uint64_t)(sub_14256cba0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256cbb0)), ((uint64_t)(sub_14256cbe0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c4850(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b2f10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b2f10)), ((uint64_t)(sub_14256d1f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256d200)), ((uint64_t)(sub_14256d230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c48a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b3b98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b3b98)), ((uint64_t)(sub_14256cdc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256cdd0)), ((uint64_t)(sub_14256ce00)), ((uint64_t)(sub_14256ce10)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c48f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b4690));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b4690)), ((uint64_t)(sub_14256cc60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256cc70)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c4940(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b48e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b48e8)), ((uint64_t)(sub_14256cc00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c4990(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b4a40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b4a40)), ((uint64_t)(sub_14256cb90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c49e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b4c98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b4c98)), ((uint64_t)(sub_14256cb20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256cb30)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_14256cb60)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c4a30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b4d40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b4d40)), ((uint64_t)(sub_14256cad0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256cae0)), ((uint64_t)(sub_14256cb10)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c4a80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b3188));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b3188)), ((uint64_t)(sub_14256d180)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_1468b310b = sub_1459c4ae0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c4ae0(void)
{
    return sub_1459c4af0();
}

uint64_t sub_1459c4af0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b30a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b30a8)), ((uint64_t)(sub_14256d190)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256d1a0)), ((uint64_t)(sub_14256d1d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c4b40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b4068));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b4068)), ((uint64_t)(sub_14256cd30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a4640)), ((uint64_t)(sub_142255e80)), ((uint64_t)(sub_14256cd40)));
        *(uint64_u *)&g_1468b3fed = sub_1459c4ba0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c4ba0(void)
{
    return sub_1459c4bb0();
}

uint64_t sub_1459c4bb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b3c70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b3c70)), ((uint64_t)(sub_14256cdb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab450)), ((uint64_t)(sub_1422a4110)), ((uint64_t)(sub_1422a4070)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c4c00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b4500));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b4500)), ((uint64_t)(sub_14256cca0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_14256ccb0)));
        *(uint64_u *)&g_1468b4487 = sub_1459c4c60();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c4c60(void)
{
    return sub_1459c4c70();
}

uint64_t sub_1459c4c70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b4430));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b4430)), ((uint64_t)(sub_14256ccd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a4640)), ((uint64_t)(sub_142255e80)), ((uint64_t)(sub_14224a040)));
        *(uint64_u *)&g_1468b43b2 = sub_1459c4cd0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c4cd0(void)
{
    return sub_1459c4ce0();
}

uint64_t sub_1459c4ce0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b4298));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b4298)), ((uint64_t)(sub_14256cce0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256ccf0)), ((uint64_t)(sub_14256ca10)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c4d30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b3f38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b3f38)), ((uint64_t)(sub_14256cd80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a4640)), ((uint64_t)(sub_142255e80)), ((uint64_t)(sub_1422a4670)));
        *(uint64_u *)&g_1468b3e1d = sub_1459c4da0();
        *(uint64_u *)&g_1468b3eb9 = sub_1459c4db0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c4da0(void)
{
    return sub_1459c4e20();
}

uint64_t sub_1459c4db0(void)
{
    return sub_1459c4dc0();
}

uint64_t sub_1459c4dc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b3d48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b3d48)), ((uint64_t)(sub_14256cda0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab4b0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_1468b3ccd, 0x833288fb, 80, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c4e20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b3dd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b3dd0)), ((uint64_t)(sub_14256cd90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_1468b3da9, 0x833288fb, 80, sub_140004380);
    }
    return (uint64_t)v1;
}
