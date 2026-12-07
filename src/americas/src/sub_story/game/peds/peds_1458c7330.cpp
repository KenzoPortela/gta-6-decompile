#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c7330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/animation/animation_143095ef0.h"
#include "americas/src/sub_story/game/animation/animation_143095f00.h"
#include "americas/src/sub_story/game/animation/animation_143095f40.h"
#include "americas/src/sub_story/game/animation/animation_143095f70.h"
#include "americas/src/sub_story/game/animation/animation_143095f80.h"
#include "americas/src/sub_story/game/animation/animation_143095fb0.h"

uint64_t sub_1458c7330(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa7ec8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa7ec8)), ((uint64_t)(sub_143095ef0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143095f00)), ((uint64_t)(sub_143095f40)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146aa7e2d = sub_1458c73a0();
        *(uint64_u *)&g_146aa7e89 = sub_1458c73a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c73a0(void)
{
    return sub_1458c73b0();
}

uint64_t sub_1458c73b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa7de0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa7de0)), ((uint64_t)(sub_143095f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143095f80)), ((uint64_t)(sub_143095fb0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
