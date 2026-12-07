#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458d5350.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_1438d23c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d55e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d56e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d57e0.h"
#include "americas/src/sub_story/game/audio/audio_144c93800.h"
#include "americas/src/sub_story/game/audio/audio_14581d000.h"
#include "americas/src/sub_story/game/audio/audio_1458fad80.h"

uint64_t sub_1458d5350(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd6018));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd6018)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448d56e0)), ((uint64_t)(sub_1448d5720)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d8392f = sub_1458d53d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d53c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d53c0(void)
{
    return sub_1458d53e0();
}

uint64_t sub_1458d53d0(void)
{
    return sub_1458d5480();
}

uint64_t sub_1458d53e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd5ff8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd5ff8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d5420());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d5420(void)
{
    return sub_1458d5430();
}

uint64_t sub_1458d5430(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd5fd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd5fd8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458fad80());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d5480(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd60e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd60e0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1438d4300)), ((uint64_t)(sub_1438d4330)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14581d000());
    }
    return (uint64_t)v1;
}
