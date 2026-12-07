#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac72e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1407e1510.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_142c1d7b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1d8f0.h"
#include "americas/src/sub_story/game/scene/scene_142c1d950.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14593d4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a7af0.h"

uint64_t sub_145ac72e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469ea5f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469ea5f0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1d8f0)), ((uint64_t)(sub_1459a7af0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469ea574 = sub_145ac7350();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14593f380());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac7350(void)
{
    return sub_145ac7360();
}

uint64_t sub_145ac7360(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469ea4f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469ea4f0)), ((uint64_t)(sub_142c1d950)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1d7b0)), ((uint64_t)(sub_142c1d7e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
