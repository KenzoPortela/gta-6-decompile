#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145a62c50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_141279920.h"
#include "americas/src/sub_story/game/audio/audio_141752510.h"
#include "americas/src/sub_story/game/control/control_1423344e0.h"
#include "americas/src/sub_story/game/control/control_142334510.h"
#include "americas/src/sub_story/game/control/control_1423347a0.h"
#include "americas/src/sub_story/game/control/control_1423347b0.h"
#include "americas/src/sub_story/game/control/control_142338b30.h"
#include "americas/src/sub_story/game/control/control_142338f80.h"

uint64_t sub_145a62c50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146866cf0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146866cf0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142338b30)), ((uint64_t)(sub_142338b60)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a62cb0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a62cb0(void)
{
    return sub_145a62cc0();
}

uint64_t sub_145a62cc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146867c00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146867c00)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423344e0)), ((uint64_t)(sub_142334510)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a62d20());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a62d20(void)
{
    return sub_145a62d30();
}

uint64_t sub_145a62d30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146867be0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146867be0)), ((uint64_t)(sub_14067edf0)));
        *(uint64_u *)&g_146867ba7 = sub_141279920();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141752510());
    }
    return (uint64_t)v1;
}
