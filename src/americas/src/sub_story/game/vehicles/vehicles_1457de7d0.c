#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457de7d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_1409aeac0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_14372ef40.h"

uint64_t sub_1457de7d0(void)
{
    return sub_1457de7e0();
}

struct class_14659e650 *sub_1457de7e0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b89cb0;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146b89cb0, sub_1409aeac0);
    }
    return v1;
}
