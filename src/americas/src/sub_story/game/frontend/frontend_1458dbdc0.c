#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1458dbdc0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/physics/physics_1447b66f0.h"

uint64_t sub_1458dbdc0(void)
{
    return sub_1458dbdd0();
}

struct class_14659e650 *sub_1458dbdd0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d7a748;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146d7a748, sub_1447b66f0);
    }
    return v1;
}
