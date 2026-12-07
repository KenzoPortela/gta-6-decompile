#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1417b1c60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"

uint64_t sub_1417b1c60(void)
{
    return sub_1417b1c70();
}

struct class_14659e650 *sub_1417b1c70(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146874288;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146874288, sub_140979f70);
    }
    return v1;
}
