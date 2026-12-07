#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e7700.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4ce0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_1418d23a0.h"
#include "americas/src/sub_story/game/animation/animation_1418e7370.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef9180.h"
#include "americas/src/sub_story/game/scene/scene_142ef9190.h"
#include "americas/src/sub_story/game/scene/scene_142ef91a0.h"
#include "americas/src/sub_story/game/scene/scene_142ef91b0.h"
#include "americas/src/sub_story/game/scene/scene_142ef91e0.h"

uint64_t sub_1459e7700(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a6e8d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a6e8d0)), ((uint64_t)(sub_1403b4ce0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1418e7370)), ((uint64_t)(sub_142ef9180)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a6e835 = sub_1459e7780();
        *(uint64_u *)&g_146a6e891 = sub_1459e7780();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1418d23a0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e7780(void)
{
    return sub_1459e7790();
}

uint64_t sub_1459e7790(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a6e7d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a6e7d8)), ((uint64_t)(sub_142ef91a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ef91b0)), ((uint64_t)(sub_142ef91e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
