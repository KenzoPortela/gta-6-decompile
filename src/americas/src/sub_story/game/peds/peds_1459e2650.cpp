#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e2650.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc680.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fff20.h"
#include "americas/src/sub_story/game/network/network_1414dc7a0.h"
#include "americas/src/sub_story/game/audio/audio_141a9b260.h"
#include "americas/src/sub_story/game/animation/animation_142222700.h"
#include "americas/src/sub_story/game/audio/audio_1422d2be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a1860.h"
#include "americas/src/sub_story/game/streaming/streaming_143b1e950.h"
#include "americas/src/sub_story/game/streaming/streaming_143b1e980.h"
#include "americas/src/sub_story/game/system/system_143b1e990.h"
#include "americas/src/sub_story/game/system/system_143b1eaa0.h"
#include "americas/src/sub_story/game/system/system_143b1eab0.h"
#include "americas/src/sub_story/game/system/system_143b1eae0.h"
#include "americas/src/sub_story/game/system/system_143b1eaf0.h"
#include "americas/src/sub_story/game/system/system_143b1eb20.h"
#include "americas/src/sub_story/game/system/system_143b1eb30.h"
#include "americas/src/sub_story/game/system/system_143b1eb40.h"
#include "americas/src/sub_story/game/system/system_143b1eb70.h"
#include "americas/src/sub_story/game/system/system_143b1eb80.h"
#include "americas/src/sub_story/game/system/system_143b1eb90.h"
#include "americas/src/sub_story/game/system/system_143b1ebc0.h"
#include "americas/src/sub_story/game/system/system_143b1ebd0.h"
#include "americas/src/sub_story/game/system/system_143b1ebe0.h"
#include "americas/src/sub_story/game/streaming/streaming_143b1ebf0.h"
#include "americas/src/sub_story/game/streaming/streaming_143b1ec20.h"
#include "americas/src/sub_story/game/camera/camera_1457f3a40.h"
#include "americas/src/sub_story/game/peds/peds_1458564f0.h"
#include "americas/src/sub_story/game/system/system_145ef8160.h"

uint64_t sub_1459e2650(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c065b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c065b0)), ((uint64_t)(sub_145ef8160)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b1e950)), ((uint64_t)(sub_143b1e980)), ((uint64_t)(sub_143b1e990)));
        *(uint64_u *)&g_146c061f5 = sub_1459e26f0();
        *(uint64_u *)&g_146c06279 = sub_1459e2700();
        *(uint64_u *)&g_146c06341 = sub_1459e2710();
        *(uint64_u *)&g_146c063e1 = sub_1459e26f0();
        *(uint64_u *)&g_146c06465 = sub_1459e2720();
        *(uint64_u *)&g_146c0652d = sub_1459e2730();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e26f0(void)
{
    return sub_1459e2740();
}

uint64_t sub_1459e2700(void)
{
    return sub_1459e27f0();
}

uint64_t sub_1459e2710(void)
{
    return sub_1459e28d0();
}

uint64_t sub_1459e2720(void)
{
    return sub_1459e2860();
}

uint64_t sub_1459e2730(void)
{
    return sub_1459e2790();
}

uint64_t sub_1459e2740(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c053f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c053f8)), ((uint64_t)(sub_143b1ebe0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b1ebf0)), ((uint64_t)(sub_143b1ec20)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e2790(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c06198));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c06198)), ((uint64_t)(sub_143b1eaa0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b1eab0)), ((uint64_t)(sub_1457f3a40)), ((uint64_t)(sub_142222700)));
        *(uint64_u *)&g_146c0615d = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e27f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c05c20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c05c20)), ((uint64_t)(sub_143b1eb30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b1eb40)), ((uint64_t)(sub_1413fff20)), ((uint64_t)(sub_143b1eb70)));
        *(uint64_u *)&g_146c05b89 = sub_1458564f0();
        *(uint64_u *)&g_146c05be5 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e2860(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c06058));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c06058)), ((uint64_t)(sub_143b1eae0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b1eaf0)), ((uint64_t)(sub_141a9b260)), ((uint64_t)(sub_143b1eb20)));
        *(uint64_u *)&g_146c05fc1 = sub_140435740();
        *(uint64_u *)&g_146c0601d = sub_1458564f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e28d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c059c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c059c8)), ((uint64_t)(sub_143b1eb80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b1eb90)), ((uint64_t)(sub_1414dc7a0)), ((uint64_t)(sub_143b1ebc0)));
        *(uint64_u *)&g_146c05799 = sub_1459e2960();
        *(uint64_u *)&g_146c05835 = sub_1459e2960();
        *(uint64_u *)&g_146c058d1 = sub_140435740();
        *(uint64_u *)&g_146c0592d = sub_140435740();
        *(uint64_u *)&g_146c05989 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e2960(void)
{
    return sub_1459e2970();
}

uint64_t sub_1459e2970(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c05580));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c05580)), ((uint64_t)(sub_143b1ebd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a20e0)), ((uint64_t)(sub_140ddc680)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_146c0550c = sub_140435740();
    }
    return (uint64_t)v1;
}
