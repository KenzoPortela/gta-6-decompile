#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145afe840.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_141279920.h"
#include "americas/src/sub_story/game/vfx/vfx_1419f86d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14234c000.h"
#include "americas/src/sub_story/game/frontend/frontend_14234c010.h"
#include "americas/src/sub_story/game/frontend/frontend_14234c020.h"
#include "americas/src/sub_story/game/frontend/frontend_14234c500.h"
#include "americas/src/sub_story/game/frontend/frontend_14234d010.h"
#include "americas/src/sub_story/game/frontend/frontend_14234d040.h"
#include "americas/src/sub_story/game/scene/scene_1458f3da0.h"

uint64_t sub_145afe840(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146863130));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146863130)), ((uint64_t)(class_1461bd1e0__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1419f86d0)), ((uint64_t)(sub_14234c010)), ((uint64_t)(sub_14234c020)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145afe8a0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145afe8a0(void)
{
    return sub_145afe8b0();
}

uint64_t sub_145afe8b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146863110));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146863110)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14234d010)), ((uint64_t)(sub_14234d040)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468630d3 = sub_141279920();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458f3da0());
    }
    return (uint64_t)v1;
}
