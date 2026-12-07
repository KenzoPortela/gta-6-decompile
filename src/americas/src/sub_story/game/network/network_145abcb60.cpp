#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145abcb60.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141139e30.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6aea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1422efff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1422f0170.h"
#include "americas/src/sub_story/game/control/control_1422f0180.h"
#include "americas/src/sub_story/game/audio/audio_145ea9870.h"

uint64_t sub_145abcb60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685d0a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685d0a0)), ((uint64_t)(sub_145ea9870)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422efff0)), ((uint64_t)(sub_1422f0020)), ((uint64_t)(sub_1422f0030)));
        *(uint64_u *)&g_14685cec7 = sub_145abcbd0();
        *(uint64_u *)&g_14685d023 = sub_141139e30();
    }
    return (uint64_t)v1;
}

uint64_t sub_145abcbd0(void)
{
    return sub_145abcbe0();
}

uint64_t sub_145abcbe0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685ce48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685ce48)), ((uint64_t)(sub_1422f0170)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422f0180)), ((uint64_t)(sub_141f6aea0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
