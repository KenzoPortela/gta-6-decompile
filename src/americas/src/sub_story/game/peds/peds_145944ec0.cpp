#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145944ec0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256f550.h"
#include "americas/src/sub_story/game/physics/physics_14300eb00.h"
#include "americas/src/sub_story/game/physics/physics_14300eb10.h"
#include "americas/src/sub_story/game/physics/physics_14300eb20.h"
#include "americas/src/sub_story/game/physics/physics_14300eb30.h"
#include "americas/src/sub_story/game/physics/physics_14300eb60.h"
#include "americas/src/sub_story/game/task/ai_145d27250.h"

uint64_t sub_145944ec0(void)
{
    return sub_145944ed0();
}

uint64_t sub_145944ed0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a9b800));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a9b800)), ((uint64_t)(sub_14300eb00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d27250)), ((uint64_t)(sub_14300eb10)), ((uint64_t)(sub_14256f550)));
        *(uint64_u *)&g_146a9b782 = sub_145944f30();
    }
    return (uint64_t)v1;
}

uint64_t sub_145944f30(void)
{
    return sub_145944f40();
}

uint64_t sub_145944f40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a9b320));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a9b320)), ((uint64_t)(sub_14300eb20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14300eb30)), ((uint64_t)(sub_14300eb60)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
