#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f6a80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_140fe4630.h"
#include "americas/src/sub_story/game/weapons/weapons_141f68bc0.h"
#include "americas/src/sub_story/game/control/control_14224b010.h"
#include "americas/src/sub_story/game/control/control_14224b020.h"
#include "americas/src/sub_story/game/control/control_14224b280.h"
#include "americas/src/sub_story/game/control/control_14224cb40.h"
#include "americas/src/sub_story/game/control/control_14224cc00.h"
#include "americas/src/sub_story/game/audio/audio_1458f6ba0.h"

uint64_t sub_1458f6a80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684c2c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684c2c8)), ((uint64_t)(class_14619acd0__vf16)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f68bc0)), ((uint64_t)(sub_14224b020)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458f6ae0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f6ae0(void)
{
    return sub_1458f6af0();
}

uint64_t sub_1458f6af0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684c2a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684c2a0)), ((uint64_t)(sub_140fe4630)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458f6b30());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f6b30(void)
{
    return sub_1458f6b40();
}

uint64_t sub_1458f6b40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684be80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684be80)), ((uint64_t)(sub_140fe4630)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224cb40)), ((uint64_t)(sub_14224cba0)), ((uint64_t)(sub_14224b2c0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458f6ba0());
    }
    return (uint64_t)v1;
}
