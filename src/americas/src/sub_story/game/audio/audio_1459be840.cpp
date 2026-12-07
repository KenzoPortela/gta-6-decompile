#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459be840.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_141a35880.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd24e0.h"
#include "americas/src/sub_story/game/task/ai_142dd2800.h"
#include "americas/src/sub_story/game/task/ai_142dd2810.h"
#include "americas/src/sub_story/game/streaming/streaming_14595f8f0.h"

uint64_t sub_1459be840(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a273d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a273d0)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14595f8f0)), ((uint64_t)(sub_142dd24e0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a27351 = sub_1459be8b0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a35880());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459be8b0(void)
{
    return sub_1459be8c0();
}

uint64_t sub_1459be8c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a25fc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a25fc0)), ((uint64_t)(sub_142dd2800)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dd2810)), ((uint64_t)(sub_142dd2840)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
