#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458a99a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_140fe4630.h"
#include "americas/src/sub_story/game/renderer/renderer_14154a0a0.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"

uint64_t sub_1458a99a0(void)
{
    return sub_1458a99b0();
}

uint64_t sub_1458a99b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684c648));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684c648)), ((uint64_t)(sub_140fe4630)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14154a0a0());
    }
    return (uint64_t)v1;
}
