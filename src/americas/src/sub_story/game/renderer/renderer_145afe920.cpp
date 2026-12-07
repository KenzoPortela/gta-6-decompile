#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145afe920.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_141279920.h"
#include "americas/src/sub_story/game/scene/scene_14234ac30.h"
#include "americas/src/sub_story/game/scene/scene_14234ac40.h"
#include "americas/src/sub_story/game/scene/scene_14234ac50.h"
#include "americas/src/sub_story/game/scene/scene_14234bfc0.h"
#include "americas/src/sub_story/game/scene/scene_14234bff0.h"
#include "americas/src/sub_story/game/scene/scene_1458f3da0.h"
#include "americas/src/sub_story/game/script/script_1459af310.h"

uint64_t sub_145afe920(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146863210));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146863210)), ((uint64_t)(sub_14234ac30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1459af310)), ((uint64_t)(sub_14234ac40)), ((uint64_t)(sub_14234ac50)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145afe980());
    }
    return (uint64_t)v1;
}

uint64_t sub_145afe980(void)
{
    return sub_145afe990();
}

uint64_t sub_145afe990(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468631f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468631f0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14234bfc0)), ((uint64_t)(sub_14234bff0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146863173 = sub_141279920();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458f3da0());
    }
    return (uint64_t)v1;
}
