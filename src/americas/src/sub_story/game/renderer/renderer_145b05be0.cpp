#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b05be0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/vfx/vfx_142d260e0.h"
#include "americas/src/sub_story/game/task/ai_142d26f30.h"
#include "americas/src/sub_story/game/task/ai_142d26f60.h"
#include "americas/src/sub_story/game/task/ai_142d26fb0.h"
#include "americas/src/sub_story/game/task/ai_142d27820.h"
#include "americas/src/sub_story/game/task/ai_142d27870.h"
#include "americas/src/sub_story/game/scene/scene_145854b80.h"

uint64_t sub_145b05be0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a144e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a144e8)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142d26f30)), ((uint64_t)(sub_142d26f60)), ((uint64_t)(sub_140c10490)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146a144c7, 0x9c14a6a8, 96, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145b05c50());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b05c50(void)
{
    return sub_145b05c60();
}

uint64_t sub_145b05c60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd59b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd59b0)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142d27820)), ((uint64_t)(sub_142d27870)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145854b80());
    }
    return (uint64_t)v1;
}
