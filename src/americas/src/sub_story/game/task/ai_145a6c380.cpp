#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a6c380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141029f80.h"
#include "americas/src/sub_story/game/streaming/streaming_142890270.h"
#include "americas/src/sub_story/game/streaming/streaming_142890430.h"
#include "americas/src/sub_story/game/streaming/streaming_142890440.h"
#include "americas/src/sub_story/game/script/script_142890470.h"
#include "americas/src/sub_story/game/script/script_1428904a0.h"
#include "americas/src/sub_story/game/script/script_1428904b0.h"
#include "americas/src/sub_story/game/script/script_1428904e0.h"
#include "americas/src/sub_story/game/script/script_142890560.h"

uint64_t sub_145a6c380(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14692f0b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14692f0b8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142890270)), ((uint64_t)(sub_1428902a0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14692eea8 = sub_145a6c400();
        *(uint64_u *)&g_14692efac = sub_145a6c410();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6c400(void)
{
    return sub_145a6c420();
}

uint64_t sub_145a6c410(void)
{
    return sub_145a6c470();
}

uint64_t sub_145a6c420(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a76140));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a76140)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428904b0)), ((uint64_t)(sub_1428904e0)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6c470(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a76118));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a76118)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142890440)), ((uint64_t)(sub_142890470)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}
