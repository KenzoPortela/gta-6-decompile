#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a86250.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_141279920.h"
#include "americas/src/sub_story/game/scene/scene_142326040.h"
#include "americas/src/sub_story/game/scene/scene_142326050.h"
#include "americas/src/sub_story/game/scene/scene_142326140.h"
#include "americas/src/sub_story/game/scene/scene_1423261f0.h"
#include "americas/src/sub_story/game/scene/scene_142326b30.h"
#include "americas/src/sub_story/game/scene/scene_142326b40.h"
#include "americas/src/sub_story/game/scene/scene_142326b70.h"
#include "americas/src/sub_story/game/scene/scene_142326b80.h"
#include "americas/src/sub_story/game/peds/peds_1459d48f0.h"

uint64_t sub_145a86250(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146869b30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146869b30)), ((uint64_t)(class_1461bf770__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142326050)), ((uint64_t)(sub_1423260d0)), ((uint64_t)(sub_142326140)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a862b0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a862b0(void)
{
    return sub_145a862c0();
}

uint64_t sub_145a862c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146869b10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146869b10)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142326b40)), ((uint64_t)(sub_142326b70)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a86320());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a86320(void)
{
    return sub_145a86330();
}

uint64_t sub_145a86330(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146869af0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146869af0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142326b80)), ((uint64_t)(sub_142326bb0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146869a73 = sub_141279920();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459d49c0());
    }
    return (uint64_t)v1;
}
