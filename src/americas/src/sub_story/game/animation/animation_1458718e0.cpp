#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1458718e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/control/control_1408cf110.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141620f90.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6b500.h"
#include "americas/src/sub_story/game/audio/audio_1422f5f10.h"
#include "americas/src/sub_story/game/control/control_1422f7e60.h"
#include "americas/src/sub_story/game/animation/animation_145871990.h"

uint64_t sub_1458718e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685ba18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685ba18)), ((uint64_t)(class_1461abec0__vf6)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f6b500)), ((uint64_t)(sub_1422f7e60)), ((uint64_t)(sub_1422f6c30)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145871940());
    }
    return (uint64_t)v1;
}

uint64_t sub_145871940(void)
{
    return sub_145871950();
}

uint64_t sub_145871950(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685b9f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685b9f8)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145871990());
    }
    return (uint64_t)v1;
}
