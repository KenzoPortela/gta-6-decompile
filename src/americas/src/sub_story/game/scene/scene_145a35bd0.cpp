#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a35bd0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/audio/audio_140be12e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_141f7ada0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/network/network_1429cb3c0.h"
#include "americas/src/sub_story/game/camera/camera_1433f61e0.h"
#include "americas/src/sub_story/game/audio/audio_1433f61f0.h"
#include "americas/src/sub_story/game/camera/camera_1433f6220.h"
#include "americas/src/sub_story/game/control/control_1433f6230.h"
#include "americas/src/sub_story/game/control/control_1433f6260.h"
#include "americas/src/sub_story/game/camera/camera_1433f64d0.h"
#include "americas/src/sub_story/game/camera/camera_1433f64e0.h"
#include "americas/src/sub_story/game/camera/camera_1433f6510.h"
#include "americas/src/sub_story/game/camera/camera_1433f6520.h"
#include "americas/src/sub_story/game/camera/camera_1433f6530.h"
#include "americas/src/sub_story/game/camera/camera_1433f6560.h"
#include "americas/src/sub_story/game/camera/camera_1433f6570.h"
#include "americas/src/sub_story/game/camera/camera_1433f6580.h"
#include "americas/src/sub_story/game/camera/camera_1433f6590.h"
#include "americas/src/sub_story/game/camera/camera_1433f65c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d9940.h"
#include "americas/src/sub_story/game/task/ai_145edc430.h"

uint64_t sub_145a35bd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b28150));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b28150)), ((uint64_t)(sub_145edc430)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_146b280cf = sub_145a35c30();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a35c30(void)
{
    return sub_145a35c40();
}

uint64_t sub_145a35c40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b28038));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b28038)), ((uint64_t)(sub_1433f61e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433f61f0)), ((uint64_t)(sub_140be12e0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146b27c63 = sub_145a35d20();
        *(uint64_u *)&g_146b27cbf = sub_145a35d30();
        *(uint64_u *)&g_146b27d1b = sub_145a35d40();
        *(uint64_u *)&g_146b27d77 = sub_145a35d50();
        *(uint64_u *)&g_146b27dd3 = sub_1458d9b10();
        *(uint64_u *)&g_146b27e2f = sub_1458d9af0();
        *(uint64_u *)&g_146b27e8b = sub_1458d9b30();
        *(uint64_u *)&g_146b27ee7 = sub_1458d9b00();
        *(uint64_u *)&g_146b27f43 = sub_1458d9b40();
        *(uint64_u *)&g_146b27f9f = sub_1458d9b20();
        *(uint64_u *)&g_146b27ffb = sub_145a35d60();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a35d20(void)
{
    return sub_145a35d70();
}

uint64_t sub_145a35d30(void)
{
    return sub_145a35dc0();
}

uint64_t sub_145a35d40(void)
{
    return sub_145a35e10();
}

uint64_t sub_145a35d50(void)
{
    return sub_145a35e60();
}

uint64_t sub_145a35d60(void)
{
    return sub_145a35eb0();
}

uint64_t sub_145a35d70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b25c60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b25c60)), ((uint64_t)(sub_1433f6580)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433f6590)), ((uint64_t)(sub_1433f65c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a35dc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b25e30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b25e30)), ((uint64_t)(sub_1433f6570)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cb3c0)), ((uint64_t)(sub_141f7ada0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a35e10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b261a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b261a8)), ((uint64_t)(sub_1433f6520)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433f6530)), ((uint64_t)(sub_1433f6560)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a35e60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b264c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b264c0)), ((uint64_t)(sub_1433f64d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433f64e0)), ((uint64_t)(sub_1433f6510)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a35eb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b27c00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b27c00)), ((uint64_t)(sub_1433f6220)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433f6230)), ((uint64_t)(sub_1433f6260)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
