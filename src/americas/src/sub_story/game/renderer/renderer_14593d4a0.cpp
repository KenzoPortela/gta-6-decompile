#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14593d4a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc70.h"
#include "americas/src/sub_story/game/camera/camera_1404ddca0.h"
#include "americas/src/sub_story/game/camera/camera_1404ddcb0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffa80.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/peds/peds_1416fe610.h"
#include "americas/src/sub_story/game/peds/peds_1417b1c90.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e880.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd0230.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff0ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/control/control_1422f25f0.h"
#include "americas/src/sub_story/game/control/control_1422f2620.h"
#include "americas/src/sub_story/game/animation/animation_1423cdc50.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/script/script_1429cbc30.h"
#include "americas/src/sub_story/game/script/script_142ac55a0.h"
#include "americas/src/sub_story/game/script/script_142ac5c00.h"
#include "americas/src/sub_story/game/script/script_142aea9c0.h"
#include "americas/src/sub_story/game/scene/scene_142c1d960.h"
#include "americas/src/sub_story/game/scene/scene_142c1d990.h"
#include "americas/src/sub_story/game/scene/scene_142c1df60.h"
#include "americas/src/sub_story/game/scene/scene_142c1df90.h"
#include "americas/src/sub_story/game/scene/scene_142c1dfa0.h"
#include "americas/src/sub_story/game/scene/scene_142c1e0a0.h"
#include "americas/src/sub_story/game/scene/scene_142c1e0d0.h"
#include "americas/src/sub_story/game/scene/scene_142c1e100.h"
#include "americas/src/sub_story/game/scene/scene_142c1e150.h"
#include "americas/src/sub_story/game/peds/peds_142c1e170.h"
#include "americas/src/sub_story/game/peds/peds_142c1e1b0.h"
#include "americas/src/sub_story/game/peds/peds_142c1e1f0.h"
#include "americas/src/sub_story/game/peds/peds_142c1e210.h"
#include "americas/src/sub_story/game/peds/peds_142c1e240.h"
#include "americas/src/sub_story/game/peds/peds_142c1e260.h"
#include "americas/src/sub_story/game/peds/peds_142c1e2b0.h"
#include "americas/src/sub_story/game/peds/peds_142c1e2d0.h"
#include "americas/src/sub_story/game/peds/peds_142c1e310.h"
#include "americas/src/sub_story/game/renderer/renderer_142c1e330.h"
#include "americas/src/sub_story/game/renderer/renderer_142c1e360.h"
#include "americas/src/sub_story/game/renderer/renderer_142c1e370.h"
#include "americas/src/sub_story/game/renderer/renderer_142c1e380.h"
#include "americas/src/sub_story/game/task/ai_142c1e5f0.h"
#include "americas/src/sub_story/game/task/ai_142c1e640.h"
#include "americas/src/sub_story/game/task/ai_142c1e680.h"
#include "americas/src/sub_story/game/task/ai_142c1e690.h"
#include "americas/src/sub_story/game/task/ai_142c1e6c0.h"
#include "americas/src/sub_story/game/task/ai_142c1e6d0.h"
#include "americas/src/sub_story/game/task/ai_142c1e6e0.h"
#include "americas/src/sub_story/game/task/ai_142c1e710.h"
#include "americas/src/sub_story/game/task/ai_142c1e720.h"
#include "americas/src/sub_story/game/task/ai_142c1e8b0.h"
#include "americas/src/sub_story/game/task/ai_142c1e8c0.h"
#include "americas/src/sub_story/game/task/ai_142c1e8d0.h"
#include "americas/src/sub_story/game/frontend/frontend_142c1eba0.h"
#include "americas/src/sub_story/game/frontend/frontend_142c1ebb0.h"
#include "americas/src/sub_story/game/frontend/frontend_142c1ebc0.h"
#include "americas/src/sub_story/game/frontend/frontend_142c1ebd0.h"
#include "americas/src/sub_story/game/frontend/frontend_142c1ebe0.h"
#include "americas/src/sub_story/game/frontend/frontend_142c1ec00.h"
#include "americas/src/sub_story/game/frontend/frontend_142c1ec40.h"
#include "americas/src/sub_story/game/frontend/frontend_142c1ec50.h"
#include "americas/src/sub_story/game/frontend/frontend_142c1ec60.h"
#include "americas/src/sub_story/game/frontend/frontend_142c1ec90.h"
#include "americas/src/sub_story/game/stats/stats_142c1eca0.h"
#include "americas/src/sub_story/game/stats/stats_142c1ecb0.h"
#include "americas/src/sub_story/game/stats/stats_142c1ecf0.h"
#include "americas/src/sub_story/game/stats/stats_142c1ed00.h"
#include "americas/src/sub_story/game/stats/stats_142c1ed10.h"
#include "americas/src/sub_story/game/stats/stats_142c1ed20.h"
#include "americas/src/sub_story/game/stats/stats_142c1ed70.h"
#include "americas/src/sub_story/game/stats/stats_142c1ed90.h"
#include "americas/src/sub_story/game/stats/stats_142c1edc0.h"
#include "americas/src/sub_story/game/stats/stats_142c1edd0.h"
#include "americas/src/sub_story/game/stats/stats_142c1ede0.h"
#include "americas/src/sub_story/game/stats/stats_142c1ee10.h"
#include "americas/src/sub_story/game/stats/stats_142c1ee30.h"
#include "americas/src/sub_story/game/stats/stats_142c1ee70.h"
#include "americas/src/sub_story/game/stats/stats_142c1eeb0.h"
#include "americas/src/sub_story/game/stats/stats_142c1eec0.h"
#include "americas/src/sub_story/game/stats/stats_142c1eed0.h"
#include "americas/src/sub_story/game/stats/stats_142c1ef10.h"
#include "americas/src/sub_story/game/stats/stats_142c1ef20.h"
#include "americas/src/sub_story/game/stats/stats_142c1ef30.h"
#include "americas/src/sub_story/game/stats/stats_142c1ef40.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1efa0.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1efb0.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f010.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f020.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f030.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f040.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f070.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f080.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f090.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f100.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f130.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f140.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f160.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f190.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f1f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f200.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f210.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f240.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f250.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f260.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f290.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f450.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f460.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f490.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f4a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457c9ef0.h"
#include "americas/src/sub_story/game/system/system_1458273d0.h"
#include "americas/src/sub_story/game/physics/physics_14582de10.h"
#include "americas/src/sub_story/game/control/control_145868d20.h"
#include "americas/src/sub_story/game/audio/audio_1458beb80.h"
#include "americas/src/sub_story/game/network/network_145916f70.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a8810.h"
#include "americas/src/sub_story/game/stats/stats_145a11cb0.h"
#include "americas/src/sub_story/game/stats/stats_145a11d30.h"
#include "americas/src/sub_story/game/streaming/streaming_145a175c0.h"
#include "americas/src/sub_story/game/audio/audio_145a3e100.h"
#include "americas/src/sub_story/game/renderer/renderer_145a46760.h"
#include "americas/src/sub_story/game/renderer/renderer_145a467b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145a51d20.h"
#include "americas/src/sub_story/game/task/ai_145a63890.h"
#include "americas/src/sub_story/game/animation/animation_145a853f0.h"
#include "americas/src/sub_story/game/task/ai_145a91360.h"
#include "americas/src/sub_story/game/physics/physics_145b14a40.h"
#include "americas/src/sub_story/game/peds/peds_145cf7000.h"
#include "americas/src/sub_story/game/peds/peds_145cf7040.h"
#include "americas/src/sub_story/game/peds/peds_145cf7070.h"
#include "americas/src/sub_story/game/peds/peds_145cf70b0.h"
#include "americas/src/sub_story/game/peds/peds_145cf7110.h"
#include "americas/src/sub_story/game/peds/peds_145cf7140.h"
#include "americas/src/sub_story/game/peds/peds_145cf7180.h"
#include "americas/src/sub_story/game/peds/peds_145cf71b0.h"
#include "americas/src/sub_story/game/peds/peds_145cf71f0.h"
#include "americas/src/sub_story/game/task/ai_145ec5420.h"
#include "americas/src/sub_story/game/task/ai_145ec5490.h"
#include "americas/src/sub_story/game/task/ai_145ec54c0.h"

uint64_t sub_14593d4a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e3878));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e3878)), ((uint64_t)(sub_142c1f810)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1f820)), ((uint64_t)(sub_142c1f850)), ((uint64_t)(sub_142c1f860)));
        *(uint64_u *)&g_1469e2793 = sub_14593d610();
        *(uint64_u *)&g_1469e285b = sub_14593d620();
        *(uint64_u *)&g_1469e2923 = sub_14593d630();
        *(uint64_u *)&g_1469e29eb = sub_14593d640();
        *(uint64_u *)&g_1469e2ab3 = sub_14593d650();
        *(uint64_u *)&g_1469e2b7b = sub_14593d660();
        *(uint64_u *)&g_1469e2c43 = sub_14593d670();
        *(uint64_u *)&g_1469e2d0b = sub_14593d680();
        *(uint64_u *)&g_1469e2dd3 = sub_14593d690();
        *(uint64_u *)&g_1469e2e9b = sub_14593d6a0();
        *(uint64_u *)&g_1469e2f63 = sub_14593d6b0();
        *(uint64_u *)&g_1469e302b = sub_14593d6c0();
        *(uint64_u *)&g_1469e30f3 = sub_14593d6d0();
        *(uint64_u *)&g_1469e31bb = sub_14593d600();
        *(uint64_u *)&g_1469e3283 = sub_14593d6e0();
        *(uint64_u *)&g_1469e334b = sub_14593d6f0();
        *(uint64_u *)&g_1469e3413 = sub_14593d700();
        *(uint64_u *)&g_1469e34db = sub_14593d710();
        *(uint64_u *)&g_1469e35a3 = sub_14593d720();
        *(uint64_u *)&g_1469e366b = sub_14593d730();
        *(uint64_u *)&g_1469e3733 = sub_14593d740();
        *(uint64_u *)&g_1469e37fb = sub_14593d750();
    }
    return (uint64_t)v1;
}

uint64_t sub_14593d600(void)
{
    return sub_14593d760();
}

uint64_t sub_14593d610(void)
{
    return sub_14593d890();
}

uint64_t sub_14593d620(void)
{
    return sub_14593da90();
}

uint64_t sub_14593d630(void)
{
    return sub_14593eef0();
}

uint64_t sub_14593d640(void)
{
    return sub_14593e100();
}

uint64_t sub_14593d650(void)
{
    return sub_14593e250();
}

uint64_t sub_14593d660(void)
{
    return sub_14593dbb0();
}

uint64_t sub_14593d670(void)
{
    return sub_14593e710();
}

uint64_t sub_14593d680(void)
{
    return sub_14593dfb0();
}

uint64_t sub_14593d690(void)
{
    return sub_14593e090();
}

uint64_t sub_14593d6a0(void)
{
    return sub_14593dc70();
}

uint64_t sub_14593d6b0(void)
{
    return sub_14593ec30();
}

uint64_t sub_14593d6c0(void)
{
    return sub_14593e810();
}

uint64_t sub_14593d6d0(void)
{
    return sub_14593dcd0();
}

uint64_t sub_14593d6e0(void)
{
    return sub_14593ecc0();
}

uint64_t sub_14593d6f0(void)
{
    return sub_14593ddb0();
}

uint64_t sub_14593d700(void)
{
    return sub_14593de30();
}

uint64_t sub_14593d710(void)
{
    return sub_14593eac0();
}

uint64_t sub_14593d720(void)
{
    return sub_14593daf0();
}

uint64_t sub_14593d730(void)
{
    return sub_14593db50();
}

uint64_t sub_14593d740(void)
{
    return sub_14593ded0();
}

uint64_t sub_14593d750(void)
{
    return sub_14593e890();
}

uint64_t sub_14593d760(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e5648));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e5648)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1f160)), ((uint64_t)(sub_145cf71f0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469e55d2 = sub_14593d7e0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14593d7d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14593d7d0(void)
{
    return sub_14593d7f0();
}

uint64_t sub_14593d7e0(void)
{
    return sub_14593d840();
}

uint64_t sub_14593d7f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e52f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e52f8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417b1c90());
    }
    return (uint64_t)v1;
}

uint64_t sub_14593d840(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e5378));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e5378)), ((uint64_t)(sub_142c1f190)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1f1a0)), ((uint64_t)(sub_142c1f1d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14593d890(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e6190));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e6190)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1eed0)), ((uint64_t)(sub_145cf7180)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14593d8f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14593d8f0(void)
{
    return sub_14593d900();
}

uint64_t sub_14593d900(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e6138));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e6138)), ((uint64_t)(sub_140a64340)));
        *(uint64_u *)&g_1469e5fe9 = sub_14582de10();
        *(uint64_u *)&g_1469e6045 = sub_14593d970();
        *(uint64_u *)&g_1469e60a1 = sub_14593d980();
        *(uint64_u *)&g_1469e60fd = sub_14593d990();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417b1c90());
    }
    return (uint64_t)v1;
}

uint64_t sub_14593d970(void)
{
    return sub_14593d9a0();
}

uint64_t sub_14593d980(void)
{
    return sub_14593d9f0();
}

uint64_t sub_14593d990(void)
{
    return sub_14593da40();
}

uint64_t sub_14593d9a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e5c00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e5c00)), ((uint64_t)(sub_142c1f020)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac55a0)), ((uint64_t)(sub_141ff0ef0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14593d9f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e5d00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e5d00)), ((uint64_t)(sub_142c1f010)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422f25f0)), ((uint64_t)(sub_1422f2620)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14593da40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e5e78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e5e78)), ((uint64_t)(sub_142c1efa0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1efb0)), ((uint64_t)(sub_142c1efe0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14593da90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e61d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e61d0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1ee30)), ((uint64_t)(sub_145a11d30)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14593d8f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14593daf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e65a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e65a0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1ed20)), ((uint64_t)(sub_145cf7140)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417b1c90());
    }
    return (uint64_t)v1;
}

uint64_t sub_14593db50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e65f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e65f8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1ecb0)), ((uint64_t)(sub_145a11cb0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14593d600());
    }
    return (uint64_t)v1;
}

uint64_t sub_14593dbb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e8868));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e8868)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1e2d0)), ((uint64_t)(sub_145cf70b0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14593dc10());
    }
    return (uint64_t)v1;
}

uint64_t sub_14593dc10(void)
{
    return sub_14593dc20();
}

uint64_t sub_14593dc20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e8848));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e8848)), ((uint64_t)(sub_140a64340)));
        *(uint64_u *)&g_1469e87cb = sub_145916f70();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417b1c90());
    }
    return (uint64_t)v1;
}

uint64_t sub_14593dc70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e8b50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e8b50)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1e170)), ((uint64_t)(sub_145cf7040)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14593dc10());
    }
    return (uint64_t)v1;
}

uint64_t sub_14593dcd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e4540));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e4540)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1f4a0)), ((uint64_t)(sub_142c1f4e0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469e44c7 = sub_14593dd40();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417b1c90());
    }
    return (uint64_t)v1;
}

uint64_t sub_14593dd40(void)
{
    return sub_14593dd50();
}

uint64_t sub_14593dd50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e4468));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e4468)), ((uint64_t)(sub_142c1f5a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1f5b0)), ((uint64_t)(sub_142c1f5e0)), ((uint64_t)(sub_142c1f5f0)));
        *(uint64_u *)&g_1469e4430 = sub_14582de10();
    }
    return (uint64_t)v1;
}

uint64_t sub_14593ddb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e59e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e59e0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1f090)), ((uint64_t)(sub_145cf71b0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469e59a3 = sub_14593de20();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14593d7d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14593de20(void)
{
    return sub_14593f2e0();
}

uint64_t sub_14593de30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e5af0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e5af0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1f040)), ((uint64_t)(sub_145a63890)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469e5ab5 = sub_14593dea0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14593d7d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14593dea0(void)
{
    return ((uint64_t)(sub_14593deb0()));
}

struct class_14659e650 *sub_14593deb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469ea1d0));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469ea1d0)), ((uint64_t)(sub_1457c9ef0)));
    }
    return v1;
}

uint64_t sub_14593ded0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e6838));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e6838)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1ec00)), ((uint64_t)(sub_145cf7110)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469e67bb = sub_14593df40();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417b1c90());
    }
    return (uint64_t)v1;
}

uint64_t sub_14593df40(void)
{
    return sub_14593df50();
}

uint64_t sub_14593df50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e6778));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e6778)), ((uint64_t)(sub_142c1ec50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1416fe610());
    }
    return (uint64_t)v1;
}

uint64_t sub_14593dfb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e7e40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e7e40)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1e690)), ((uint64_t)(sub_145a91360)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469e7d7f = sub_14593e020();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417b1c90());
    }
    return (uint64_t)v1;
}

uint64_t sub_14593e020(void)
{
    return sub_14593e030();
}

uint64_t sub_14593e030(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e7d08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e7d08)), ((uint64_t)(sub_142c1e6d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1416fe610());
    }
    return (uint64_t)v1;
}

uint64_t sub_14593e090(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e8b08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e8b08)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1e210)), ((uint64_t)(sub_145a3e100)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469e8a8c = sub_14593e2e0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417b1c90());
    }
    return (uint64_t)v1;
}

uint64_t sub_14593e100(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e6430));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e6430)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1ed90)), ((uint64_t)(sub_145a467b0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469e6356 = sub_14593e180();
        *(uint64_u *)&g_1469e63b2 = sub_14593e190();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417b1c90());
    }
    return (uint64_t)v1;
}

uint64_t sub_14593e180(void)
{
    return sub_14593e1a0();
}

uint64_t sub_14593e190(void)
{
    return sub_14593e1f0();
}

uint64_t sub_14593e1a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e62c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e62c8)), ((uint64_t)(sub_142c1edd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1ede0)), ((uint64_t)(sub_142c1ee10)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14593e1f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e61b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e61b0)), ((uint64_t)(sub_142c1eec0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1416fe610());
    }
    return (uint64_t)v1;
}

uint64_t sub_14593e250(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e8760));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e8760)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1e330)), ((uint64_t)(sub_145a51d20)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469e8646 = sub_14593e2d0();
        *(uint64_u *)&g_1469e86e2 = sub_14593e2e0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417b1c90());
    }
    return (uint64_t)v1;
}

uint64_t sub_14593e2d0(void)
{
    return sub_14593e2f0();
}

uint64_t sub_14593e2e0(void)
{
    return sub_14593e4d0();
}

uint64_t sub_14593e2f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc4198));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc4198)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1e640)), ((uint64_t)(sub_145ec54c0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469e802d = sub_14593e560();
        *(uint64_u *)&g_1469e8089 = sub_14593e020();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14593e370());
    }
    return (uint64_t)v1;
}

uint64_t sub_14593e370(void)
{
    return sub_14593e380();
}

uint64_t sub_14593e380(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e7fd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e7fd8)), ((uint64_t)(sub_1404ddc70)));
        *(uint64_u *)&g_1469e7ee1 = sub_14593e3e0();
        *(uint64_u *)&g_1469e7f3d = sub_14593e400();
        *(uint64_u *)&g_1469e7f99 = sub_14593e3f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14593e3e0(void)
{
    return sub_14593e410();
}

uint64_t sub_14593e3f0(void)
{
    return sub_14593e470();
}

uint64_t sub_14593e400(void)
{
    return sub_14593e650();
}

uint64_t sub_14593e410(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e5710));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e5710)), ((uint64_t)(sub_142c1f140)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1416fe610());
    }
    return (uint64_t)v1;
}

uint64_t sub_14593e470(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e5a00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e5a00)), ((uint64_t)(sub_142c1f080)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1416fe610());
    }
    return (uint64_t)v1;
}

uint64_t sub_14593e4d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc41c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc41c0)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1e5f0)), ((uint64_t)(sub_145ec5490)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469e80f0 = sub_14593e560();
        *(uint64_u *)&g_1469e814c = sub_14593e560();
        *(uint64_u *)&g_1469e81a8 = sub_14593e580();
        *(uint64_u *)&g_1469e8204 = sub_14593e570();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14593e370());
    }
    return (uint64_t)v1;
}

uint64_t sub_14593e560(void)
{
    return sub_14593e590();
}

uint64_t sub_14593e570(void)
{
    return sub_14593e5f0();
}

uint64_t sub_14593e580(void)
{
    return sub_14593e6b0();
}

uint64_t sub_14593e590(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e6170));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e6170)), ((uint64_t)(sub_142c1ef20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1416fe610());
    }
    return (uint64_t)v1;
}

uint64_t sub_14593e5f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e7e70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e7e70)), ((uint64_t)(sub_142c1e680)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1416fe610());
    }
    return (uint64_t)v1;
}

uint64_t sub_14593e650(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e5960));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e5960)), ((uint64_t)(sub_142c1f0f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1416fe610());
    }
    return (uint64_t)v1;
}

uint64_t sub_14593e6b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e5b18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e5b18)), ((uint64_t)(sub_142c1f030)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1416fe610());
    }
    return (uint64_t)v1;
}

uint64_t sub_14593e710(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e89e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e89e8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1e260)), ((uint64_t)(sub_145cf7070)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469e88cd = sub_14593e2d0();
        *(uint64_u *)&g_1469e8969 = sub_14593e790();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417b1c90());
    }
    return (uint64_t)v1;
}

uint64_t sub_14593e790(void)
{
    return sub_14593e7a0();
}

uint64_t sub_14593e7a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e85b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e85b0)), ((uint64_t)(sub_142c1e370)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1e380)), ((uint64_t)(sub_142c1e3b0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469e8453 = sub_14593e560();
        *(uint64_u *)&g_1469e84af = sub_14593e560();
    }
    return (uint64_t)v1;
}

uint64_t sub_14593e810(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e8cd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e8cd0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1e100)), ((uint64_t)(sub_145cf7000)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469e8bb5 = sub_1411ffa80();
        *(uint64_u *)&g_1469e8c51 = sub_1411ffa80();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417b1c90());
    }
    return (uint64_t)v1;
}

uint64_t sub_14593e890(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e93f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e93f0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1df60)), ((uint64_t)(sub_145a175c0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469e9355 = sub_14593e910();
        *(uint64_u *)&g_1469e93b1 = sub_14593e3e0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417b1c90());
    }
    return (uint64_t)v1;
}

uint64_t sub_14593e910(void)
{
    return sub_14593e920();
}

uint64_t sub_14593e920(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e9300));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e9300)), ((uint64_t)(sub_142c1e010)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1e020)), ((uint64_t)(sub_142c1e050)), ((uint64_t)(sub_142c1e060)));
        *(uint64_u *)&g_1469e9190 = sub_14593e9a0();
        *(uint64_u *)&g_1469e91ec = sub_14593e9b0();
        *(uint64_u *)&g_1469e9288 = sub_14593e9c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14593e9a0(void)
{
    return sub_14593ea70();
}

uint64_t sub_14593e9b0(void)
{
    return sub_14593e9d0();
}

uint64_t sub_14593e9c0(void)
{
    return sub_14593ea20();
}

uint64_t sub_14593e9d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e6bb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e6bb0)), ((uint64_t)(sub_142c1ebb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cbc30)), ((uint64_t)(sub_14256ca10)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14593ea20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e6d70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e6d70)), ((uint64_t)(sub_142c1eba0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cbc30)), ((uint64_t)(sub_14256ca10)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14593ea70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e9108));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e9108)), ((uint64_t)(sub_145ec5420)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14593eac0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e6750));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e6750)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1ec60)), ((uint64_t)(sub_145a46760)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469e665f = sub_14593eb50();
        *(uint64_u *)&g_1469e66bb = sub_14593eb60();
        *(uint64_u *)&g_1469e6717 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417b1c90());
    }
    return (uint64_t)v1;
}

uint64_t sub_14593eb50(void)
{
    return sub_14593eb70();
}

uint64_t sub_14593eb60(void)
{
    return sub_14593ebd0();
}

uint64_t sub_14593eb70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e65d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e65d8)), ((uint64_t)(sub_142c1ed10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1416fe610());
    }
    return (uint64_t)v1;
}

uint64_t sub_14593ebd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e6618));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e6618)), ((uint64_t)(sub_142c1eca0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1416fe610());
    }
    return (uint64_t)v1;
}

uint64_t sub_14593ec30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e9018));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e9018)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1e0a0)), ((uint64_t)(sub_145b14a40)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469e8f22 = sub_14593e3f0();
        *(uint64_u *)&g_1469e8f7e = sub_14593e3e0();
        *(uint64_u *)&g_1469e8fda = sub_14593e020();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417b1c90());
    }
    return (uint64_t)v1;
}

uint64_t sub_14593ecc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e5928));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e5928)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1f100)), ((uint64_t)(sub_1459a8810)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469e57af = sub_14593ed50();
        *(uint64_u *)&g_1469e5837 = sub_14593ed60();
        *(uint64_u *)&g_1469e5893 = sub_14593ed70();
        *(uint64_u *)&g_1469e58ef = sub_145868d20();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14593d7d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14593ed50(void)
{
    return sub_14593ed80();
}

uint64_t sub_14593ed60(void)
{
    return sub_14593ee20();
}

uint64_t sub_14593ed70(void)
{
    return sub_14593edd0();
}

uint64_t sub_14593ed80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e4870));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e4870)), ((uint64_t)(sub_142c1f450)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1f460)), ((uint64_t)(sub_142c1f490)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14593edd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e52d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e52d8)), ((uint64_t)(sub_142c1f1f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aea9c0)), ((uint64_t)(sub_142ac5c00)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14593ee20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e5238));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e5238)), ((uint64_t)(sub_142c1f200)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1f210)), ((uint64_t)(sub_142c1f240)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469e4e5f = sub_14593ee90();
        *(uint64_u *)&g_1469e4ebb = sub_14593ee90();
    }
    return (uint64_t)v1;
}

uint64_t sub_14593ee90(void)
{
    return sub_14593eea0();
}

uint64_t sub_14593eea0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e4dd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e4dd0)), ((uint64_t)(sub_142c1f250)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1f260)), ((uint64_t)(sub_142c1f290)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14593eef0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e7cd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e7cd8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1e6e0)), ((uint64_t)(sub_145a853f0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469e7b13 = sub_14593ef80();
        *(uint64_u *)&g_1469e7b6f = sub_14593ef80();
        *(uint64_u *)&g_1469e7bcb = sub_14593ef90();
        *(uint64_u *)&g_1469e7c5e = sub_14593efa0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417b1c90());
    }
    return (uint64_t)v1;
}

uint64_t sub_14593ef80(void)
{
    return sub_14593f050();
}

uint64_t sub_14593ef90(void)
{
    return sub_14593f000();
}

uint64_t sub_14593efa0(void)
{
    return sub_14593efb0();
}

uint64_t sub_14593efb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e5f38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e5f38)), ((uint64_t)(sub_142c1ef30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1ef40)), ((uint64_t)(sub_142c1ef70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14593f000(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e7ab8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e7ab8)), ((uint64_t)(sub_142c1e7f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423cdc50)), ((uint64_t)(sub_141f6e880)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14593f050(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e7968));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e7968)), ((uint64_t)(sub_142c1e800)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1e810)), ((uint64_t)(sub_142c1e840)), ((uint64_t)(sub_142c1e850)));
        *(uint64_u *)&g_1469e74ff = sub_14593f110();
        *(uint64_u *)&g_1469e75c3 = sub_14593f100();
        *(uint64_u *)&g_1469e761f = sub_14593f100();
        *(uint64_u *)&g_1469e76bb = sub_14593f120();
        *(uint64_u *)&g_1469e7757 = sub_1458273d0();
        *(uint64_u *)&g_1469e78cf = sub_14593f130();
        *(uint64_u *)&g_1469e792b = sub_14593f140();
    }
    return (uint64_t)v1;
}

uint64_t sub_14593f100(void)
{
    return sub_14593f150();
}

uint64_t sub_14593f110(void)
{
    return sub_14593f1f0();
}

uint64_t sub_14593f120(void)
{
    return sub_14593f1a0();
}

uint64_t sub_14593f130(void)
{
    return sub_14593f240();
}

uint64_t sub_14593f140(void)
{
    return sub_14593f290();
}

uint64_t sub_14593f150(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e6a10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e6a10)), ((uint64_t)(sub_142c1ebc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14593f1a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e68d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e68d0)), ((uint64_t)(sub_142c1ebe0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14593f1f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e6990));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e6990)), ((uint64_t)(sub_142c1ebd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14593f240(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e73a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e73a8)), ((uint64_t)(sub_142c1e8c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1e8d0)), ((uint64_t)(sub_142c1e900)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14593f290(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e7448));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e7448)), ((uint64_t)(sub_142c1e8b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14593f2e0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469ea440));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469ea440)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1d960)), ((uint64_t)(sub_1458beb80)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469ea3c8 = sub_14593f380();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_14593f3b0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_14593f380(void)
{
    return ((uint64_t)(sub_14593f390()));
}

struct class_14659e650 *sub_14593f390(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469ea468));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469ea468)), ((uint64_t)(sub_1407e13d0)));
    }
    return v1;
}

void sub_14593f3b0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_141fd0230;
    return;
}
