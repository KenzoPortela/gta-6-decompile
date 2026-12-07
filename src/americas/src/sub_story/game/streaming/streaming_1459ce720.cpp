#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ce720.h"
#include "americas/src/sub_story/game/camera/camera_14037fba0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/task/ai_141737990.h"
#include "americas/src/sub_story/game/frontend/frontend_144354fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_1443550e0.h"
#include "americas/src/sub_story/game/animation/animation_1456ea270.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f6e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458ff770.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0d760.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0d790.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"

uint64_t sub_1459ce720(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146cdce30));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146cdce30)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145e0d760)), ((uint64_t)(sub_144354fe0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459ce780());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ce780(void)
{
    return sub_1459ce790();
}

uint64_t sub_1459ce790(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146cdcc68));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146cdcc68)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145e0d790)), ((uint64_t)(sub_1443550e0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ff800());
    }
    return (uint64_t)v1;
}
