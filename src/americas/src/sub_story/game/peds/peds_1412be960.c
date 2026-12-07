#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1412be960.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/script/script_142ac6b20.h"

uint64_t sub_1412be960(void)
{
    return sub_1412be970();
}

struct class_14659e650 *sub_1412be970(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1469a3218;
    if (v1 == NULL) {
        return sub_140c884b0(&g_1469a3218, sub_142ac6b20);
    }
    return v1;
}
