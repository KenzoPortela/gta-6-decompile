#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458627c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"

uint64_t sub_1458627c0(void)
{
    return sub_1458627d0();
}

struct class_14659e650 *sub_1458627d0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146cd9ca8;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146cd9ca8, sub_140a64340);
    }
    return v1;
}
