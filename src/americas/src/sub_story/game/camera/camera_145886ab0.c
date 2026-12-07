#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145886ab0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"

uint64_t sub_145886ab0(void)
{
    return sub_145886ac0();
}

struct class_14659e650 *sub_145886ac0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c189a8;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146c189a8, sub_1404ddc70);
    }
    return v1;
}
