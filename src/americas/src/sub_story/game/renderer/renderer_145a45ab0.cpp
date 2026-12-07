#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a45ab0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141029f80.h"
#include "americas/src/sub_story/game/audio/audio_141f6e870.h"
#include "americas/src/sub_story/game/audio/audio_141fefc70.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4640.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4670.h"
#include "americas/src/sub_story/game/script/script_1428a13e0.h"
#include "americas/src/sub_story/game/script/script_1429c9af0.h"
#include "americas/src/sub_story/game/script/script_1429c9b30.h"
#include "americas/src/sub_story/game/script/script_1429ca8b0.h"
#include "americas/src/sub_story/game/network/network_1429cb7f0.h"
#include "americas/src/sub_story/game/network/network_1429cb800.h"

uint64_t sub_145a45ab0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146961198));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146961198)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429c9af0)), ((uint64_t)(sub_1429c9b30)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14696115f = sub_145a45b20();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a45b20(void)
{
    return sub_145a45b30();
}

uint64_t sub_145a45b30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14695dcc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14695dcc8)), ((uint64_t)(sub_1429ca8b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a4640)), ((uint64_t)(sub_142255e80)), ((uint64_t)(sub_1422a4670)));
        *(uint64_u *)&g_14695dbad = sub_145a45ba0();
        *(uint64_u *)&g_14695dc49 = sub_145a45bb0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a45ba0(void)
{
    return sub_145a45bc0();
}

uint64_t sub_145a45bb0(void)
{
    return sub_145a45c10();
}

uint64_t sub_145a45bc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146956fe0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146956fe0)), ((uint64_t)(sub_1429cb800)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fefc70)), ((uint64_t)(sub_141f6e870)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a45c10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146957098));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146957098)), ((uint64_t)(sub_1429cb7f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fefc70)), ((uint64_t)(sub_141f6e870)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
