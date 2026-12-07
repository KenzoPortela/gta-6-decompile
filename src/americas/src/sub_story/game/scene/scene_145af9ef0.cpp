#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145af9ef0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141029f90.h"
#include "americas/src/sub_story/game/scene/scene_141585360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144600720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144600750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144600760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144600790.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ad71e0.h"

uint64_t sub_145af9ef0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d68af8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d68af8)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144600720)), ((uint64_t)(sub_145ad71e0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d687ff = sub_141585360();
        *(uint64_u *)&g_146d68abf = sub_145af9f70();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145af9f70(void)
{
    return sub_145af9f80();
}

uint64_t sub_145af9f80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d68790));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d68790)), ((uint64_t)(sub_144600750)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144600760)), ((uint64_t)(sub_144600790)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
