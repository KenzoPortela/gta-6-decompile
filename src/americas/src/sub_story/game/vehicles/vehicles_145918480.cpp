#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145918480.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/script/script_142aea670.h"
#include "americas/src/sub_story/game/camera/camera_144d93c90.h"

uint64_t sub_145918480(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dfc958));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dfc958)), ((uint64_t)(sub_144d93c90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_142aea670)));
        *(uint64_u *)&g_146dfc8db = sub_1459184e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459184e0(void)
{
    return ((uint64_t)(sub_1459184f0()));
}

struct class_14659e650 *sub_1459184f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dfca68));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dfca68)), ((uint64_t)(sub_140a64340)));
    }
    return v1;
}
