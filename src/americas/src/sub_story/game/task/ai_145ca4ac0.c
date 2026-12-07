#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ca4ac0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_141a5bf10.h"
#include "americas/src/sub_story/game/streaming/streaming_1423530b0.h"
#include "americas/src/sub_story/game/scene/scene_14238cbd0.h"

uint64_t sub_145ca4ac0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146875e58;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146875e58, sub_14238cbd0);
        *(uint64_u *)&g_146875d67 = sub_141a5bf10();
        *(uint64_u *)&g_146875dc3 = sub_141a5bf10();
    }
    return (uint64_t)v1;
}
