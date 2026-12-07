#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b3de0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_1438d23c0.h"

uint64_t sub_1459b3de0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd1628));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd1628)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1438d2c10)), ((uint64_t)(sub_1438d2c40)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146bd150d = sub_1459b3e50();
        *(uint64_u *)&g_146bd15a9 = sub_1459b3e50();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b3e50(void)
{
    return sub_1459b3e60();
}

uint64_t sub_1459b3e60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd14b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd14b0)), ((uint64_t)(sub_1438d3c20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1438d3c30)), ((uint64_t)(sub_1438d3ca0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
