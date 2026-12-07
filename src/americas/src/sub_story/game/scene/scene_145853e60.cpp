#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145853e60.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_141015e80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/task/ai_141279920.h"
#include "americas/src/sub_story/game/scene/scene_14159d770.h"
#include "americas/src/sub_story/game/audio/audio_141752510.h"
#include "americas/src/sub_story/game/task/ai_141791880.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6b560.h"
#include "americas/src/sub_story/game/network/network_1420a8c90.h"
#include "americas/src/sub_story/game/control/control_1422f7fc0.h"
#include "americas/src/sub_story/game/control/control_1422f8510.h"
#include "americas/src/sub_story/game/control/control_1422f8520.h"
#include "americas/src/sub_story/game/control/control_1422f8560.h"
#include "americas/src/sub_story/game/control/control_1422f8580.h"
#include "americas/src/sub_story/game/control/control_1422f8d50.h"
#include "americas/src/sub_story/game/control/control_1422f8d60.h"
#include "americas/src/sub_story/game/control/control_1422f8d80.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fce10.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fce20.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fce30.h"
#include "americas/src/sub_story/game/audio/audio_142a233f0.h"
#include "americas/src/sub_story/game/audio/audio_142a23400.h"
#include "americas/src/sub_story/game/audio/audio_142a23410.h"
#include "americas/src/sub_story/game/frontend/frontend_142a45000.h"
#include "americas/src/sub_story/game/frontend/frontend_142a45010.h"
#include "americas/src/sub_story/game/frontend/frontend_142a45040.h"
#include "americas/src/sub_story/game/network/network_14402b610.h"
#include "americas/src/sub_story/game/network/network_14402b620.h"
#include "americas/src/sub_story/game/network/network_14402b640.h"
#include "americas/src/sub_story/game/stats/stats_1457bcc10.h"
#include "americas/src/sub_story/game/audio/audio_1457c6650.h"
#include "americas/src/sub_story/game/stats/stats_1457d2d90.h"
#include "americas/src/sub_story/game/animation/animation_145872ea0.h"

uint64_t sub_145853e60(void)
{
    return sub_145853ec0();
}

uint64_t sub_145853e70(void)
{
    return sub_145853f90();
}

uint64_t sub_145853e80(void)
{
    return sub_145853ff0();
}

uint64_t sub_145853e90(void)
{
    return sub_145854060();
}

uint64_t sub_145853ea0(void)
{
    return sub_145853f50();
}

uint64_t sub_145853eb0(void)
{
    return sub_145853f10();
}

uint64_t sub_145853ec0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146974050));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146974050)), ((uint64_t)(sub_142a45000)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a45010)), ((uint64_t)(sub_142a45040)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145853f10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685d388));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685d388)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457d2d90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145853f50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146973700));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146973700)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457bcc10());
    }
    return (uint64_t)v1;
}

uint64_t sub_145853f90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146859fa0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146859fa0)), ((uint64_t)(sub_1422fce10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141015e80)), ((uint64_t)(sub_1422fce20)), ((uint64_t)(sub_1422fce30)));
        *(uint64_u *)&g_146859f21 = sub_141752510();
    }
    return (uint64_t)v1;
}

uint64_t sub_145853ff0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685b3b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685b3b8)), ((uint64_t)(sub_1422f81c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f6b560)), ((uint64_t)(sub_1422f81d0)), ((uint64_t)(sub_1422f81f0)));
        *(uint64_u *)&g_14685b339 = sub_145854050();
    }
    return (uint64_t)v1;
}

uint64_t sub_145854050(void)
{
    return sub_145854140();
}

uint64_t sub_145854060(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c71cf0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c71cf0)), ((uint64_t)(class_146598880__vf6)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420a8c90)), ((uint64_t)(sub_14402b620)), ((uint64_t)(sub_14402b640)));
        *(uint64_u *)&g_146c71cb7 = sub_1458540d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457c6650());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458540d0(void)
{
    return sub_1458540e0();
}

uint64_t sub_1458540e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146976ea0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146976ea0)), ((uint64_t)(sub_142a233f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141791880)), ((uint64_t)(sub_142a23400)), ((uint64_t)(sub_142a23410)));
        *(uint64_u *)&g_146976df9 = sub_145872f10();
    }
    return (uint64_t)v1;
}

uint64_t sub_145854140(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685b2d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685b2d8)), ((uint64_t)(sub_1422f83a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422f83b0)), ((uint64_t)(sub_141033690)), ((uint64_t)(sub_1422f83e0)));
        *(uint64_u *)&g_14685b189 = sub_141279920();
        *(uint64_u *)&g_14685b1e5 = sub_1458541c0();
        *(uint64_u *)&g_14685b241 = sub_14159d770();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458541c0(void)
{
    return sub_1458541d0();
}

uint64_t sub_1458541d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685b110));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685b110)), ((uint64_t)(class_1461b0b60__vf5)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422f8520)), ((uint64_t)(sub_1422f8560)), ((uint64_t)(sub_1422f8580)));
        *(uint64_u *)&g_14685b0d7 = sub_145854240();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141279920());
    }
    return (uint64_t)v1;
}

uint64_t sub_145854240(void)
{
    return sub_145854250();
}

uint64_t sub_145854250(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685af48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685af48)), ((uint64_t)(sub_1422f8d50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422f8d60)), ((uint64_t)(sub_1422f8d80)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
