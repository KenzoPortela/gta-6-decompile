#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ac6c60.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/scene/scene_140a7b300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1412be960.h"
#include "americas/src/sub_story/game/scene/scene_142993ff0.h"
#include "americas/src/sub_story/game/scene/scene_142ac5ef0.h"
#include "americas/src/sub_story/game/scene/scene_142ac5f00.h"
#include "americas/src/sub_story/game/scene/scene_142ac5f90.h"

uint64_t sub_145ac6c60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a8858));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a8858)), ((uint64_t)(sub_142ac5ef0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac5f00)), ((uint64_t)(sub_142ac5f30)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469a877b = sub_145ac6cd0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1412be960());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac6cd0(void)
{
    return sub_145ac6ce0();
}

uint64_t sub_145ac6ce0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a8720));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a8720)), ((uint64_t)(sub_142ac5f90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142993ff0)), ((uint64_t)(sub_140a7b300)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
