#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac48a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/script/script_142892060.h"
#include "americas/src/sub_story/game/script/script_1428920a0.h"
#include "americas/src/sub_story/game/script/script_142892170.h"
#include "americas/src/sub_story/game/script/script_142892250.h"
#include "americas/src/sub_story/game/script/script_142892260.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ed730.h"

uint64_t sub_145ac48a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a75f28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a75f28)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142892060)), ((uint64_t)(sub_1428920a0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14692e0eb = sub_145ac4910();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ed790());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac4910(void)
{
    return sub_145ac4920();
}

uint64_t sub_145ac4920(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14692e098));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14692e098)), ((uint64_t)(sub_142892250)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142892260)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
