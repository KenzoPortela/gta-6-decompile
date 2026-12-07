#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b2860.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1fd50.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f2660.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/task/ai_14127d7f0.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/control/control_141395450.h"
#include "americas/src/sub_story/game/physics/physics_1414f1e70.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d120.h"
#include "americas/src/sub_story/game/text/text_1415447a0.h"
#include "americas/src/sub_story/game/audio/audio_14154a0d0.h"
#include "americas/src/sub_story/game/physics/physics_1416d23b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417aca20.h"
#include "americas/src/sub_story/game/network/network_14184b2c0.h"
#include "americas/src/sub_story/game/text/text_1418a4a90.h"
#include "americas/src/sub_story/game/script/script_1418ac5e0.h"
#include "americas/src/sub_story/game/scene/scene_1418f4140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141933290.h"
#include "americas/src/sub_story/game/text/text_14195bdb0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af0d50.h"
#include "americas/src/sub_story/game/peds/peds_141bac680.h"
#include "americas/src/sub_story/game/text/text_141bee400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf42b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/peds/peds_141c3a7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e880.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/stats/stats_141fb30d0.h"
#include "americas/src/sub_story/game/stats/stats_141fb30e0.h"
#include "americas/src/sub_story/game/stats/stats_141fb30f0.h"
#include "americas/src/sub_story/game/scene/scene_141fe8860.h"
#include "americas/src/sub_story/game/stats/stats_141fedb20.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/peds/peds_14281f470.h"
#include "americas/src/sub_story/game/system/system_1428c6390.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dce90.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd270.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd280.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd2b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd2f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd300.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd330.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd340.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd350.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd3b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd3f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd400.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd410.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd440.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd520.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd530.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd540.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd570.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd580.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd5b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd610.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd620.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd630.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd660.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd670.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd680.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd6f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd700.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd730.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd740.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd750.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd760.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd770.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd7a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd7b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd800.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd830.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd840.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd850.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd880.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd890.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd8a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd8d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd900.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd930.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd940.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd950.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd960.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd990.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd9a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd9d0.h"
#include "americas/src/sub_story/game/text/text_1428dd9e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dda10.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dda20.h"
#include "americas/src/sub_story/game/streaming/streaming_1428ddab0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428ddac0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428ddaf0.h"
#include "americas/src/sub_story/game/audio/audio_1428ddb00.h"
#include "americas/src/sub_story/game/streaming/streaming_1428ddb30.h"
#include "americas/src/sub_story/game/audio/audio_1428ddb40.h"
#include "americas/src/sub_story/game/audio/audio_1428ddb70.h"
#include "americas/src/sub_story/game/streaming/streaming_1428ddb80.h"
#include "americas/src/sub_story/game/streaming/streaming_1428ddb90.h"
#include "americas/src/sub_story/game/streaming/streaming_1428ddbc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428ddbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428ddc00.h"
#include "americas/src/sub_story/game/streaming/streaming_1428ddc10.h"
#include "americas/src/sub_story/game/streaming/streaming_1428ddc40.h"
#include "americas/src/sub_story/game/streaming/streaming_1428ddc50.h"
#include "americas/src/sub_story/game/streaming/streaming_1428ddc60.h"
#include "americas/src/sub_story/game/streaming/streaming_1428ddc90.h"
#include "americas/src/sub_story/game/streaming/streaming_1428ddca0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428ddcb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428ddce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dade0.h"
#include "americas/src/sub_story/game/audio/audio_145821c80.h"
#include "americas/src/sub_story/game/renderer/renderer_14582e620.h"
#include "americas/src/sub_story/game/physics/physics_145ebc620.h"
#include "americas/src/sub_story/game/physics/physics_145ebdfb0.h"

uint64_t sub_1459b2860(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146946ea0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146946ea0)), ((uint64_t)(sub_145ebdfb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1428dce90)));
        *(uint64_u *)&g_146946e23 = sub_1459b28c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b28c0(void)
{
    return sub_1459b28d0();
}

uint64_t sub_1459b28d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146946dd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146946dd0)), ((uint64_t)(sub_1428dd270)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428dd280)), ((uint64_t)(sub_1410f2660)), ((uint64_t)(sub_1428dd2b0)));
        *(uint64_u *)&g_146946c3d = sub_1459b2950();
        *(uint64_u *)&g_146946c99 = sub_1459b2960();
        *(uint64_u *)&g_146946cf5 = sub_1459b2970();
        *(uint64_u *)&g_146946d91 = sub_1459b2980();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b2950(void)
{
    return sub_1459b2990();
}

uint64_t sub_1459b2960(void)
{
    return sub_1459b2d00();
}

uint64_t sub_1459b2970(void)
{
    return sub_1459b2a30();
}

uint64_t sub_1459b2980(void)
{
    return sub_1459b29e0();
}

uint64_t sub_1459b2990(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146945a00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146945a00)), ((uint64_t)(sub_1428dd570)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428dd580)), ((uint64_t)(sub_1428dd5b0)), ((uint64_t)(sub_1422a4070)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b29e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146946bc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146946bc0)), ((uint64_t)(sub_1428dd2f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428dd300)), ((uint64_t)(sub_1428dd330)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b2a30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146945e98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146945e98)), ((uint64_t)(sub_1428dd400)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428dd410)), ((uint64_t)(sub_140e1fd50)), ((uint64_t)(sub_1428dd440)));
        *(uint64_u *)&g_146945d3f = sub_1459b2ab0();
        *(uint64_u *)&g_146945d9b = sub_1459b2ac0();
        *(uint64_u *)&g_146945e5a = sub_1459b2ad0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b2ab0(void)
{
    return sub_1459b2ae0();
}

uint64_t sub_1459b2ac0(void)
{
    return sub_1459b2c60();
}

uint64_t sub_1459b2ad0(void)
{
    return sub_1459b2b30();
}

uint64_t sub_1459b2ae0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146941e18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146941e18)), ((uint64_t)(sub_1428ddca0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428ddcb0)), ((uint64_t)(sub_1428ddce0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b2b30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146945cf0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146945cf0)), ((uint64_t)(sub_1428dd500)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1428dd510)));
        *(uint64_u *)&g_146945c73 = sub_1459b2b90();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b2b90(void)
{
    return sub_1459b2ba0();
}

uint64_t sub_1459b2ba0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146945c28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146945c28)), ((uint64_t)(sub_1428dd520)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8860)), ((uint64_t)(sub_145ebc620)), ((uint64_t)(sub_1424a2d90)));
        *(uint64_u *)&g_146945ba9 = sub_1459b2c00();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b2c00(void)
{
    return sub_1459b2c10();
}

uint64_t sub_1459b2c10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146945af0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146945af0)), ((uint64_t)(sub_1428dd530)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428dd540)), ((uint64_t)(sub_14184b2c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b2c60(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469422d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469422d0)), ((uint64_t)(sub_1428ddc50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428ddc60)), ((uint64_t)(sub_1428ddc90)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1, (uint64_t)(144), (uint64_t)(sub_140004380));
        local_20 = 0;
        sub_1459b2cf0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_1459b2cf0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_1414f1e70;
    return;
}

uint64_t sub_1459b2d00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469468b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469468b0)), ((uint64_t)(sub_1428dd340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428dd350)), ((uint64_t)(sub_1428dd3b0)), ((uint64_t)(sub_1428dd3f0)));
        *(uint64_u *)&g_146945f0d = sub_1459b2e20();
        *(uint64_u *)&g_146945fa9 = sub_1459b2e30();
        *(uint64_u *)&g_146946045 = sub_1459b2e40();
        *(uint64_u *)&g_1469460e1 = sub_1459b2e50();
        *(uint64_u *)&g_14694617d = sub_1459b2e60();
        *(uint64_u *)&g_146946219 = sub_1459b2e70();
        *(uint64_u *)&g_1469462b5 = sub_1459b2e80();
        *(uint64_u *)&g_146946351 = sub_1459b2e90();
        *(uint64_u *)&g_1469463ed = sub_1459b2ea0();
        *(uint64_u *)&g_146946489 = sub_1459b2eb0();
        *(uint64_u *)&g_146946525 = sub_1459b2ec0();
        *(uint64_u *)&g_1469465c1 = sub_1459b2ed0();
        *(uint64_u *)&g_14694665d = sub_1459b2ee0();
        *(uint64_u *)&g_1469466f9 = sub_1459b2ef0();
        *(uint64_u *)&g_146946795 = sub_1459b2f00();
        *(uint64_u *)&g_146946831 = sub_1459b2f10();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b2e20(void)
{
    return sub_1459b2f20();
}

uint64_t sub_1459b2e30(void)
{
    return sub_1459b2f70();
}

uint64_t sub_1459b2e40(void)
{
    return sub_1459b2fc0();
}

uint64_t sub_1459b2e50(void)
{
    return sub_1459b3010();
}

uint64_t sub_1459b2e60(void)
{
    return sub_1459b32e0();
}

uint64_t sub_1459b2e70(void)
{
    return sub_1459b3060();
}

uint64_t sub_1459b2e80(void)
{
    return sub_1459b3100();
}

uint64_t sub_1459b2e90(void)
{
    return sub_1459b3150();
}

uint64_t sub_1459b2ea0(void)
{
    return sub_1459b3620();
}

uint64_t sub_1459b2eb0(void)
{
    return sub_1459b3240();
}

uint64_t sub_1459b2ec0(void)
{
    return sub_1459b31a0();
}

uint64_t sub_1459b2ed0(void)
{
    return sub_1459b33a0();
}

uint64_t sub_1459b2ee0(void)
{
    return sub_1459b30b0();
}

uint64_t sub_1459b2ef0(void)
{
    return sub_1459b3290();
}

uint64_t sub_1459b2f00(void)
{
    return sub_1459b34d0();
}

uint64_t sub_1459b2f10(void)
{
    return sub_1459b31f0();
}

uint64_t sub_1459b2f20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469423a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469423a0)), ((uint64_t)(sub_1428ddc40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b2f70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469426d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469426d0)), ((uint64_t)(sub_1428ddc00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428ddc10)), ((uint64_t)(sub_14151d120)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b2fc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469428e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469428e0)), ((uint64_t)(sub_1428ddbc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428ddbd0)), ((uint64_t)(sub_1418ac5e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b3010(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146942f68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146942f68)), ((uint64_t)(sub_1428ddb80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428ddb90)), ((uint64_t)(sub_14154a0d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b3060(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469438b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469438b0)), ((uint64_t)(sub_1428ddab0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428ddac0)), ((uint64_t)(sub_1415447a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b30b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146943d58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146943d58)), ((uint64_t)(sub_1428dda10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428dda20)), ((uint64_t)(sub_1428dda50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b3100(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146944260));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146944260)), ((uint64_t)(sub_1428dd9d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428dd9e0)), ((uint64_t)(sub_1418a4a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b3150(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469443c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469443c0)), ((uint64_t)(sub_1428dd990)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428dd9a0)), ((uint64_t)(sub_14582e620)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b31a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469444e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469444e8)), ((uint64_t)(sub_1428dd950)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428dd960)), ((uint64_t)(sub_141fb30f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b31f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146944578));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146944578)), ((uint64_t)(sub_1428dd940)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428c6390)), ((uint64_t)(sub_141fb30e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b3240(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146944fc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146944fc0)), ((uint64_t)(sub_1428dd750)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281f470)), ((uint64_t)(sub_141fb30d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b3290(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146945438));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146945438)), ((uint64_t)(sub_1428dd670)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428dd680)), ((uint64_t)(sub_141395450)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b32e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469435a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469435a8)), ((uint64_t)(sub_1428ddaf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428ddb00)), ((uint64_t)(sub_145821c80)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146943115 = sub_1459b3340();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b3340(void)
{
    return sub_1459b3350();
}

uint64_t sub_1459b3350(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146943098));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146943098)), ((uint64_t)(sub_1428ddb30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428ddb40)), ((uint64_t)(sub_1428ddb70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b33a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146945370));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146945370)), ((uint64_t)(sub_1428dd6b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428dd6c0)), ((uint64_t)(sub_1417aca20)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469452aa = sub_1459b3410();
        *(uint64_u *)&g_146945306 = sub_1459b3420();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b3410(void)
{
    return sub_1459b3430();
}

uint64_t sub_1459b3420(void)
{
    return sub_1459b3480();
}

uint64_t sub_1459b3430(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469450d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469450d0)), ((uint64_t)(sub_1428dd740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428dd700)), ((uint64_t)(sub_1428dd730)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b3480(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469451e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469451e8)), ((uint64_t)(sub_1428dd6f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428dd700)), ((uint64_t)(sub_1428dd730)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b34d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146945808));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146945808)), ((uint64_t)(sub_1428dd5d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428dd5e0)), ((uint64_t)(sub_1457dade0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_14694565d = sub_1459b3560();
        *(uint64_u *)&g_1469456b9 = sub_1459b3560();
        *(uint64_u *)&g_146945715 = sub_1459b3560();
        *(uint64_u *)&g_146945771 = sub_1459b3570();
        *(uint64_u *)&g_1469457cd = sub_1459b3570();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b3560(void)
{
    return sub_1459b3580();
}

uint64_t sub_1459b3570(void)
{
    return sub_1459b35d0();
}

uint64_t sub_1459b3580(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146945518));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146945518)), ((uint64_t)(sub_1428dd620)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428dd630)), ((uint64_t)(sub_1428dd660)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b35d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469455d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469455d8)), ((uint64_t)(sub_1428dd610)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fedb20)), ((uint64_t)(sub_141f6e880)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b3620(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146944eb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146944eb0)), ((uint64_t)(sub_1428dd760)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428dd770)), ((uint64_t)(sub_14127d7f0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146944bef = sub_1459b36c0();
        *(uint64_u *)&g_146944c4b = sub_1459b36d0();
        *(uint64_u *)&g_146944ca7 = sub_1459b36e0();
        *(uint64_u *)&g_146944d03 = sub_1459b36f0();
        *(uint64_u *)&g_146944d5f = sub_1459b3700();
        *(uint64_u *)&g_146944dbb = sub_1459b3710();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b36c0(void)
{
    return sub_1459b3720();
}

uint64_t sub_1459b36d0(void)
{
    return sub_1459b3770();
}

uint64_t sub_1459b36e0(void)
{
    return sub_1459b37c0();
}

uint64_t sub_1459b36f0(void)
{
    return sub_1459b3810();
}

uint64_t sub_1459b3700(void)
{
    return sub_1459b3860();
}

uint64_t sub_1459b3710(void)
{
    return sub_1459b38b0();
}

uint64_t sub_1459b3720(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146944670));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146944670)), ((uint64_t)(sub_1428dd8f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428dd900)), ((uint64_t)(sub_1428dd930)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b3770(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469446f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469446f8)), ((uint64_t)(sub_1428dd8e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b37c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146944788));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146944788)), ((uint64_t)(sub_1428dd890)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428dd8a0)), ((uint64_t)(sub_1428dd8d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b3810(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146944810));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146944810)), ((uint64_t)(sub_1428dd840)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428dd850)), ((uint64_t)(sub_1428dd880)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b3860(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146944998));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146944998)), ((uint64_t)(sub_1428dd7f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428dd800)), ((uint64_t)(sub_1428dd830)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b38b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146944ab8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146944ab8)), ((uint64_t)(sub_1428dd7a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428dd7b0)), ((uint64_t)(sub_1428dd7e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
