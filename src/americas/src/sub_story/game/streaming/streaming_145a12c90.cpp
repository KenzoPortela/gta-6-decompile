#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a12c90.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141029f80.h"
#include "americas/src/sub_story/game/script/script_1428874a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142887500.h"
#include "americas/src/sub_story/game/streaming/streaming_14288bed0.h"
#include "americas/src/sub_story/game/streaming/streaming_14288bf60.h"
#include "americas/src/sub_story/game/streaming/streaming_14288bff0.h"
#include "americas/src/sub_story/game/streaming/streaming_14288c0d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14288c1f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14288c250.h"
#include "americas/src/sub_story/game/streaming/streaming_14288c2a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14288c2e0.h"

uint64_t sub_145a12c90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469329c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469329c8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428874a0)), ((uint64_t)(sub_1428874d0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14693291d = sub_145a12d00();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a12d00(void)
{
    return sub_145a12d10();
}

uint64_t sub_145a12d10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469328b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469328b0)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14288a210)), ((uint64_t)(sub_14288a240)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146932568 = sub_145a12db0();
        *(uint64_u *)&g_1469325c4 = sub_145a12dc0();
        *(uint64_u *)&g_146932620 = sub_145a12dd0();
        *(uint64_u *)&g_14693267c = sub_145a12de0();
        *(uint64_u *)&g_1469326d8 = sub_145a12df0();
        *(uint64_u *)&g_14693280c = sub_145a12e00();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a12db0(void)
{
    return sub_145a12e60();
}

uint64_t sub_145a12dc0(void)
{
    return sub_145a12eb0();
}

uint64_t sub_145a12dd0(void)
{
    return sub_145a12f00();
}

uint64_t sub_145a12de0(void)
{
    return sub_145a12f50();
}

uint64_t sub_145a12df0(void)
{
    return sub_145a12fa0();
}

uint64_t sub_145a12e00(void)
{
    return sub_145a12e10();
}

uint64_t sub_145a12e10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146930ca0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146930ca0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14288c2a0)), ((uint64_t)(sub_14288c2e0)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a12e60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146930f60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146930f60)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14288c1f0)), ((uint64_t)(sub_14288c250)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a12eb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469317c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469317c0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14288c0d0)), ((uint64_t)(sub_14288c100)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a12f00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146931e30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146931e30)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14288bff0)), ((uint64_t)(sub_14288c020)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a12f50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146932188));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146932188)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14288bf60)), ((uint64_t)(sub_14288bf90)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a12fa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469324c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469324c0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14288bed0)), ((uint64_t)(sub_14288bf00)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}
