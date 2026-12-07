#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ce50f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6aea0.h"
#include "americas/src/sub_story/game/animation/animation_142222700.h"
#include "americas/src/sub_story/game/control/control_1422f0180.h"
#include "americas/src/sub_story/game/script/script_142ad8420.h"

uint64_t sub_145ce50f0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146992210;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146992210, sub_142ad8420);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1422f0180, sub_141f6aea0, sub_142222700);
        *(uint64_u *)&g_1469921d4 = sub_140435740();
    }
    return (uint64_t)v1;
}
