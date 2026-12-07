#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145afeae0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_141279920.h"
#include "americas/src/sub_story/game/scene/scene_142327100.h"
#include "americas/src/sub_story/game/scene/scene_142327110.h"
#include "americas/src/sub_story/game/scene/scene_142327b50.h"
#include "americas/src/sub_story/game/scene/scene_142327bd0.h"
#include "americas/src/sub_story/game/audio/audio_1458dc470.h"

uint64_t sub_145afeae0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468698f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468698f0)), ((uint64_t)(class_1461bf310__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142327110)), ((uint64_t)(sub_142327140)), ((uint64_t)(sub_142327150)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145afeb40());
    }
    return (uint64_t)v1;
}

uint64_t sub_145afeb40(void)
{
    return sub_145afeb50();
}

uint64_t sub_145afeb50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468698d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468698d0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142327b50)), ((uint64_t)(sub_142327bd0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146869853 = sub_141279920();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458dc470());
    }
    return (uint64_t)v1;
}
