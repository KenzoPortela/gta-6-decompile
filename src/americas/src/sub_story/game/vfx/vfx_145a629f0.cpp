#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145a629f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_141279920.h"
#include "americas/src/sub_story/game/audio/audio_141752510.h"
#include "americas/src/sub_story/game/scene/scene_1423421f0.h"
#include "americas/src/sub_story/game/scene/scene_142342fc0.h"
#include "americas/src/sub_story/game/scene/scene_142342fd0.h"
#include "americas/src/sub_story/game/scene/scene_142343060.h"

uint64_t sub_145a629f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146864678));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146864678)), ((uint64_t)(class_1461bdb70__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423426e0)), ((uint64_t)(sub_142342710)), ((uint64_t)(sub_142342720)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a62a50());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a62a50(void)
{
    return sub_145a62a60();
}

uint64_t sub_145a62a60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146864658));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146864658)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142342fd0)), ((uint64_t)(sub_142343060)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14686461b = sub_141279920();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a62ad0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a62ad0(void)
{
    return sub_145a62ae0();
}

uint64_t sub_145a62ae0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468645d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468645d0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141752510());
    }
    return (uint64_t)v1;
}
