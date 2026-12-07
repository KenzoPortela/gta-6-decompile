#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cb310.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/control/control_142379480.h"

uint64_t sub_1457cb310(void)
{
    return sub_1457cb320();
}

struct class_14659e650 *sub_1457cb320(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146885738;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146885738, sub_1408cefd0);
    }
    return v1;
}
