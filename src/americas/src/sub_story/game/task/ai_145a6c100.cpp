#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a6c100.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141029f80.h"
#include "americas/src/sub_story/game/streaming/streaming_1428862e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142886310.h"
#include "americas/src/sub_story/game/script/script_1428914e0.h"
#include "americas/src/sub_story/game/script/script_142891510.h"
#include "americas/src/sub_story/game/script/script_142891520.h"
#include "americas/src/sub_story/game/script/script_142891c00.h"
#include "americas/src/sub_story/game/script/script_142891c10.h"
#include "americas/src/sub_story/game/script/script_142891c20.h"
#include "americas/src/sub_story/game/script/script_142891c50.h"

uint64_t sub_145a6c100(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14692e650));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14692e650)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428914e0)), ((uint64_t)(sub_142891510)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14692e537 = sub_145a6c180();
        *(uint64_u *)&g_14692e5d3 = sub_145a6c190();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6c180(void)
{
    return sub_145a6c1a0();
}

uint64_t sub_145a6c190(void)
{
    return sub_145a6c1f0();
}

uint64_t sub_145a6c1a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14692e3a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14692e3a0)), ((uint64_t)(sub_142891c10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142891c20)), ((uint64_t)(sub_142891c50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6c1f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14692e4b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14692e4b0)), ((uint64_t)(sub_142891c00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428862e0)), ((uint64_t)(sub_142886310)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
