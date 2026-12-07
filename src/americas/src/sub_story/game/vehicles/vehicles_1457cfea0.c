#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cfea0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"

uint64_t sub_1457cfea0(void)
{
    return sub_1457cfeb0();
}

struct class_14659e650 *sub_1457cfeb0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146995958;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146995958, sub_1404ddc70);
    }
    return v1;
}
