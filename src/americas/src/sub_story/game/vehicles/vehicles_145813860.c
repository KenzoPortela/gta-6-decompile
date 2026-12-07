#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145813860.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_1401ebaa0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"

uint64_t sub_145813860(void)
{
    return sub_145813870();
}

struct class_14659e650 *sub_145813870(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1469908c0;
    if (v1 == NULL) {
        return sub_140c884b0(&g_1469908c0, sub_1401ebaa0);
    }
    return v1;
}
