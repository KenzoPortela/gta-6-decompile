#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a580e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d320.h"
#include "americas/src/sub_story/game/vfx/vfx_14297f1b0.h"
#include "americas/src/sub_story/game/physics/physics_1447b5980.h"
#include "americas/src/sub_story/game/physics/physics_1447b5990.h"
#include "americas/src/sub_story/game/physics/physics_1447b59a0.h"

uint64_t sub_145a580e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7d1c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7d1c8)), ((uint64_t)(sub_1447b5980)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1421bdcf0)), ((uint64_t)(sub_1421bdd20)), ((uint64_t)(sub_1422a4670)));
        *(uint64_u *)&g_146d7d0b1 = sub_145a58150();
        *(uint64_u *)&g_146d7d14d = sub_145a58160();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a58150(void)
{
    return sub_145a58170();
}

uint64_t sub_145a58160(void)
{
    return sub_145a581c0();
}

uint64_t sub_145a58170(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7d008));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7d008)), ((uint64_t)(sub_1447b59a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281d320)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a581c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7d068));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7d068)), ((uint64_t)(sub_1447b5990)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14297f330)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
