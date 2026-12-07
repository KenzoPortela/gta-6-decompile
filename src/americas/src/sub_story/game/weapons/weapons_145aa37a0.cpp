#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa37a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f82280.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/vfx/vfx_142515670.h"
#include "americas/src/sub_story/game/vfx/vfx_1425156b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1425156d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1425156e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1457eed50.h"
#include "americas/src/sub_story/game/system/system_145eb45b0.h"

uint64_t sub_145aa37a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a9f98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a9f98)), ((uint64_t)(sub_145eb45b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142515670)), ((uint64_t)(sub_1425156b0)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_1468a9f1f = sub_145aa3800();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa3800(void)
{
    return sub_145aa3810();
}

uint64_t sub_145aa3810(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a9e10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a9e10)), ((uint64_t)(sub_1425156d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425156e0)), ((uint64_t)(sub_141f82280)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
