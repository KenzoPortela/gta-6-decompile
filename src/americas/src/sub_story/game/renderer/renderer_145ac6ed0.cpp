#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac6ed0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1412be960.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/frontend/frontend_142353bc0.h"
#include "americas/src/sub_story/game/script/script_142ac5840.h"
#include "americas/src/sub_story/game/script/script_142ac5850.h"
#include "americas/src/sub_story/game/frontend/frontend_145ceb0c0.h"

uint64_t sub_145ac6ed0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469ab228));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469ab228)), ((uint64_t)(sub_142ac5840)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ceb0c0)), ((uint64_t)(sub_142353bc0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469ab1ab = sub_145ac6f40();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1412be960());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac6f40(void)
{
    return sub_145ac6f50();
}

uint64_t sub_145ac6f50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469ab160));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469ab160)), ((uint64_t)(sub_142ac5850)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
