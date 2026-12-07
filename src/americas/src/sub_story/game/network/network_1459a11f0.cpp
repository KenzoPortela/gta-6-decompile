#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459a11f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_141a3ee80.h"
#include "americas/src/sub_story/game/weapons/weapons_144253960.h"
#include "americas/src/sub_story/game/task/ai_144600bf0.h"
#include "americas/src/sub_story/game/task/ai_144600c00.h"
#include "americas/src/sub_story/game/scene/scene_14584a660.h"

uint64_t sub_1459a11f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d66410));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d66410)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144600c00)), ((uint64_t)(sub_144600c40)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459a1250());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a1250(void)
{
    return sub_1459a1260();
}

uint64_t sub_1459a1260(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d663e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d663e8)), ((uint64_t)(sub_140a64340)));
        *(uint64_u *)&g_146d66381 = sub_141a3ee80();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14584a6f0());
    }
    return (uint64_t)v1;
}
