#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459a1c90.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_141fc1ce0.h"
#include "americas/src/sub_story/game/scene/scene_141fe8860.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7d50.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff7b0.h"
#include "americas/src/sub_story/game/network/network_1420ab4b0.h"
#include "americas/src/sub_story/game/network/network_1420ab780.h"
#include "americas/src/sub_story/game/physics/physics_1420abba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a040.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/peds/peds_1422741d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c3550.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e1540.h"
#include "americas/src/sub_story/game/control/control_1422f2620.h"
#include "americas/src/sub_story/game/control/control_1422f26f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249ee20.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/peds/peds_1427faf60.h"
#include "americas/src/sub_story/game/peds/peds_1427faf90.h"
#include "americas/src/sub_story/game/peds/peds_14281ef80.h"
#include "americas/src/sub_story/game/script/script_142928fa0.h"
#include "americas/src/sub_story/game/audio/audio_142a95c10.h"
#include "americas/src/sub_story/game/animation/animation_142bb07e0.h"
#include "americas/src/sub_story/game/peds/peds_143e25e10.h"
#include "americas/src/sub_story/game/peds/peds_143e25e40.h"
#include "americas/src/sub_story/game/peds/peds_143e25e50.h"
#include "americas/src/sub_story/game/peds/peds_143e25e60.h"
#include "americas/src/sub_story/game/peds/peds_143e25e70.h"
#include "americas/src/sub_story/game/peds/peds_143e25e90.h"
#include "americas/src/sub_story/game/peds/peds_143e25ea0.h"
#include "americas/src/sub_story/game/peds/peds_143e25f20.h"
#include "americas/src/sub_story/game/peds/peds_143e25f30.h"
#include "americas/src/sub_story/game/peds/peds_143e25f40.h"
#include "americas/src/sub_story/game/peds/peds_143e25f60.h"
#include "americas/src/sub_story/game/peds/peds_143e25f70.h"
#include "americas/src/sub_story/game/peds/peds_143e25fa0.h"
#include "americas/src/sub_story/game/peds/peds_143e25fb0.h"
#include "americas/src/sub_story/game/peds/peds_143e25fc0.h"
#include "americas/src/sub_story/game/animation/animation_143e25fd0.h"
#include "americas/src/sub_story/game/peds/peds_143e25ff0.h"
#include "americas/src/sub_story/game/peds/peds_143e26000.h"
#include "americas/src/sub_story/game/peds/peds_143e26040.h"
#include "americas/src/sub_story/game/peds/peds_143e26050.h"
#include "americas/src/sub_story/game/peds/peds_143e260f0.h"
#include "americas/src/sub_story/game/peds/peds_143e26100.h"
#include "americas/src/sub_story/game/peds/peds_143e26160.h"
#include "americas/src/sub_story/game/peds/peds_143e26170.h"
#include "americas/src/sub_story/game/text/text_143e26180.h"
#include "americas/src/sub_story/game/peds/peds_143e26280.h"
#include "americas/src/sub_story/game/peds/peds_143e26290.h"
#include "americas/src/sub_story/game/peds/peds_143e262a0.h"
#include "americas/src/sub_story/game/peds/peds_143e262f0.h"
#include "americas/src/sub_story/game/animation/animation_143e26330.h"
#include "americas/src/sub_story/game/peds/peds_143e26360.h"
#include "americas/src/sub_story/game/peds/peds_143e26370.h"
#include "americas/src/sub_story/game/peds/peds_143e263e0.h"
#include "americas/src/sub_story/game/peds/peds_143e263f0.h"
#include "americas/src/sub_story/game/peds/peds_143e26430.h"
#include "americas/src/sub_story/game/peds/peds_143e26460.h"
#include "americas/src/sub_story/game/peds/peds_143e264f0.h"
#include "americas/src/sub_story/game/peds/peds_143e26500.h"
#include "americas/src/sub_story/game/peds/peds_143e26510.h"
#include "americas/src/sub_story/game/peds/peds_143e26520.h"
#include "americas/src/sub_story/game/peds/peds_143e26530.h"
#include "americas/src/sub_story/game/text/text_143e26540.h"
#include "americas/src/sub_story/game/peds/peds_143e26550.h"
#include "americas/src/sub_story/game/peds/peds_143e26560.h"
#include "americas/src/sub_story/game/peds/peds_143e26590.h"
#include "americas/src/sub_story/game/audio/audio_143e265a0.h"
#include "americas/src/sub_story/game/audio/audio_143e265b0.h"
#include "americas/src/sub_story/game/audio/audio_143e265c0.h"
#include "americas/src/sub_story/game/audio/audio_143e265d0.h"
#include "americas/src/sub_story/game/audio/audio_143e265e0.h"
#include "americas/src/sub_story/game/audio/audio_143e26610.h"
#include "americas/src/sub_story/game/audio/audio_143e26620.h"
#include "americas/src/sub_story/game/audio/audio_143e26630.h"
#include "americas/src/sub_story/game/animation/animation_143e26640.h"
#include "americas/src/sub_story/game/audio/audio_143e26660.h"
#include "americas/src/sub_story/game/audio/audio_143e26670.h"
#include "americas/src/sub_story/game/audio/audio_143e266a0.h"
#include "americas/src/sub_story/game/animation/animation_143e266b0.h"
#include "americas/src/sub_story/game/audio/audio_143e266d0.h"
#include "americas/src/sub_story/game/stats/stats_143e266e0.h"
#include "americas/src/sub_story/game/audio/audio_143e26700.h"
#include "americas/src/sub_story/game/audio/audio_143e26710.h"
#include "americas/src/sub_story/game/audio/audio_143e26850.h"
#include "americas/src/sub_story/game/audio/audio_143e26860.h"
#include "americas/src/sub_story/game/audio/audio_143e26870.h"
#include "americas/src/sub_story/game/audio/audio_143e26880.h"
#include "americas/src/sub_story/game/audio/audio_143e26890.h"
#include "americas/src/sub_story/game/audio/audio_143e268a0.h"
#include "americas/src/sub_story/game/audio/audio_143e268b0.h"
#include "americas/src/sub_story/game/audio/audio_143e268c0.h"
#include "americas/src/sub_story/game/audio/audio_143e268d0.h"
#include "americas/src/sub_story/game/audio/audio_143e26910.h"
#include "americas/src/sub_story/game/audio/audio_143e26930.h"
#include "americas/src/sub_story/game/animation/animation_143e26940.h"
#include "americas/src/sub_story/game/audio/audio_143e26950.h"
#include "americas/src/sub_story/game/audio/audio_143e26960.h"
#include "americas/src/sub_story/game/audio/audio_143e26970.h"
#include "americas/src/sub_story/game/text/text_1458adaf0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/animation/animation_145ec3620.h"
#include "americas/src/sub_story/game/stats/stats_145efe340.h"
#include "americas/src/sub_story/game/stats/stats_145efe350.h"
#include "americas/src/sub_story/game/stats/stats_145efe370.h"
#include "americas/src/sub_story/game/stats/stats_145efe390.h"

uint64_t sub_1459a1c90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c55e48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c55e48)), ((uint64_t)(sub_145efe340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e25e10)), ((uint64_t)(sub_143e25e40)), ((uint64_t)(sub_143e25e50)));
        *(uint64_u *)&g_146c558a5 = sub_1459a1db0();
        *(uint64_u *)&g_146c55901 = sub_1459a1dc0();
        *(uint64_u *)&g_146c5595d = sub_1459a1dd0();
        *(uint64_u *)&g_146c559b9 = sub_1459a1de0();
        *(uint64_u *)&g_146c55a15 = sub_1459a1df0();
        *(uint64_u *)&g_146c55a71 = sub_1459a1e00();
        *(uint64_u *)&g_146c55acd = sub_1459a1e10();
        *(uint64_u *)&g_146c55b29 = sub_1459a1e20();
        *(uint64_u *)&g_146c55b85 = sub_1459a1e30();
        *(uint64_u *)&g_146c55be1 = sub_1459a1e40();
        *(uint64_u *)&g_146c55c3d = sub_1459a1e50();
        *(uint64_u *)&g_146c55c99 = sub_1459a1e60();
        *(uint64_u *)&g_146c55cf5 = sub_1459a1e70();
        *(uint64_u *)&g_146c55d51 = sub_1459a1e80();
        *(uint64_u *)&g_146c55dad = sub_1459a1e90();
        *(uint64_u *)&g_146c55e09 = sub_1459a1ea0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a1db0(void)
{
    return sub_1459a2b60();
}

uint64_t sub_1459a1dc0(void)
{
    return sub_1459a2010();
}

uint64_t sub_1459a1dd0(void)
{
    return sub_1459a1f50();
}

uint64_t sub_1459a1de0(void)
{
    return sub_1459a20d0();
}

uint64_t sub_1459a1df0(void)
{
    return sub_1459a1eb0();
}

uint64_t sub_1459a1e00(void)
{
    return sub_1459a2190();
}

uint64_t sub_1459a1e10(void)
{
    return sub_1459a2270();
}

uint64_t sub_1459a1e20(void)
{
    return sub_1459a1f00();
}

uint64_t sub_1459a1e30(void)
{
    return sub_1459a23a0();
}

uint64_t sub_1459a1e40(void)
{
    return sub_1459a2330();
}

uint64_t sub_1459a1e50(void)
{
    return sub_1459a2410();
}

uint64_t sub_1459a1e60(void)
{
    return sub_1459a2540();
}

uint64_t sub_1459a1e70(void)
{
    return sub_1459a30c0();
}

uint64_t sub_1459a1e80(void)
{
    return sub_1459a25b0();
}

uint64_t sub_1459a1e90(void)
{
    return sub_1459a27c0();
}

uint64_t sub_1459a1ea0(void)
{
    return sub_1459a2880();
}

uint64_t sub_1459a1eb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c522a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c522a8)), ((uint64_t)(sub_143e268a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_142928fa0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a1f00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c52fb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c52fb0)), ((uint64_t)(sub_143e26620)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1422a4070)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a1f50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c51d28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c51d28)), ((uint64_t)(sub_143e26960)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_142bb07e0)));
        *(uint64_u *)&g_146c51c67 = sub_1459a1fb0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a1fb0(void)
{
    return sub_1459a1fc0();
}

uint64_t sub_1459a1fc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c51be8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c51be8)), ((uint64_t)(sub_143e26970)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff7d50)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a2010(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c51f00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c51f00)), ((uint64_t)(sub_143e26930)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_143e26940)));
        *(uint64_u *)&g_146c51e87 = sub_1459a2070();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a2070(void)
{
    return sub_1459a2080();
}

uint64_t sub_1459a2080(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c51e38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c51e38)), ((uint64_t)(sub_143e26950)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e26670)), ((uint64_t)(sub_1422741d0)), ((uint64_t)(sub_1421bdc40)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a20d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c521c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c521c0)), ((uint64_t)(sub_143e268b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_146c52143 = sub_1459a2130();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a2130(void)
{
    return sub_1459a2140();
}

uint64_t sub_1459a2140(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c520d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c520d8)), ((uint64_t)(sub_143e268c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e268d0)), ((uint64_t)(sub_143e26910)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a2190(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c52ce8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c52ce8)), ((uint64_t)(sub_143e266a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_143e266b0)));
        *(uint64_u *)&g_146c52c27 = sub_1459a21f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a21f0(void)
{
    return sub_1459a2200();
}

uint64_t sub_1459a2200(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c52b90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c52b90)), ((uint64_t)(sub_143e266d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_145ec36a0)), ((uint64_t)(sub_143e266e0)));
        *(uint64_u *)&g_146c52b10 = sub_1459a2260();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a2260(void)
{
    return sub_1459a2d00();
}

uint64_t sub_1459a2270(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c52ef8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c52ef8)), ((uint64_t)(sub_143e26630)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_143e26640)));
        *(uint64_u *)&g_146c52e7b = sub_1459a22d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a22d0(void)
{
    return sub_1459a22e0();
}

uint64_t sub_1459a22e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c52e00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c52e00)), ((uint64_t)(sub_143e26660)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e26670)), ((uint64_t)(sub_1422741d0)), ((uint64_t)(sub_1421bdc40)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a2330(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c53298));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c53298)), ((uint64_t)(sub_143e265c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_146c5321f = sub_1459a2390();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a2390(void)
{
    return sub_1459a2c30();
}

uint64_t sub_1459a23a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c534c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c534c0)), ((uint64_t)(sub_143e265a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_146c53443 = sub_1459a2400();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a2400(void)
{
    return sub_1459a29b0();
}

uint64_t sub_1459a2410(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c53860));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c53860)), ((uint64_t)(sub_143e26530)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_143e26540)));
        *(uint64_u *)&g_146c537e3 = sub_1459a2470();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a2470(void)
{
    return sub_1459a2480();
}

uint64_t sub_1459a2480(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c53790));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c53790)), ((uint64_t)(sub_143e26550)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e26560)), ((uint64_t)(sub_145efe390)), ((uint64_t)(sub_14249f230)));
        *(uint64_u *)&g_146c53711 = sub_1459a24e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a24e0(void)
{
    return sub_1459a24f0();
}

uint64_t sub_1459a24f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c535f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c535f0)), ((uint64_t)(sub_143e26590)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab4b0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a2540(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c54170));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c54170)), ((uint64_t)(sub_143e26290)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e262a0)), ((uint64_t)(sub_143e262f0)), ((uint64_t)(sub_143e26330)));
        *(uint64_u *)&g_146c540f1 = sub_1459a25a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a25a0(void)
{
    return sub_1459a2a10();
}

uint64_t sub_1459a25b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c550e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c550e8)), ((uint64_t)(sub_143e25fc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_143e25fd0)));
        *(uint64_u *)&g_146c5506b = sub_1459a2610();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a2610(void)
{
    return sub_1459a2620();
}

uint64_t sub_1459a2620(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c54ff8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c54ff8)), ((uint64_t)(sub_143e25ff0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a2fa0)), ((uint64_t)(sub_145efe370)), ((uint64_t)(sub_143e26000)));
        *(uint64_u *)&g_146c54ee1 = sub_1459a2680();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a2680(void)
{
    return sub_1459a2690();
}

uint64_t sub_1459a2690(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c54e70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c54e70)), ((uint64_t)(sub_143e26040)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_145ec36a0)), ((uint64_t)(sub_143e26050)));
        *(uint64_u *)&g_146c54def = sub_1459a26f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a26f0(void)
{
    return sub_1459a2700();
}

uint64_t sub_1459a2700(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c54d80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c54d80)), ((uint64_t)(sub_143e260f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_145ec36a0)), ((uint64_t)(sub_143e26100)));
        *(uint64_u *)&g_146c54d03 = sub_1459a2760();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a2760(void)
{
    return sub_1459a2770();
}

uint64_t sub_1459a2770(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c54c90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c54c90)), ((uint64_t)(sub_143e26160)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427faf60)), ((uint64_t)(sub_1427faf90)), ((uint64_t)(sub_1422a4070)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a27c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c55538));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c55538)), ((uint64_t)(sub_143e25f30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_143e25f40)));
        *(uint64_u *)&g_146c554b7 = sub_1459a2820();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a2820(void)
{
    return sub_1459a2830();
}

uint64_t sub_1459a2830(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c55430));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c55430)), ((uint64_t)(sub_143e25f60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e25f70)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1422a4070)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a2880(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c55840));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c55840)), ((uint64_t)(sub_143e25e60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_143e25e70)));
        *(uint64_u *)&g_146c557c3 = sub_1459a28e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a28e0(void)
{
    return sub_1459a28f0();
}

uint64_t sub_1459a28f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c55750));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c55750)), ((uint64_t)(sub_143e25e90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff7b0)), ((uint64_t)(sub_145efe350)), ((uint64_t)(sub_143e25ea0)));
        *(uint64_u *)&g_146c55669 = sub_1459a2950();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a2950(void)
{
    return sub_1459a2960();
}

uint64_t sub_1459a2960(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c555f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c555f8)), ((uint64_t)(sub_143e25f20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_145ec36a0)), ((uint64_t)(sub_1422a4070)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a29b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c533e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c533e8)), ((uint64_t)(sub_143e265b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422f26f0)), ((uint64_t)(sub_1422f2620)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146c5333f, 0x44e21c90, 32, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a2a10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c54000));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c54000)), ((uint64_t)(sub_143e26360)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a2fa0)), ((uint64_t)(sub_145efe370)), ((uint64_t)(sub_143e26370)));
        *(uint64_u *)&g_146c53eb5 = sub_1459a2a80();
        *(uint64_u *)&g_146c53f7d = sub_1459a2a90();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a2a80(void)
{
    return sub_1459a2aa0();
}

uint64_t sub_1459a2a90(void)
{
    return sub_1459a2f80();
}

uint64_t sub_1459a2aa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c539a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c539a0)), ((uint64_t)(sub_143e26510)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_145ec36a0)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_146c5391f = sub_1459a2b00();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a2b00(void)
{
    return sub_1459a2b10();
}

uint64_t sub_1459a2b10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c538b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c538b0)), ((uint64_t)(sub_143e26520)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1ce0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a2b60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c55258));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c55258)), ((uint64_t)(sub_143e25fa0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8860)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_1424a2d90)));
        *(uint64_u *)&g_146c551c1 = sub_1459a2bd0();
        *(uint64_u *)&g_146c5521d = sub_1459a2bd0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a2bd0(void)
{
    return sub_1459a2be0();
}

uint64_t sub_1459a2be0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c55178));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c55178)), ((uint64_t)(sub_143e25fb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14222fd30)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a2c30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c531c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c531c8)), ((uint64_t)(sub_143e265d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e265e0)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146c5318b = sub_1459a2ca0();
        sub_141293be0(&g_146c5311f, 0x44e21c90);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a2ca0(void)
{
    return sub_1459a2cb0();
}

uint64_t sub_1459a2cb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c53090));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c53090)), ((uint64_t)(sub_143e26610)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420abba0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a2d00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c52a40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c52a40)), ((uint64_t)(sub_143e26700)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422e1980)), ((uint64_t)(sub_1422e19c0)), ((uint64_t)(sub_143e26710)));
        *(uint64_u *)&g_146c5269d = sub_1459a2d80();
        *(uint64_u *)&g_146c52739 = sub_1459a2d90();
        *(uint64_u *)&g_146c5290d = sub_1459a2da0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a2d80(void)
{
    return sub_1459a2ec0();
}

uint64_t sub_1459a2d90(void)
{
    return sub_1459a2db0();
}

uint64_t sub_1459a2da0(void)
{
    return sub_1459a2e00();
}

uint64_t sub_1459a2db0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c52640));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c52640)), ((uint64_t)(sub_143e26850)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1422a4070)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a2e00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c52418));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c52418)), ((uint64_t)(sub_143e26880)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_146c5239f = sub_1459a2e60();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a2e60(void)
{
    return sub_1459a2e70();
}

uint64_t sub_1459a2e70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c52350));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c52350)), ((uint64_t)(sub_143e26890)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281ef80)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a2ec0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c52588));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c52588)), ((uint64_t)(sub_143e26860)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_146c5250f = sub_1459a2f20();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a2f20(void)
{
    return sub_1459a2f30();
}

uint64_t sub_1459a2f30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c524c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c524c0)), ((uint64_t)(sub_143e26870)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff7d50)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a2f80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c53e28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c53e28)), ((uint64_t)(sub_143e263e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e263f0)), ((uint64_t)(sub_143e26430)), ((uint64_t)(sub_143e26460)));
        *(uint64_u *)&g_146c53cbe = sub_1459a3000();
        *(uint64_u *)&g_146c53dae = sub_1459a3010();
        sub_141293be0(&g_146c53d6a, 0x6b34fe60);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a3000(void)
{
    return sub_1459a3070();
}

uint64_t sub_1459a3010(void)
{
    return sub_1459a3020();
}

uint64_t sub_1459a3020(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c53a88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c53a88)), ((uint64_t)(sub_143e26500)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab780)), ((uint64_t)(sub_142a95c10)), ((uint64_t)(sub_14224a040)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a3070(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c53b70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c53b70)), ((uint64_t)(sub_143e264f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422c3740)), ((uint64_t)(sub_145955790)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a30c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c54b70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c54b70)), ((uint64_t)(sub_143e26170)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e26180)), ((uint64_t)(sub_143e261b0)), ((uint64_t)(sub_143e261c0)));
        *(uint64_u *)&g_146c5463d = sub_1459a3170();
        *(uint64_u *)&g_146c54705 = sub_1459a3170();
        *(uint64_u *)&g_146c547cd = sub_1459a3170();
        *(uint64_u *)&g_146c54895 = sub_1459a3170();
        *(uint64_u *)&g_146c5495d = sub_1459a3170();
        *(uint64_u *)&g_146c54a25 = sub_1459a3170();
        *(uint64_u *)&g_146c54aed = sub_1459a3170();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a3170(void)
{
    return sub_1459a3180();
}

uint64_t sub_1459a3180(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c54208));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c54208)), ((uint64_t)(sub_143e26280)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14222fd30)));
    }
    return (uint64_t)v1;
}
