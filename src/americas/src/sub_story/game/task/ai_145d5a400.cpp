#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d5a400.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/animation/animation_141374610.h"
#include "americas/src/sub_story/game/renderer/renderer_142027a30.h"
#include "americas/src/sub_story/game/task/ai_143503300.h"

uint64_t sub_145d5a400(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b3cbb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b3cbb0)), ((uint64_t)(class_14641aaf0__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142027a30)), ((uint64_t)(sub_143504860)), ((uint64_t)(sub_143504890)));
        *(uint64_u *)&g_146b3cb77 = sub_141374610();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141374610());
    }
    return (uint64_t)v1;
}
