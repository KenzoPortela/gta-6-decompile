#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ca1410.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/control/control_14233f1e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14234f5d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14234f5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1458ac250.h"

uint64_t sub_145ca1410(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146862870));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146862870)), ((uint64_t)(class_1461b3a60__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14234f5e0)), ((uint64_t)(sub_14234f610)), ((uint64_t)(sub_14233f1e0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ac250());
    }
    return (uint64_t)v1;
}
