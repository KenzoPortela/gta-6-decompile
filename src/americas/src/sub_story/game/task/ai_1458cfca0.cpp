#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1458cfca0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ac5d50.h"
#include "americas/src/sub_story/game/streaming/streaming_142ac5d80.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c9040.h"

uint64_t sub_1458cfca0(void)
{
    return sub_1458cfcb0();
}

uint64_t sub_1458cfcb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146afdee0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146afdee0)), ((uint64_t)(sub_1432c9040)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac5d50)), ((uint64_t)(sub_142ac5d80)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
