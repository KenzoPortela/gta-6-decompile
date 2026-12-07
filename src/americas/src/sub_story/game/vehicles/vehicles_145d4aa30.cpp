#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d4aa30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c92e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c92f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c9320.h"

uint64_t sub_145d4aa30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146afd7f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146afd7f8)), ((uint64_t)(sub_1432c92e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c92f0)), ((uint64_t)(sub_1432c9320)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
