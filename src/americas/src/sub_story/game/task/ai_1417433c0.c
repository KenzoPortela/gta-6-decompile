#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1417433c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/physics/physics_14409be50.h"

uint64_t sub_1417433c0(void)
{
    return sub_1417433d0();
}

struct class_14659e650 *sub_1417433d0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146caa0a0;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146caa0a0, sub_14409be50);
    }
    return v1;
}
