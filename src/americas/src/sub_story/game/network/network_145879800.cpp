#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145879800.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_143503300.h"
#include "americas/src/sub_story/game/task/ai_143506d70.h"
#include "americas/src/sub_story/game/task/ai_143506d80.h"
#include "americas/src/sub_story/game/network/network_145879870.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5b0f0.h"

uint64_t sub_145879800(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b3b070));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b3b070)), ((uint64_t)(class_14641a890__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d5b0f0)), ((uint64_t)(sub_143506d80)), ((uint64_t)(sub_143504890)));
        *(uint64_u *)&g_146b3b037 = sub_145879870();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145879870());
    }
    return (uint64_t)v1;
}
