#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458e7ed0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141facea0.h"
#include "americas/src/sub_story/game/task/ai_14235c630.h"
#include "americas/src/sub_story/game/scene/scene_142e660a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1448bd1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d4fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d50c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d50d0.h"
#include "americas/src/sub_story/game/text/text_144ca9630.h"
#include "americas/src/sub_story/game/text/text_144ca9660.h"

uint64_t sub_1458e7ed0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d83bf0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d83bf0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448d4fb0)), ((uint64_t)(sub_1448d4ff0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d83b77 = sub_1458e7f50();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458e7f40());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458e7f40(void)
{
    return sub_1458e7f60();
}

uint64_t sub_1458e7f50(void)
{
    return sub_1458e7fb0();
}

uint64_t sub_1458e7f60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de4e88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de4e88)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca9630)), ((uint64_t)(sub_144ca9660)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458e7fb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d83b30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d83b30)), ((uint64_t)(sub_1448d50d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e660a0)), ((uint64_t)(sub_141facea0)), ((uint64_t)(sub_14235dac0)));
    }
    return (uint64_t)v1;
}
