#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a518e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141752510.h"
#include "americas/src/sub_story/game/streaming/streaming_141973020.h"
#include "americas/src/sub_story/game/scene/scene_1423430d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1423430e0.h"
#include "americas/src/sub_story/game/renderer/renderer_142343140.h"
#include "americas/src/sub_story/game/renderer/renderer_1423432d0.h"
#include "americas/src/sub_story/game/system/system_142343640.h"
#include "americas/src/sub_story/game/frontend/frontend_14234e7d0.h"
#include "americas/src/sub_story/game/task/ai_145ca2f60.h"

uint64_t sub_145a518e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146864550));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146864550)), ((uint64_t)(sub_1423430d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ca2f60)), ((uint64_t)(sub_1423430e0)), ((uint64_t)(sub_142343140)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a51940());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a51940(void)
{
    return sub_145a51950();
}

uint64_t sub_145a51950(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146862d00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146862d00)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141973020)), ((uint64_t)(sub_14234e7d0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a519b0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a519b0(void)
{
    return sub_145a519c0();
}

uint64_t sub_145a519c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146862c70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146862c70)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141752510());
    }
    return (uint64_t)v1;
}
