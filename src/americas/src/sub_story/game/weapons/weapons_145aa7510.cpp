#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa7510.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14202cde0.h"
#include "americas/src/sub_story/game/network/network_1420ab780.h"
#include "americas/src/sub_story/game/audio/audio_142a95c10.h"
#include "americas/src/sub_story/game/frontend/frontend_1435578d0.h"
#include "americas/src/sub_story/game/frontend/frontend_143557950.h"
#include "americas/src/sub_story/game/frontend/frontend_143557960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ede880.h"

uint64_t sub_145aa7510(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b524c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b524c8)), ((uint64_t)(sub_145ede880)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab780)), ((uint64_t)(sub_142a95c10)), ((uint64_t)(sub_143557940)));
        *(uint64_u *)&g_146b52445 = sub_145aa7570();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa7570(void)
{
    return sub_145aa7580();
}

uint64_t sub_145aa7580(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b52378));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b52378)), ((uint64_t)(sub_143557950)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14202cde0)), ((uint64_t)(sub_143557960)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
