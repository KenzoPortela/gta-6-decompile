#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a81c40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141029f80.h"
#include "americas/src/sub_story/game/script/script_14288c310.h"
#include "americas/src/sub_story/game/renderer/renderer_14288c370.h"
#include "americas/src/sub_story/game/streaming/streaming_14288c4d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14288c520.h"
#include "americas/src/sub_story/game/streaming/streaming_14288c550.h"
#include "americas/src/sub_story/game/streaming/streaming_14288d250.h"
#include "americas/src/sub_story/game/streaming/streaming_14288d280.h"
#include "americas/src/sub_story/game/text/text_145892240.h"

uint64_t sub_145a81c40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146930b98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146930b98)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14288c310)), ((uint64_t)(sub_14288c340)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146930aed = sub_145a81cb0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a81cb0(void)
{
    return sub_145a81cc0();
}

uint64_t sub_145a81cc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146930a98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146930a98)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14288c4d0)), ((uint64_t)(sub_14288c520)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146930918 = sub_145892240();
        *(uint64_u *)&g_1469309b4 = sub_145a81d30();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a81d30(void)
{
    return sub_145a81d40();
}

uint64_t sub_145a81d40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146930890));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146930890)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14288d250)), ((uint64_t)(sub_14288d280)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}
