#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14595c230.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/text/text_14042ac40.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/audio/audio_14067ee00.h"
#include "americas/src/sub_story/game/audio/audio_14067ee40.h"
#include "americas/src/sub_story/game/audio/audio_14067ee70.h"
#include "americas/src/sub_story/game/animation/animation_14067ef10.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/animation/animation_140a64350.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c90520.h"
#include "americas/src/sub_story/game/audio/audio_140d859a0.h"
#include "americas/src/sub_story/game/network/network_1411913c0.h"
#include "americas/src/sub_story/game/scene/scene_141333450.h"
#include "americas/src/sub_story/game/peds/peds_141440680.h"
#include "americas/src/sub_story/game/system/system_141f7a630.h"
#include "americas/src/sub_story/game/peds/peds_141facea0.h"
#include "americas/src/sub_story/game/peds/peds_141fc1ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14214a190.h"
#include "americas/src/sub_story/game/renderer/renderer_14214a1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14214a1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14214a210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142222250.h"
#include "americas/src/sub_story/game/streaming/streaming_142222260.h"
#include "americas/src/sub_story/game/streaming/streaming_142222290.h"
#include "americas/src/sub_story/game/streaming/streaming_1422222a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422222b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422222c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142222300.h"
#include "americas/src/sub_story/game/streaming/streaming_142222310.h"
#include "americas/src/sub_story/game/streaming/streaming_142222320.h"
#include "americas/src/sub_story/game/streaming/streaming_142222350.h"
#include "americas/src/sub_story/game/streaming/streaming_142222360.h"
#include "americas/src/sub_story/game/streaming/streaming_142222370.h"
#include "americas/src/sub_story/game/streaming/streaming_1422223b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422223e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422223f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142222400.h"
#include "americas/src/sub_story/game/streaming/streaming_142222410.h"
#include "americas/src/sub_story/game/streaming/streaming_142222420.h"
#include "americas/src/sub_story/game/streaming/streaming_142222440.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142222510.h"
#include "americas/src/sub_story/game/streaming/streaming_142222520.h"
#include "americas/src/sub_story/game/streaming/streaming_142222530.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/task/ai_14235c630.h"
#include "americas/src/sub_story/game/streaming/streaming_142993d10.h"
#include "americas/src/sub_story/game/streaming/streaming_142993d40.h"
#include "americas/src/sub_story/game/scene/scene_142e660a0.h"
#include "americas/src/sub_story/game/animation/animation_14312ceb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431353b0.h"
#include "americas/src/sub_story/game/animation/animation_143135560.h"
#include "americas/src/sub_story/game/animation/animation_144ca4e00.h"
#include "americas/src/sub_story/game/animation/animation_144ca4e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca4e40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca4e50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca4e60.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca6c20.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca6c50.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca6f40.h"
#include "americas/src/sub_story/game/text/text_144ca9080.h"
#include "americas/src/sub_story/game/animation/animation_144ca9ee0.h"
#include "americas/src/sub_story/game/animation/animation_144ca9f10.h"
#include "americas/src/sub_story/game/animation/animation_144ca9f20.h"
#include "americas/src/sub_story/game/animation/animation_144ca9f30.h"
#include "americas/src/sub_story/game/animation/animation_144caa080.h"
#include "americas/src/sub_story/game/animation/animation_144caa800.h"
#include "americas/src/sub_story/game/animation/animation_144caa810.h"
#include "americas/src/sub_story/game/script/script_144cac960.h"
#include "americas/src/sub_story/game/script/script_144cac970.h"
#include "americas/src/sub_story/game/renderer/renderer_145774760.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/scene/scene_1458572a0.h"
#include "americas/src/sub_story/game/peds/peds_1458687d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588eb00.h"
#include "americas/src/sub_story/game/audio/audio_1458bdbf0.h"
#include "americas/src/sub_story/game/text/text_1458cc5c0.h"
#include "americas/src/sub_story/game/system/system_14594bd40.h"
#include "americas/src/sub_story/game/script/script_1459af970.h"
#include "americas/src/sub_story/game/audio/audio_1459c9f50.h"
#include "americas/src/sub_story/game/system/system_145b35fc0.h"
#include "americas/src/sub_story/game/animation/animation_145b57b80.h"
#include "americas/src/sub_story/game/network/network_145c8fdb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9ab10.h"
#include "americas/src/sub_story/game/animation/animation_145e9abf0.h"
#include "americas/src/sub_story/game/animation/animation_145e9ac60.h"
#include "americas/src/sub_story/game/network/network_145ea6a70.h"
#include "americas/src/sub_story/game/peds/peds_145f39e10.h"

uint64_t sub_14595c230(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de3828));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de3828)), ((uint64_t)(sub_144ca9f20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_144ca9f30)));
        *(uint64_u *)&g_146de37a7 = sub_14595c290();
    }
    return (uint64_t)v1;
}

uint64_t sub_14595c290(void)
{
    return sub_14595c2a0();
}

uint64_t sub_14595c2a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de36e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de36e8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b57b80)), ((uint64_t)(sub_145e9ac60)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146de2f03 = sub_141440680();
        *(uint64_u *)&g_146de2f5f = sub_145774760();
        *(uint64_u *)&g_146de2fbb = sub_141440680();
        *(uint64_u *)&g_146de3017 = sub_14595c3c0();
        *(uint64_u *)&g_146de3073 = sub_14595c3d0();
        *(uint64_u *)&g_146de30cf = sub_14595c3e0();
        *(uint64_u *)&g_146de3193 = sub_141333450();
        *(uint64_u *)&g_146de325b = sub_14595c3a0();
        *(uint64_u *)&g_146de3323 = sub_14595c3f0();
        *(uint64_u *)&g_146de33c3 = sub_14595c3b0();
        *(uint64_u *)&g_146de3487 = sub_14595c400();
        *(uint64_u *)&g_146de3577 = sub_14595c410();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411913c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595c3a0(void)
{
    return sub_14595c490();
}

uint64_t sub_14595c3b0(void)
{
    return sub_14595c420();
}

uint64_t sub_14595c3c0(void)
{
    return sub_14595c990();
}

uint64_t sub_14595c3d0(void)
{
    return sub_14595c650();
}

uint64_t sub_14595c3e0(void)
{
    return sub_14595d030();
}

uint64_t sub_14595c3f0(void)
{
    return sub_14595c6c0();
}

uint64_t sub_14595c400(void)
{
    return sub_14595cba0();
}

uint64_t sub_14595c410(void)
{
    return sub_14595c540();
}

uint64_t sub_14595c420(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de5178));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de5178)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145e9abf0)), ((uint64_t)(sub_145f39e10)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146de50ff = sub_140c90520();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411913c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595c490(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dec220));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dec220)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca4e00)), ((uint64_t)(sub_144ca4e30)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146dec031 = sub_14595c520();
        *(uint64_u *)&g_146dec08d = sub_145774760();
        *(uint64_u *)&g_146dec0e9 = sub_14595c530();
        *(uint64_u *)&g_146dec185 = sub_140d859a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411913c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595c520(void)
{
    return sub_14595c590();
}

uint64_t sub_14595c530(void)
{
    return sub_14595c5e0();
}

uint64_t sub_14595c540(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de2e90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de2e90)), ((uint64_t)(sub_144caa410)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14595c590(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146debfe0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146debfe0)), ((uint64_t)(sub_144ca4e40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e660a0)), ((uint64_t)(sub_141facea0)), ((uint64_t)(sub_14235dac0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14595c5e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146debf60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146debf60)), ((uint64_t)(sub_144ca4e50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca4e60)), ((uint64_t)(sub_144ca4e90)), ((uint64_t)(sub_144ca4ea0)));
        *(uint64_u *)&g_146debe77 = sub_141440680();
        *(uint64_u *)&g_146debefb = sub_140d859a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14595c650(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de57d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de57d0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca9080)), ((uint64_t)(sub_145b35fc0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146de5754 = sub_1459c9fb0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411913c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595c6c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146deacd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146deacd0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1458bdbf0)), ((uint64_t)(sub_145e9ab10)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146deaab7 = sub_14595c740();
        *(uint64_u *)&g_146deab7f = sub_14595c750();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411913c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595c740(void)
{
    return sub_14595c760();
}

uint64_t sub_14595c750(void)
{
    return sub_14595c830();
}

uint64_t sub_14595c760(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de3b68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de3b68)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14214a1d0)), ((uint64_t)(sub_14214a210)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146de3ae7 = sub_14595c7d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14595c7d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595c7d0(void)
{
    return sub_14595c7e0();
}

uint64_t sub_14595c7e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de3a58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de3a58)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca9ee0)), ((uint64_t)(sub_144ca9f10)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14595c830(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de8fa0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de8fa0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14214a190)), ((uint64_t)(sub_14214a1c0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146de8f1d = sub_14595c8a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14595c8a0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595c8a0(void)
{
    return sub_14595c8b0();
}

uint64_t sub_14595c8b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de8e50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de8e50)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca6c20)), ((uint64_t)(sub_144ca6c50)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146de8bb7 = sub_14595c930();
        *(uint64_u *)&g_146de8d2d = sub_14594bf00();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411913c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595c930(void)
{
    return sub_14595c940();
}

uint64_t sub_14595c940(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de8148));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de8148)), ((uint64_t)(sub_144ca6f40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142993d10)), ((uint64_t)(sub_142993d40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14595c990(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de2de0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de2de0)), ((uint64_t)(sub_144caa420)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144caa430)), ((uint64_t)(sub_144caa460)), ((uint64_t)(sub_144caa470)));
        *(uint64_u *)&g_146de2ba3 = sub_14595ca10();
        *(uint64_u *)&g_146de2c3f = sub_1459af9d0();
        *(uint64_u *)&g_146de2cdb = sub_14595ca20();
        *(uint64_u *)&g_146de2d5f = sub_14595ca30();
    }
    return (uint64_t)v1;
}

uint64_t sub_14595ca10(void)
{
    return sub_14595cae0();
}

uint64_t sub_14595ca20(void)
{
    return sub_14595ca40();
}

uint64_t sub_14595ca30(void)
{
    return sub_14595ca90();
}

uint64_t sub_14595ca40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de28f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de28f0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144caa500)), ((uint64_t)(sub_144caa530)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14595ca90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de2940));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de2940)), ((uint64_t)(sub_144caa4f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1ce0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14595cae0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de2698));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de2698)), ((uint64_t)(sub_144caa760)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144caa770)), ((uint64_t)(sub_144caa7a0)), ((uint64_t)(sub_144caa7b0)));
        *(uint64_u *)&g_146de261b = sub_14595cb40();
    }
    return (uint64_t)v1;
}

uint64_t sub_14595cb40(void)
{
    return sub_14595cb50();
}

uint64_t sub_14595cb50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de2518));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de2518)), ((uint64_t)(sub_144caa800)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144caa810)), ((uint64_t)(sub_144caa840)), ((uint64_t)(sub_14235dac0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14595cba0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146846f08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146846f08)), ((uint64_t)(sub_142222360)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142222370)), ((uint64_t)(sub_1422223b0)), ((uint64_t)(sub_1422223e0)));
        *(uint64_u *)&g_146846cdf = sub_14595cc40();
        *(uint64_u *)&g_146846d3b = sub_14595cc50();
        *(uint64_u *)&g_146846dd7 = sub_14595cdf0();
        *(uint64_u *)&g_146846e73 = sub_14595cc60();
        *(uint64_u *)&g_146846ecf = sub_14595cc30();
    }
    return (uint64_t)v1;
}

uint64_t sub_14595cc30(void)
{
    return sub_14595cc70();
}

uint64_t sub_14595cc40(void)
{
    return sub_14595cd90();
}

uint64_t sub_14595cc50(void)
{
    return sub_14595cee0();
}

uint64_t sub_14595cc60(void)
{
    return sub_14595cd40();
}

uint64_t sub_14595cc70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146846698));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146846698)), ((uint64_t)(sub_1422224e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_142222510)));
        *(uint64_u *)&g_146846617 = sub_14595ccd0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14595ccd0(void)
{
    return sub_14595cce0();
}

uint64_t sub_14595cce0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468465a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468465a8)), ((uint64_t)(sub_142222520)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_142222530)));
        *(uint64_u *)&g_14684652f = sub_14588eb00();
    }
    return (uint64_t)v1;
}

uint64_t sub_14595cd40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146846bb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146846bb8)), ((uint64_t)(sub_142222410)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145c8fdb0)), ((uint64_t)(sub_142222420)), ((uint64_t)(sub_142222440)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14595cd90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146846c90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146846c90)), ((uint64_t)(sub_1422223f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_142222400)));
        *(uint64_u *)&g_146846c17 = sub_14595cdf0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14595cdf0(void)
{
    return sub_14595ce00();
}

uint64_t sub_14595ce00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146847528));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146847528)), ((uint64_t)(sub_142222250)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142222260)), ((uint64_t)(sub_1458cc5c0)), ((uint64_t)(sub_142222290)));
        *(uint64_u *)&g_1468473cf = sub_141440680();
        *(uint64_u *)&g_14684748e = sub_14595cc30();
        *(uint64_u *)&g_1468474ea = sub_14595ce80();
    }
    return (uint64_t)v1;
}

uint64_t sub_14595ce80(void)
{
    return sub_14595ce90();
}

uint64_t sub_14595ce90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146847328));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146847328)), ((uint64_t)(sub_1422222a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14595cee0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146847298));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146847298)), ((uint64_t)(sub_1422222b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422222c0)), ((uint64_t)(sub_145ea6a70)), ((uint64_t)(sub_142222300)));
        *(uint64_u *)&g_146847107 = sub_14595cdf0();
        *(uint64_u *)&g_1468471a3 = sub_14595cf60();
        *(uint64_u *)&g_1468471ff = sub_14595cc30();
        *(uint64_u *)&g_14684725b = sub_1458687d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14595cf60(void)
{
    return sub_14595cf70();
}

uint64_t sub_14595cf70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146847090));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146847090)), ((uint64_t)(sub_142222310)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_142222320)));
        *(uint64_u *)&g_146847017 = sub_14595cfd0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14595cfd0(void)
{
    return sub_14595cfe0();
}

uint64_t sub_14595cfe0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146846fc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146846fc8)), ((uint64_t)(sub_142222350)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14595d030(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ddff38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ddff38)), ((uint64_t)(sub_144cac960)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144cac970)), ((uint64_t)(sub_144cac9a0)), ((uint64_t)(sub_144cac9b0)));
        *(uint64_u *)&g_146ddfcc9 = sub_141440680();
        *(uint64_u *)&g_146ddfd25 = sub_1458572a0();
        *(uint64_u *)&g_146ddfd81 = sub_145774760();
        *(uint64_u *)&g_146ddfddd = sub_140d859a0();
        *(uint64_u *)&g_146ddfe65 = sub_140d859a0();
    }
    return (uint64_t)v1;
}
