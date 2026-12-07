#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143654ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"
#include "americas/src/sub_story/game/peds/peds_1402e5230.h"
#include "americas/src/sub_story/game/camera/camera_1402e5250.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719c0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_1407a9430.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4750.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_140d20490.h"
#include "americas/src/sub_story/game/camera/camera_140f05120.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/animation/animation_14110e510.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_1412ff0f0.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/renderer/renderer_1415dbd60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416723e0.h"
#include "americas/src/sub_story/game/stats/stats_1418b4890.h"
#include "americas/src/sub_story/game/network/network_141a25fe0.h"
#include "americas/src/sub_story/game/network/network_141a8d6f0.h"
#include "americas/src/sub_story/game/audio/audio_141aad2b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aceef0.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/text/text_141beb3c0.h"
#include "americas/src/sub_story/game/peds/peds_141c39020.h"
#include "americas/src/sub_story/game/peds/peds_141c39030.h"
#include "americas/src/sub_story/game/audio/audio_141cbb960.h"
#include "americas/src/sub_story/game/audio/audio_141cbb970.h"
#include "americas/src/sub_story/game/stats/stats_141cc6510.h"
#include "americas/src/sub_story/game/network/network_141d3ff80.h"
#include "americas/src/sub_story/game/network/network_141d3ff90.h"
#include "americas/src/sub_story/game/camera/camera_14203eab0.h"
#include "americas/src/sub_story/game/peds/peds_143653cc0.h"
#include "americas/src/sub_story/game/audio/audio_143654820.h"
#include "americas/src/sub_story/game/animation/animation_14365b390.h"
#include "americas/src/sub_story/game/animation/animation_14365c260.h"
#include "americas/src/sub_story/game/animation/animation_14365cf90.h"
#include "americas/src/sub_story/game/animation/animation_14365de60.h"
#include "americas/src/sub_story/game/animation/animation_14365ecf0.h"
#include "americas/src/sub_story/game/animation/animation_14365fba0.h"
#include "americas/src/sub_story/game/animation/animation_1436608d0.h"
#include "americas/src/sub_story/game/animation/animation_143661790.h"
#include "americas/src/sub_story/game/animation/animation_143662660.h"
#include "americas/src/sub_story/game/animation/animation_1436627c0.h"
#include "americas/src/sub_story/game/animation/animation_1436636c0.h"
#include "americas/src/sub_story/game/network/network_143663c20.h"
#include "americas/src/sub_story/game/network/network_143665650.h"
#include "americas/src/sub_story/game/network/network_1436668d0.h"
#include "americas/src/sub_story/game/network/network_143667b40.h"
#include "americas/src/sub_story/game/network/network_143668dc0.h"
#include "americas/src/sub_story/game/network/network_14366a4a0.h"
#include "americas/src/sub_story/game/network/network_14366b6f0.h"
#include "americas/src/sub_story/game/network/network_14366d600.h"
#include "americas/src/sub_story/game/network/network_14366f510.h"
#include "americas/src/sub_story/game/network/network_14366f810.h"
#include "americas/src/sub_story/game/network/network_14366fb10.h"
#include "americas/src/sub_story/game/network/network_14366fe10.h"
#include "americas/src/sub_story/game/network/network_143670110.h"
#include "americas/src/sub_story/game/network/network_1436713c0.h"
#include "americas/src/sub_story/game/network/network_1436716c0.h"
#include "americas/src/sub_story/game/network/network_1436719c0.h"
#include "americas/src/sub_story/game/network/network_143672c20.h"
#include "americas/src/sub_story/game/network/network_143673e90.h"
#include "americas/src/sub_story/game/network/network_143675100.h"
#include "americas/src/sub_story/game/network/network_143675400.h"
#include "americas/src/sub_story/game/network/network_143677320.h"
#include "americas/src/sub_story/game/network/network_1436785a0.h"
#include "americas/src/sub_story/game/network/network_143678670.h"
#include "americas/src/sub_story/game/network/network_1436786b0.h"
#include "americas/src/sub_story/game/system/system_1436794f0.h"
#include "americas/src/sub_story/game/system/system_143679530.h"
#include "americas/src/sub_story/game/system/system_143679560.h"
#include "americas/src/sub_story/game/system/system_1436795a0.h"
#include "americas/src/sub_story/game/system/system_1436795d0.h"
#include "americas/src/sub_story/game/system/system_143679610.h"
#include "americas/src/sub_story/game/system/system_143679640.h"
#include "americas/src/sub_story/game/system/system_143679680.h"
#include "americas/src/sub_story/game/system/system_1436796b0.h"
#include "americas/src/sub_story/game/system/system_1436796f0.h"
#include "americas/src/sub_story/game/system/system_143679720.h"
#include "americas/src/sub_story/game/system/system_143679760.h"
#include "americas/src/sub_story/game/system/system_143679790.h"
#include "americas/src/sub_story/game/system/system_1436797d0.h"
#include "americas/src/sub_story/game/system/system_143679800.h"
#include "americas/src/sub_story/game/system/system_143679840.h"
#include "americas/src/sub_story/game/system/system_143679870.h"
#include "americas/src/sub_story/game/system/system_1436798b0.h"
#include "americas/src/sub_story/game/system/system_1436798e0.h"
#include "americas/src/sub_story/game/system/system_143679920.h"
#include "americas/src/sub_story/game/system/system_143679950.h"
#include "americas/src/sub_story/game/system/system_143679990.h"
#include "americas/src/sub_story/game/system/system_1436799c0.h"
#include "americas/src/sub_story/game/system/system_143679a00.h"
#include "americas/src/sub_story/game/system/system_143679a30.h"
#include "americas/src/sub_story/game/system/system_143679a70.h"
#include "americas/src/sub_story/game/system/system_143679aa0.h"
#include "americas/src/sub_story/game/system/system_143679ae0.h"
#include "americas/src/sub_story/game/system/system_143679b10.h"
#include "americas/src/sub_story/game/system/system_143679b50.h"
#include "americas/src/sub_story/game/system/system_143679b80.h"
#include "americas/src/sub_story/game/system/system_143679bc0.h"
#include "americas/src/sub_story/game/system/system_143679bf0.h"
#include "americas/src/sub_story/game/system/system_143679c30.h"
#include "americas/src/sub_story/game/system/system_143679c60.h"
#include "americas/src/sub_story/game/system/system_143679ca0.h"
#include "americas/src/sub_story/game/system/system_143679cd0.h"
#include "americas/src/sub_story/game/system/system_143679d10.h"
#include "americas/src/sub_story/game/system/system_143679d40.h"
#include "americas/src/sub_story/game/system/system_143679d80.h"
#include "americas/src/sub_story/game/system/system_143679db0.h"
#include "americas/src/sub_story/game/system/system_143679df0.h"
#include "americas/src/sub_story/game/system/system_143679e20.h"
#include "americas/src/sub_story/game/system/system_143679e60.h"
#include "americas/src/sub_story/game/system/system_143679e90.h"
#include "americas/src/sub_story/game/system/system_143679ed0.h"
#include "americas/src/sub_story/game/system/system_143679f00.h"
#include "americas/src/sub_story/game/system/system_143679f40.h"
#include "americas/src/sub_story/game/system/system_143679f70.h"
#include "americas/src/sub_story/game/system/system_143679fb0.h"
#include "americas/src/sub_story/game/system/system_143679fe0.h"
#include "americas/src/sub_story/game/system/system_14367a020.h"
#include "americas/src/sub_story/game/system/system_14367a050.h"
#include "americas/src/sub_story/game/system/system_14367a090.h"
#include "americas/src/sub_story/game/system/system_14367a0c0.h"
#include "americas/src/sub_story/game/system/system_14367a100.h"
#include "americas/src/sub_story/game/system/system_14367a130.h"
#include "americas/src/sub_story/game/system/system_14367a170.h"
#include "americas/src/sub_story/game/system/system_14367a1a0.h"
#include "americas/src/sub_story/game/system/system_14367a1e0.h"
#include "americas/src/sub_story/game/system/system_14367a210.h"
#include "americas/src/sub_story/game/system/system_14367a250.h"
#include "americas/src/sub_story/game/system/system_14367a280.h"
#include "americas/src/sub_story/game/system/system_14367a2c0.h"
#include "americas/src/sub_story/game/system/system_14367a2f0.h"
#include "americas/src/sub_story/game/system/system_14367a330.h"
#include "americas/src/sub_story/game/system/system_14367a360.h"
#include "americas/src/sub_story/game/system/system_14367a3a0.h"
#include "americas/src/sub_story/game/system/system_14367a3d0.h"
#include "americas/src/sub_story/game/system/system_14367a410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14367b310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14367b520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14367b550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e33d50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1450e0b50.h"
#include "americas/src/sub_story/game/peds/peds_1450e0bd0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0be0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c0920.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c0950.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c0990.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_143654ba0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b76c28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b76c28)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14367b520)), ((uint64_t)(sub_14367b550)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b76baf = sub_1412ff0f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1418b4890());
    }
    return (uint64_t)v1;
}

uint64_t sub_143654c10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b76ca8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b76ca8)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14367b310)), ((uint64_t)(sub_14367b340)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b76c6f = sub_143657880();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141aad2b0());
    }
    return (uint64_t)v1;
}

uint64_t sub_143654c80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b77cd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b77cd8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14367a3d0)), ((uint64_t)(sub_14367a410)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a25fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_143654ce0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b77d38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b77d38)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14367a360)), ((uint64_t)(sub_14367a3a0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a25fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_143654d40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b77d98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b77d98)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14367a2f0)), ((uint64_t)(sub_14367a330)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a25fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_143654da0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b77df8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b77df8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14367a280)), ((uint64_t)(sub_14367a2c0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a25fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_143654e00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b77e58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b77e58)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14367a210)), ((uint64_t)(sub_14367a250)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a25fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_143654e60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b77eb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b77eb8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14367a1a0)), ((uint64_t)(sub_14367a1e0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a25fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_143654ec0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b77f18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b77f18)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14367a130)), ((uint64_t)(sub_14367a170)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a25fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_143654f20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b77f78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b77f78)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14367a0c0)), ((uint64_t)(sub_14367a100)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a25fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_143654f80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b77fd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b77fd8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14367a050)), ((uint64_t)(sub_14367a090)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a25fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_143654fe0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b78038));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b78038)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143679fe0)), ((uint64_t)(sub_14367a020)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a25fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_143655040(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b78098));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b78098)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143679f70)), ((uint64_t)(sub_143679fb0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a25fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1436550a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b780f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b780f8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143679f00)), ((uint64_t)(sub_143679f40)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a25fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_143655100(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b78158));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b78158)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143679e90)), ((uint64_t)(sub_143679ed0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a25fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_143655160(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b781b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b781b8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143679e20)), ((uint64_t)(sub_143679e60)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a25fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1436551c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b78218));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b78218)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143679db0)), ((uint64_t)(sub_143679df0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a25fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_143655220(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b78278));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b78278)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143679d40)), ((uint64_t)(sub_143679d80)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a25fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_143655280(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b782d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b782d8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143679cd0)), ((uint64_t)(sub_143679d10)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a25fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1436552e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b78338));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b78338)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143679c60)), ((uint64_t)(sub_143679ca0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a25fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_143655340(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b78398));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b78398)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143679bf0)), ((uint64_t)(sub_143679c30)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a25fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1436553a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b783f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b783f8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143679b80)), ((uint64_t)(sub_143679bc0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a25fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_143655400(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b78458));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b78458)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143679b10)), ((uint64_t)(sub_143679b50)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a25fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_143655460(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b784b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b784b8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143679aa0)), ((uint64_t)(sub_143679ae0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a25fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1436554c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b78518));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b78518)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143679a30)), ((uint64_t)(sub_143679a70)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a25fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_143655520(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b78578));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b78578)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436799c0)), ((uint64_t)(sub_143679a00)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a25fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_143655580(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b785d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b785d8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143679950)), ((uint64_t)(sub_143679990)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a25fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1436555e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b78638));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b78638)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436798e0)), ((uint64_t)(sub_143679920)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a25fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_143655640(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b78698));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b78698)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143679870)), ((uint64_t)(sub_1436798b0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a25fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1436556a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b786f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b786f8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143679800)), ((uint64_t)(sub_143679840)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a25fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_143655700(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b78758));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b78758)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143679790)), ((uint64_t)(sub_1436797d0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a25fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_143655760(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b787b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b787b8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143679720)), ((uint64_t)(sub_143679760)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a25fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1436557c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b78818));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b78818)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436796b0)), ((uint64_t)(sub_1436796f0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a25fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_143655820(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b78878));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b78878)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143679640)), ((uint64_t)(sub_143679680)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a25fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_143655880(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b788d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b788d8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436795d0)), ((uint64_t)(sub_143679610)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a25fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1436558e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b78938));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b78938)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143679560)), ((uint64_t)(sub_1436795a0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a25fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_143655940(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b78988));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b78988)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436794f0)), ((uint64_t)(sub_143679530)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a25fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1436559a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b790f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b790f0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143678670)), ((uint64_t)(sub_1436786b0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b790b8 = sub_1415dbd60();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a25fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_143655a10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b79148));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b79148)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436785a0)), ((uint64_t)(sub_1436785e0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a25fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_143655a70(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b793d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b793d0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143677320)), ((uint64_t)(sub_143677350)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b79197 = sub_143677360();
        *(uint64_u *)&g_146b791f3 = sub_14365deb0();
        *(uint64_u *)&g_146b792b7 = sub_141b90da0();
        *(uint64_u *)&g_146b79353 = sub_141b90da0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a8d6f0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_143657890(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_143655b50(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b79668));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b79668)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143675400)), ((uint64_t)(sub_143675430)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b7942f = sub_143675440();
        *(uint64_u *)&g_146b7948b = sub_143675450();
        *(uint64_u *)&g_146b7954f = sub_141d3ff80();
        *(uint64_u *)&g_146b795eb = sub_141d3ff80();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a8d6f0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_143657890(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_143655c30(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b79900));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b79900)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143675100)), ((uint64_t)(sub_143675130)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b796c7 = sub_143675140();
        *(uint64_u *)&g_146b79723 = sub_14366d650();
        *(uint64_u *)&g_146b797e7 = sub_141c39030();
        *(uint64_u *)&g_146b79883 = sub_141c39030();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a8d6f0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_143657890(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_143655d10(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b79b98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b79b98)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143673e90)), ((uint64_t)(sub_143673ec0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b7995f = sub_143673ed0();
        *(uint64_u *)&g_146b799bb = sub_14365b3e0();
        *(uint64_u *)&g_146b79a7f = sub_141c39020();
        *(uint64_u *)&g_146b79b1b = sub_141c39020();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a8d6f0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_143657890(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_143655df0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b79ed0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b79ed0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143672c20)), ((uint64_t)(sub_143672c50)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b79bf9 = sub_143672c60();
        *(uint64_u *)&g_146b79c55 = sub_14365cfe0();
        *(uint64_u *)&g_146b79d19 = sub_141beb3c0();
        *(uint64_u *)&g_146b79db5 = sub_141beb3c0();
        *(uint64_u *)&g_146b79e51 = sub_141beb3c0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a8d6f0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_143657890(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_143655ed0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7a168));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7a168)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436719c0)), ((uint64_t)(sub_1436719f0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b79f33 = sub_143671a00();
        *(uint64_u *)&g_146b79f8f = sub_14365c2b0();
        *(uint64_u *)&g_146b7a053 = sub_141d3ff90();
        *(uint64_u *)&g_146b7a0ef = sub_141d3ff90();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a8d6f0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_143657890(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_143655fb0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7a400));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7a400)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436716c0)), ((uint64_t)(sub_1436716f0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b7a1c7 = sub_143671700();
        *(uint64_u *)&g_146b7a223 = sub_14365fbf0();
        *(uint64_u *)&g_146b7a2e7 = sub_143667b90();
        *(uint64_u *)&g_146b7a383 = sub_143667b90();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a8d6f0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_143657890(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_143656090(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7a698));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7a698)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436713c0)), ((uint64_t)(sub_1436713f0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b7a45f = sub_143671400();
        *(uint64_u *)&g_146b7a4bb = sub_1436592d0();
        *(uint64_u *)&g_146b7a57f = sub_141cbb960();
        *(uint64_u *)&g_146b7a61b = sub_141cbb960();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a8d6f0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_143657890(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_143656170(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7a930));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7a930)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143670110)), ((uint64_t)(sub_143670140)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b7a6f7 = sub_143670150();
        *(uint64_u *)&g_146b7a753 = sub_143660920();
        *(uint64_u *)&g_146b7a817 = sub_143670160();
        *(uint64_u *)&g_146b7a8b3 = sub_143670160();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a8d6f0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_143657890(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_143656250(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7abc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7abc8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14366fe10)), ((uint64_t)(sub_14366fe40)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b7a98f = sub_14366fe50();
        *(uint64_u *)&g_146b7a9eb = sub_143662810();
        *(uint64_u *)&g_146b7aaaf = sub_143668e10();
        *(uint64_u *)&g_146b7ab4b = sub_143668e10();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a8d6f0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_143657890(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_143656330(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7ae60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7ae60)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14366fb10)), ((uint64_t)(sub_14366fb40)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b7ac27 = sub_14366fb50();
        *(uint64_u *)&g_146b7ac83 = sub_14366d650();
        *(uint64_u *)&g_146b7ad47 = sub_141c39030();
        *(uint64_u *)&g_146b7ade3 = sub_141c39030();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a8d6f0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_143657890(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_143656410(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7b0f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7b0f8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14366f810)), ((uint64_t)(sub_14366f840)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b7aebf = sub_14366f850();
        *(uint64_u *)&g_146b7af1b = sub_14366d650();
        *(uint64_u *)&g_146b7afdf = sub_141c39030();
        *(uint64_u *)&g_146b7b07b = sub_141c39030();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a8d6f0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_143657890(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1436564f0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7b390));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7b390)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14366f510)), ((uint64_t)(sub_14366f540)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b7b157 = sub_14366f550();
        *(uint64_u *)&g_146b7b1b3 = sub_1436592d0();
        *(uint64_u *)&g_146b7b277 = sub_141cbb960();
        *(uint64_u *)&g_146b7b313 = sub_141cbb960();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a8d6f0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_143657890(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1436565d0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7b628));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7b628)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14366d600)), ((uint64_t)(sub_14366d630)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b7b3ef = sub_14366d640();
        *(uint64_u *)&g_146b7b44b = sub_14366d650();
        *(uint64_u *)&g_146b7b50f = sub_141c39030();
        *(uint64_u *)&g_146b7b5ab = sub_141c39030();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a8d6f0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_143657890(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1436566b0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7b8c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7b8c0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14366b6f0)), ((uint64_t)(sub_14366b720)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b7b687 = sub_14366b730();
        *(uint64_u *)&g_146b7b6e3 = sub_14366b740();
        *(uint64_u *)&g_146b7b7a7 = sub_14366b750();
        *(uint64_u *)&g_146b7b843 = sub_14366b750();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a8d6f0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_143657890(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_143656790(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7bb58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7bb58)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14366a4a0)), ((uint64_t)(sub_14366a4d0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b7b91f = sub_14366a4e0();
        *(uint64_u *)&g_146b7b97b = sub_14365a560();
        *(uint64_u *)&g_146b7ba3f = sub_14366a4f0();
        *(uint64_u *)&g_146b7badb = sub_14366a4f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a8d6f0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_143657890(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_143656870(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7bdf0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7bdf0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14366a060)), ((uint64_t)(sub_14366a090)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b7bbb7 = sub_14366a0a0();
        *(uint64_u *)&g_146b7bc13 = sub_143662810();
        *(uint64_u *)&g_146b7bcd7 = sub_143668e10();
        *(uint64_u *)&g_146b7bd73 = sub_143668e10();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a8d6f0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_143657890(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_143656950(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7c088));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7c088)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143668dc0)), ((uint64_t)(sub_143668df0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b7be4f = sub_143668e00();
        *(uint64_u *)&g_146b7beab = sub_143662810();
        *(uint64_u *)&g_146b7bf6f = sub_143668e10();
        *(uint64_u *)&g_146b7c00b = sub_143668e10();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a8d6f0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_143657890(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_143656a30(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7c320));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7c320)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143667b40)), ((uint64_t)(sub_143667b70)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b7c0e7 = sub_143667b80();
        *(uint64_u *)&g_146b7c143 = sub_14365fbf0();
        *(uint64_u *)&g_146b7c207 = sub_143667b90();
        *(uint64_u *)&g_146b7c2a3 = sub_143667b90();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a8d6f0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_143657890(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_143656b10(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7c5b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7c5b8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436668d0)), ((uint64_t)(sub_143666900)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b7c37f = sub_143666910();
        *(uint64_u *)&g_146b7c3db = sub_1436592d0();
        *(uint64_u *)&g_146b7c49f = sub_141cbb960();
        *(uint64_u *)&g_146b7c53b = sub_141cbb960();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a8d6f0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_143657890(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_143656bf0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7c850));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7c850)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143665650)), ((uint64_t)(sub_143665680)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b7c617 = sub_143665690();
        *(uint64_u *)&g_146b7c673 = sub_1436617e0();
        *(uint64_u *)&g_146b7c737 = sub_1436656a0();
        *(uint64_u *)&g_146b7c7d3 = sub_1436656a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a8d6f0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_143657890(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_143656cd0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7cae8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7cae8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143663c20)), ((uint64_t)(sub_143663c50)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b7c8af = sub_143663c60();
        *(uint64_u *)&g_146b7c90b = sub_14365ed40();
        *(uint64_u *)&g_146b7c9cf = sub_141cbb970();
        *(uint64_u *)&g_146b7ca6b = sub_141cbb970();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a8d6f0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_143657890(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_143656db0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7cc80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7cc80)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436636c0)), ((uint64_t)(sub_1436636f0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b7cb7f = sub_143663700();
        *(uint64_u *)&g_146b7cbdb = sub_1436617e0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141aceef0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_143657890(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_143656e70(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7cdd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7cdd0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436627c0)), ((uint64_t)(sub_1436627f0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b7ccd3 = sub_143662800();
        *(uint64_u *)&g_146b7cd2f = sub_143662810();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141aceef0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_143657890(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_143656f30(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7cf20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7cf20)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143662660)), ((uint64_t)(sub_143662690)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b7ce23 = sub_1436626a0();
        *(uint64_u *)&g_146b7ce7f = sub_1436617e0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141aceef0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_143657890(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_143656ff0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7d070));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7d070)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143661790)), ((uint64_t)(sub_1436617c0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b7cf73 = sub_1436617d0();
        *(uint64_u *)&g_146b7cfcf = sub_1436617e0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141aceef0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_143657890(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1436570b0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7d1c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7d1c0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436608d0)), ((uint64_t)(sub_143660900)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b7d0c3 = sub_143660910();
        *(uint64_u *)&g_146b7d11f = sub_143660920();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141aceef0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_143657890(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_143657170(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7d310));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7d310)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14365fba0)), ((uint64_t)(sub_14365fbd0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b7d213 = sub_14365fbe0();
        *(uint64_u *)&g_146b7d26f = sub_14365fbf0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141aceef0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_143657890(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_143657230(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7d460));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7d460)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14365ecf0)), ((uint64_t)(sub_14365ed20)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b7d363 = sub_14365ed30();
        *(uint64_u *)&g_146b7d3bf = sub_14365ed40();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141aceef0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_143657890(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1436572f0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7d5b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7d5b0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14365de60)), ((uint64_t)(sub_14365de90)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b7d4b3 = sub_14365dea0();
        *(uint64_u *)&g_146b7d50f = sub_14365deb0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141aceef0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_143657890(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1436573b0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7d700));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7d700)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14365cf90)), ((uint64_t)(sub_14365cfc0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b7d603 = sub_14365cfd0();
        *(uint64_u *)&g_146b7d65f = sub_14365cfe0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141aceef0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_143657890(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_143657470(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7d850));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7d850)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14365c260)), ((uint64_t)(sub_14365c290)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b7d753 = sub_14365c2a0();
        *(uint64_u *)&g_146b7d7af = sub_14365c2b0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141aceef0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_143657890(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_143657530(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7d9a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7d9a0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14365b390)), ((uint64_t)(sub_14365b3c0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b7d8a3 = sub_14365b3d0();
        *(uint64_u *)&g_146b7d8ff = sub_14365b3e0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141aceef0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_143657890(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1436575f0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7daf0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7daf0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14365a510)), ((uint64_t)(sub_14365a540)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b7d9f3 = sub_14365a550();
        *(uint64_u *)&g_146b7da4f = sub_14365a560();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141aceef0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_143657890(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1436576b0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7dc40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7dc40)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143659280)), ((uint64_t)(sub_1436592b0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b7db43 = sub_1436592c0();
        *(uint64_u *)&g_146b7db9f = sub_1436592d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141aceef0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_143657890(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_143657770(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7dd90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7dd90)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143657830)), ((uint64_t)(sub_143657860)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b7dc93 = sub_143657870();
        *(uint64_u *)&g_146b7dcef = sub_143657880();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141aceef0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_143657890(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

struct class_146487fd0 *sub_143657830(void)
{
    struct class_146487fd0 *v1;

    v1 = (struct class_146487fd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        ((struct class_146487fd0 *)(v1))->ctor();
    }
    return v1;
}

void sub_143657860(uint64_t a1, struct class_146487fd0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146487fd0 *)(a2))->ctor(); return;
}

uint64_t sub_143657870(void)
{
    return sub_143655940();
}

uint64_t sub_143657880(void)
{
    return sub_143654ba0();
}

void sub_143657890(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_1404719c0;
    return;
}

struct class_146487fd0 *class_146487fd0::ctor()
{
    struct class_146487fd0 *self = this;
    ((struct class_1464844a0 *)((struct class_1464844a0 *)self))->ctor();
    self->f0x8_32 = 0;
    self->vt = ((struct class_146487fd0_vtbl *)((void *)&g_146487fd0));
    ((struct class_146484c40 *)((struct class_146484c40 *)&self->f0x10_64))->ctor();
    self->f0x10_64 = (uint64_t)&g_146486cb0;
    ((struct class_146485720 *)((struct class_146485720 *)((uint64_t)self + 80)))->ctor();
    *(uint128_u *)(((char *)((void *)self)) + 104) = 0;
    return self;
}

struct class_146485720 *class_146485720::ctor()
{
    this->vt = ((struct class_146485720_vtbl *)((void *)&g_146485720));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    return this;
}

struct class_146485720 *class_146485720::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14659e650 *class_146485720__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b76c28));
}

void class_146485720::vf2(struct s_1400763f0_34 *a2, void *a3)
{
    struct s_14110e510_0 *v1;
    void *v2, *v11;
    uint32_t v3, v7, v12, v16;
    uint64_t v4, v5, v6, v8, v9, v10, v13, v14, v15, v17, v18, v19;
    uint8_t local_b228[32];
    uint8_t local_b208[32];
    uint8_t local_b1e8[32];
    uint8_t local_b1c8[88];
    uint8_t local_b170[16];
    uint8_t local_b160[48];
    uint8_t local_b130[2472];
    uint8_t local_a788[2520];
    uint8_t local_9db0[2520];
    uint8_t local_93d8[2520];
    uint8_t local_8a00[2520];
    uint8_t local_8028[2520];
    uint8_t local_7650[2520];
    uint8_t local_6c78[2520];
    uint8_t local_62a0[2520];
    uint8_t local_58c8[2520];
    uint8_t local_4ef0[2520];
    uint8_t local_4518[2520];
    uint8_t local_3b40[2520];
    uint8_t local_3168[2520];
    uint8_t local_2790[2520];
    uint8_t local_1db8[2520];
    uint8_t local_13e0[2520];
    uint8_t local_a08[2520];

    __chkstk();
    v1 = (struct s_14110e510_0 *)sub_144f96a30(a2->f0x88_64);
    if (v1 == NULL) {
        ((struct class_146484690 *)((struct class_146484690 *)local_b1c8))->ctor();
        sub_1450e0be0(a2, local_b1c8);
        sub_14110e510(((struct class_146484690 *)(local_b1c8)), ((void *)(this->f0x10_64)), 0, this->f0xc_32);
        *(uint32_u *)local_b170 = 0;
        *(uint32_u *)&local_b170[8] = 18;
        sub_1455c0920(((struct s_1455c0920_0 *)(local_b160)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_a788)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_9db0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_93d8)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_8a00)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_8028)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_7650)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_6c78)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_62a0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_58c8)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_4ef0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_4518)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_3b40)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_3168)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_2790)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_1db8)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_13e0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_a08)));
        *(uint32_u *)&local_b170[12] = 18;
        v2 = ((char *)((void *)this)) + 8;
        *(v256_u *)local_b208 = *(v256_u *)a3;
        sub_143657d60(((struct s_1400b8f40_32 *)(local_b170)), a2, ((struct s_1400095e0_32 *)(v2)), ((uint64_t)(local_b208)));
        sub_1450e0bd0(a2);
        v3 = *(uint32_u *)&local_b170[12];
        if (v3 == 0) {
            ((struct class_146484690 *)((struct class_146484690 *)local_b1c8))->dtor();
            return;
        }
        v4 = (uint64_t)local_b228 + (uint64_t)v3 * 2520 + 200;
        v5 = (uint64_t)local_b160;
        v6 = (uint64_t)local_b130;
        do {
            *(uint64_u *)(v5 + 2416) = 8;
            *(uint64_u *)(v5 + 2392) = 2;
            v7 = *(uint32_u *)(v5 + 12);
            if (v7 == 0) goto continue_b13;
            v8 = ((uint64_t)v7 << 7) + ((uint64_t)v7 << 2);
            v9 = 0;
            do {
                v10 = v6 + v9;
                *(uint64_u *)(v10 - 4) = 8;
                *(uint64_u *)(v10 - 28) = 2;
                v9 = v9 + 132;
            } while (v8 != v9);
        continue_b13:
            *(uint64_u *)(v5 + 8) = 18;
            v5 = v5 + 2520;
            v6 = v6 + 2520;
        } while (v5 != v4);
        ((struct class_146484690 *)((struct class_146484690 *)local_b1c8))->dtor();
    } else {
        sub_14110e510(v1, ((void *)(this->f0x10_64)), 0, this->f0xc_32);
        *(uint32_u *)local_b170 = 0;
        *(uint32_u *)&local_b170[8] = 18;
        sub_1455c0920(((struct s_1455c0920_0 *)(local_b160)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_a788)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_9db0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_93d8)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_8a00)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_8028)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_7650)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_6c78)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_62a0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_58c8)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_4ef0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_4518)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_3b40)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_3168)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_2790)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_1db8)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_13e0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_a08)));
        *(uint32_u *)&local_b170[12] = 18;
        v11 = ((char *)((void *)this)) + 8;
        *(v256_u *)local_b1e8 = *(v256_u *)a3;
        sub_143657d60(((struct s_1400b8f40_32 *)(local_b170)), a2, ((struct s_1400095e0_32 *)(v11)), ((uint64_t)(local_b1e8)));
        sub_143658580(((struct s_14005bce0_47 *)(v1)));
        sub_14203eab0(v1);
        v12 = *(uint32_u *)&local_b170[12];
        if (v12 == 0) {
            return;
        }
        v13 = (uint64_t)local_b228 + (uint64_t)v12 * 2520 + 200;
        v14 = (uint64_t)local_b160;
        v15 = (uint64_t)local_b130;
        do {
            *(uint64_u *)(v14 + 2416) = 8;
            *(uint64_u *)(v14 + 2392) = 2;
            v16 = *(uint32_u *)(v14 + 12);
            if (v16 == 0) goto continue_143657b49;
            v17 = ((uint64_t)v16 << 7) + ((uint64_t)v16 << 2);
            v18 = 0;
            do {
                v19 = v15 + v18;
                *(uint64_u *)(v19 - 4) = 8;
                *(uint64_u *)(v19 - 28) = 2;
                v18 = v18 + 132;
            } while (v17 != v18);
        continue_143657b49:
            *(uint64_u *)(v14 + 8) = 18;
            v14 = v14 + 2520;
            v15 = v15 + 2520;
        } while (v14 != v13);
    }
    return;
}

void sub_143657d60(struct s_143657d60_0 *a1, void *a2, struct s_143657d60_2 *a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v25, v35, v36, v44, v48, v49, v62, v63, v67, v76, v80, v97, v98, v99, v104, v107, v108;
    uint64_t v2, v3, v5, v8, v9, v10, v12, v13, v22, v23, v28, v29, v30, v32, v33, v34, v37, v39, v40,
        v41, v43, v45, v46, v47, v50, v53, v56, v57, v58, v59, v60, v64, v66, v69, v70, v81, v82, v83,
        v87, v88, v100, v101, v102, v103, v109, v110, v111, v112, v113, v114;
    void *v4, *v14, *v24, *v38, *v42, *v51, *v65, *v86, *v105;
    v256_t v6, v7, v11, v15, v16, v17, v18, v19, v21, v68, v71, v72, v73, v74, v75, v84, v85, v89, v90,
        v91, v92, v93, v94, v96;
    uint128_t v20, v77, v78, v79, v95;
    struct s_1455c0950_0 *v26, *v27;
    struct s_143657d60_34 *v31;
    struct s_1436585d0_0 *v52;
    struct s_143658650_0 *v54;
    int32_t v55, v61;
    struct s_1436585d0_0 *v106;
    uint8_t local_148[112];
    uint32_t local_d4;
    uint8_t local_d0[24];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm11;
    local_68 = xmm10;
    local_78 = xmm9;
    local_88 = xmm8;
    local_98 = xmm7;
    local_a8 = xmm6;
    v1 = a3->f0x4_32;
    *(uint64_u *)&local_148[104] = a4;
    *(ptr_u *)&local_148[80] = a2;
    *(ptr_u *)&local_148[88] = a3;
    *(uint64_u *)&local_b8[8] = v1;
    if (v1 == 0) {
        *(uint128_t *)local_b8 = 0;
        v2 = (uint64_t)local_148;
        v3 = (uint64_t)local_b8;
        v4 = NULL;
    } else {
        v5 = (uint64_t)v1 << 2;
        v4 = (void *)sub_144d9c140(4, v5);
        v6 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v7 = v_eq32x8(v6, v6);
        v8 = (uint64_t)v1 + 0x3fffffffffffffff;
        v9 = v8 & 0x3fffffffffffffff;
        v10 = v9 - ((uint32_t)v8 & 7) + 8;
        v11 = or256(v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v12 = 0;
        v13 = 0;
        do {
            v14 = ((char *)(v4)) + v12;
            v12 = v12 + 32;
            xmm10 = (uint64_t)v14 + 16;
            v15 = v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0);
            v16 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v14 + 24), (uint128_t)((uint64_t)v14 + 28), 0, 2), v_shuffle64x2(xmm10, (uint128_t)((uint64_t)v14 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v14 + 8), (uint128_t)((uint64_t)v14 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v14, (uint128_t)((uint64_t)v14 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v7);
            v18 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v15, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v15, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)));
            v19 = xor256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), v7);
            v20 = (((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17)));
            v21 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v20, v20, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v13,   v4,   0,   trunc128_256(v21),   0,   extract128_256(v21, 128));
            v13 = v13 + 8;
        } while (v10 != v13);
        v22 = *(uint64_u *)&local_b8[8];
        v23 = (int64_t)(int32_t)((uint32_t)(v22 << 1) * 9) << 4;
        __chkstk();
        v2 = (uint64_t)local_148 - v23;
        *(uint128_t *)v2 = 0;
        v24 = (void *)sub_144d9c140(4, v5);
        *(ptr_u *)(v2 + 8) = v24;
        if (v24 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)v2 = v22;
        memcpy(v24, v4, v5);
        a3 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_148[88]));
        *(uint32_u *)(v2 + 4) = v22;
        v3 = v2;
    }
    v25 = a1->f0xc_32;
    v26 = ((struct s_140006c10_32 *)(((char *)((void *)a1)) + 16));
    if (v25 != 0) {
        v27 = v26;
        v28 = (uint64_t)v25 * 2520;
        do {
            sub_1455c0950(v27);
            v27 = ((struct s_140006c10_32 *)(((char *)((void *)v27)) + 2520));
            v28 = v28 - 2520;
        } while (v28 != 0);
    }
    v29 = ((uint64_t)(sub_144f96a30(*(uint64_u *)(*(uint64_u *)&local_148[80] + 136))));
    v30 = *(uint64_u *)&local_b8[8];
    a1->f0x0_32 = 0;
    if ((uint32_t)v30 == 0) {
        v31 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_148[104]));
        v32 = v3 + 16;
        v33 = 1;
    } else {
        v34 = v30 << 2;
        *(uint64_u *)&local_148[72] = v29;
        *(ptr_u *)&local_148[96] = v26;
        *(uint64_u *)&local_148[40] = v34;
        *(uint64_u *)&local_148[48] = v34 - 4;
        *(v256_u *)local_148 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v35 = 0;
        v36 = 1;
        do {
            v37 = v35;
            v38 = *(ptr_u *)(a3->f0x8_64 + (v37 << 3));
            if (__builtin_expect(!!(v38 != NULL), 0)) {
                v39 = v37 * 2520;
                v40 = *(uint64_u *)&local_148[72];
                *(ptr_u *)(((char *)((void *)v26)) + v39) = v38;
                if (v40 != 0) {
                    *(uint64_u *)&local_d0[16] = v39;
                    sub_1455c0990(((struct s_14007cb10_16 *)(*(uint64_u *)&local_148[72])), v35);
                    v39 = *(uint64_u *)&local_d0[16];
                }
                v41 = v39 + (uint64_t)v26;
                if (*(uint32_u *)(v41 + 12) == 0) {
                    v42 = *(ptr_u *)v38;
                    v43 = *(uint64_u *)&local_148[80];
                    *(uint64_u *)&local_d0[16] = v41;
                    VTCALL(v42, 4)(v38, v43, a1);
                    if (*(uint32_u *)(*(uint64_u *)&local_d0[16] + 12) == 0) {
                        v44 = *(uint64_u *)&local_b8[8];
                    } else {
                        if (__builtin_expect(!!(v36 != 0), 1)) {
                            *(uint32_u *)&local_b8[4] = v36;
                            v45 = (uint64_t)v36 << 4;
                            v46 = 0;
                            do {
                                v47 = v3 + v46;
                                v48 = *(uint32_u *)(v47 + 4);
                                if (v48 > a1->f0x0_32) goto continue_1436580e0;
                                v49 = *(uint32_u *)&local_b8[4];
                            L_b60:
                                if (v49 == 0) goto L_b66;
                                v50 = v49;
                                goto L_b62;
                            continue_1436580e0:
                                v51 = *(ptr_u *)(v47 + 8);
                                v52 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_d0[16]));
                                v53 = v2 - 16;
                                *(ptr_u *)v53 = v51;
                                sub_1436585d0(v52, &local_d4, 0, v48, __unset(stack_28));
                                v46 = v46 + 16;
                                *(uint32_u *)(((char *)(v51)) + ((uint64_t)a1->f0x0_32 << 2)) = local_d4;
                                v54 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_d0[16]));
                            } while (v45 != v46);
                            v55 = *(uint32_u *)&local_b8[4];
                            v44 = *(uint64_u *)&local_b8[8];
                            *(uint64_u *)&local_148[56] = (uint32_t)(v55 > 0 ? v55 : 0);
                            if (__builtin_expect(!!(v55 < 1), 1)) {
                                v26 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_148[96]));
                                v36 = v55;
                                goto continue_b48;
                            }
                            *(ptr_u *)&local_d0[8] = v4;
                            v56 = 0;
                            v57 = (uint32_t)v55;
                            do {
                                *(uint64_u *)&local_148[64] = v56;
                                v58 = v3 + (v56 << 4);
                                v59 = v58 + 4;
                                v60 = v58 + 8;
                                v61 = (uint32_t)sub_143658650(v54, *(uint32_u *)v59, ((void *)(*(uint64_u *)v60)));
                                v62 = v57 + (uint32_t)(v61 < 2 ? 1 : v61) - 1;
                                if (__builtin_expect(!!((uint32_t)v57 == v62), 0)) {
                                    v36 = v62;
                                    goto continue_b23;
                                }
                                *(uint32_u *)&local_b8[4] = v62;
                                v63 = 1;
                                do {
                                    *(uint32_u *)&local_d0[4] = v63;
                                    *(uint64_u *)&local_148[32] = v57;
                                    v64 = v3 + ((uint64_t)(uint32_t)v57 << 4);
                                    *(uint128_t *)v64 = 0;
                                    v65 = (void *)sub_144d9c140(4, *(uint64_u *)&local_148[40]);
                                    v66 = v64 + 4;
                                    v67 = *(uint32_u *)v66;
                                    if (__builtin_expect(!!(v67 != 0), 0)) {
                                        memcpy(v65, ((void *)(*(uint64_u *)(v64 + 8))), (uint64_t)v67 << 2);
                                    }
                                    v68 = *(v256_u *)local_148;
                                    v69 = v64 + 8;
                                    v70 = *(uint64_u *)v69;
                                    v71 = concat256_128(__clobbered_ymm10h, xmm10);
                                    v72 = v_eq32x8(v71, v71);
                                    if (__builtin_expect(!!(v70 != 0), 0)) {
                                        sub_144d9c130(v70);
                                        v73 = *(v256_u *)local_148;
                                        v74 = concat256_128(__clobbered_ymm10h, trunc128_256(v72));
                                        v75 = v_eq32x8(v74, v74);
                                        v76 = *(uint64_u *)&local_b8[8];
                                        v77 = trunc128_256(v73);
                                        v78 = extract128_256(v73, 128);
                                        xmm10 = trunc128_256(v75);
                                        v79 = extract128_256(v75, 128);
                                    } else {
                                        v76 = *(uint64_u *)&local_b8[8];
                                        v77 = trunc128_256(v68);
                                        v78 = extract128_256(v68, 128);
                                        xmm10 = trunc128_256(v72);
                                        v79 = extract128_256(v72, 128);
                                    }
                                    *(ptr_u *)v69 = v65;
                                    *(uint32_u *)v64 = v76;
                                    v80 = *(uint32_u *)v66;
                                    if (v80 != v76) {
                                        v81 = (uint64_t)v80 << 2;
                                        v82 = *(uint64_u *)&local_148[48] - v81;
                                        v83 = ((v82 >> 2) + 8) & 0xfffffffffffffff8;
                                        v84 = concat256_128(v78, v77);
                                        v85 = or256(v84, v_lshr64x4(v_shuffle64x4(zext256_64(v82), zext256_64(v82), 0, 0, 0, 0), 2));
                                        v86 = ((char *)(v65)) + v81;
                                        v87 = 0;
                                        do {
                                            v88 = v87 + 8;
                                            v89 = v_shuffle64x4(zext256_64(v87), zext256_64(v87), 0, 0, 0, 0);
                                            v90 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v86 + 24), (uint128_t)((uint64_t)v86 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v86 + 16), (uint128_t)((uint64_t)v86 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v86 + 8), (uint128_t)((uint64_t)v86 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v86, (uint128_t)((uint64_t)v86 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                            v91 = concat256_128(v79, xmm10);
                                            v92 = xor256(v91, v_shuffle64x4(v90, v90, 0, 2, 1, 3));
                                            v93 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v84, or256(v89, v256(0x7, 0x6, 0x5, 0x4))), v85)), v_truncsats32to16x8(v_sgt64x4(xor256(v84, or256(v89, v256(0x3, 0x2, 0x1, 0x0))), v85)));
                                            v94 = xor256(v91, v_shuffle64x4(v93, v93, 0, 2, 1, 3));
                                            v95 = (((uint128_t)v_truncsats32to16x4(extract128_256(v94, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v94))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v92, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v92)));
                                            v96 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v95, v95, 0, 2, 1, 3)), 31);
                                            __unknown("unlifted vpmaskmovd mem=rw",   v86,   trunc128_256(v96),   0,   extract128_256(v96, 128),   0);
                                            v86 = ((char *)(v86)) + 32;
                                            v87 = v88;
                                        } while (v83 != v87);
                                    }
                                    v97 = *(uint64_u *)&local_148[32];
                                    v98 = *(uint64_u *)&local_b8[8];
                                    *(uint32_u *)v66 = v98;
                                    v99 = v97 + 1;
                                    if (__builtin_expect(!!(a1->f0x0_32 == 0), 0)) {
                                        v100 = v98;
                                        v101 = 0;
                                    } else {
                                        if (*(uint64_u *)&local_148[64] >= v99) {
                                            v4 = *(ptr_u *)&local_d0[8];
                                            v49 = v99;
                                            goto L_b60;
                                        }
                                        v4 = *(ptr_u *)&local_d0[8];
                                        v102 = 0;
                                        do {
                                            if (v102 >= *(uint32_u *)v66) {
                                                v49 = v99;
                                                goto L_b60;
                                            }
                                            if (v102 >= *(uint32_u *)v59) {
                                                v49 = v99;
                                                goto L_b60;
                                            }
                                            v103 = v102 << 2;
                                            *(uint32_u *)(*(uint64_u *)v69 + v103) = *(uint32_u *)(*(uint64_u *)v60 + v103);
                                            v102 = v102 + 1;
                                            v101 = a1->f0x0_32;
                                        } while (v102 < v101);
                                        v100 = *(uint32_u *)v66;
                                    }
                                    v104 = *(uint32_u *)&local_d0[4];
                                    if ((uint32_t)v100 > (uint32_t)v101) goto continue_1436583af;
                                    v4 = *(ptr_u *)&local_d0[8];
                                    v49 = v99;
                                    goto L_b60;
                                continue_1436583af:
                                    v105 = *(ptr_u *)v69;
                                    v106 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_d0[16]));
                                    *(ptr_u *)v53 = v105;
                                    sub_1436585d0(v106, local_d0, v104, v100, __unset(stack_28));
                                    v107 = *(uint32_u *)&local_b8[4];
                                    *(uint32_u *)(((char *)(v105)) + ((uint64_t)a1->f0x0_32 << 2)) = *(uint32_u *)local_d0;
                                    v57 = v99;
                                    v63 = v104 + 1;
                                } while (v99 != v107);
                                v36 = v107;
                            continue_b23:
                                v4 = *(ptr_u *)&local_d0[8];
                                a3 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_148[88]));
                                v26 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_148[96]));
                                v44 = *(uint64_u *)&local_b8[8];
                                v56 = *(uint64_u *)&local_148[64] + 1;
                                v54 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_d0[16]));
                                v57 = v36;
                            } while (v56 != *(uint64_u *)&local_148[56]);
                            goto continue_b48;
                        }
                        v36 = 0;
                        v44 = *(uint64_u *)&local_b8[8];
                    }
                    goto continue_b48;
                }
            }
            v44 = *(uint64_u *)&local_b8[8];
        continue_b48:
            v108 = a1->f0x0_32 + 1;
            a1->f0x0_32 = v108;
            v35 = v108;
        } while (v35 < v44);
        v31 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_148[104]));
        if (v36 == 0) goto L_b66;
        v33 = v36;
        v32 = (v33 << 4) + v3;
    }
    v109 = v3;
    do {
        v110 = v31->f0x0_64;
        v111 = v31->f0x8_64;
        if (v110 == 0) {
            ((fn_t)v111)(v109);
        } else {
            ((fn_t)v111)(v110, v109);
        }
        v109 = v109 + 16;
    } while (v109 != v32);
    v50 = (uint32_t)v33;
L_b62:
    v112 = (v50 << 4) + v3;
    do {
        *(uint32_u *)(v3 + 4) = 0;
        v113 = v3 + 8;
        v114 = *(uint64_u *)v113;
        if (v114 != 0) {
            sub_144d9c130(v114);
        }
        *(uint32_u *)v3 = 0;
        *(uint64_u *)v113 = 0;
        v3 = v3 + 16;
    } while (v3 != v112);
L_b66:
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    return;
}

uint64_t sub_143658580(struct s_143658580_0 *a1)
{
    *(uint128_u *)(((char *)((void *)a1)) + 64) = 0;
    a1->f0x50_64 = 0xffffffff00000000;
    return 0xffffffff00000000;
}

struct class_146484690 *class_146484690::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

void sub_1436585d0(struct s_1436585d0_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    uint32_t v2, v3, v5, v7;
    struct s_1436585d0_32 *v4;
    uint64_t v6;

    v1 = (void *)a5;
    v2 = a1->f0xc_32;
    if (v2 <= a3) {
        v3 = 0;
        *(uint32_u *)a2 = v3;
        return;
    }
    v4 = ((struct s_140d0b190_32 *)(((char *)((void *)a1)) + 16));
    v5 = 0xffffffff;
    v6 = v2;
    do {
        if ((uint8_t)sub_1436586a0(v4, a4, v1) == 0) goto continue_b4;
        v7 = v5 + 1;
        if (v7 == a3) {
            v3 = v4->f0x0_32;
            *(uint32_u *)a2 = v3;
            return;
        }
        v5 = v7;
    continue_b4:
        v4 = ((struct s_140d0b190_32 *)(((char *)((void *)v4)) + 132));
        v6 = v6 - 1;
    } while (v6 != 0);
    v3 = 0;
    *(uint32_u *)a2 = v3;
    return;
}

int32_t sub_143658650(struct s_143658650_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2;
    struct s_1436586a0_0 *v3;
    uint64_t v4;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = ((struct s_140d0b190_32 *)(((char *)((void *)a1)) + 16));
        v2 = 0;
        v4 = v1;
        do {
            v2 = v2 + (uint8_t)sub_1436586a0(v3, a2, a3);
            v3 = ((struct s_140d0b190_32 *)(((char *)((void *)v3)) + 132));
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    return v2;
}

int8_t sub_1436586a0(struct s_1436586a0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v5, v6, v7, v11, v12, v13;
    uint64_t v2, v3, v8, v9;
    void *v4, *v10;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        do {
            v4 = ((char *)((void *)a1)) + v3;
            v5 = *(uint32_u *)(((char *)(v4)) + 12);
            if (v5 < a2 && *(uint32_u *)(((char *)(a3)) + ((uint64_t)v5 << 2)) != *(uint32_u *)(((char *)(v4)) + 16)) {
                return 0;
            }
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    v6 = a1->f0x20_32;
    if (v6 == 0) {
        return 1;
    }
    v8 = ((uint64_t)v6 << 2) + ((uint64_t)v6 << 3);
    v7 = a1->f0x0_32;
    v9 = 0;
    do {
        v10 = ((char *)((void *)a1)) + v9;
        v11 = *(uint32_u *)(((char *)(v10)) + 36);
        if (v11 >= a2) goto continue_b12;
        v12 = *(uint32_u *)(((char *)(v10)) + 40);
        if (v12 != 0 && *(uint32_u *)(((char *)(a3)) + ((uint64_t)v11 << 2)) != v12) goto continue_b12;
        v13 = *(uint32_u *)(((char *)(v10)) + 44);
        if (v13 == 0 || v7 == v13) {
            return 0;
        }
    continue_b12:
        v9 = v9 + 12;
    } while (v8 != v9);
    return 1;
}

void class_146485720::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    this->vt = ((struct class_146485720_vtbl *)((void *)&g_146485720));
    v1 = this->f0xc_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(this->f0x10_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0xc_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    this->f0xc_32 = 0;
    v5 = this->f0x10_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}

struct class_146484c40 *sub_143658790(struct class_146484c40 *a1, uint32_t a2)
{
    ((struct class_146484c40 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 64);
    }
    return a1;
}

int8_t class_146484c40__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x91bfffd6) | (a2 == 0xe90a7b79);
}

void *class_146484c40__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xe90a7b79;
    return a2;
}

void *sub_1436587f0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x91bfffd6;
    return a2;
}

struct class_14659e650 *class_146486cb0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b78988));
}

void class_146484c40::vf15()
{
    struct s_143658810_32 *v1;
    uint32_t v2;
    void *v3;
    int32_t v4;

    if (this->f0x28_16 == 0) {
        return;
    }
    v1 = ((struct s_1400682f0_33 *)(((char *)((void *)this)) + 24));
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8);
        if (v3 != NULL) {
            VCALL(v3, 15)(v3);
        }
        v4 = v2 + 1;
        if (v4 < v1->f0x10_16) {
            v2 = v4;
        } else {
            v2 = 0;
            v1 = NULL;
        }
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    return;
}

void class_146484c40::vf16()
{
    struct s_143658870_32 *v1;
    uint32_t v2;
    void *v3;
    int32_t v4;

    if (this->f0x28_16 == 0) {
        return;
    }
    v1 = ((struct s_1400682f0_33 *)(((char *)((void *)this)) + 24));
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8);
        if (v3 != NULL) {
            VCALL(v3, 16)(v3);
        }
        v4 = v2 + 1;
        if (v4 < v1->f0x10_16) {
            v2 = v4;
        } else {
            v2 = 0;
            v1 = NULL;
        }
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    return;
}

void class_146484c40::dtor()
{
    void *v1, *v6;
    uint16_t v2;
    uint64_t v3, v4, v5;

    this->vt = ((struct class_146484c40_vtbl *)((void *)&g_146484c40));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = this->f0x28_16;
    if (v2 == 0) {
        if (this->f0x2a_16 != 0) {
            v3 = this->f0x20_64;
            if (v3 != 0) {
                sub_144d9c130(v3); return;
            }
        }
        return;
    }
    v4 = (uint32_t)v2 << 4;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(this->f0x20_64 + v5 + 8);
        if (v6 != NULL) {
            VCALL(v6, 0)(v6, 1);
        }
        v5 = v5 + 16;
    } while (v4 != v5);
    if (this->f0x2a_16 != 0) {
        v3 = this->f0x20_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}

struct class_146484c40 *class_146484c40::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_14659e650 *class_146484c40__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b78b80));
}

int8_t class_146484620__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x71b753d2) | (a2 == 0x863ddd8d);
}

void *class_146484620__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x863ddd8d;
    return a2;
}

struct class_14659e650 *class_146484620__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b72ec8));
}

struct class_146487fd0 *class_146487fd0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}

void *sub_143658a00(struct s_143658a00_0 *a1, void *a2)
{
    *(uint64_u *)a2 = a1->f0x18_64;
    return a2;
}

void class_146487fd0::vf2()
{
    sub_143658d70(((struct s_143658b40_0 *)(((char *)((void *)this)) + 16)), ((struct s_14004cb50_0 *)(((char *)((void *)this)) + 80))); return;
}

int8_t class_146487fd0__vf5(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xbf92fe32) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x71b753d2) | (a2 == 0x781699ad);
    }
    return v1;
}

void *class_146487fd0__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xbf92fe32;
    return a2;
}

void *sub_143658a50(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x781699ad;
    return a2;
}

struct class_14659e650 *class_146487fd0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b7dd90));
}

uint64_t class_146487fd0::vf9()
{
    return sub_143658aa0(this, 0, 0);
}

uint64_t sub_143658a80(void *a1, uint64_t a2)
{
    return class_146484c40__vf18((struct class_146484c40 *)((uint64_t)a1 + 16), a2);
}

void sub_143658a90(void *a1)
{
    ((struct class_146484c40 *)((struct class_146484c40 *)((uint64_t)a1 + 16)))->vf17(); return;
}

uint64_t sub_143658aa0(struct class_146487fd0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v3, v4;
    void *v2;
    uint8_t local_58[16];
    uint8_t local_48[32];

    *(uint128_t *)local_58 = 0;
    if (a2 != 0) {
        v1 = (uint64_t)a2 << 2;
        v2 = (void *)sub_144d9c140(4, v1);
        *(ptr_u *)&local_58[8] = v2;
        if (v2 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)local_58 = a2;
        memcpy(v2, a3, v1);
        *(uint32_u *)&local_58[4] = a2;
    }
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    v3 = sub_143658b40(((struct s_143658b40_0 *)(((char *)((void *)a1)) + 16)), ((struct s_1400095e0_32 *)(local_58)), ((struct s_140007b80_0 *)(local_48)));
    *(uint32_u *)&local_58[4] = 0;
    v4 = *(uint64_u *)&local_58[8];
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    return v3;
}

uint64_t sub_143658b40(struct s_143658b40_0 *a1, struct s_143658b40_1 *a2, struct s_143658b40_2 *a3)
{
    uint8_t v1;
    void *v2, *v14, *v17, *v19, *v20;
    uint16_t v3;
    uint32_t v4, v9, v10, v15, v18;
    struct s_143658b40_32 *v5, *v12;
    uint64_t v6, v7, v8, v11, v13, v16, v21, v22, v23, v25, v26, v27;
    struct class_1464846e0 *v24;
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = a1->f0x38_8;
    if (a2->f0x4_32 <= v1) {
        return 0;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = a1->f0x28_16;
    if (__builtin_expect(!!(a1->f0x18_8 == 0), 0)) {
        if (v3 == 0) goto L_b22;
        v4 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v1 << 2));
        v5 = (struct s_143658b40_32 *)a1->f0x20_64;
        v6 = (uint32_t)v3 << 4;
        v7 = 0;
        while (*(uint32_u *)(((char *)((void *)v5)) + v7) != v4) {
            v7 = v7 + 16;
            if (v6 == v7) goto L_b22;
        }
        v8 = v3;
        v9 = v4;
    } else {
        if (v3 == 0) goto L_b22;
        v5 = (struct s_143658b40_32 *)a1->f0x20_64;
        v10 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v1 << 2));
        v11 = v3;
        v12 = v5;
        do {
            v13 = v11 >> 1;
            v14 = ((char *)((void *)v12)) + (v13 << 4);
            v15 = *(uint32_u *)v14;
            v11 = v15 >= v10 ? v13 : ~v13 + v11;
            v12 = (struct s_143658b40_32 *)(v15 < v10 ? (uint64_t)v14 + 16 : (uint64_t)v12);
        } while ((int64_t)v11 > 0);
        if ((uint64_t)v12 == ((uint32_t)v3 << 4) + (uint64_t)v5 || v12->f0x0_32 != v10) goto L_b22;
        v8 = v3;
        v9 = v10;
    }
    do {
        v16 = v8 >> 1;
        v17 = ((char *)((void *)v5)) + (v16 << 4);
        v18 = *(uint32_u *)v17;
        v8 = v18 >= v9 ? v16 : ~v16 + v8;
        v5 = (struct s_143658b40_32 *)(v18 < v9 ? (uint64_t)v17 + 16 : (uint64_t)v5);
    } while ((int64_t)v8 > 0);
    v19 = (void *)v5->f0x8_64;
    if (v19 != NULL) {
        v20 = *(ptr_u *)v19;
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v20, 5))(v19, 0x3cd06ff4, v20, v5)   != 0) {
            v21 = a3->f0x8_64;
            if (__builtin_expect(!!(v21 == 0), 1)) {
                return (uint64_t)v19;
            }
            v22 = a3->f0x0_64;
            if (v22 == 0) {
                v23 = ((fn_t)v21)(v19);
            } else {
                v23 = ((fn_t)v21)(v22, v19);
            }
            if ((uint8_t)v23 != 0) {
                return (uint64_t)v19;
            }
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 5))(v19, 0xe90a7b79)   != 0) {
            *(v256_u *)local_48 = *(v256_u *)a3;
            v19 = (void *)sub_143658b40(((struct s_143658b40_0 *)(v19)), a2, ((struct s_140007b80_0 *)(local_48)));
            if (__builtin_expect(!!(v19 != NULL), 0)) {
                return (uint64_t)v19;
            }
        }
    }
L_b22:
    v24 = (struct class_1464846e0 *)a1->f0x10_64;
    if (v24 == NULL) {
        return 0;
    }
    v19 = (void *)v24->vt->vf6(v24, a1, *(uint32_u *)(a2->f0x8_64 + ((uint64_t)a1->f0x38_8 << 2)));
    if (v19 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 5))(v19, 0x3cd06ff4)   != 0) {
        v25 = a3->f0x8_64;
        if (v25 == 0) {
            return (uint64_t)v19;
        }
        v26 = a3->f0x0_64;
        if (v26 == 0) {
            v27 = ((fn_t)v25)(v19);
        } else {
            v27 = ((fn_t)v25)(v26, v19);
        }
        if ((uint8_t)v27 != 0) {
            return (uint64_t)v19;
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 5))(v19, 0xe90a7b79)   != 0) {
        *(v256_u *)local_68 = *(v256_u *)a3;
        v19 = (void *)sub_143658b40(((struct s_143658b40_0 *)(v19)), a2, ((struct s_140007b80_0 *)(local_68)));
        return (uint64_t)v19;
    }
    return 0;
}

void sub_143658d70(struct s_143658d70_0 *a1, struct s_143658d70_1 *a2)
{
    uint8_t v1;
    void *v2, *v10, *v12, *v16;
    struct s_143658d70_32 *v3;
    struct class_1464846e0 *v4, *v5;
    int16_t v6;
    uint64_t v7, v8, v9, v11, v13;
    struct s_143658d70_33 *v14;
    uint32_t v15;
    int32_t v17;

    v1 = a1->f0x38_8;
    if (a2->f0xc_32 > v1) {
        v2 = *(ptr_u *)(a2->f0x10_64 + ((uint64_t)v1 << 3));
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 5))(v2, 0x882e14a8)   != 0) {
                v3 = (struct s_143658d70_32 *)VCALL(v2, 9)(v2);
                if (v3 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x725fc344)   != 0) {
                        v4 = (struct class_1464846e0 *)a1->f0x10_64;
                        if (v4 == NULL) {
                            v5 = (struct class_1464846e0 *)sub_144f97130(40);
                            if (v5 != NULL) {
                                v5->vt = ((struct class_1464846e0_vtbl *)((void *)&g_1464846e0));
                                v5->f0x8_8 = v3->f0x8_8;
                                v5->f0x10_64 = 0;
                                v5->f0x18_32 = 0;
                                v6 = v3->f0x18_16;
                                if (v6 != 0) {
                                    v7 = (uint64_t)v6 << 3;
                                    v5->f0x18_16 = v6;
                                    v5->f0x1a_16 = v6;
                                    v8 = sub_144d9c140(4, v7);
                                    v9 = 0;
                                    do {
                                        v10 = (void *)(v8 + v9);
                                        if (v10 != NULL) {
                                            *(uint64_u *)v10 = 0;
                                        }
                                        v9 = v9 + 8;
                                    } while (v7 != v9);
                                    v5->f0x10_64 = v8;
                                    v11 = (uint32_t)v6 << 3;
                                    v12 = (void *)v3->f0x10_64;
                                    v13 = 0;
                                    do {
                                        *(uint64_u *)(v8 + v13) = *(uint64_u *)(((char *)(v12)) + v13);
                                        v13 = v13 + 8;
                                    } while (v11 != v13);
                                }
                                v5->f0x24_8 = v3->f0x24_8;
                                v5->f0x20_32 = v3->f0x20_32;
                            }
                            a1->f0x10_64 = (uint64_t)v5;
                        } else if (((uint8_t (*)(FD_ANYARGS))v4->vt->vf1)(v4, 0x725fc344)   != 0) {
                            sub_1416723e0(v4, v3);
                        }
                    }
                }
            }
        }
    }
    if (a1->f0x28_16 == 0) {
        return;
    }
    v14 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 24));
    v15 = 0;
    do {
        v16 = *(ptr_u *)(v14->f0x8_64 + ((uint64_t)v15 << 4) + 8);
        if (v16 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 5))(v16, 0x3cd06ff4)   == 0) {
                sub_143658d70(((struct s_143658b40_0 *)(v16)), a2);
            }
        }
        v17 = v15 + 1;
        if (v17 < v14->f0x10_16) {
            v15 = v17;
        } else {
            v15 = 0;
            v14 = NULL;
        }
    } while (((v14 != NULL) | (v15 != 0)) != 0);
    return;
}

struct class_1464846e0 *class_1464846e0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1464846e0_vtbl *)((void *)&g_1464846e0));
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

int8_t class_1464846e0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x39e2454f) | (a2 == 0x725fc344);
}

void *class_1464846e0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x725fc344;
    return a2;
}

void *sub_143658fb0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x39e2454f;
    return a2;
}

int8_t sub_143658fc0(uint64_t a1, struct s_143658fc0_1 *a2)
{
    return (a2->f0x30_8 & 4) >> 2;
}

uint64_t class_1464846e0::vf6(struct s_143658fd0_1 *a2, uint64_t a3)
{
    int16_t v1, v3;
    struct s_143658fd0_32 *v2, *v20, *v31;
    uint32_t v4, v10, v15, v16, v23, v26, v27, v34, v37;
    uint64_t v5, v6, v11, v13, v17, v18, v19, v21, v24, v28, v29, v30, v32, v35;
    struct s_143658fd0_33 *v7, *v12;
    uint8_t v8;
    void *v9, *v14, *v22, *v25, *v33, *v36;

    v1 = a2->f0x28_16;
    v2 = (struct s_143658fd0_32 *)a2->f0x20_64;
    v3 = this->f0x18_16;
    v4 = ((uint64_t)a2 & 0xffffffffffffff00) | a2->f0x18_8;
    v5 = (uint32_t)v1 << 4;
    v6 = v5 + (uint64_t)v2;
    if (__builtin_expect(!!(v3 != 0), 1)) {
        v7 = (struct s_143658fd0_33 *)this->f0x10_64;
        v8 = this->f0x24_8;
        v9 = ((char *)((void *)v7)) + ((uint64_t)v3 << 3);
        v10 = 0;
        for (;;) {
            v11 = v3;
            v12 = v7;
            do {
                v13 = v11 >> 1;
                v14 = ((char *)((void *)v12)) + (v13 << 3);
                v15 = *(uint32_u *)v14;
                v11 = v15 >= (uint32_t)a3 ? v13 : ~v13 + v11;
                v12 = (struct s_143658fd0_33 *)(v15 < (uint32_t)a3 ? (uint64_t)v14 + 8 : (uint64_t)v12);
            } while ((int64_t)v11 > 0);
            if (v12 == v9 || v12->f0x0_32 != (uint32_t)a3) goto L_b22;
            v16 = v12->f0x4_32;
            if (((uint8_t)v4 & 1) == 0) {
                if (__builtin_expect(!!(v1 != 0), 0)) {
                    v17 = 0;
                    do {
                        if (__builtin_expect(!!(*(uint32_u *)(((char *)((void *)v2)) + v17) == v16), 1)) {
                            v18 = v1;
                            goto break_b31;
                        }
                        v17 = v17 + 16;
                    } while (v5 != v17);
                }
            } else if (v1 != 0) {
                v19 = v1;
                v20 = v2;
                do {
                    v21 = v19 >> 1;
                    v22 = ((char *)((void *)v20)) + (v21 << 4);
                    v23 = *(uint32_u *)v22;
                    v19 = v23 >= v16 ? v21 : ~v21 + v19;
                    v20 = (struct s_143658fd0_32 *)(v23 < v16 ? (uint64_t)v22 + 16 : (uint64_t)v20);
                } while ((int64_t)v19 > 0);
                v4 = v4;
                if (__builtin_expect(!!((uint64_t)v20 != v6 && v20->f0x0_32 == v16), 1)) {
                    v18 = v1;
                    break;
                }
            }
            if (v16 == 0xf351f9d6) {
                return 0;
            }
            if ((v8 & 1) == 0) goto L_b22;
            if (v10 > 8 || (uint32_t)a3 == v16) goto L_b22;
            if (v16 == 0) goto L_b22;
            a3 = v16;
            v10 = v10 + 1;
        }
        for (;;) {
        break_b31:
            v24 = v18 >> 1;
            v25 = ((char *)((void *)v2)) + (v24 << 4);
            v26 = *(uint32_u *)v25;
            v18 = v26 >= v16 ? v24 : ~v24 + v18;
            v2 = (struct s_143658fd0_32 *)(v26 < v16 ? (uint64_t)v25 + 16 : (uint64_t)v2);
            if ((int64_t)v18 <= 0) {
                return v2->f0x8_64;
            }
        }
    }
L_b22:
    v27 = this->f0x20_32;
    if (v27 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(((uint8_t)v4 & 1) == 0), 0)) {
        if (v1 == 0) {
            return 0;
        }
        v28 = 0;
        while (*(uint32_u *)(((char *)((void *)v2)) + v28) != v27) {
            v28 = v28 + 16;
            if (v5 == v28) {
                return 0;
            }
        }
        v29 = v1;
    } else {
        if (v1 == 0) {
            return 0;
        }
        v30 = v1;
        v31 = v2;
        do {
            v32 = v30 >> 1;
            v33 = ((char *)((void *)v31)) + (v32 << 4);
            v34 = *(uint32_u *)v33;
            v30 = v34 >= v27 ? v32 : ~v32 + v30;
            v31 = (struct s_143658fd0_32 *)(v34 < v27 ? (uint64_t)v33 + 16 : (uint64_t)v31);
        } while ((int64_t)v30 > 0);
        if ((uint64_t)v31 == v6 || v31->f0x0_32 != v27) {
            return 0;
        }
        v29 = v1;
    }
    do {
        v35 = v29 >> 1;
        v36 = ((char *)((void *)v2)) + (v35 << 4);
        v37 = *(uint32_u *)v36;
        v29 = v37 >= v27 ? v35 : ~v35 + v29;
        v2 = (struct s_143658fd0_32 *)(v37 < v27 ? (uint64_t)v36 + 16 : (uint64_t)v2);
    } while ((int64_t)v29 > 0);
    return v2->f0x8_64;
}

void class_146487fd0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_146487fd0_vtbl *)((void *)&g_146487fd0));
    this->f0x6c_32 = 0;
    v1 = this->f0x70_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    ((struct class_146485720 *)((struct class_146485720 *)((uint64_t)this + 80)))->dtor();
    ((struct class_146484c40 *)((struct class_146484c40 *)((uint64_t)this + 16)))->dtor(); return;
}

int8_t class_1464844a0__vf5(uint64_t a1, uint32_t a2)
{
    return a2 == 0x71b753d2;
}

struct class_14659e650 *class_1464844a0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b72ea8));
}

struct class_146487e50 *sub_143659280(void)
{
    struct class_146487e50 *v1;

    v1 = (struct class_146487e50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(280, 8);
    if (v1 != NULL) {
        ((struct class_146487e50 *)(v1))->ctor();
    }
    return v1;
}

void sub_1436592b0(uint64_t a1, struct class_146487e50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146487e50 *)(a2))->ctor(); return;
}

uint64_t sub_1436592c0(void)
{
    return sub_143655760();
}

uint64_t sub_1436592d0(void)
{
    return sub_143654820();
}

struct class_146487e50 *class_146487e50::ctor()
{
    struct class_146487e50 *self = this;
    ((struct class_1464844a0 *)((struct class_1464844a0 *)self))->ctor();
    self->f0x8_32 = 0;
    self->vt = ((struct class_146487e50_vtbl *)((void *)&g_146487e50));
    ((struct class_146484c40 *)((struct class_146484c40 *)&self->f0x10_64))->ctor();
    self->f0x10_64 = (uint64_t)&g_146485c70;
    ((struct class_1464855e0 *)((struct class_1464855e0 *)((uint64_t)self + 80)))->ctor();
    *(v256_u *)(((char *)((void *)self)) + 216) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 248) = v256(0, 0, 0, 0);
    return self;
}

struct class_1464855e0 *class_1464855e0::ctor()
{
    this->vt = ((struct class_1464855e0_vtbl *)((void *)&g_1464855e0));
    this->f0x80_32 = 0;
    return this;
}

struct class_1464855e0 *class_1464855e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 136);
    }
    return this;
}

struct class_14659e650 *class_1464855e0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b76728));
}

void class_1464855e0::vf2(struct s_1400763f0_34 *a2, void *a3)
{
    struct s_14110e510_0 *v1;
    void *v2, *v11;
    uint32_t v3, v7, v12, v16;
    uint64_t v4, v5, v6, v8, v9, v10, v13, v14, v15, v17, v18, v19;
    uint8_t local_b228[32];
    uint8_t local_b208[32];
    uint8_t local_b1e8[32];
    uint8_t local_b1c8[88];
    uint8_t local_b170[16];
    uint8_t local_b160[48];
    uint8_t local_b130[2472];
    uint8_t local_a788[2520];
    uint8_t local_9db0[2520];
    uint8_t local_93d8[2520];
    uint8_t local_8a00[2520];
    uint8_t local_8028[2520];
    uint8_t local_7650[2520];
    uint8_t local_6c78[2520];
    uint8_t local_62a0[2520];
    uint8_t local_58c8[2520];
    uint8_t local_4ef0[2520];
    uint8_t local_4518[2520];
    uint8_t local_3b40[2520];
    uint8_t local_3168[2520];
    uint8_t local_2790[2520];
    uint8_t local_1db8[2520];
    uint8_t local_13e0[2520];
    uint8_t local_a08[2520];

    __chkstk();
    v1 = (struct s_14110e510_0 *)sub_144f96a30(a2->f0x88_64);
    if (v1 == NULL) {
        ((struct class_146484690 *)((struct class_146484690 *)local_b1c8))->ctor();
        sub_1450e0be0(a2, local_b1c8);
        v2 = ((char *)((void *)this)) + 8;
        sub_14110e510(((struct class_146484690 *)(local_b1c8)), v2, 0, this->f0x80_32);
        *(uint32_u *)local_b170 = 0;
        *(uint32_u *)&local_b170[8] = 18;
        sub_1455c0920(((struct s_1455c0920_0 *)(local_b160)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_a788)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_9db0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_93d8)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_8a00)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_8028)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_7650)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_6c78)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_62a0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_58c8)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_4ef0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_4518)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_3b40)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_3168)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_2790)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_1db8)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_13e0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_a08)));
        *(uint32_u *)&local_b170[12] = 18;
        *(v256_u *)local_b208 = *(v256_u *)a3;
        sub_1436597c0(((struct s_1400b8f40_32 *)(local_b170)), a2, ((struct s_1400525e0_33 *)(v2)), ((uint64_t)(local_b208)));
        sub_1450e0bd0(a2);
        v3 = *(uint32_u *)&local_b170[12];
        if (v3 == 0) {
            ((struct class_146484690 *)((struct class_146484690 *)local_b1c8))->dtor();
            return;
        }
        v4 = (uint64_t)local_b228 + (uint64_t)v3 * 2520 + 200;
        v5 = (uint64_t)local_b160;
        v6 = (uint64_t)local_b130;
        do {
            *(uint64_u *)(v5 + 2416) = 8;
            *(uint64_u *)(v5 + 2392) = 2;
            v7 = *(uint32_u *)(v5 + 12);
            if (v7 == 0) goto continue_b13;
            v8 = ((uint64_t)v7 << 7) + ((uint64_t)v7 << 2);
            v9 = 0;
            do {
                v10 = v6 + v9;
                *(uint64_u *)(v10 - 4) = 8;
                *(uint64_u *)(v10 - 28) = 2;
                v9 = v9 + 132;
            } while (v8 != v9);
        continue_b13:
            *(uint64_u *)(v5 + 8) = 18;
            v5 = v5 + 2520;
            v6 = v6 + 2520;
        } while (v5 != v4);
        ((struct class_146484690 *)((struct class_146484690 *)local_b1c8))->dtor();
    } else {
        v11 = ((char *)((void *)this)) + 8;
        sub_14110e510(v1, v11, 0, this->f0x80_32);
        *(uint32_u *)local_b170 = 0;
        *(uint32_u *)&local_b170[8] = 18;
        sub_1455c0920(((struct s_1455c0920_0 *)(local_b160)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_a788)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_9db0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_93d8)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_8a00)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_8028)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_7650)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_6c78)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_62a0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_58c8)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_4ef0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_4518)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_3b40)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_3168)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_2790)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_1db8)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_13e0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_a08)));
        *(uint32_u *)&local_b170[12] = 18;
        *(v256_u *)local_b1e8 = *(v256_u *)a3;
        sub_1436597c0(((struct s_1400b8f40_32 *)(local_b170)), a2, ((struct s_1400525e0_33 *)(v11)), ((uint64_t)(local_b1e8)));
        sub_143658580(((struct s_14005bce0_47 *)(v1)));
        sub_14203eab0(v1);
        v12 = *(uint32_u *)&local_b170[12];
        if (v12 == 0) {
            return;
        }
        v13 = (uint64_t)local_b228 + (uint64_t)v12 * 2520 + 200;
        v14 = (uint64_t)local_b160;
        v15 = (uint64_t)local_b130;
        do {
            *(uint64_u *)(v14 + 2416) = 8;
            *(uint64_u *)(v14 + 2392) = 2;
            v16 = *(uint32_u *)(v14 + 12);
            if (v16 == 0) goto continue_14365959b;
            v17 = ((uint64_t)v16 << 7) + ((uint64_t)v16 << 2);
            v18 = 0;
            do {
                v19 = v15 + v18;
                *(uint64_u *)(v19 - 4) = 8;
                *(uint64_u *)(v19 - 28) = 2;
                v18 = v18 + 132;
            } while (v17 != v18);
        continue_14365959b:
            *(uint64_u *)(v14 + 8) = 18;
            v14 = v14 + 2520;
            v15 = v15 + 2520;
        } while (v14 != v13);
    }
    return;
}

void sub_1436597c0(struct s_1436597c0_0 *a1, struct s_1436597c0_1 *a2, struct s_1436597c0_2 *a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v11, v18, v24, v35, v36, v37, v46, v47, v48;
    bool v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v13, v19, v21, v22, v25, v26, v27, v28, v31, v32, v38, v39,
        v40, v41, v42, v43, v44, v49, v50, v51;
    struct s_1455c0950_0 *v12;
    struct s_1455c0990_0 *v14;
    struct s_1436597c0_32 *v15;
    struct s_1436597c0_33 *v16;
    void *v17, *v20, *v23, *v30, *v33, *v45;
    int32_t v29, v34;
    uint8_t local_f8[4];
    uint8_t local_f4[156];
    uint8_t local_54[20];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a3->f0x78_32;
    *(uint64_u *)&local_f4[124] = a4;
    v2 = v1 == 0;
    if (v2) {
        v3 = (int32_t)(v1 * 18);
        v4 = ((v3 << 6) + (v3 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v5 = (uint64_t)local_f8 - v4;
        *(uint64_u *)&local_f4[100] = 0;
        *(uint64_u *)&local_54[4] = v5;
        *(uint64_u *)v5 = 15;
    } else {
        v6 = (uint64_t)v1 << 2;
        memset(local_f4, 0, v6);
        v7 = (int32_t)(v1 * 18);
        v8 = ((v7 << 6) + (v7 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v9 = (uint64_t)local_f8 - v8;
        v10 = v9 + 4;
        *(uint32_u *)v10 = 0;
        *(uint32_u *)v9 = v1 > 15 ? v1 : 15;
        *(uint64_u *)&local_f4[100] = v6;
        memcpy(((void *)(v9 + 8)), local_f4, v6);
        *(uint64_u *)&local_54[4] = v9;
        *(uint32_u *)v10 = v1;
    }
    *(ptr_u *)&local_f4[140] = ((char *)((void *)a1)) + 16;
    v11 = a1->f0xc_32;
    if (v11 != 0) {
        v12 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_f4[140]));
        v13 = (uint64_t)v11 * 2520;
        do {
            sub_1455c0950(v12);
            v12 = ((struct s_140006c10_32 *)(((char *)((void *)v12)) + 2520));
            v13 = v13 - 2520;
        } while (v13 != 0);
    }
    v14 = (struct s_1455c0990_0 *)sub_144f96a30(a2->f0x88_64);
    a1->f0x0_32 = 0;
    if (v2) {
        v15 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
        v16 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_f4[124]));
        *(uint32_u *)&local_54[16] = 1;
        v17 = ((char *)((void *)v15)) + 68;
    } else {
        v15 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
        *(uint32_u *)&local_54[16] = 1;
        *(ptr_u *)&local_f4[92] = a1;
        *(ptr_u *)&local_f4[60] = v14;
        *(ptr_u *)&local_f4[116] = ((char *)((void *)v15)) + 8;
        v18 = 0;
        do {
            v19 = v18;
            v20 = *(ptr_u *)(((char *)((void *)a3)) + (v19 << 3));
            if (v20 == NULL) goto continue_b33;
            v21 = v19 * 2520;
            *(ptr_u *)(*(uint64_u *)&local_f4[140] + v21) = v20;
            if (v14 != NULL) {
                sub_1455c0990(v14, v18);
            }
            v22 = v21 + *(uint64_u *)&local_f4[140];
            v23 = (void *)(v22 + 12);
            if (*(uint32_u *)v23 != 0) goto continue_b33;
            VCALL(v20, 4)(v20, a2, a1);
            if (*(uint32_u *)v23 == 0) goto continue_b33;
            v24 = *(uint32_u *)&local_54[16];
            if (v24 == 0) {
                *(uint32_u *)&local_54[16] = 0;
            } else {
                *(uint64_u *)&local_f4[132] = v22;
                v25 = a1->f0x0_32;
                v26 = ((uint64_t)v24 << 6) + ((uint64_t)v24 << 2);
                do {
                    if (v15->f0x4_32 > (uint32_t)v25) goto continue_1436599bd;
                    v27 = *(uint32_u *)&local_54[16];
                    v15 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
                L_b44:
                    if ((uint32_t)v27 == 0) {
                        return;
                    }
                    v28 = (uint32_t)v27;
                    goto L_b46;
                continue_1436599bd:
                    sub_143659c30(((struct s_140006c10_32 *)(*(uint64_u *)&local_f4[132])), local_54, 0, v15);
                    v25 = a1->f0x0_32;
                    *(uint32_u *)(((char *)((void *)v15)) + (v25 << 2) + 8) = *(uint32_u *)local_54;
                    v15 = ((struct s_1405a6a00_1 *)(((char *)((void *)v15)) + 68));
                    v26 = v26 - 68;
                } while (v26 != 0);
                v29 = *(uint32_u *)&local_54[16];
                *(uint64_u *)&local_f4[68] = (uint32_t)(v29 > 0 ? v29 : 0);
                if (v29 < 1) {
                    v15 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
                } else {
                    v30 = *(ptr_u *)&local_f4[116];
                    v15 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
                    *(ptr_u *)&local_f4[76] = a3;
                    *(ptr_u *)&local_f4[84] = a2;
                    v31 = 0;
                    v32 = (uint32_t)v29;
                    do {
                        *(uint64_u *)&local_f4[108] = v31;
                        v33 = ((char *)((void *)v15)) + ((v31 << 6) + (v31 << 2));
                        v34 = (uint32_t)sub_143659ca0(((struct s_140006c10_32 *)(*(uint64_u *)&local_f4[132])), v33);
                        v35 = v32 + (uint32_t)(v34 < 2 ? 1 : v34) - 1;
                        *(uint32_u *)&local_54[16] = v35;
                        if ((uint32_t)v32 == v35) {
                            v36 = v35;
                            goto continue_b29;
                        }
                        v37 = 1;
                        do {
                            v38 = (uint32_t)v32;
                            v39 = *(uint64_u *)&local_54[4];
                            *(uint64_u *)&local_f4[148] = (uint32_t)v32 + 1;
                            v40 = (v38 << 6) + (v38 << 2);
                            v41 = v39 + v40;
                            *(uint32_u *)v41 = 15;
                            memset(((void *)(v41 + 8)), 0, *(uint64_u *)&local_f4[100]);
                            *(uint32_u *)(v41 + 4) = v1;
                            v15 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
                            if ((uint32_t)v25 != 0) {
                                v27 = (uint32_t)*(uint64_u *)&local_f4[148];
                                if (*(uint64_u *)&local_f4[108] >= v27) goto L_b44;
                                v42 = *(uint64_u *)&local_f4[116] + v40;
                                v43 = 0;
                                do {
                                    if (v1 == v43) {
                                        v27 = *(uint64_u *)&local_f4[148];
                                        goto L_b44;
                                    }
                                    if (__builtin_expect(!!(v43 >= *(uint32_u *)(((char *)(v33)) + 4)), 1)) {
                                        v27 = *(uint64_u *)&local_f4[148];
                                        goto L_b44;
                                    }
                                    v44 = v43 << 2;
                                    *(uint32_u *)(v42 + v44) = *(uint32_u *)(((char *)(v30)) + v44);
                                    v43 = v43 + 1;
                                } while ((uint32_t)v25 != v43);
                            }
                            if (__builtin_expect(!!(v1 <= (uint32_t)v25), 1)) {
                                v27 = *(uint64_u *)&local_f4[148];
                                goto L_b44;
                            }
                            v45 = ((char *)((void *)v15)) + v40;
                            sub_143659c30(((struct s_140006c10_32 *)(*(uint64_u *)&local_f4[132])), local_54, v37, v45);
                            v32 = *(uint64_u *)&local_f4[148];
                            v25 = *(uint32_u *)*(uint64_u *)&local_f4[92];
                            *(uint32_u *)(((char *)(v45)) + (v25 << 2) + 8) = *(uint32_u *)local_54;
                            v46 = *(uint32_u *)&local_54[16];
                            v37 = v37 + 1;
                        } while ((uint32_t)v32 != v46);
                        v36 = v46;
                    continue_b29:
                        a3 = ((struct s_1400525e0_33 *)(*(ptr_u *)&local_f4[76]));
                        a2 = ((struct s_1400763f0_34 *)(*(ptr_u *)&local_f4[84]));
                        v31 = *(uint64_u *)&local_f4[108] + 1;
                        v32 = v36;
                        v30 = ((char *)(v30)) + 68;
                    } while (v31 != *(uint64_u *)&local_f4[68]);
                }
            }
        continue_b33:
            a1 = ((struct s_1400b8f40_32 *)(*(ptr_u *)&local_f4[92]));
            v14 = ((struct s_14007cb10_16 *)(*(ptr_u *)&local_f4[60]));
            v47 = a1->f0x0_32 + 1;
            a1->f0x0_32 = v47;
            v18 = v47;
        } while (v18 < v1);
        v48 = *(uint32_u *)&local_54[16];
        v16 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_f4[124]));
        if (v48 == 0) {
            return;
        }
        v17 = ((char *)((void *)v15)) + (((uint64_t)v48 << 6) + ((uint64_t)v48 << 2));
    }
    do {
        v49 = v16->f0x0_64;
        v50 = v16->f0x8_64;
        if (v49 == 0) {
            ((fn_t)v50)(v15);
        } else {
            ((fn_t)v50)(v49, v15);
        }
        v15 = ((struct s_1405a6a00_1 *)(((char *)((void *)v15)) + 68));
    } while (v15 != v17);
    v28 = *(uint32_u *)&local_54[16];
    v15 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
L_b46:
    v51 = (v28 << 6) + (v28 << 2) + (uint64_t)v15;
    for (;;) {
        v15->f0x0_64 = 15;
        v15 = ((struct s_1405a6a00_1 *)(((char *)((void *)v15)) + 68));
        if ((uint64_t)v15 == v51) {
            return;
        }
    }
}

void sub_143659c30(struct s_143659c30_0 *a1, void *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v2, v4, v6;
    struct s_143659c30_32 *v3;
    uint64_t v5;

    v1 = a1->f0xc_32;
    if (v1 <= a3) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return;
    }
    v3 = ((struct s_140d0b190_32 *)(((char *)((void *)a1)) + 16));
    v4 = 0xffffffff;
    v5 = v1;
    do {
        if ((uint8_t)sub_143659cf0(v3, a4) == 0) goto continue_b4;
        v6 = v4 + 1;
        if (v6 == a3) {
            v2 = v3->f0x0_32;
            *(uint32_u *)a2 = v2;
            return;
        }
        v4 = v6;
    continue_b4:
        v3 = ((struct s_140d0b190_32 *)(((char *)((void *)v3)) + 132));
        v5 = v5 - 1;
    } while (v5 != 0);
    v2 = 0;
    *(uint32_u *)a2 = v2;
    return;
}

int32_t sub_143659ca0(struct s_143659ca0_0 *a1, void *a2)
{
    uint32_t v1, v2;
    struct s_143659cf0_0 *v3;
    uint64_t v4;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = ((struct s_140d0b190_32 *)(((char *)((void *)a1)) + 16));
        v2 = 0;
        v4 = v1;
        do {
            v2 = v2 + (uint8_t)sub_143659cf0(v3, a2);
            v3 = ((struct s_140d0b190_32 *)(((char *)((void *)v3)) + 132));
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    return v2;
}

int8_t sub_143659cf0(struct s_143659cf0_0 *a1, void *a2)
{
    uint32_t v1, v2, v6, v7, v8, v9, v13, v14, v15;
    uint64_t v3, v4, v10, v11;
    void *v5, *v12;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = *(uint32_u *)(((char *)(a2)) + 4);
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = ((char *)((void *)a1)) + v4;
            v6 = *(uint32_u *)(((char *)(v5)) + 12);
            if (v6 < v2 && *(uint32_u *)(((char *)(a2)) + ((uint64_t)v6 << 2) + 8) != *(uint32_u *)(((char *)(v5)) + 16)) {
                return 0;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v7 = a1->f0x20_32;
    if (v7 == 0) {
        return 1;
    }
    v8 = *(uint32_u *)(((char *)(a2)) + 4);
    v10 = ((uint64_t)v7 << 2) + ((uint64_t)v7 << 3);
    v9 = a1->f0x0_32;
    v11 = 0;
    do {
        v12 = ((char *)((void *)a1)) + v11;
        v13 = *(uint32_u *)(((char *)(v12)) + 36);
        if (v13 >= v8) goto continue_b12;
        v14 = *(uint32_u *)(((char *)(v12)) + 40);
        if (v14 != 0 && *(uint32_u *)(((char *)(a2)) + ((uint64_t)v13 << 2) + 8) != v14) goto continue_b12;
        v15 = *(uint32_u *)(((char *)(v12)) + 44);
        if (v15 == 0 || v9 == v15) {
            return 0;
        }
    continue_b12:
        v11 = v11 + 12;
    } while (v10 != v11);
    return 1;
}

void class_1464855e0::dtor()
{
    int32_t v1, v3;
    int64_t v2;
    void *v4;

    this->vt = ((struct class_1464855e0_vtbl *)((void *)&g_1464855e0));
    v1 = this->f0x80_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(((char *)((void *)this)) + (v2 << 3) + 8);
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
            v3 = this->f0x80_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

struct class_14659e650 *class_146485c70__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b787b8));
}

struct class_146487e50 *class_146487e50::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void class_146487e50::vf2()
{
    sub_14365a320(((struct s_14365a030_0 *)(((char *)((void *)this)) + 16)), ((struct s_140096f50_193 *)(((char *)((void *)this)) + 80))); return;
}

int8_t class_146487e50__vf5(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x40704e7d) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x71b753d2) | (a2 == 0x781699ad);
    }
    return v1;
}

void *class_146487e50__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x40704e7d;
    return a2;
}

struct class_14659e650 *class_146487e50__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b7dc40));
}

uint64_t class_146487e50::vf9(struct s_1400763f0_34 *a2)
{
    uint64_t local_54;

    local_54 = 15;
    sub_143659ea0(((struct class_1464855e0 *)(((char *)((void *)this)) + 80)), a2, ((struct s_143659ea0_2 *)(&local_54)), 0);
    return ((uint64_t)(sub_143659fc0(this, ((struct s_140001550_33 *)(&local_54)))));
}

void sub_143659ea0(struct s_143659ea0_0 *a1, struct s_143659ea0_1 *a2, struct s_143659ea0_2 *a3, uint8_t a4)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;
    struct s_140ce4750_0 *v5;
    uint8_t local_90[88];

    v1 = a1->f0x80_32;
    if (v1 - 1 > 14) {
        return;
    }
    v2 = a3->f0x4_32;
    if (v2 <= 14) {
        v3 = (uint64_t)v2 << 2;
        memset(((char *)((void *)a3)) + v3 + 8, 0, 60 - v3);
    }
    a3->f0x4_32 = 15;
    v4 = ((char *)((void *)a1)) + 8;
    v5 = (struct s_140ce4750_0 *)sub_144f96a30(a2->f0x88_64);
    if (v5 != NULL) {
        sub_14110e510(v5, v4, ((char *)((void *)a3)) + 8, v1);
        sub_14365a260(a1, a2, a3, v5, a4);
        sub_143658580(((struct s_14005bce0_47 *)(v5))); return;
    }
    ((struct class_146484690 *)((struct class_146484690 *)local_90))->ctor();
    sub_1450e0be0(a2, local_90);
    sub_14110e510(((struct class_146484690 *)(local_90)), v4, ((char *)((void *)a3)) + 8, a1->f0x80_32);
    sub_14365a260(a1, a2, a3, ((struct class_146484690 *)(local_90)), a4);
    sub_1450e0bd0(a2);
    ((struct class_146484690 *)((struct class_146484690 *)local_90))->dtor();
    return;
}

void *sub_143659fc0(void *a1, struct s_143659fc0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint8_t local_7c[8];
    uint8_t local_74[60];
    uint8_t local_38[32];

    *(uint64_u *)local_7c = 15;
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a2)) + 8;
        v3 = (uint64_t)v1 << 2;
        if (v1 >= 16) {
            *(uint32_u *)local_7c = v1;
        }
        memcpy(local_74, v2, v3);
        *(uint32_u *)&local_7c[4] = v1;
    }
    *(v256_u *)local_38 = v256(0, 0, 0, 0);
    return (void *)sub_14365a030(((struct s_14365a030_0 *)(((char *)(a1)) + 16)), local_7c, ((struct s_140007b80_0 *)(local_38)));
}

uint64_t sub_14365a030(struct s_14365a030_0 *a1, void *a2, struct s_14365a030_2 *a3)
{
    uint32_t v1, v4, v8, v9, v14, v17;
    uint16_t v2;
    struct s_14365a030_32 *v3, *v11;
    uint64_t v5, v6, v7, v10, v12, v15, v20, v21, v22, v24, v25, v26;
    void *v13, *v16, *v18, *v19;
    struct class_1464846e0 *v23;
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = a1->f0x38_32;
    if (v1 >= *(uint32_u *)(((char *)(a2)) + 4)) {
        return 0;
    }
    v2 = a1->f0x28_16;
    if (__builtin_expect(!!(a1->f0x18_8 == 0), 0)) {
        if (v2 == 0) goto L_b22;
        v3 = (struct s_14365a030_32 *)a1->f0x20_64;
        v4 = *(uint32_u *)(((char *)(a2)) + ((uint64_t)v1 << 2) + 8);
        v5 = (uint32_t)v2 << 4;
        v6 = 0;
        while (*(uint32_u *)(((char *)((void *)v3)) + v6) != v4) {
            v6 = v6 + 16;
            if (v5 == v6) goto L_b22;
        }
        v7 = v2;
        v8 = v4;
    } else {
        if (v2 == 0) goto L_b22;
        v3 = (struct s_14365a030_32 *)a1->f0x20_64;
        v9 = *(uint32_u *)(((char *)(a2)) + ((uint64_t)v1 << 2) + 8);
        v10 = v2;
        v11 = v3;
        do {
            v12 = v10 >> 1;
            v13 = ((char *)((void *)v11)) + (v12 << 4);
            v14 = *(uint32_u *)v13;
            v10 = v14 >= v9 ? v12 : ~v12 + v10;
            v11 = (struct s_14365a030_32 *)(v14 < v9 ? (uint64_t)v13 + 16 : (uint64_t)v11);
        } while ((int64_t)v10 > 0);
        if ((uint64_t)v11 == ((uint32_t)v2 << 4) + (uint64_t)v3 || v11->f0x0_32 != v9) goto L_b22;
        v7 = v2;
        v8 = v9;
    }
    do {
        v15 = v7 >> 1;
        v16 = ((char *)((void *)v3)) + (v15 << 4);
        v17 = *(uint32_u *)v16;
        v7 = v17 >= v8 ? v15 : ~v15 + v7;
        v3 = (struct s_14365a030_32 *)(v17 < v8 ? (uint64_t)v16 + 16 : (uint64_t)v3);
    } while ((int64_t)v7 > 0);
    v18 = (void *)v3->f0x8_64;
    if (v18 != NULL) {
        v19 = *(ptr_u *)v18;
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v19, 5))(v18, 0x3cd06ff4, v19, v3)   != 0) {
            v20 = a3->f0x8_64;
            if (__builtin_expect(!!(v20 == 0), 1)) {
                return (uint64_t)v18;
            }
            v21 = a3->f0x0_64;
            if (v21 == 0) {
                v22 = ((fn_t)v20)(v18);
            } else {
                v22 = ((fn_t)v20)(v21, v18);
            }
            if ((uint8_t)v22 != 0) {
                return (uint64_t)v18;
            }
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 5))(v18, 0xe90a7b79)   != 0) {
            *(v256_u *)local_48 = *(v256_u *)a3;
            v18 = (void *)sub_14365a030(((struct s_14365a030_0 *)(v18)), a2, ((struct s_140007b80_0 *)(local_48)));
            if (__builtin_expect(!!(v18 != NULL), 0)) {
                return (uint64_t)v18;
            }
        }
    }
L_b22:
    v23 = (struct class_1464846e0 *)a1->f0x10_64;
    if (v23 == NULL) {
        return 0;
    }
    v18 = (void *)v23->vt->vf6(v23, a1, *(uint32_u *)(((char *)(a2)) + ((uint64_t)a1->f0x38_32 << 2) + 8));
    if (v18 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 5))(v18, 0x3cd06ff4)   != 0) {
        v24 = a3->f0x8_64;
        if (v24 == 0) {
            return (uint64_t)v18;
        }
        v25 = a3->f0x0_64;
        if (v25 == 0) {
            v26 = ((fn_t)v24)(v18);
        } else {
            v26 = ((fn_t)v24)(v25, v18);
        }
        if ((uint8_t)v26 != 0) {
            return (uint64_t)v18;
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 5))(v18, 0xe90a7b79)   != 0) {
        *(v256_u *)local_68 = *(v256_u *)a3;
        v18 = (void *)sub_14365a030(((struct s_14365a030_0 *)(v18)), a2, ((struct s_140007b80_0 *)(local_68)));
        return (uint64_t)v18;
    }
    return 0;
}

void sub_14365a260(struct s_14365a260_0 *a1, void *a2, void *a3, struct s_140ce4750_0 *a4, uint8_t a5)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    uint32_t local_44;

    v1 = a1->f0x80_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        if (a5 != 0 && *(uint32_u *)(((char *)(a3)) + (v2 << 2) + 8) != 0) goto continue_b9;
        v3 = *(ptr_u *)(((char *)((void *)a1)) + (v2 << 3) + 8);
        if (v3 == NULL) goto continue_b9;
        sub_1455c0990(((struct s_14007cb10_16 *)(a4)), (uint32_t)v2);
        for (;;) {
            VCALL(v3, 1)(v3, &local_44, a2);
            *(uint32_u *)(((char *)(a3)) + (v2 << 2) + 8) = local_44;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 2))(v3, a2)   == 0) break;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 3))(v3, a2)   != 0) break;
            sub_140ce4750(a4, (uint32_t)v2);
        }
    continue_b9:
        v2 = v2 + 1;
    } while (v2 != v1);
    return;
}

void sub_14365a320(struct s_14365a320_0 *a1, struct s_14365a320_1 *a2)
{
    int32_t v1, v17;
    void *v2, *v10, *v12, *v16;
    struct s_14365a320_32 *v3;
    struct class_1464846e0 *v4, *v5;
    int16_t v6;
    uint64_t v7, v8, v9, v11, v13;
    struct s_14365a320_33 *v14;
    uint32_t v15;

    v1 = a1->f0x38_32;
    if (v1 < (int32_t)a2->f0x80_32) {
        v2 = *(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)(uint32_t)v1 << 3) + 8);
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 5))(v2, 0x882e14a8)   != 0) {
                v3 = (struct s_14365a320_32 *)VCALL(v2, 9)(v2);
                if (v3 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x725fc344)   != 0) {
                        v4 = (struct class_1464846e0 *)a1->f0x10_64;
                        if (v4 == NULL) {
                            v5 = (struct class_1464846e0 *)sub_144f97130(40);
                            if (v5 != NULL) {
                                v5->vt = ((struct class_1464846e0_vtbl *)((void *)&g_1464846e0));
                                v5->f0x8_8 = v3->f0x8_8;
                                v5->f0x10_64 = 0;
                                v5->f0x18_32 = 0;
                                v6 = v3->f0x18_16;
                                if (v6 != 0) {
                                    v7 = (uint64_t)v6 << 3;
                                    v5->f0x18_16 = v6;
                                    v5->f0x1a_16 = v6;
                                    v8 = sub_144d9c140(4, v7);
                                    v9 = 0;
                                    do {
                                        v10 = (void *)(v8 + v9);
                                        if (v10 != NULL) {
                                            *(uint64_u *)v10 = 0;
                                        }
                                        v9 = v9 + 8;
                                    } while (v7 != v9);
                                    v5->f0x10_64 = v8;
                                    v11 = (uint32_t)v6 << 3;
                                    v12 = (void *)v3->f0x10_64;
                                    v13 = 0;
                                    do {
                                        *(uint64_u *)(v8 + v13) = *(uint64_u *)(((char *)(v12)) + v13);
                                        v13 = v13 + 8;
                                    } while (v11 != v13);
                                }
                                v5->f0x24_8 = v3->f0x24_8;
                                v5->f0x20_32 = v3->f0x20_32;
                            }
                            a1->f0x10_64 = (uint64_t)v5;
                        } else if (((uint8_t (*)(FD_ANYARGS))v4->vt->vf1)(v4, 0x725fc344)   != 0) {
                            sub_1416723e0(v4, v3);
                        }
                    }
                }
            }
        }
    }
    if (a1->f0x28_16 == 0) {
        return;
    }
    v14 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 24));
    v15 = 0;
    do {
        v16 = *(ptr_u *)(v14->f0x8_64 + ((uint64_t)v15 << 4) + 8);
        if (v16 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 5))(v16, 0x3cd06ff4)   == 0) {
                sub_14365a320(((struct s_14365a030_0 *)(v16)), a2);
            }
        }
        v17 = v15 + 1;
        if (v17 < v14->f0x10_16) {
            v15 = v17;
        } else {
            v15 = 0;
            v14 = NULL;
        }
    } while (((v14 != NULL) | (v15 != 0)) != 0);
    return;
}

void class_146487e50::dtor()
{
    this->vt = ((struct class_146487e50_vtbl *)((void *)&g_146487e50));
    ((struct class_1464855e0 *)((struct class_1464855e0 *)((uint64_t)this + 80)))->dtor();
    ((struct class_146484c40 *)((struct class_146484c40 *)((uint64_t)this + 16)))->dtor(); return;
}

struct class_146487eb0 *sub_14365a510(void)
{
    struct class_146487eb0 *v1;

    v1 = (struct class_146487eb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (v1 != NULL) {
        ((struct class_146487eb0 *)(v1))->ctor();
    }
    return v1;
}

void sub_14365a540(uint64_t a1, struct class_146487eb0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146487eb0 *)(a2))->ctor(); return;
}

uint64_t sub_14365a550(void)
{
    return sub_1436552e0();
}

uint64_t sub_14365a560(void)
{
    return sub_143653cc0();
}

struct class_146487eb0 *class_146487eb0::ctor()
{
    struct class_146487eb0 *self = this;
    ((struct class_1464844a0 *)((struct class_1464844a0 *)self))->ctor();
    self->f0x8_32 = 0;
    self->vt = ((struct class_146487eb0_vtbl *)((void *)&g_146487eb0));
    ((struct class_146484c40 *)((struct class_146484c40 *)&self->f0x10_64))->ctor();
    self->f0x10_64 = (uint64_t)&g_146486350;
    ((struct class_1464851d0 *)((struct class_1464851d0 *)((uint64_t)self + 80)))->ctor();
    self->f0x70_64 = 0;
    self->f0x78_32 = 0;
    return self;
}

struct class_1464851d0 *class_1464851d0::ctor()
{
    this->vt = ((struct class_1464851d0_vtbl *)((void *)&g_1464851d0));
    this->f0x18_32 = 0;
    return this;
}

struct class_1464851d0 *class_1464851d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_14659e650 *class_1464851d0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b756e8));
}

void class_1464851d0::vf2(struct s_1400763f0_34 *a2, void *a3)
{
    struct s_14110e510_0 *v1;
    void *v2, *v11;
    uint32_t v3, v7, v12, v16;
    uint64_t v4, v5, v6, v8, v9, v10, v13, v14, v15, v17, v18, v19;
    uint8_t local_b228[32];
    uint8_t local_b208[32];
    uint8_t local_b1e8[32];
    uint8_t local_b1c8[88];
    uint8_t local_b170[16];
    uint8_t local_b160[48];
    uint8_t local_b130[2472];
    uint8_t local_a788[2520];
    uint8_t local_9db0[2520];
    uint8_t local_93d8[2520];
    uint8_t local_8a00[2520];
    uint8_t local_8028[2520];
    uint8_t local_7650[2520];
    uint8_t local_6c78[2520];
    uint8_t local_62a0[2520];
    uint8_t local_58c8[2520];
    uint8_t local_4ef0[2520];
    uint8_t local_4518[2520];
    uint8_t local_3b40[2520];
    uint8_t local_3168[2520];
    uint8_t local_2790[2520];
    uint8_t local_1db8[2520];
    uint8_t local_13e0[2520];
    uint8_t local_a08[2520];

    __chkstk();
    v1 = (struct s_14110e510_0 *)sub_144f96a30(a2->f0x88_64);
    if (v1 == NULL) {
        ((struct class_146484690 *)((struct class_146484690 *)local_b1c8))->ctor();
        sub_1450e0be0(a2, local_b1c8);
        v2 = ((char *)((void *)this)) + 8;
        sub_14110e510(((struct class_146484690 *)(local_b1c8)), v2, 0, this->f0x18_32);
        *(uint32_u *)local_b170 = 0;
        *(uint32_u *)&local_b170[8] = 18;
        sub_1455c0920(((struct s_1455c0920_0 *)(local_b160)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_a788)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_9db0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_93d8)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_8a00)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_8028)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_7650)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_6c78)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_62a0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_58c8)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_4ef0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_4518)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_3b40)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_3168)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_2790)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_1db8)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_13e0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_a08)));
        *(uint32_u *)&local_b170[12] = 18;
        *(v256_u *)local_b208 = *(v256_u *)a3;
        sub_14365aa30(((struct s_1400b8f40_32 *)(local_b170)), a2, ((struct s_140003340_34 *)(v2)), ((uint64_t)(local_b208)));
        sub_1450e0bd0(a2);
        v3 = *(uint32_u *)&local_b170[12];
        if (v3 == 0) {
            ((struct class_146484690 *)((struct class_146484690 *)local_b1c8))->dtor();
            return;
        }
        v4 = (uint64_t)local_b228 + (uint64_t)v3 * 2520 + 200;
        v5 = (uint64_t)local_b160;
        v6 = (uint64_t)local_b130;
        do {
            *(uint64_u *)(v5 + 2416) = 8;
            *(uint64_u *)(v5 + 2392) = 2;
            v7 = *(uint32_u *)(v5 + 12);
            if (v7 == 0) goto continue_b13;
            v8 = ((uint64_t)v7 << 7) + ((uint64_t)v7 << 2);
            v9 = 0;
            do {
                v10 = v6 + v9;
                *(uint64_u *)(v10 - 4) = 8;
                *(uint64_u *)(v10 - 28) = 2;
                v9 = v9 + 132;
            } while (v8 != v9);
        continue_b13:
            *(uint64_u *)(v5 + 8) = 18;
            v5 = v5 + 2520;
            v6 = v6 + 2520;
        } while (v5 != v4);
        ((struct class_146484690 *)((struct class_146484690 *)local_b1c8))->dtor();
    } else {
        v11 = ((char *)((void *)this)) + 8;
        sub_14110e510(v1, v11, 0, this->f0x18_32);
        *(uint32_u *)local_b170 = 0;
        *(uint32_u *)&local_b170[8] = 18;
        sub_1455c0920(((struct s_1455c0920_0 *)(local_b160)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_a788)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_9db0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_93d8)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_8a00)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_8028)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_7650)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_6c78)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_62a0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_58c8)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_4ef0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_4518)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_3b40)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_3168)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_2790)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_1db8)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_13e0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_a08)));
        *(uint32_u *)&local_b170[12] = 18;
        *(v256_u *)local_b1e8 = *(v256_u *)a3;
        sub_14365aa30(((struct s_1400b8f40_32 *)(local_b170)), a2, ((struct s_140003340_34 *)(v11)), ((uint64_t)(local_b1e8)));
        sub_143658580(((struct s_14005bce0_47 *)(v1)));
        sub_14203eab0(v1);
        v12 = *(uint32_u *)&local_b170[12];
        if (v12 == 0) {
            return;
        }
        v13 = (uint64_t)local_b228 + (uint64_t)v12 * 2520 + 200;
        v14 = (uint64_t)local_b160;
        v15 = (uint64_t)local_b130;
        do {
            *(uint64_u *)(v14 + 2416) = 8;
            *(uint64_u *)(v14 + 2392) = 2;
            v16 = *(uint32_u *)(v14 + 12);
            if (v16 == 0) goto continue_14365a818;
            v17 = ((uint64_t)v16 << 7) + ((uint64_t)v16 << 2);
            v18 = 0;
            do {
                v19 = v15 + v18;
                *(uint64_u *)(v19 - 4) = 8;
                *(uint64_u *)(v19 - 28) = 2;
                v18 = v18 + 132;
            } while (v17 != v18);
        continue_14365a818:
            *(uint64_u *)(v14 + 8) = 18;
            v14 = v14 + 2520;
            v15 = v15 + 2520;
        } while (v14 != v13);
    }
    return;
}

void sub_14365aa30(struct s_14365aa30_0 *a1, struct s_14365aa30_1 *a2, struct s_14365aa30_2 *a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v9, v16, v17, v23, v34, v35, v43, v44, v45;
    bool v2;
    uint64_t v3, v4, v5, v6, v7, v8, v11, v18, v20, v21, v24, v25, v26, v27, v30, v31, v37, v39, v40,
        v41, v46, v47, v48;
    struct s_1455c0950_0 *v10;
    struct s_1455c0990_0 *v12;
    struct s_14365aa30_32 *v13;
    struct s_14365aa30_33 *v14;
    void *v15, *v19, *v22, *v29, *v32, *v36, *v38, *v42;
    int32_t v28, v33;
    uint8_t local_c8[8];
    uint8_t local_c0[104];
    uint8_t local_54[20];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a3->f0x10_32;
    *(uint64_u *)&local_c0[72] = a4;
    v2 = v1 == 0;
    if (v2) {
        v3 = (int64_t)(int32_t)(v1 * 18) << 4;
        __chkstk();
        v4 = (uint64_t)local_c8 - v3;
        *(uint64_u *)&local_c0[48] = 0;
        *(uint64_u *)&local_54[4] = v4;
        *(uint64_u *)v4 = 2;
    } else {
        v5 = (uint64_t)v1 << 2;
        memset(local_c0, 0, v5);
        v6 = (int64_t)(int32_t)(v1 * 18) << 4;
        __chkstk();
        v7 = (uint64_t)local_c8 - v6;
        v8 = v7 + 4;
        *(uint32_u *)v8 = 0;
        *(uint32_u *)v7 = v1 > 2 ? v1 : 2;
        *(uint64_u *)&local_c0[48] = v5;
        memcpy(((void *)(v7 + 8)), local_c0, v5);
        *(uint64_u *)&local_54[4] = v7;
        *(uint32_u *)v8 = v1;
    }
    *(ptr_u *)&local_c0[88] = ((char *)((void *)a1)) + 16;
    v9 = a1->f0xc_32;
    if (v9 != 0) {
        v10 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_c0[88]));
        v11 = (uint64_t)v9 * 2520;
        do {
            sub_1455c0950(v10);
            v10 = ((struct s_140006c10_32 *)(((char *)((void *)v10)) + 2520));
            v11 = v11 - 2520;
        } while (v11 != 0);
    }
    v12 = (struct s_1455c0990_0 *)sub_144f96a30(a2->f0x88_64);
    a1->f0x0_32 = 0;
    if (__builtin_expect(!!(v2), 0)) {
        v13 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
        v14 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_c0[72]));
        v15 = ((char *)((void *)v13)) + 16;
        v16 = 1;
    } else {
        v13 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
        *(uint32_u *)&local_54[16] = 1;
        *(ptr_u *)&local_c0[40] = a1;
        *(ptr_u *)&local_c0[8] = v12;
        *(ptr_u *)&local_c0[64] = ((char *)((void *)v13)) + 8;
        v17 = 0;
        do {
            v18 = v17;
            v19 = *(ptr_u *)(((char *)((void *)a3)) + (v18 << 3));
            if (v19 == NULL) goto continue_b33;
            v20 = v18 * 2520;
            *(ptr_u *)(*(uint64_u *)&local_c0[88] + v20) = v19;
            if (v12 != NULL) {
                sub_1455c0990(v12, v17);
            }
            v21 = v20 + *(uint64_u *)&local_c0[88];
            v22 = (void *)(v21 + 12);
            if (*(uint32_u *)v22 != 0) goto continue_b33;
            VCALL(v19, 4)(v19, a2, a1);
            if (*(uint32_u *)v22 == 0) goto continue_b33;
            v23 = *(uint32_u *)&local_54[16];
            if (v23 == 0) {
                *(uint32_u *)&local_54[16] = 0;
            } else {
                *(uint64_u *)&local_c0[80] = v21;
                v24 = a1->f0x0_32;
                v25 = (uint64_t)v23 << 4;
                do {
                    if (v13->f0x4_32 > (uint32_t)v24) goto continue_14365ac0a;
                    v26 = *(uint32_u *)&local_54[16];
                    v13 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
                L_b44:
                    if ((uint32_t)v26 == 0) {
                        return;
                    }
                    v27 = (uint32_t)v26;
                    goto L_b46;
                continue_14365ac0a:
                    sub_143659c30(((struct s_140006c10_32 *)(*(uint64_u *)&local_c0[80])), local_54, 0, v13);
                    v24 = a1->f0x0_32;
                    *(uint32_u *)(((char *)((void *)v13)) + (v24 << 2) + 8) = *(uint32_u *)local_54;
                    v13 = ((struct s_1405a6a00_1 *)(((char *)((void *)v13)) + 16));
                    v25 = v25 - 16;
                } while (v25 != 0);
                v28 = *(uint32_u *)&local_54[16];
                *(uint64_u *)&local_c0[16] = (uint32_t)(v28 > 0 ? v28 : 0);
                if (__builtin_expect(!!(v28 < 1), 1)) {
                    v13 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
                } else {
                    v29 = *(ptr_u *)&local_c0[64];
                    v13 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
                    *(ptr_u *)&local_c0[24] = a3;
                    *(ptr_u *)&local_c0[32] = a2;
                    v30 = 0;
                    v31 = (uint32_t)v28;
                    do {
                        *(uint64_u *)&local_c0[56] = v30;
                        v32 = ((char *)((void *)v13)) + (v30 << 4);
                        v33 = (uint32_t)sub_143659ca0(((struct s_140006c10_32 *)(*(uint64_u *)&local_c0[80])), v32);
                        v34 = v31 + (uint32_t)(v33 < 2 ? 1 : v33) - 1;
                        *(uint32_u *)&local_54[16] = v34;
                        if (__builtin_expect(!!((uint32_t)v31 == v34), 1)) {
                            v31 = v34;
                            goto continue_b29;
                        }
                        v35 = 1;
                        do {
                            v36 = *(ptr_u *)&local_54[4];
                            v37 = (uint64_t)(uint32_t)v31 << 4;
                            *(uint64_u *)&local_c0[96] = (uint32_t)v31 + 1;
                            v38 = ((char *)(v36)) + v37;
                            *(uint32_u *)v38 = 2;
                            memset(((char *)(v38)) + 8, 0, *(uint64_u *)&local_c0[48]);
                            *(uint32_u *)(((char *)(v38)) + 4) = v1;
                            v13 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
                            if ((uint32_t)v24 != 0) {
                                v26 = (uint32_t)*(uint64_u *)&local_c0[96];
                                if (*(uint64_u *)&local_c0[56] >= v26) goto L_b44;
                                v39 = *(uint64_u *)&local_c0[64] + v37;
                                v40 = 0;
                                do {
                                    if (v1 == v40) {
                                        v26 = *(uint64_u *)&local_c0[96];
                                        goto L_b44;
                                    }
                                    if (v40 >= *(uint32_u *)(((char *)(v32)) + 4)) {
                                        v26 = *(uint64_u *)&local_c0[96];
                                        goto L_b44;
                                    }
                                    v41 = v40 << 2;
                                    *(uint32_u *)(v39 + v41) = *(uint32_u *)(((char *)(v29)) + v41);
                                    v40 = v40 + 1;
                                } while ((uint32_t)v24 != v40);
                            }
                            if (v1 <= (uint32_t)v24) {
                                v26 = *(uint64_u *)&local_c0[96];
                                goto L_b44;
                            }
                            v42 = ((char *)((void *)v13)) + v37;
                            sub_143659c30(((struct s_140006c10_32 *)(*(uint64_u *)&local_c0[80])), local_54, v35, v42);
                            v31 = *(uint64_u *)&local_c0[96];
                            v24 = *(uint32_u *)*(uint64_u *)&local_c0[40];
                            *(uint32_u *)(((char *)(v42)) + (v24 << 2) + 8) = *(uint32_u *)local_54;
                            v43 = *(uint32_u *)&local_54[16];
                            v35 = v35 + 1;
                        } while ((uint32_t)v31 != v43);
                        v31 = v43;
                    continue_b29:
                        a3 = ((struct s_140003340_34 *)(*(ptr_u *)&local_c0[24]));
                        a2 = ((struct s_1400763f0_34 *)(*(ptr_u *)&local_c0[32]));
                        v30 = *(uint64_u *)&local_c0[56] + 1;
                        v29 = ((char *)(v29)) + 16;
                    } while (v30 != *(uint64_u *)&local_c0[16]);
                }
            }
        continue_b33:
            a1 = ((struct s_1400b8f40_32 *)(*(ptr_u *)&local_c0[40]));
            v12 = ((struct s_14007cb10_16 *)(*(ptr_u *)&local_c0[8]));
            v44 = a1->f0x0_32 + 1;
            a1->f0x0_32 = v44;
            v17 = v44;
        } while (v17 < v1);
        v45 = *(uint32_u *)&local_54[16];
        v14 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_c0[72]));
        if (v45 == 0) {
            return;
        }
        v15 = ((char *)((void *)v13)) + ((uint64_t)v45 << 4);
        v16 = v45;
    }
    do {
        v46 = v14->f0x0_64;
        v47 = v14->f0x8_64;
        if (v46 == 0) {
            ((fn_t)v47)(v13);
        } else {
            ((fn_t)v47)(v46, v13);
        }
        v13 = ((struct s_1405a6a00_1 *)(((char *)((void *)v13)) + 16));
    } while (v13 != v15);
    v27 = v16;
    v13 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
L_b46:
    v48 = (v27 << 4) + (uint64_t)v13;
    for (;;) {
        v13->f0x0_64 = 2;
        v13 = ((struct s_1405a6a00_1 *)(((char *)((void *)v13)) + 16));
        if ((uint64_t)v13 == v48) {
            return;
        }
    }
}

void class_1464851d0::dtor()
{
    int32_t v1, v3;
    int64_t v2;
    void *v4;

    this->vt = ((struct class_1464851d0_vtbl *)((void *)&g_1464851d0));
    v1 = this->f0x18_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(((char *)((void *)this)) + (v2 << 3) + 8);
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
            v3 = this->f0x18_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

struct class_14659e650 *class_146486350__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b78338));
}

struct class_146487eb0 *class_146487eb0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

void class_146487eb0::vf2()
{
    sub_14365b1a0(((struct s_14365a030_0 *)(((char *)((void *)this)) + 16)), ((struct s_140003730_35 *)(((char *)((void *)this)) + 80))); return;
}

int8_t class_146487eb0__vf5(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x610e8e71) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x71b753d2) | (a2 == 0x781699ad);
    }
    return v1;
}

void *class_146487eb0__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x610e8e71;
    return a2;
}

struct class_14659e650 *class_146487eb0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b7daf0));
}

uint64_t class_146487eb0::vf9(struct s_1400763f0_34 *a2)
{
    uint64_t local_20;

    local_20 = 2;
    sub_14365af80(((struct class_1464851d0 *)(((char *)((void *)this)) + 80)), a2, ((struct s_140001550_33 *)(&local_20)));
    return sub_14365b080(this, ((struct s_140001550_33 *)(&local_20)));
}

void sub_14365af80(struct s_14365af80_0 *a1, struct s_14365af80_1 *a2, struct s_14365af80_2 *a3)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;
    struct s_140ce4750_0 *v5;
    uint8_t local_88[88];

    v1 = a1->f0x18_32;
    if (v1 - 1 > 1) {
        return;
    }
    v2 = a3->f0x4_32;
    if (v2 <= 1) {
        v3 = (uint64_t)v2 << 2;
        memset(((char *)((void *)a3)) + v3 + 8, 0, 8 - v3);
    }
    a3->f0x4_32 = 2;
    v4 = ((char *)((void *)a1)) + 8;
    v5 = (struct s_140ce4750_0 *)sub_144f96a30(a2->f0x88_64);
    if (v5 != NULL) {
        sub_14110e510(v5, v4, ((char *)((void *)a3)) + 8, v1);
        sub_14365b0f0(a1, a2, a3, v5);
        sub_143658580(((struct s_14005bce0_47 *)(v5))); return;
    }
    ((struct class_146484690 *)((struct class_146484690 *)local_88))->ctor();
    sub_1450e0be0(a2, local_88);
    sub_14110e510(((struct class_146484690 *)(local_88)), v4, ((char *)((void *)a3)) + 8, a1->f0x18_32);
    sub_14365b0f0(a1, a2, a3, ((struct class_146484690 *)(local_88)));
    sub_1450e0bd0(a2);
    ((struct class_146484690 *)((struct class_146484690 *)local_88))->dtor();
    return;
}

uint64_t sub_14365b080(struct class_146487eb0 *a1, struct s_14365b080_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint8_t local_48[8];
    uint8_t local_40[8];
    uint8_t local_38[32];

    *(uint64_u *)local_48 = 2;
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a2)) + 8;
        v3 = (uint64_t)v1 << 2;
        if (v1 >= 3) {
            *(uint32_u *)local_48 = v1;
        }
        memcpy(local_40, v2, v3);
        *(uint32_u *)&local_48[4] = v1;
    }
    *(v256_u *)local_38 = v256(0, 0, 0, 0);
    return sub_14365a030(((struct s_14365a030_0 *)(((char *)((void *)a1)) + 16)), local_48, ((struct s_140007b80_0 *)(local_38)));
}

void sub_14365b0f0(struct s_14365b0f0_0 *a1, void *a2, void *a3, struct s_140ce4750_0 *a4)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    uint32_t local_44;

    v1 = a1->f0x18_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(((char *)((void *)a1)) + (v2 << 3) + 8);
        if (v3 == NULL) goto continue_b7;
        sub_1455c0990(((struct s_14007cb10_16 *)(a4)), (uint32_t)v2);
        for (;;) {
            VCALL(v3, 1)(v3, &local_44, a2);
            *(uint32_u *)(((char *)(a3)) + (v2 << 2) + 8) = local_44;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 2))(v3, a2)   == 0) break;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 3))(v3, a2)   != 0) break;
            sub_140ce4750(a4, (uint32_t)v2);
        }
    continue_b7:
        v2 = v2 + 1;
    } while (v2 != v1);
    return;
}

void sub_14365b1a0(struct s_14365b1a0_0 *a1, struct s_14365b1a0_1 *a2)
{
    int32_t v1, v17;
    void *v2, *v10, *v12, *v16;
    struct s_14365b1a0_32 *v3;
    struct class_1464846e0 *v4, *v5;
    int16_t v6;
    uint64_t v7, v8, v9, v11, v13;
    struct s_14365b1a0_33 *v14;
    uint32_t v15;

    v1 = a1->f0x38_32;
    if (v1 < (int32_t)a2->f0x18_32) {
        v2 = *(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)(uint32_t)v1 << 3) + 8);
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 5))(v2, 0x882e14a8)   != 0) {
                v3 = (struct s_14365b1a0_32 *)VCALL(v2, 9)(v2);
                if (v3 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x725fc344)   != 0) {
                        v4 = (struct class_1464846e0 *)a1->f0x10_64;
                        if (v4 == NULL) {
                            v5 = (struct class_1464846e0 *)sub_144f97130(40);
                            if (v5 != NULL) {
                                v5->vt = ((struct class_1464846e0_vtbl *)((void *)&g_1464846e0));
                                v5->f0x8_8 = v3->f0x8_8;
                                v5->f0x10_64 = 0;
                                v5->f0x18_32 = 0;
                                v6 = v3->f0x18_16;
                                if (v6 != 0) {
                                    v7 = (uint64_t)v6 << 3;
                                    v5->f0x18_16 = v6;
                                    v5->f0x1a_16 = v6;
                                    v8 = sub_144d9c140(4, v7);
                                    v9 = 0;
                                    do {
                                        v10 = (void *)(v8 + v9);
                                        if (v10 != NULL) {
                                            *(uint64_u *)v10 = 0;
                                        }
                                        v9 = v9 + 8;
                                    } while (v7 != v9);
                                    v5->f0x10_64 = v8;
                                    v11 = (uint32_t)v6 << 3;
                                    v12 = (void *)v3->f0x10_64;
                                    v13 = 0;
                                    do {
                                        *(uint64_u *)(v8 + v13) = *(uint64_u *)(((char *)(v12)) + v13);
                                        v13 = v13 + 8;
                                    } while (v11 != v13);
                                }
                                v5->f0x24_8 = v3->f0x24_8;
                                v5->f0x20_32 = v3->f0x20_32;
                            }
                            a1->f0x10_64 = (uint64_t)v5;
                        } else if (((uint8_t (*)(FD_ANYARGS))v4->vt->vf1)(v4, 0x725fc344)   != 0) {
                            sub_1416723e0(v4, v3);
                        }
                    }
                }
            }
        }
    }
    if (a1->f0x28_16 == 0) {
        return;
    }
    v14 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 24));
    v15 = 0;
    do {
        v16 = *(ptr_u *)(v14->f0x8_64 + ((uint64_t)v15 << 4) + 8);
        if (v16 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 5))(v16, 0x3cd06ff4)   == 0) {
                sub_14365b1a0(((struct s_14365a030_0 *)(v16)), a2);
            }
        }
        v17 = v15 + 1;
        if (v17 < v14->f0x10_16) {
            v15 = v17;
        } else {
            v15 = 0;
            v14 = NULL;
        }
    } while (((v14 != NULL) | (v15 != 0)) != 0);
    return;
}

void class_146487eb0::dtor()
{
    this->vt = ((struct class_146487eb0_vtbl *)((void *)&g_146487eb0));
    ((struct class_1464851d0 *)((struct class_1464851d0 *)((uint64_t)this + 80)))->dtor();
    ((struct class_146484c40 *)((struct class_146484c40 *)((uint64_t)this + 16)))->dtor(); return;
}
