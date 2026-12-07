#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a97950.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_1418f8990.h"
#include "americas/src/sub_story/game/network/network_1419fec00.h"
#include "americas/src/sub_story/game/text/text_1422edf50.h"
#include "americas/src/sub_story/game/scene/scene_1422ef190.h"
#include "americas/src/sub_story/game/scene/scene_1422ef1a0.h"
#include "americas/src/sub_story/game/scene/scene_1422ef1b0.h"

uint64_t sub_145a97950(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685d7c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685d7c0)), ((uint64_t)(class_1461b0180__vf6)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1418f8990)), ((uint64_t)(sub_1422ef1a0)), ((uint64_t)(sub_1422edf90)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a979b0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a979b0(void)
{
    return sub_145a979c0();
}

uint64_t sub_145a979c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685d7a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685d7a0)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1419fec00());
    }
    return (uint64_t)v1;
}
