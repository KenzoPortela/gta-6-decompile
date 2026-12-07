#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14199ee90.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457c9ef0.h"

uint64_t sub_14199ee90(void)
{
    return sub_14199eea0();
}

struct class_14659e650 *sub_14199eea0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c1d8d8;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146c1d8d8, sub_1457c9ef0);
    }
    return v1;
}
