#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1ea50.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141029f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0380.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a03b0.h"
#include "americas/src/sub_story/game/camera/camera_142654bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_142886190.h"
#include "americas/src/sub_story/game/streaming/streaming_1428861d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142886200.h"
#include "americas/src/sub_story/game/streaming/streaming_142886210.h"
#include "americas/src/sub_story/game/streaming/streaming_142886240.h"
#include "americas/src/sub_story/game/streaming/streaming_142886260.h"
#include "americas/src/sub_story/game/streaming/streaming_142886270.h"
#include "americas/src/sub_story/game/streaming/streaming_1428862b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428862d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428862e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142886310.h"
#include "americas/src/sub_story/game/streaming/streaming_142886330.h"
#include "americas/src/sub_story/game/streaming/streaming_142886340.h"
#include "americas/src/sub_story/game/streaming/streaming_142886350.h"
#include "americas/src/sub_story/game/streaming/streaming_142886380.h"

uint64_t sub_145a1ea50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146933f38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146933f38)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142886190)), ((uint64_t)(sub_1428861d0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146933b41 = sub_145a1eaf0();
        *(uint64_u *)&g_146933bdd = sub_145a1eb00();
        *(uint64_u *)&g_146933c79 = sub_145a1eb10();
        *(uint64_u *)&g_146933d15 = sub_145a1eb20();
        *(uint64_u *)&g_146933db1 = sub_145a1eb30();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1eaf0(void)
{
    return sub_145a1eb40();
}

uint64_t sub_145a1eb00(void)
{
    return sub_145a1eb90();
}

uint64_t sub_145a1eb10(void)
{
    return sub_145a1ebe0();
}

uint64_t sub_145a1eb20(void)
{
    return sub_145a1ec30();
}

uint64_t sub_145a1eb30(void)
{
    return sub_145a1ec80();
}

uint64_t sub_145a1eb40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146933730));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146933730)), ((uint64_t)(sub_142886340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142886350)), ((uint64_t)(sub_142886380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1eb90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469337f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469337f0)), ((uint64_t)(sub_142886330)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a0380)), ((uint64_t)(sub_1424a03b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1ebe0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469338a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469338a8)), ((uint64_t)(sub_1428862d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428862e0)), ((uint64_t)(sub_142886310)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1ec30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146933988));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146933988)), ((uint64_t)(sub_142886260)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142886270)), ((uint64_t)(sub_1428862b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1ec80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146933aa8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146933aa8)), ((uint64_t)(sub_142886200)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142886210)), ((uint64_t)(sub_142886240)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
