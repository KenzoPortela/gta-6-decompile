#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b44290.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e0a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e0c0.h"

uint64_t sub_141b44290(void)
{
    return sub_141b442a0();
}

uint64_t sub_141b442a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468afc20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468afc20)), ((uint64_t)(sub_14256e090)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256e0a0)), ((uint64_t)(sub_14256e0c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
