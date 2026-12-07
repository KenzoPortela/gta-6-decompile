#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a0fc60.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/animation/animation_141fd5d50.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ea3a0.h"
#include "americas/src/sub_story/game/control/control_1422f25f0.h"
#include "americas/src/sub_story/game/control/control_1422f2620.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a22a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2300.h"
#include "americas/src/sub_story/game/peds/peds_1424a5490.h"
#include "americas/src/sub_story/game/camera/camera_142652050.h"
#include "americas/src/sub_story/game/camera/camera_142652060.h"
#include "americas/src/sub_story/game/camera/camera_142652070.h"
#include "americas/src/sub_story/game/camera/camera_1426520a0.h"
#include "americas/src/sub_story/game/camera/camera_142652100.h"
#include "americas/src/sub_story/game/camera/camera_142652110.h"
#include "americas/src/sub_story/game/camera/camera_1426526f0.h"
#include "americas/src/sub_story/game/scene/scene_14277ba30.h"
#include "americas/src/sub_story/game/scene/scene_14277ba40.h"
#include "americas/src/sub_story/game/scene/scene_14277ba70.h"
#include "americas/src/sub_story/game/scene/scene_14277ba80.h"
#include "americas/src/sub_story/game/scene/scene_14277ba90.h"
#include "americas/src/sub_story/game/scene/scene_14277bac0.h"
#include "americas/src/sub_story/game/audio/audio_142885ce0.h"
#include "americas/src/sub_story/game/peds/peds_143e22260.h"
#include "americas/src/sub_story/game/audio/audio_1458fbcb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145917d80.h"
#include "americas/src/sub_story/game/network/network_1459cada0.h"

uint64_t sub_145a0fc60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146934998));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146934998)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142885ce0)), ((uint64_t)(sub_142885d20)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14693487d = sub_145a0fce0();
        *(uint64_u *)&g_146934919 = sub_145a0fcf0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145917de0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0fce0(void)
{
    return sub_145a0fd50();
}

uint64_t sub_145a0fcf0(void)
{
    return sub_145a0fd00();
}

uint64_t sub_145a0fd00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146934830));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146934830)), ((uint64_t)(sub_142885e80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5490)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0fd50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146934748));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146934748)), ((uint64_t)(sub_142885e90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142885ea0)), ((uint64_t)(sub_142885ed0)), ((uint64_t)(sub_142885ee0)));
        *(uint64_u *)&g_146934293 = sub_145a0fdd0();
        *(uint64_u *)&g_146934502 = sub_145a0fde0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458fbcb0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0fdd0(void)
{
    return sub_145a0fdf0();
}

uint64_t sub_145a0fde0(void)
{
    return sub_145a0fe60();
}

uint64_t sub_145a0fdf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468fa830));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468fa830)), ((uint64_t)(sub_142653100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142653110)), ((uint64_t)(sub_142653140)), ((uint64_t)(sub_142653150)));
        *(uint64_u *)&g_1468fa71b = sub_145a0fe50();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0fe50(void)
{
    return sub_145a10000();
}

uint64_t sub_145a0fe60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468fb838));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468fb838)), ((uint64_t)(sub_142652050)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a22a0)), ((uint64_t)(sub_1424a22e0)), ((uint64_t)(sub_1424a2300)));
        *(uint64_u *)&g_1468fb687 = sub_145a0fee0();
        *(uint64_u *)&g_1468fb723 = sub_145a0fef0();
        *(uint64_u *)&g_1468fb7bf = sub_145a0ff00();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0fee0(void)
{
    return sub_145a0ff60();
}

uint64_t sub_145a0fef0(void)
{
    return sub_145a0ff10();
}

uint64_t sub_145a0ff00(void)
{
    return sub_145a0ffb0();
}

uint64_t sub_145a0ff10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468fb460));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468fb460)), ((uint64_t)(sub_142652110)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142652070)), ((uint64_t)(sub_1426520a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0ff60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468fb4e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468fb4e8)), ((uint64_t)(sub_142652100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd5d50)), ((uint64_t)(sub_1422ea3a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0ffb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468fb638));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468fb638)), ((uint64_t)(sub_142652060)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142652070)), ((uint64_t)(sub_1426520a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a10000(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146910d10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146910d10)), ((uint64_t)(sub_14277ba30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14277ba40)), ((uint64_t)(sub_14277ba70)), ((uint64_t)(sub_142653150)));
        *(uint64_u *)&g_146910b65 = sub_1459caf00();
        *(uint64_u *)&g_146910c01 = sub_145a10080();
        *(uint64_u *)&g_146910c94 = sub_145a10090();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a10080(void)
{
    return sub_145a100a0();
}

uint64_t sub_145a10090(void)
{
    return sub_145a100f0();
}

uint64_t sub_145a100a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146910880));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146910880)), ((uint64_t)(sub_14277ba80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14277ba90)), ((uint64_t)(sub_14277bac0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a100f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c57500));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c57500)), ((uint64_t)(sub_143e222b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422f25f0)), ((uint64_t)(sub_1422f2620)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
