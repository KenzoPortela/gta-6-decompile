#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ca2510.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/control/control_1423339d0.h"
#include "americas/src/sub_story/game/control/control_1423339e0.h"
#include "americas/src/sub_story/game/control/control_1423339f0.h"
#include "americas/src/sub_story/game/network/network_1459155c0.h"
#include "americas/src/sub_story/game/animation/animation_145b54fe0.h"

uint64_t sub_145ca2510(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146867eb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146867eb0)), ((uint64_t)(sub_1423339d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b54fe0)), ((uint64_t)(sub_1423339e0)), ((uint64_t)(sub_1423339f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459155c0());
    }
    return (uint64_t)v1;
}
