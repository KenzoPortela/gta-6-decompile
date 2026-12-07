#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141642290.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_1412fdfc0.h"

uint64_t sub_141642290(void)
{
    return sub_1416422a0();
}

struct class_14659e650 *sub_1416422a0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d32ed0;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146d32ed0, sub_140a64340);
    }
    return v1;
}
