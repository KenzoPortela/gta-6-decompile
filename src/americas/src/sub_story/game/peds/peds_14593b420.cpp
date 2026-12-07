#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14593b420.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_141f7a630.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7d50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e0a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e0c0.h"
#include "americas/src/sub_story/game/animation/animation_142bb1b00.h"
#include "americas/src/sub_story/game/animation/animation_142bb1b10.h"
#include "americas/src/sub_story/game/renderer/renderer_142bb1b80.h"
#include "americas/src/sub_story/game/renderer/renderer_142bb1bb0.h"
#include "americas/src/sub_story/game/animation/animation_142bb1bf0.h"
#include "americas/src/sub_story/game/animation/animation_142bb1c00.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a99bd0.h"

uint64_t sub_14593b420(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469bec28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469bec28)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142bb1b80)), ((uint64_t)(sub_145a99bd0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469be701 = sub_14593b4c0();
        *(uint64_u *)&g_1469be909 = sub_14593b4d0();
        *(uint64_u *)&g_1469beadd = sub_14593b4a0();
        *(uint64_u *)&g_1469beba5 = sub_14593b4b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14593b4a0(void)
{
    return sub_14593b4e0();
}

uint64_t sub_14593b4b0(void)
{
    return sub_14593b530();
}

uint64_t sub_14593b4c0(void)
{
    return sub_14593b580();
}

uint64_t sub_14593b4d0(void)
{
    return sub_14593b5d0();
}

uint64_t sub_14593b4e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469bee90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469bee90)), ((uint64_t)(sub_142bb1b10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256e0a0)), ((uint64_t)(sub_14256e0c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14593b530(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469bef20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469bef20)), ((uint64_t)(sub_142bb1b00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14593b580(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469be600));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469be600)), ((uint64_t)(sub_142bb1c00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14593b5d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469be680));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469be680)), ((uint64_t)(sub_142bb1bf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff7d50)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
