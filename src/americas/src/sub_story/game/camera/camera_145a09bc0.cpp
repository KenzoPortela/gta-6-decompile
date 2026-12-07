#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145a09bc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_14144b8a0.h"
#include "americas/src/sub_story/game/audio/audio_14197fbf0.h"
#include "americas/src/sub_story/game/audio/audio_141f6e870.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e880.h"
#include "americas/src/sub_story/game/audio/audio_141fefc70.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4670.h"
#include "americas/src/sub_story/game/animation/animation_1423cdc50.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a22a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a22e0.h"
#include "americas/src/sub_story/game/peds/peds_1427d1320.h"
#include "americas/src/sub_story/game/audio/audio_142a214f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142acfc10.h"
#include "americas/src/sub_story/game/streaming/streaming_142acfc40.h"
#include "americas/src/sub_story/game/streaming/streaming_142acfc50.h"
#include "americas/src/sub_story/game/streaming/streaming_142acfdf0.h"
#include "americas/src/sub_story/game/streaming/streaming_142acfe00.h"
#include "americas/src/sub_story/game/streaming/streaming_142acfe30.h"
#include "americas/src/sub_story/game/streaming/streaming_142acfe40.h"
#include "americas/src/sub_story/game/streaming/streaming_142acfe50.h"
#include "americas/src/sub_story/game/streaming/streaming_142acfe60.h"
#include "americas/src/sub_story/game/streaming/streaming_142acfe70.h"
#include "americas/src/sub_story/game/streaming/streaming_142acfea0.h"
#include "americas/src/sub_story/game/streaming/streaming_142acfeb0.h"
#include "americas/src/sub_story/game/streaming/streaming_142acfec0.h"
#include "americas/src/sub_story/game/streaming/streaming_142acfef0.h"
#include "americas/src/sub_story/game/streaming/streaming_142acff00.h"
#include "americas/src/sub_story/game/streaming/streaming_142acff10.h"
#include "americas/src/sub_story/game/script/script_1458e2fe0.h"
#include "americas/src/sub_story/game/system/system_145eaaf40.h"
#include "americas/src/sub_story/game/streaming/streaming_145ec1310.h"

uint64_t sub_145a09bc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146999180));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146999180)), ((uint64_t)(sub_145ec1310)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142acfc10)), ((uint64_t)(sub_142acfc40)), ((uint64_t)(sub_142acfc50)));
        *(uint64_u *)&g_146999079 = sub_145a09c20();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a09c20(void)
{
    return sub_145a09c30();
}

uint64_t sub_145a09c30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146998ff0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146998ff0)), ((uint64_t)(sub_142acfdf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142acfe00)), ((uint64_t)(sub_14197fbf0)), ((uint64_t)(sub_142acfe30)));
        *(uint64_u *)&g_146998cb1 = sub_145a09cc0();
        *(uint64_u *)&g_146998d0d = sub_145a09cd0();
        *(uint64_u *)&g_146998d69 = sub_145a09ce0();
        *(uint64_u *)&g_146998e05 = sub_145a09cf0();
        *(uint64_u *)&g_146998f31 = sub_145a09d00();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a09cc0(void)
{
    return sub_145a09db0();
}

uint64_t sub_145a09cd0(void)
{
    return sub_145a09e00();
}

uint64_t sub_145a09ce0(void)
{
    return sub_145a09d10();
}

uint64_t sub_145a09cf0(void)
{
    return sub_145a09d60();
}

uint64_t sub_145a09d00(void)
{
    return sub_145a09e50();
}

uint64_t sub_145a09d10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146998830));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146998830)), ((uint64_t)(sub_142acfea0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423cdc50)), ((uint64_t)(sub_141f6e880)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a09d60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469989f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469989f0)), ((uint64_t)(sub_142acfe60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142acfe70)), ((uint64_t)(sub_14144b8a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a09db0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146998ad0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146998ad0)), ((uint64_t)(sub_142acfe50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fefc70)), ((uint64_t)(sub_141f6e870)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a09e00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146998c50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146998c50)), ((uint64_t)(sub_142acfe40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a22a0)), ((uint64_t)(sub_1424a22e0)), ((uint64_t)(sub_1422a4670)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a09e50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146998750));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146998750)), ((uint64_t)(sub_142acfeb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142acfec0)), ((uint64_t)(sub_1458e2fe0)), ((uint64_t)(sub_142acfef0)));
        *(uint64_u *)&g_14699861f = sub_145a09ed0();
        *(uint64_u *)&g_14699867b = sub_145a09ee0();
        *(uint64_u *)&g_146998717 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a09ed0(void)
{
    return sub_145a09f40();
}

uint64_t sub_145a09ee0(void)
{
    return sub_145a09ef0();
}

uint64_t sub_145a09ef0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146998548));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146998548)), ((uint64_t)(sub_142acff10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_145eaaf40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a09f40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469985d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469985d0)), ((uint64_t)(sub_142acff00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a214f0)), ((uint64_t)(sub_1427d1380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
