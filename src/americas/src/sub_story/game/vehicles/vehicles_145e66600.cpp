#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e66600.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141029f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141139e30.h"
#include "americas/src/sub_story/game/scene/scene_141585360.h"
#include "americas/src/sub_story/game/renderer/renderer_144601710.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/physics/physics_145b15660.h"

uint64_t sub_145e66600(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d635d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d635d0)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144601710)), ((uint64_t)(sub_145b15660)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d633d6 = sub_141585360();
        *(uint64_u *)&g_146d6348a = sub_141139e30();
        *(uint64_u *)&g_146d634e6 = sub_141139e30();
        *(uint64_u *)&g_146d63542 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f90());
    }
    return (uint64_t)v1;
}
