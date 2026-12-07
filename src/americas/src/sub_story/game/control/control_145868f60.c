#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145868f60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"

uint64_t sub_145868f60(void)
{
    return sub_145868f70();
}

struct class_14659e650 *sub_145868f70(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b736b0;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146b736b0, sub_1404ddc70);
    }
    return v1;
}
