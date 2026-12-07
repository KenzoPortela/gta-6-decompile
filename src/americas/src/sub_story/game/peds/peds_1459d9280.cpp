#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d9280.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0a0.h"
#include "americas/src/sub_story/game/peds/peds_140c18290.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe660.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/scene/scene_1412877c0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/audio/audio_1413de7e0.h"
#include "americas/src/sub_story/game/peds/peds_141426b30.h"
#include "americas/src/sub_story/game/audio/audio_141549fe0.h"
#include "americas/src/sub_story/game/physics/physics_1416d33f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417aba40.h"
#include "americas/src/sub_story/game/text/text_141894cf0.h"
#include "americas/src/sub_story/game/network/network_141911af0.h"
#include "americas/src/sub_story/game/audio/audio_141f6e870.h"
#include "americas/src/sub_story/game/system/system_141f7a5e0.h"
#include "americas/src/sub_story/game/system/system_141f7a630.h"
#include "americas/src/sub_story/game/renderer/renderer_141fbde60.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/scene/scene_141fe8860.h"
#include "americas/src/sub_story/game/audio/audio_141fefc70.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_142055400.h"
#include "americas/src/sub_story/game/renderer/renderer_142055420.h"
#include "americas/src/sub_story/game/peds/peds_142056db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/network/network_1420ab450.h"
#include "americas/src/sub_story/game/audio/audio_1420cc970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/peds/peds_1422741d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4110.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4640.h"
#include "americas/src/sub_story/game/control/control_1422ed090.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a01d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a22a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2300.h"
#include "americas/src/sub_story/game/peds/peds_1424a5490.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/system/system_1429cb230.h"
#include "americas/src/sub_story/game/animation/animation_142bae9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14334ca60.h"
#include "americas/src/sub_story/game/renderer/renderer_1437605c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437605d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437605e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437605f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437607f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143760800.h"
#include "americas/src/sub_story/game/renderer/renderer_143760840.h"
#include "americas/src/sub_story/game/renderer/renderer_1437608c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143760900.h"
#include "americas/src/sub_story/game/renderer/renderer_143760910.h"
#include "americas/src/sub_story/game/renderer/renderer_143760940.h"
#include "americas/src/sub_story/game/renderer/renderer_143760950.h"
#include "americas/src/sub_story/game/renderer/renderer_143760990.h"
#include "americas/src/sub_story/game/renderer/renderer_1437609f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143760a00.h"
#include "americas/src/sub_story/game/renderer/renderer_143760b10.h"
#include "americas/src/sub_story/game/text/text_143760b20.h"
#include "americas/src/sub_story/game/renderer/renderer_143760b50.h"
#include "americas/src/sub_story/game/renderer/renderer_143760bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_143760be0.h"
#include "americas/src/sub_story/game/renderer/renderer_143760bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_143760c00.h"
#include "americas/src/sub_story/game/renderer/renderer_143760c40.h"
#include "americas/src/sub_story/game/physics/physics_143760c50.h"
#include "americas/src/sub_story/game/renderer/renderer_143760c80.h"
#include "americas/src/sub_story/game/stats/stats_143760c90.h"
#include "americas/src/sub_story/game/stats/stats_143760cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_143760cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_143760ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_143760dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_143760de0.h"
#include "americas/src/sub_story/game/renderer/renderer_143760e20.h"
#include "americas/src/sub_story/game/renderer/renderer_143760e30.h"
#include "americas/src/sub_story/game/renderer/renderer_143760e40.h"
#include "americas/src/sub_story/game/renderer/renderer_143760e50.h"
#include "americas/src/sub_story/game/renderer/renderer_143760e90.h"
#include "americas/src/sub_story/game/renderer/renderer_143760ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_143760eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_143760ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_143760f00.h"
#include "americas/src/sub_story/game/renderer/renderer_143760f30.h"
#include "americas/src/sub_story/game/renderer/renderer_143760f40.h"
#include "americas/src/sub_story/game/renderer/renderer_143760f50.h"
#include "americas/src/sub_story/game/renderer/renderer_143760f60.h"
#include "americas/src/sub_story/game/renderer/renderer_143760fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_143760fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_143760fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_143760ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_143761020.h"
#include "americas/src/sub_story/game/renderer/renderer_143761030.h"
#include "americas/src/sub_story/game/renderer/renderer_143761040.h"
#include "americas/src/sub_story/game/renderer/renderer_143761050.h"
#include "americas/src/sub_story/game/renderer/renderer_143761060.h"
#include "americas/src/sub_story/game/renderer/renderer_143761070.h"
#include "americas/src/sub_story/game/renderer/renderer_143761150.h"
#include "americas/src/sub_story/game/renderer/renderer_143761160.h"
#include "americas/src/sub_story/game/renderer/renderer_143761170.h"
#include "americas/src/sub_story/game/renderer/renderer_143761180.h"
#include "americas/src/sub_story/game/renderer/renderer_1437612d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437612e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437613b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437613f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143761400.h"
#include "americas/src/sub_story/game/renderer/renderer_143761430.h"
#include "americas/src/sub_story/game/renderer/renderer_143761440.h"
#include "americas/src/sub_story/game/renderer/renderer_143761450.h"
#include "americas/src/sub_story/game/renderer/renderer_143761460.h"
#include "americas/src/sub_story/game/renderer/renderer_1437614a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437614b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437614c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437614d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143761620.h"
#include "americas/src/sub_story/game/renderer/renderer_143761630.h"
#include "americas/src/sub_story/game/renderer/renderer_143761710.h"
#include "americas/src/sub_story/game/renderer/renderer_143761720.h"
#include "americas/src/sub_story/game/renderer/renderer_143761750.h"
#include "americas/src/sub_story/game/renderer/renderer_143761760.h"
#include "americas/src/sub_story/game/renderer/renderer_143761770.h"
#include "americas/src/sub_story/game/renderer/renderer_143761780.h"
#include "americas/src/sub_story/game/renderer/renderer_143761790.h"
#include "americas/src/sub_story/game/renderer/renderer_1437617a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437617b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437617c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437617d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437617e0.h"
#include "americas/src/sub_story/game/renderer/renderer_143761810.h"
#include "americas/src/sub_story/game/renderer/renderer_143761ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_143761ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_143761ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_143761af0.h"
#include "americas/src/sub_story/game/renderer/renderer_143761b00.h"
#include "americas/src/sub_story/game/renderer/renderer_143761b10.h"
#include "americas/src/sub_story/game/renderer/renderer_143761b40.h"
#include "americas/src/sub_story/game/renderer/renderer_143761b60.h"
#include "americas/src/sub_story/game/renderer/renderer_143761b90.h"
#include "americas/src/sub_story/game/renderer/renderer_143761ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_143761f50.h"
#include "americas/src/sub_story/game/text/text_143762020.h"
#include "americas/src/sub_story/game/text/text_143762030.h"
#include "americas/src/sub_story/game/text/text_143762050.h"
#include "americas/src/sub_story/game/text/text_143762060.h"
#include "americas/src/sub_story/game/text/text_143762070.h"
#include "americas/src/sub_story/game/text/text_143762080.h"
#include "americas/src/sub_story/game/text/text_143762090.h"
#include "americas/src/sub_story/game/text/text_1437620f0.h"
#include "americas/src/sub_story/game/text/text_143762280.h"
#include "americas/src/sub_story/game/text/text_143762290.h"
#include "americas/src/sub_story/game/text/text_143762330.h"
#include "americas/src/sub_story/game/text/text_143762340.h"
#include "americas/src/sub_story/game/text/text_143762350.h"
#include "americas/src/sub_story/game/text/text_143762360.h"
#include "americas/src/sub_story/game/text/text_143762390.h"
#include "americas/src/sub_story/game/streaming/streaming_143762480.h"
#include "americas/src/sub_story/game/streaming/streaming_143762490.h"
#include "americas/src/sub_story/game/streaming/streaming_14376a680.h"
#include "americas/src/sub_story/game/streaming/streaming_14376a6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14376a6c0.h"
#include "americas/src/sub_story/game/system/system_143789500.h"
#include "americas/src/sub_story/game/renderer/renderer_143789510.h"
#include "americas/src/sub_story/game/system/system_1437895e0.h"
#include "americas/src/sub_story/game/peds/peds_1437895f0.h"
#include "americas/src/sub_story/game/text/text_1458cbab0.h"
#include "americas/src/sub_story/game/peds/peds_1458f38c0.h"
#include "americas/src/sub_story/game/peds/peds_1459db550.h"
#include "americas/src/sub_story/game/peds/peds_1459db7c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d8d260.h"
#include "americas/src/sub_story/game/audio/audio_145ea8320.h"
#include "americas/src/sub_story/game/system/system_145eaaee0.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"
#include "americas/src/sub_story/game/stats/stats_145eb7c90.h"
#include "americas/src/sub_story/game/text/text_145eef220.h"
#include "americas/src/sub_story/game/camera/camera_145eef2f0.h"

uint64_t sub_1459d9280(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bab378));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bab378)), ((uint64_t)(sub_145eef2f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14376a680)), ((uint64_t)(sub_14376a6b0)), ((uint64_t)(sub_14376a6c0)));
        *(uint64_u *)&g_146baa20f = sub_1459d9410();
        *(uint64_u *)&g_146baa2ab = sub_1459d9420();
        *(uint64_u *)&g_146baa347 = sub_1459d9430();
        *(uint64_u *)&g_146baa3e3 = sub_1459d9440();
        *(uint64_u *)&g_146baa47f = sub_1459d9450();
        *(uint64_u *)&g_146baa51b = sub_1459d9460();
        *(uint64_u *)&g_146baa5b7 = sub_1459d9470();
        *(uint64_u *)&g_146baa67b = sub_1459d9480();
        *(uint64_u *)&g_146baa743 = sub_1459d9490();
        *(uint64_u *)&g_146baa80b = sub_1459d94a0();
        *(uint64_u *)&g_146baa8d3 = sub_1459d94b0();
        *(uint64_u *)&g_146baa99b = sub_1459d9400();
        *(uint64_u *)&g_146baaa63 = sub_1459d9400();
        *(uint64_u *)&g_146baab2b = sub_1459d94c0();
        *(uint64_u *)&g_146baabf3 = sub_1459d94d0();
        *(uint64_u *)&g_146baacbb = sub_1459d94e0();
        *(uint64_u *)&g_146baad83 = sub_1459d94f0();
        *(uint64_u *)&g_146baae4b = sub_1459d9500();
        *(uint64_u *)&g_146baaf13 = sub_1459d9510();
        *(uint64_u *)&g_146baafdb = sub_1459d9520();
        *(uint64_u *)&g_146bab0a3 = sub_1459d9530();
        *(uint64_u *)&g_146bab16b = sub_1459d9540();
        *(uint64_u *)&g_146bab233 = sub_1459d9550();
        *(uint64_u *)&g_146bab2d3 = sub_1459d9560();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d9400(void)
{
    return sub_1459d9570();
}

uint64_t sub_1459d9410(void)
{
    return sub_1459da240();
}

uint64_t sub_1459d9420(void)
{
    return sub_1459da0d0();
}

uint64_t sub_1459d9430(void)
{
    return sub_1459d95e0();
}

uint64_t sub_1459d9440(void)
{
    return sub_1459da420();
}

uint64_t sub_1459d9450(void)
{
    return sub_1459db7c0();
}

uint64_t sub_1459d9460(void)
{
    return sub_1459d9630();
}

uint64_t sub_1459d9470(void)
{
    return sub_1459d9690();
}

uint64_t sub_1459d9480(void)
{
    return sub_1459db550();
}

uint64_t sub_1459d9490(void)
{
    return sub_1459d9f70();
}

uint64_t sub_1459d94a0(void)
{
    return sub_1459d9700();
}

uint64_t sub_1459d94b0(void)
{
    return sub_1459d9770();
}

uint64_t sub_1459d94c0(void)
{
    return sub_1459d9850();
}

uint64_t sub_1459d94d0(void)
{
    return sub_1459d9930();
}

uint64_t sub_1459d94e0(void)
{
    return sub_1459d98c0();
}

uint64_t sub_1459d94f0(void)
{
    return sub_1459d97e0();
}

uint64_t sub_1459d9500(void)
{
    return sub_1459d99a0();
}

uint64_t sub_1459d9510(void)
{
    return sub_1459d9a10();
}

uint64_t sub_1459d9520(void)
{
    return sub_1459d9a80();
}

uint64_t sub_1459d9530(void)
{
    return sub_1459d9b50();
}

uint64_t sub_1459d9540(void)
{
    return sub_1459d9c20();
}

uint64_t sub_1459d9550(void)
{
    return sub_1459d9c90();
}

uint64_t sub_1459d9560(void)
{
    return sub_1459d9dc0();
}

uint64_t sub_1459d9570(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb23e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb23e0)), ((uint64_t)(sub_143761060)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_143761070)));
        *(uint64_u *)&g_146bb2363 = sub_1459d95d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d95d0(void)
{
    return sub_1459daed0();
}

uint64_t sub_1459d95e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bae870));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bae870)), ((uint64_t)(sub_143761f50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc970)), ((uint64_t)(sub_1422741d0)), ((uint64_t)(sub_142bae9f0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d9630(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bafdc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bafdc0)), ((uint64_t)(sub_143761b90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab450)), ((uint64_t)(sub_145eaaee0)), ((uint64_t)(sub_143761ba0)));
        *(uint64_u *)&g_146bafd43 = sub_1458f38c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d9690(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb0198));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb0198)), ((uint64_t)(sub_143761b00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143761b10)), ((uint64_t)(sub_143761b40)), ((uint64_t)(sub_143761b60)));
        *(uint64_u *)&g_146bb00ef = sub_1459d96f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d96f0(void)
{
    return sub_1459d9d00();
}

uint64_t sub_1459d9700(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb14c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb14c8)), ((uint64_t)(sub_1437617b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_143760be0)));
        *(uint64_u *)&g_146bb144b = sub_1459d9760();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d9760(void)
{
    return sub_1459da720();
}

uint64_t sub_1459d9770(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb1780));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb1780)), ((uint64_t)(sub_143761770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_143760be0)));
        *(uint64_u *)&g_146bb1703 = sub_1459d97d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d97d0(void)
{
    return sub_1459da8b0();
}

uint64_t sub_1459d97e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb1b60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb1b60)), ((uint64_t)(sub_1437614c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_145eb3260)), ((uint64_t)(sub_1437614d0)));
        *(uint64_u *)&g_146bb1ae3 = sub_1459d9840();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d9840(void)
{
    return sub_1459daa40();
}

uint64_t sub_1459d9850(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb1e18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb1e18)), ((uint64_t)(sub_143761440)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_143760be0)));
        *(uint64_u *)&g_146bb1d9b = sub_1459d98b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d98b0(void)
{
    return sub_1459dabd0();
}

uint64_t sub_1459d98c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb2170));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb2170)), ((uint64_t)(sub_143761170)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_143761180)));
        *(uint64_u *)&g_146bb20f3 = sub_1459d9920();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d9920(void)
{
    return sub_1459dad50();
}

uint64_t sub_1459d9930(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb2650));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb2650)), ((uint64_t)(sub_143761030)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_143760be0)));
        *(uint64_u *)&g_146bb25d3 = sub_1459d9990();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d9990(void)
{
    return sub_1459daff0();
}

uint64_t sub_1459d99a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb2978));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb2978)), ((uint64_t)(sub_143760f40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_145eb3260)), ((uint64_t)(sub_143760be0)));
        *(uint64_u *)&g_146bb28fb = sub_1459d9a00();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d9a00(void)
{
    return sub_1459db100();
}

uint64_t sub_1459d9a10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb2ba8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb2ba8)), ((uint64_t)(sub_143760e90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_145eb3260)), ((uint64_t)(sub_143760e30)));
        *(uint64_u *)&g_146bb2b2b = sub_1459d9a70();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d9a70(void)
{
    return sub_1459d9e90();
}

uint64_t sub_1459d9a80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb2d48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb2d48)), ((uint64_t)(sub_143760e20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_145eb3260)), ((uint64_t)(sub_143760e30)));
        *(uint64_u *)&g_146bb2ccf = sub_1459d9ae0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d9ae0(void)
{
    return sub_1459d9af0();
}

uint64_t sub_1459d9af0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb2c80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb2c80)), ((uint64_t)(sub_143760e40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143760e50)), ((uint64_t)(sub_145d8d260)), ((uint64_t)(sub_143760990)));
        *(uint64_u *)&g_146bb2bf3 = sub_141426b30();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d9b50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb2f18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb2f18)), ((uint64_t)(sub_143760cd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_143760ce0)));
        *(uint64_u *)&g_146bb2e9b = sub_1459d9bb0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d9bb0(void)
{
    return sub_1459d9bc0();
}

uint64_t sub_1459d9bc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb2e48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb2e48)), ((uint64_t)(sub_143760dd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143760de0)), ((uint64_t)(sub_142055420)), ((uint64_t)(sub_143760990)));
        *(uint64_u *)&g_146bb2d95 = sub_141426b30();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d9c20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb31f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb31f8)), ((uint64_t)(sub_143760bd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_143760be0)));
        *(uint64_u *)&g_146bb317b = sub_1459d9c80();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d9c80(void)
{
    return sub_1459db290();
}

uint64_t sub_1459d9c90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb33d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb33d8)), ((uint64_t)(sub_1437609f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_143760a00)));
        *(uint64_u *)&g_146bb335f = sub_1459d9cf0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d9cf0(void)
{
    return sub_1459da060();
}

uint64_t sub_1459d9d00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb3930));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb3930)), ((uint64_t)(sub_1437605c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14256c6e0)));
        *(uint64_u *)&g_146bb38ae = sub_1459d9d60();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d9d60(void)
{
    return sub_1459d9d70();
}

uint64_t sub_1459d9d70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb3830));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb3830)), ((uint64_t)(sub_1437605d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d9dc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc5678));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc5678)), ((uint64_t)(sub_143789500)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab450)), ((uint64_t)(sub_1422a4110)), ((uint64_t)(sub_143789510)));
        *(uint64_u *)&g_146bc55fa = sub_1459d9e20();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d9e20(void)
{
    return sub_1459d9e30();
}

uint64_t sub_1459d9e30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc5540));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc5540)), ((uint64_t)(sub_1437895e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142056db0)), ((uint64_t)(sub_1437895f0)), ((uint64_t)(sub_143760990)));
        *(uint64_u *)&g_146bc545b = sub_141426b30();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d9e90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb2ae0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb2ae0)), ((uint64_t)(sub_143760ea0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143760eb0)), ((uint64_t)(sub_141911af0)), ((uint64_t)(sub_143760990)));
        *(uint64_u *)&g_146bb2a45 = sub_141426b30();
        *(uint64_u *)&g_146bb2aa1 = sub_1459d9f00();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d9f00(void)
{
    return sub_1459d9f10();
}

uint64_t sub_1459d9f10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb29f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb29f8)), ((uint64_t)(sub_143760ef0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143760f00)), ((uint64_t)(sub_143760f30)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146bb29a5, 0x6c56c291, 48, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d9f70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb3798));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb3798)), ((uint64_t)(sub_1437605e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8860)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_1437605f0)));
        *(uint64_u *)&g_146bb367d = sub_1459d9fe0();
        *(uint64_u *)&g_146bb3719 = sub_1459d9ff0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d9fe0(void)
{
    return sub_1459da000();
}

uint64_t sub_1459d9ff0(void)
{
    return sub_1459db440();
}

uint64_t sub_1459da000(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb3488));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb3488)), ((uint64_t)(sub_143760940)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143760950)), ((uint64_t)(sub_142055400)), ((uint64_t)(sub_143760990)));
        *(uint64_u *)&g_146bb3421 = sub_141426b30();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459da060(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb3310));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb3310)), ((uint64_t)(sub_143760b10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143760b20)), ((uint64_t)(sub_141894cf0)), ((uint64_t)(sub_143760b50)));
        *(uint64_u *)&g_146bb3243 = sub_141426b30();
        sub_141293be0(&g_146bb3283, 0xe4df46d5);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459da0d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bad768));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bad768)), ((uint64_t)(sub_143762350)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143762360)), ((uint64_t)(sub_1458cbab0)), ((uint64_t)(sub_143762390)));
        *(uint64_u *)&g_146bad675 = sub_1459da150();
        *(uint64_u *)&g_146bad6d1 = sub_1459da150();
        *(uint64_u *)&g_146bad72d = sub_1459da150();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459da150(void)
{
    return sub_1459da160();
}

uint64_t sub_1459da160(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bad5f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bad5f8)), ((uint64_t)(sub_143762480)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a22a0)), ((uint64_t)(sub_1424a22e0)), ((uint64_t)(sub_1424a2300)));
        *(uint64_u *)&g_146bad447 = sub_1459da1e0();
        *(uint64_u *)&g_146bad4e3 = sub_1459da1e0();
        *(uint64_u *)&g_146bad57f = sub_1459da1e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459da1e0(void)
{
    return sub_1459da1f0();
}

uint64_t sub_1459da1f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bad3f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bad3f8)), ((uint64_t)(sub_143762490)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459da240(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146badbc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146badbc8)), ((uint64_t)(sub_143762080)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143762090)), ((uint64_t)(sub_145eef220)), ((uint64_t)(sub_1437620f0)));
        *(uint64_u *)&g_146badad1 = sub_1459da2c0();
        *(uint64_u *)&g_146badb2d = sub_1459da2c0();
        *(uint64_u *)&g_146badb89 = sub_1459da2c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459da2c0(void)
{
    return sub_1459da2d0();
}

uint64_t sub_1459da2d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bada58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bada58)), ((uint64_t)(sub_143762280)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a4640)), ((uint64_t)(sub_142255e80)), ((uint64_t)(sub_143762290)));
        *(uint64_u *)&g_146bad93d = sub_1459da340();
        *(uint64_u *)&g_146bad9d9 = sub_1459da350();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459da340(void)
{
    return sub_1459da360();
}

uint64_t sub_1459da350(void)
{
    return sub_1459da3c0();
}

uint64_t sub_1459da360(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bad830));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bad830)), ((uint64_t)(sub_143762340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_145ea8320)), ((uint64_t)(sub_1422ed090)));
        *(uint64_u *)&g_146bad7bd = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459da3c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bad8f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bad8f0)), ((uint64_t)(sub_143762330)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_145ea8320)), ((uint64_t)(sub_1422ed090)));
        *(uint64_u *)&g_146bad87d = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459da420(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bae1c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bae1c0)), ((uint64_t)(sub_143762020)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143762030)), ((uint64_t)(sub_145eb7c90)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bae073 = sub_1459da4a0();
        *(uint64_u *)&g_146bae0cf = sub_1459da4a0();
        *(uint64_u *)&g_146bae12b = sub_1459da4a0();
        *(uint64_u *)&g_146bae187 = sub_1459da4b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459da4a0(void)
{
    return sub_1459da4c0();
}

uint64_t sub_1459da4b0(void)
{
    return sub_1459da5f0();
}

uint64_t sub_1459da4c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb0260));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb0260)), ((uint64_t)(sub_143761af0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bb0227 = sub_1459da520();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459da520(void)
{
    return sub_1459da530();
}

uint64_t sub_1459da530(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb02e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb02e0)), ((uint64_t)(sub_143761ae0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bb02a7 = sub_1459da590();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459da590(void)
{
    return sub_1459da5a0();
}

uint64_t sub_1459da5a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb0390));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb0390)), ((uint64_t)(sub_143761ad0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459da5f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146badfd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146badfd8)), ((uint64_t)(sub_143762050)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143762060)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146badddd = sub_1459da660();
        *(uint64_u *)&g_146bade39 = sub_1459da670();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459da660(void)
{
    return sub_1459da6d0();
}

uint64_t sub_1459da670(void)
{
    return sub_1459da680();
}

uint64_t sub_1459da680(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146badd68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146badd68)), ((uint64_t)(sub_143762070)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff6ce0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459da6d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb0418));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb0418)), ((uint64_t)(sub_143761ac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5490)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459da720(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb1400));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb1400)), ((uint64_t)(sub_1437617c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143760800)), ((uint64_t)(sub_140c18290)), ((uint64_t)(sub_143760840)));
        *(uint64_u *)&g_146bb1329 = sub_141426b30();
        *(uint64_u *)&g_146bb1385 = sub_1459da7d0();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1459da7e0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459da7d0(void)
{
    return sub_1459da7f0();
}

void sub_1459da7e0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_143760c00;
    return;
}

uint64_t sub_1459da7f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb12e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb12e0)), ((uint64_t)(sub_1437617d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1437617e0)), ((uint64_t)(sub_1413de7e0)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459da850());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459da850(void)
{
    return sub_1459da860();
}

uint64_t sub_1459da860(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb1288));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb1288)), ((uint64_t)(sub_143761810)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fefc70)), ((uint64_t)(sub_141f6e870)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459da8b0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb16b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb16b8)), ((uint64_t)(sub_143761780)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143760800)), ((uint64_t)(sub_140c18290)), ((uint64_t)(sub_143760840)));
        *(uint64_u *)&g_146bb15e1 = sub_141426b30();
        *(uint64_u *)&g_146bb163d = sub_1459da960();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1459da970(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459da960(void)
{
    return sub_1459da980();
}

void sub_1459da970(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_143761460;
    return;
}

uint64_t sub_1459da980(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb1598));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb1598)), ((uint64_t)(sub_143761790)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14334e160)), ((uint64_t)(sub_140fbe660)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459da9e0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459da9e0(void)
{
    return sub_1459da9f0();
}

uint64_t sub_1459da9f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb1540));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb1540)), ((uint64_t)(sub_1437617a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459daa40(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb1a98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb1a98)), ((uint64_t)(sub_143761620)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143760800)), ((uint64_t)(sub_140c18290)), ((uint64_t)(sub_143761630)));
        *(uint64_u *)&g_146bb19c1 = sub_141426b30();
        *(uint64_u *)&g_146bb1a1d = sub_1459daaf0();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1459dab00(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459daaf0(void)
{
    return sub_1459dab10();
}

void sub_1459dab00(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_1437613b0;
    return;
}

uint64_t sub_1459dab10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb1978));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb1978)), ((uint64_t)(sub_143761710)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143761720)), ((uint64_t)(sub_1412877c0)), ((uint64_t)(sub_143761750)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459dab70());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dab70(void)
{
    return sub_1459dab80();
}

uint64_t sub_1459dab80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb1918));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb1918)), ((uint64_t)(sub_143761760)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a01d0)), ((uint64_t)(sub_141f7a5e0)), ((uint64_t)(sub_143761750)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dabd0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb1d50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb1d50)), ((uint64_t)(sub_143761450)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143760800)), ((uint64_t)(sub_140c18290)), ((uint64_t)(sub_143760840)));
        *(uint64_u *)&g_146bb1c79 = sub_141426b30();
        *(uint64_u *)&g_146bb1cd5 = sub_1459dac80();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1459da970(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dac80(void)
{
    return sub_1459dac90();
}

uint64_t sub_1459dac90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb1c30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb1c30)), ((uint64_t)(sub_1437614a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14334e160)), ((uint64_t)(sub_140fbe660)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459dacf0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dacf0(void)
{
    return sub_1459dad00();
}

uint64_t sub_1459dad00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb1bd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb1bd8)), ((uint64_t)(sub_1437614b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dad50(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb20a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb20a8)), ((uint64_t)(sub_1437612d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143760800)), ((uint64_t)(sub_140c18290)), ((uint64_t)(sub_1437612e0)));
        *(uint64_u *)&g_146bb1fd1 = sub_141426b30();
        *(uint64_u *)&g_146bb202d = sub_1459dae00();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1459dab00(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dae00(void)
{
    return sub_1459dae10();
}

uint64_t sub_1459dae10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb1f88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb1f88)), ((uint64_t)(sub_1437613f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143761400)), ((uint64_t)(sub_141549fe0)), ((uint64_t)(sub_1421bdc40)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459dae70());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dae70(void)
{
    return sub_1459dae80();
}

uint64_t sub_1459dae80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb1f28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb1f28)), ((uint64_t)(sub_143761430)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cb230)), ((uint64_t)(sub_141fbde60)), ((uint64_t)(sub_1421bdc40)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459daed0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb2318));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb2318)), ((uint64_t)(sub_143761150)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143760800)), ((uint64_t)(sub_140c18290)), ((uint64_t)(sub_143760840)));
        *(uint64_u *)&g_146bb223d = sub_141426b30();
        *(uint64_u *)&g_146bb2299 = sub_1459daf90();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1459daf80(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_1459daf80(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_1437608c0;
    return;
}

uint64_t sub_1459daf90(void)
{
    return sub_1459dafa0();
}

uint64_t sub_1459dafa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb21f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb21f0)), ((uint64_t)(sub_143761160)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143760910)), ((uint64_t)(sub_140a0a0a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459daff0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb2588));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb2588)), ((uint64_t)(sub_143761040)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143760800)), ((uint64_t)(sub_140c18290)), ((uint64_t)(sub_143760840)));
        *(uint64_u *)&g_146bb24ad = sub_141426b30();
        *(uint64_u *)&g_146bb2509 = sub_1459db0a0();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1459daf80(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459db0a0(void)
{
    return sub_1459db0b0();
}

uint64_t sub_1459db0b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb2460));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb2460)), ((uint64_t)(sub_143761050)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143760910)), ((uint64_t)(sub_140a0a0a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459db100(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb28b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb28b0)), ((uint64_t)(sub_143760f50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143760800)), ((uint64_t)(sub_140c18290)), ((uint64_t)(sub_143760840)));
        *(uint64_u *)&g_146bb27d9 = sub_141426b30();
        *(uint64_u *)&g_146bb2835 = sub_1459db1b0();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1459db1c0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459db1b0(void)
{
    return sub_1459db1d0();
}

void sub_1459db1c0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_143760f60;
    return;
}

uint64_t sub_1459db1d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb2790));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb2790)), ((uint64_t)(sub_143760fa0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143760fb0)), ((uint64_t)(sub_1417aba40)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459db230());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459db230(void)
{
    return sub_1459db240();
}

uint64_t sub_1459db240(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb2730));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb2730)), ((uint64_t)(sub_143760fe0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143760ff0)), ((uint64_t)(sub_143761020)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459db290(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb3130));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb3130)), ((uint64_t)(sub_143760bf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143760800)), ((uint64_t)(sub_140c18290)), ((uint64_t)(sub_143760840)));
        *(uint64_u *)&g_146bb3059 = sub_141426b30();
        *(uint64_u *)&g_146bb30b5 = sub_1459db340();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1459da7e0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459db340(void)
{
    return sub_1459db350();
}

uint64_t sub_1459db350(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb3010));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb3010)), ((uint64_t)(sub_143760c40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143760c50)), ((uint64_t)(sub_1416d33f0)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459db3b0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459db3b0(void)
{
    return sub_1459db3c0();
}

uint64_t sub_1459db3c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb2fb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb2fb8)), ((uint64_t)(sub_143760c80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143760c90)), ((uint64_t)(sub_143760cc0)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146bb2f6f, 0xe4df46d5, 192, sub_140004380);
        sub_141293be0(&g_146bb2f97, 0xbcf03fc1);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459db440(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb3630));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb3630)), ((uint64_t)(sub_1437607f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143760800)), ((uint64_t)(sub_140c18290)), ((uint64_t)(sub_143760840)));
        *(uint64_u *)&g_146bb3555 = sub_141426b30();
        *(uint64_u *)&g_146bb35b1 = sub_1459db4f0();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1459daf80(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459db4f0(void)
{
    return sub_1459db500();
}

uint64_t sub_1459db500(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb3508));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb3508)), ((uint64_t)(sub_143760900)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143760910)), ((uint64_t)(sub_140a0a0a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
