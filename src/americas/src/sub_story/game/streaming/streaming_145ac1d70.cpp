#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ac1d70.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd8320.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/system/system_14378c600.h"
#include "americas/src/sub_story/game/system/system_14378c610.h"
#include "americas/src/sub_story/game/animation/animation_14378c670.h"
#include "americas/src/sub_story/game/animation/animation_14378c680.h"

uint64_t sub_145ac1d70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc41d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc41d0)), ((uint64_t)(sub_14378c600)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14378c610)), ((uint64_t)(sub_14378c640)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_146bc4125 = sub_145ac1dd0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac1dd0(void)
{
    return sub_145ac1de0();
}

uint64_t sub_145ac1de0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc40b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc40b0)), ((uint64_t)(sub_14378c670)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14378c680)), ((uint64_t)(sub_14378c6b0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bc4071 = sub_141bd8320();
    }
    return (uint64_t)v1;
}
