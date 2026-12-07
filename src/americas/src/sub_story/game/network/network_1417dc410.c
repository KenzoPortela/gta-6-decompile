#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417dc410.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1457dc4f0.h"

struct class_14659e650 *sub_1417dc410(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14685ac10;
    if (v1 == NULL) {
        return sub_140c884b0(&g_14685ac10, sub_1457dc4f0);
    }
    return v1;
}
