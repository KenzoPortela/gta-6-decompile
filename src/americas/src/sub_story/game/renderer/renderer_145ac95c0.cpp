#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac95c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_140fe4630.h"
#include "americas/src/sub_story/game/renderer/renderer_1430e64f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14333b390.h"
#include "americas/src/sub_story/game/streaming/streaming_14333b480.h"
#include "americas/src/sub_story/game/system/system_1458272f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145b123b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145eda920.h"

uint64_t sub_145ac95c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b145e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b145e0)), ((uint64_t)(sub_140fe4630)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b123b0)), ((uint64_t)(sub_14333b390)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b144ed = sub_145ac9630();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458272f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac9630(void)
{
    return sub_145ac9640();
}

uint64_t sub_145ac9640(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b143a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b143a0)), ((uint64_t)(sub_14333b480)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1430e9090)), ((uint64_t)(sub_145eda920)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
