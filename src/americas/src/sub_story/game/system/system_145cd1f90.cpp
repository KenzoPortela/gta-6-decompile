#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145cd1f90.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fc1ce0.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/script/script_142892050.h"

uint64_t sub_145cd1f90(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14692e190;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14692e190, sub_142892050);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141fc1ce0, sub_142222a90, sub_140004380);
    }
    return (uint64_t)v1;
}
