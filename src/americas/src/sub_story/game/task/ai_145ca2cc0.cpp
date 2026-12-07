#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ca2cc0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_142322350.h"
#include "americas/src/sub_story/game/frontend/frontend_142322360.h"
#include "americas/src/sub_story/game/frontend/frontend_142322390.h"
#include "americas/src/sub_story/game/scene/scene_1423223a0.h"

uint64_t sub_145ca2cc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14686a580));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14686a580)), ((uint64_t)(sub_142322350)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142322360)), ((uint64_t)(sub_142322390)), ((uint64_t)(sub_1423223a0)));
    }
    return (uint64_t)v1;
}
