#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa39e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256ed80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256ed90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256eda0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256ee00.h"

uint64_t sub_145aa39e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468ae6a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468ae6a0)), ((uint64_t)(sub_14256ed80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_1468ae623 = sub_145aa3a40();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa3a40(void)
{
    return sub_145aa3a50();
}

uint64_t sub_145aa3a50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468ae5d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468ae5d0)), ((uint64_t)(sub_14256ed90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256eda0)), ((uint64_t)(sub_14256ee00)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
