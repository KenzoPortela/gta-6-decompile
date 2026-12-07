#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145901ef0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_14037fba0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141139e30.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/audio/audio_141569e30.h"
#include "americas/src/sub_story/game/renderer/renderer_141623b10.h"
#include "americas/src/sub_story/game/task/ai_141737990.h"
#include "americas/src/sub_story/game/network/network_141a763a0.h"
#include "americas/src/sub_story/game/task/ai_142022260.h"
#include "americas/src/sub_story/game/network/network_1420ab6b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/task/ai_14235e990.h"
#include "americas/src/sub_story/game/peds/peds_1424a4a20.h"
#include "americas/src/sub_story/game/peds/peds_1424a52e0.h"
#include "americas/src/sub_story/game/peds/peds_1424a5490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41f0.h"
#include "americas/src/sub_story/game/scene/scene_1426458a0.h"
#include "americas/src/sub_story/game/task/ai_142647350.h"
#include "americas/src/sub_story/game/frontend/frontend_1443530b0.h"
#include "americas/src/sub_story/game/frontend/frontend_144353270.h"
#include "americas/src/sub_story/game/frontend/frontend_144354f50.h"
#include "americas/src/sub_story/game/frontend/frontend_144354fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_144355080.h"
#include "americas/src/sub_story/game/frontend/frontend_1443550c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1443550f0.h"
#include "americas/src/sub_story/game/frontend/frontend_144355160.h"
#include "americas/src/sub_story/game/renderer/renderer_144355170.h"
#include "americas/src/sub_story/game/renderer/renderer_1443551a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1443551b0.h"
#include "americas/src/sub_story/game/physics/physics_144355200.h"
#include "americas/src/sub_story/game/task/ai_14494fcf0.h"
#include "americas/src/sub_story/game/task/ai_14494fe20.h"
#include "americas/src/sub_story/game/task/ai_14494fe30.h"
#include "americas/src/sub_story/game/task/ai_14494fe40.h"
#include "americas/src/sub_story/game/task/ai_14494fe50.h"
#include "americas/src/sub_story/game/task/ai_14494ffe0.h"
#include "americas/src/sub_story/game/task/ai_14494fff0.h"
#include "americas/src/sub_story/game/task/ai_144950000.h"
#include "americas/src/sub_story/game/task/ai_144950010.h"
#include "americas/src/sub_story/game/network/network_144950060.h"
#include "americas/src/sub_story/game/network/network_1449500a0.h"
#include "americas/src/sub_story/game/network/network_1449500d0.h"
#include "americas/src/sub_story/game/network/network_1449500e0.h"
#include "americas/src/sub_story/game/network/network_1449500f0.h"
#include "americas/src/sub_story/game/network/network_144950100.h"
#include "americas/src/sub_story/game/network/network_144950110.h"
#include "americas/src/sub_story/game/network/network_144950140.h"
#include "americas/src/sub_story/game/network/network_144950150.h"
#include "americas/src/sub_story/game/scene/scene_1449524e0.h"
#include "americas/src/sub_story/game/network/network_1458627c0.h"

uint64_t sub_145901ef0(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146daef50));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146daef50)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141a763a0)), ((uint64_t)(sub_14494fcf0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146dae655 = sub_145902020();
        *(uint64_u *)&g_146dae6b1 = sub_145902020();
        *(uint64_u *)&g_146dae765 = sub_145902030();
        *(uint64_u *)&g_146dae7c1 = sub_145902040();
        *(uint64_u *)&g_146dae81d = sub_145902050();
        *(uint64_u *)&g_146dae879 = sub_145902010();
        *(uint64_u *)&g_146dae8d5 = sub_145902010();
        *(uint64_u *)&g_146dae931 = sub_145902010();
        *(uint64_u *)&g_146daebce = sub_141139e30();
        *(uint64_u *)&g_146daec2a = sub_141139e30();
        sub_141293be0(&g_146dae595, 0xa1d92518);
        sub_141293be0(&g_146dae5bd, 0x5a2b3ba9);
        sub_141293be0(&g_146dae5e5, 0xc6b252df);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141569e30());
    }
    return (uint64_t)v1;
}

uint64_t sub_145902010(void)
{
    return sub_145902060();
}

uint64_t sub_145902020(void)
{
    return sub_1459020b0();
}

uint64_t sub_145902030(void)
{
    return sub_145902100();
}

uint64_t sub_145902040(void)
{
    return sub_1459021a0();
}

uint64_t sub_145902050(void)
{
    return sub_145902150();
}

uint64_t sub_145902060(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146da1cc0));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146da1cc0)), ((uint64_t)(sub_1449524e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1426458a0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459020b0(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146dae4a0));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146dae4a0)), ((uint64_t)(sub_14494fe20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab6b0)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145902100(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146dac378));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146dac378)), ((uint64_t)(sub_144950150)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4a20)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145902150(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146dae3c0));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146dae3c0)), ((uint64_t)(sub_14494fe30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142022260)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459021a0(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146dae188));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146dae188)), ((uint64_t)(sub_14494fe40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14494fe50)), ((uint64_t)(sub_14494fe80)), ((uint64_t)(sub_14494fe90)));
        *(uint64_u *)&g_146dad469 = sub_1459022c0();
        *(uint64_u *)&g_146dad4c5 = sub_1459022d0();
        *(uint64_u *)&g_146dad521 = sub_1459022e0();
        *(uint64_u *)&g_146dad57d = sub_1459022f0();
        *(uint64_u *)&g_146dad5d9 = sub_1459022a0();
        *(uint64_u *)&g_146dad635 = sub_1459022a0();
        *(uint64_u *)&g_146dad691 = sub_145902300();
        *(uint64_u *)&g_146dad6ed = sub_1459022b0();
        *(uint64_u *)&g_146dad749 = sub_1459022b0();
        *(uint64_u *)&g_146dad7a5 = sub_145902290();
        *(uint64_u *)&g_146dad801 = sub_145902290();
        *(uint64_u *)&g_146dad85d = sub_145902290();
    }
    return (uint64_t)v1;
}

uint64_t sub_145902290(void)
{
    return sub_145902310();
}

uint64_t sub_1459022a0(void)
{
    return sub_145902430();
}

uint64_t sub_1459022b0(void)
{
    return sub_1459023e0();
}

uint64_t sub_1459022c0(void)
{
    return sub_145902730();
}

uint64_t sub_1459022d0(void)
{
    return sub_1459024a0();
}

uint64_t sub_1459022e0(void)
{
    return sub_1459024f0();
}

uint64_t sub_1459022f0(void)
{
    return sub_145902540();
}

uint64_t sub_145902300(void)
{
    return sub_145902590();
}

uint64_t sub_145902310(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cdcb40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cdcb40)), ((uint64_t)(sub_141623e40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144355170)), ((uint64_t)(sub_1443551a0)), ((uint64_t)(sub_1443551b0)));
        *(uint64_u *)&g_146cdc450 = sub_145902380();
        *(uint64_u *)&g_146cdc4ac = sub_145902380();
    }
    return (uint64_t)v1;
}

uint64_t sub_145902380(void)
{
    return sub_145902390();
}

uint64_t sub_145902390(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cdbea0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cdbea0)), ((uint64_t)(sub_144355200)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab6b0)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459023e0(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146dad378));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146dad378)), ((uint64_t)(sub_14494ffe0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142647350)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145902430(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146dad080));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146dad080)), ((uint64_t)(sub_144950000)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144950010)), ((uint64_t)(sub_144950060)), ((uint64_t)(sub_1449500a0)));
        *(uint64_u *)&g_146dad047 = sub_145902490();
    }
    return (uint64_t)v1;
}

uint64_t sub_145902490(void)
{
    return sub_1459025e0();
}

uint64_t sub_1459024a0(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146dacae8));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146dacae8)), ((uint64_t)(sub_1449500f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a52e0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459024f0(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146dacd20));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146dacd20)), ((uint64_t)(sub_1449500e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425c55f0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145902540(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146dace28));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146dace28)), ((uint64_t)(sub_1449500d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145902590(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146dad128));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146dad128)), ((uint64_t)(sub_14494fff0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5490)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459025e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dbf150));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dbf150)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144354f50)), ((uint64_t)(sub_144354fa0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145902640());
    }
    return (uint64_t)v1;
}

uint64_t sub_145902640(void)
{
    return sub_145902650();
}

uint64_t sub_145902650(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dbf090));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dbf090)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144355080)), ((uint64_t)(sub_1443550c0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146cdccbd = sub_145902290();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459026c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459026c0(void)
{
    return sub_1459026d0();
}

uint64_t sub_1459026d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cdcc18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cdcc18)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(class_1465e89f0__vf2)), ((uint64_t)(sub_144355120)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458627c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145902730(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146dac910));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146dac910)), ((uint64_t)(sub_144950100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144950110)), ((uint64_t)(sub_144950140)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146dac733, 0x878d89a1, 64, sub_140004380);
    }
    return (uint64_t)v1;
}
