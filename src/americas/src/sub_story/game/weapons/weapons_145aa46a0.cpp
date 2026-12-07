#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa46a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/control/control_1422f2620.h"
#include "americas/src/sub_story/game/scene/scene_14238d2f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142721e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142721e20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142721e40.h"

uint64_t sub_145aa46a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14690c1c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14690c1c0)), ((uint64_t)(sub_142721e10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_142721e20)));
        *(uint64_u *)&g_14690c143 = sub_145aa4700();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa4700(void)
{
    return sub_145aa4710();
}

uint64_t sub_145aa4710(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14690c0f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14690c0f8)), ((uint64_t)(sub_142721e40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14238d2f0)), ((uint64_t)(sub_1422f2620)), ((uint64_t)(sub_1422a4070)));
    }
    return (uint64_t)v1;
}
