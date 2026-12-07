#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d5a120.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_143503300.h"
#include "americas/src/sub_story/game/system/system_143505dc0.h"
#include "americas/src/sub_story/game/task/ai_143505dd0.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5afe0.h"

uint64_t sub_145d5a120(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b3bc40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b3bc40)), ((uint64_t)(class_14641a990__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d5afe0)), ((uint64_t)(sub_143505dd0)), ((uint64_t)(sub_143504930)));
        *(uint64_u *)&g_146b3bbc7 = sub_14582afb0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14582afb0());
    }
    return (uint64_t)v1;
}
