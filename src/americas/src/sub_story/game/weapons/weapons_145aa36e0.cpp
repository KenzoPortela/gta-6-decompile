#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa36e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_14037fba0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_141737990.h"
#include "americas/src/sub_story/game/scene/scene_14185e710.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/frontend/frontend_142353860.h"
#include "americas/src/sub_story/game/frontend/frontend_1423538a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"

uint64_t sub_145aa36e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14689d700));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14689d700)), ((uint64_t)(sub_145eb32d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142353860)), ((uint64_t)(sub_1423538a0)), ((uint64_t)(sub_1424a34c0)));
        *(uint64_u *)&g_14689d619 = sub_145aa3740();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa3740(void)
{
    return sub_145aa3750();
}

uint64_t sub_145aa3750(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_14689d580));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_14689d580)), ((uint64_t)(sub_1424a3530)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a3540)), ((uint64_t)(sub_14185e710)), ((uint64_t)(sub_141fc3d20)));
    }
    return (uint64_t)v1;
}
