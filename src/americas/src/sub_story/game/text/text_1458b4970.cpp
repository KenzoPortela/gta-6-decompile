#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458b4970.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_141bcc6c0.h"
#include "americas/src/sub_story/game/audio/audio_141f6e870.h"
#include "americas/src/sub_story/game/system/system_141f7a630.h"
#include "americas/src/sub_story/game/peds/peds_141fc1ce0.h"
#include "americas/src/sub_story/game/audio/audio_141fefc70.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4130.h"
#include "americas/src/sub_story/game/task/ai_14235eaf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d1e0.h"
#include "americas/src/sub_story/game/peds/peds_1424a4780.h"
#include "americas/src/sub_story/game/peds/peds_1424a4ac0.h"
#include "americas/src/sub_story/game/task/ai_1426472b0.h"
#include "americas/src/sub_story/game/task/ai_1426479b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1429ca380.h"
#include "americas/src/sub_story/game/streaming/streaming_142acfbc0.h"
#include "americas/src/sub_story/game/animation/animation_143095900.h"
#include "americas/src/sub_story/game/scene/scene_143cee6c0.h"
#include "americas/src/sub_story/game/scene/scene_143cee6d0.h"
#include "americas/src/sub_story/game/scene/scene_143cee6e0.h"
#include "americas/src/sub_story/game/scene/scene_143cee710.h"
#include "americas/src/sub_story/game/scene/scene_143cee720.h"
#include "americas/src/sub_story/game/scene/scene_143cefb80.h"
#include "americas/src/sub_story/game/scene/scene_143cefe90.h"
#include "americas/src/sub_story/game/scene/scene_143cefea0.h"
#include "americas/src/sub_story/game/scene/scene_143cefeb0.h"
#include "americas/src/sub_story/game/scene/scene_143ceff10.h"
#include "americas/src/sub_story/game/scene/scene_143ceff60.h"
#include "americas/src/sub_story/game/scene/scene_143ceffe0.h"
#include "americas/src/sub_story/game/scene/scene_143cefff0.h"
#include "americas/src/sub_story/game/scene/scene_143cf0000.h"
#include "americas/src/sub_story/game/scene/scene_143cf0010.h"
#include "americas/src/sub_story/game/scene/scene_143cf0020.h"
#include "americas/src/sub_story/game/scene/scene_143cf0030.h"
#include "americas/src/sub_story/game/scene/scene_143cf0040.h"
#include "americas/src/sub_story/game/scene/scene_143cf0050.h"
#include "americas/src/sub_story/game/scene/scene_143cf0060.h"
#include "americas/src/sub_story/game/scene/scene_143cf0070.h"
#include "americas/src/sub_story/game/scene/scene_143cf0080.h"
#include "americas/src/sub_story/game/scene/scene_143cf00a0.h"
#include "americas/src/sub_story/game/audio/audio_1457c2d20.h"
#include "americas/src/sub_story/game/audio/audio_145823510.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/stats/stats_145eb7c90.h"
#include "americas/src/sub_story/game/network/network_145efcbe0.h"

uint64_t sub_1458b4970(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c2eed8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c2eed8)), ((uint64_t)(sub_143cefc90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143cefca0)), ((uint64_t)(sub_143cefcd0)), ((uint64_t)(sub_143cefce0)));
        *(uint64_u *)&g_146c2eadd = sub_1458b4a10();
        *(uint64_u *)&g_146c2eb39 = sub_1458b4a20();
        *(uint64_u *)&g_146c2ebfd = sub_1458b4a30();
        *(uint64_u *)&g_146c2ecc5 = sub_1458b4a40();
        *(uint64_u *)&g_146c2ed8d = sub_1458b4a50();
        *(uint64_u *)&g_146c2ee55 = sub_141bcc6c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458b4a10(void)
{
    return sub_1458b4c80();
}

uint64_t sub_1458b4a20(void)
{
    return sub_1458b4a60();
}

uint64_t sub_1458b4a30(void)
{
    return sub_1458b4b00();
}

uint64_t sub_1458b4a40(void)
{
    return sub_1458b4b50();
}

uint64_t sub_1458b4a50(void)
{
    return sub_1458b4ab0();
}

uint64_t sub_1458b4a60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c2a260));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c2a260)), ((uint64_t)(sub_143cf00a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1ce0)), ((uint64_t)(sub_145eb7c90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458b4ab0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c2e3b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c2e3b8)), ((uint64_t)(sub_143cefe90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff6ce0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458b4b00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c2f4a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c2f4a0)), ((uint64_t)(sub_143cee6c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4780)), ((uint64_t)(sub_145efcbe0)), ((uint64_t)(sub_1429ca380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458b4b50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c2f370));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c2f370)), ((uint64_t)(sub_143cee6d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143cee6e0)), ((uint64_t)(sub_145823510)), ((uint64_t)(sub_1422a4130)));
        *(uint64_u *)&g_146c2f2f4 = sub_1458b4bb0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458b4bb0(void)
{
    return sub_1458b4bc0();
}

uint64_t sub_1458b4bc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c2f218));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c2f218)), ((uint64_t)(sub_143cee710)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142acfbc0)), ((uint64_t)(sub_1457c2d20)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_146c2f1a0 = sub_1458b4c20();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458b4c20(void)
{
    return sub_1458b4c30();
}

uint64_t sub_1458b4c30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c2f118));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c2f118)), ((uint64_t)(sub_143cee720)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fefc70)), ((uint64_t)(sub_141f6e870)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458b4c80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c2e028));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c2e028)), ((uint64_t)(sub_143cefea0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143cefeb0)), ((uint64_t)(sub_143ceff10)), ((uint64_t)(sub_143ceff60)));
        *(uint64_u *)&g_146c2c11f = sub_1458b4f10();
        *(uint64_u *)&g_146c2c17b = sub_1458b4f20();
        *(uint64_u *)&g_146c2c1d7 = sub_1458b4f00();
        *(uint64_u *)&g_146c2c233 = sub_1458b4f00();
        *(uint64_u *)&g_146c2c28f = sub_1458b4f30();
        *(uint64_u *)&g_146c2c343 = sub_1458b4f40();
        *(uint64_u *)&g_146c2c39f = sub_1458b4f50();
        *(uint64_u *)&g_146c2c3fb = sub_1458b4f60();
        *(uint64_u *)&g_146c2c457 = sub_1458b4f70();
        *(uint64_u *)&g_146c2c82b = sub_141bcc6c0();
        *(uint64_u *)&g_146c2c887 = sub_141bcc6c0();
        *(uint64_u *)&g_146c2c8e3 = sub_141bcc6c0();
        *(uint64_u *)&g_146c2c93f = sub_141bcc6c0();
        *(uint64_u *)&g_146c2c99b = sub_141bcc6c0();
        *(uint64_u *)&g_146c2c9f7 = sub_141bcc6c0();
        *(uint64_u *)&g_146c2ca53 = sub_141bcc6c0();
        *(uint64_u *)&g_146c2caaf = sub_141bcc6c0();
        *(uint64_u *)&g_146c2cb0b = sub_141bcc6c0();
        *(uint64_u *)&g_146c2cb67 = sub_141bcc6c0();
        *(uint64_u *)&g_146c2cbc3 = sub_141bcc6c0();
        *(uint64_u *)&g_146c2cc1f = sub_141bcc6c0();
        *(uint64_u *)&g_146c2cc7b = sub_141bcc6c0();
        *(uint64_u *)&g_146c2ccd7 = sub_141bcc6c0();
        *(uint64_u *)&g_146c2cd33 = sub_141bcc6c0();
        *(uint64_u *)&g_146c2cd8f = sub_141bcc6c0();
        *(uint64_u *)&g_146c2cdeb = sub_141bcc6c0();
        *(uint64_u *)&g_146c2ce47 = sub_141bcc6c0();
        *(uint64_u *)&g_146c2cea3 = sub_141bcc6c0();
        *(uint64_u *)&g_146c2ceff = sub_141bcc6c0();
        *(uint64_u *)&g_146c2cf5b = sub_141bcc6c0();
        *(uint64_u *)&g_146c2cfb7 = sub_141bcc6c0();
        *(uint64_u *)&g_146c2d013 = sub_141bcc6c0();
        *(uint64_u *)&g_146c2d06f = sub_141bcc6c0();
        *(uint64_u *)&g_146c2d0cb = sub_141bcc6c0();
        *(uint64_u *)&g_146c2d127 = sub_141bcc6c0();
        *(uint64_u *)&g_146c2d183 = sub_141bcc6c0();
        *(uint64_u *)&g_146c2d1df = sub_141bcc6c0();
        *(uint64_u *)&g_146c2d23b = sub_141bcc6c0();
        *(uint64_u *)&g_146c2d297 = sub_141bcc6c0();
        *(uint64_u *)&g_146c2d2f3 = sub_141bcc6c0();
        *(uint64_u *)&g_146c2d34f = sub_1458b4f80();
        *(uint64_u *)&g_146c2d3ab = sub_1458b4ef0();
        *(uint64_u *)&g_146c2d447 = sub_1458b4ef0();
        *(uint64_u *)&g_146c2d4e3 = sub_1458b4ef0();
        *(uint64_u *)&g_146c2d57f = sub_1458b4ef0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458b4ef0(void)
{
    return sub_1458b4f90();
}

uint64_t sub_1458b4f00(void)
{
    return sub_1458b4fe0();
}

uint64_t sub_1458b4f10(void)
{
    return sub_1458b5170();
}

uint64_t sub_1458b4f20(void)
{
    return sub_1458b51c0();
}

uint64_t sub_1458b4f30(void)
{
    return sub_1458b5120();
}

uint64_t sub_1458b4f40(void)
{
    return sub_1458b5030();
}

uint64_t sub_1458b4f50(void)
{
    return sub_1458b5080();
}

uint64_t sub_1458b4f60(void)
{
    return sub_1458b5210();
}

uint64_t sub_1458b4f70(void)
{
    return sub_1458b5260();
}

uint64_t sub_1458b4f80(void)
{
    return sub_1458b50d0();
}

uint64_t sub_1458b4f90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c2a610));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c2a610)), ((uint64_t)(sub_143cf0080)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4ac0)), ((uint64_t)(sub_145955790)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458b4fe0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c2b428));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c2b428)), ((uint64_t)(sub_143cf0020)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143095900)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458b5030(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c2acd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c2acd8)), ((uint64_t)(sub_143cf0060)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143cf0070)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458b5080(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c2ae68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c2ae68)), ((uint64_t)(sub_143cf0050)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4ac0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458b50d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c2aff0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c2aff0)), ((uint64_t)(sub_143cf0040)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281d320)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458b5120(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c2b098));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c2b098)), ((uint64_t)(sub_143cf0030)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14249d1e0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458b5170(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c2ba80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c2ba80)), ((uint64_t)(sub_143cf0010)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1426479b0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458b51c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c2bbb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c2bbb0)), ((uint64_t)(sub_143cf0000)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458b5210(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c2bda8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c2bda8)), ((uint64_t)(sub_143cefff0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235eaf0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458b5260(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c2bf90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c2bf90)), ((uint64_t)(sub_143ceffe0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1426472b0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
