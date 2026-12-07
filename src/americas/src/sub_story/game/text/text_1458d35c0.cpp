#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458d35c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_14037fba0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/scene/scene_14095c7a0.h"
#include "americas/src/sub_story/game/control/control_1409f4360.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a98320.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a984f0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1dc0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/animation/animation_141370f40.h"
#include "americas/src/sub_story/game/system/system_14146f340.h"
#include "americas/src/sub_story/game/streaming/streaming_14151f1d0.h"
#include "americas/src/sub_story/game/frontend/frontend_141618230.h"
#include "americas/src/sub_story/game/task/ai_141737990.h"
#include "americas/src/sub_story/game/text/text_141bebba0.h"
#include "americas/src/sub_story/game/system/system_141f7ade0.h"
#include "americas/src/sub_story/game/peds/peds_141fab810.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc1d30.h"
#include "americas/src/sub_story/game/audio/audio_141fccb80.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/audio/audio_1422d2be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/frontend/frontend_1424a3ab0.h"
#include "americas/src/sub_story/game/frontend/frontend_1424a3ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_1424a3b10.h"
#include "americas/src/sub_story/game/frontend/frontend_1424a3b20.h"
#include "americas/src/sub_story/game/peds/peds_1424a3b50.h"
#include "americas/src/sub_story/game/peds/peds_1424a3b60.h"
#include "americas/src/sub_story/game/peds/peds_1424a3b70.h"
#include "americas/src/sub_story/game/peds/peds_1424a3ba0.h"
#include "americas/src/sub_story/game/peds/peds_1424a44b0.h"
#include "americas/src/sub_story/game/peds/peds_1424a44e0.h"
#include "americas/src/sub_story/game/peds/peds_1424a4550.h"
#include "americas/src/sub_story/game/peds/peds_1424a4560.h"
#include "americas/src/sub_story/game/peds/peds_1424a4570.h"
#include "americas/src/sub_story/game/peds/peds_1424a45a0.h"
#include "americas/src/sub_story/game/peds/peds_1424a45b0.h"
#include "americas/src/sub_story/game/peds/peds_1424a45c0.h"
#include "americas/src/sub_story/game/peds/peds_1424a45f0.h"
#include "americas/src/sub_story/game/peds/peds_1424a4600.h"
#include "americas/src/sub_story/game/peds/peds_1424a4610.h"
#include "americas/src/sub_story/game/peds/peds_1424a4670.h"
#include "americas/src/sub_story/game/network/network_1458a3a10.h"
#include "americas/src/sub_story/game/renderer/renderer_145cad350.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"

uint64_t sub_1458d35c0(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_14689ab58));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_14689ab58)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141618230)), ((uint64_t)(sub_1424a3ea0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14689ab1d = sub_1458d3630();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d36a0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d3630(void)
{
    return sub_1458d3640();
}

uint64_t sub_1458d3640(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_14689aa50));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_14689aa50)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a44b0)), ((uint64_t)(sub_1424a44e0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d36a0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d36a0(void)
{
    return sub_1458d36b0();
}

uint64_t sub_1458d36b0(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_14689a880));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_14689a880)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141370f40)), ((uint64_t)(sub_1424a4550)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14689a351 = sub_1458d3750();
        *(uint64_u *)&g_14689a5f5 = sub_1458d3850();
        *(uint64_u *)&g_14689a848 = sub_141bebba0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d3740());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d3740(void)
{
    return sub_1458d38b0();
}

uint64_t sub_1458d3750(void)
{
    return sub_1458d3760();
}

uint64_t sub_1458d3760(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_14689a2d0));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_14689a2d0)), ((uint64_t)(sub_1424a4560)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4570)), ((uint64_t)(sub_1409f4360)), ((uint64_t)(sub_1424a45a0)));
        *(uint64_u *)&g_14689a239 = sub_140435740();
        *(uint64_u *)&g_14689a295 = sub_1458d37d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d37d0(void)
{
    return sub_1458d37e0();
}

uint64_t sub_1458d37e0(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_14689a178));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_14689a178)), ((uint64_t)(sub_1424a45b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a45c0)), ((uint64_t)(sub_1424a45f0)), ((uint64_t)(sub_1424a4600)));
        *(uint64_u *)&g_146899e2f = sub_141bebba0();
        *(uint64_u *)&g_146899e8b = sub_1458d3850();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d3850(void)
{
    return sub_1458d3860();
}

uint64_t sub_1458d3860(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146899b88));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146899b88)), ((uint64_t)(sub_1424a4610)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1d30)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d38b0(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_1468996d0));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_1468996d0)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cad350)), ((uint64_t)(sub_1424a4670)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468986ff = sub_140435740();
        *(uint64_u *)&g_146898a6c = sub_141bebba0();
        *(uint64_u *)&g_146898ac8 = sub_141bebba0();
        *(uint64_u *)&g_146898b64 = sub_141bebba0();
        *(uint64_u *)&g_146898c00 = sub_141bebba0();
        *(uint64_u *)&g_146898c5c = sub_141bebba0();
        *(uint64_u *)&g_146898cf8 = sub_141bebba0();
        *(uint64_u *)&g_146898d94 = sub_141bebba0();
        *(uint64_u *)&g_146898df0 = sub_141bebba0();
        *(uint64_u *)&g_146898e4c = sub_141bebba0();
        *(uint64_u *)&g_146898ea8 = sub_141bebba0();
        *(uint64_u *)&g_146898f04 = sub_141bebba0();
        *(uint64_u *)&g_146898f60 = sub_141bebba0();
        *(uint64_u *)&g_146898fbc = sub_141bebba0();
        *(uint64_u *)&g_1468990ae = sub_1458d3a30();
        *(uint64_u *)&g_14689914a = sub_1458d3a40();
        *(uint64_u *)&g_1468991a6 = sub_141bebba0();
        *(uint64_u *)&g_146899242 = sub_141bebba0();
        *(uint64_u *)&g_146899522 = sub_1458d3a20();
        *(uint64_u *)&g_14689957e = sub_1458d3a20();
        sub_141293be0(&g_14689887a, 0x1104f8bb);
        sub_141293be0(&g_1468989d8, 0x9b6afc1a);
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d3a20(void)
{
    return sub_1458d3a50();
}

uint64_t sub_1458d3a30(void)
{
    return sub_1458d3bf0();
}

uint64_t sub_1458d3a40(void)
{
    return sub_1458d3ab0();
}

uint64_t sub_1458d3a50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14689d0b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14689d0b0)), ((uint64_t)(sub_145eb32f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1458a3a10)), ((uint64_t)(sub_1424a3690)), ((uint64_t)(sub_1424a36a0)));
        *(uint64_u *)&g_14689d076 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d3ab0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14689b978));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14689b978)), ((uint64_t)(sub_1424a3ab0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7ade0)), ((uint64_t)(sub_141fccb80)), ((uint64_t)(sub_1424a3ac0)));
        *(uint64_u *)&g_14689b8ff = sub_1458d3b10();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d3b10(void)
{
    return sub_1458d3b20();
}

uint64_t sub_1458d3b20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14689b858));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14689b858)), ((uint64_t)(sub_1424a3b10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a3b20)), ((uint64_t)(sub_14151f1d0)), ((uint64_t)(sub_1424a3b50)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d3b80());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d3b80(void)
{
    return sub_1458d3b90();
}

uint64_t sub_1458d3b90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14689b088));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14689b088)), ((uint64_t)(sub_1424a3ce0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a3cf0)), ((uint64_t)(sub_1424a3d20)), ((uint64_t)(sub_1424a3b50)));
        *(uint64_u *)&g_14689b019 = sub_141bebba0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d3bf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14689b780));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14689b780)), ((uint64_t)(sub_1424a3b60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a3b70)), ((uint64_t)(sub_14146f340)), ((uint64_t)(sub_1424a3ba0)));
        *(uint64_u *)&g_14689b261 = sub_1458d3ca0();
        *(uint64_u *)&g_14689b35c = sub_1458d3cb0();
        *(uint64_u *)&g_14689b5ac = sub_140435740();
        *(uint64_u *)&g_14689b608 = sub_140435740();
        *(uint64_u *)&g_14689b664 = sub_140435740();
        *(uint64_u *)&g_14689b6c0 = sub_140435740();
        sub_141293be0(&g_14689b44a, 0x735956d);
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d3ca0(void)
{
    return sub_1458d3cc0();
}

uint64_t sub_1458d3cb0(void)
{
    return sub_1458d3d20();
}

uint64_t sub_1458d3cc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14689b140));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14689b140)), ((uint64_t)(sub_1424a3ca0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a3cb0)), ((uint64_t)(sub_140ea1dc0)), ((uint64_t)(sub_1424a3b50)));
        *(uint64_u *)&g_14689b0d5 = sub_141bebba0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d3d20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14689b1f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14689b1f0)), ((uint64_t)(sub_1424a3c90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fab810)), ((uint64_t)(sub_14095c7a0)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_14689b1b5 = sub_140435740();
    }
    return (uint64_t)v1;
}
