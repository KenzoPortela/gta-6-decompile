#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cfed0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"

uint64_t sub_1457cfed0(void)
{
    return sub_1457cfee0();
}

struct class_14659e650 *sub_1457cfee0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a5feb8;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146a5feb8, sub_140979f70);
    }
    return v1;
}
