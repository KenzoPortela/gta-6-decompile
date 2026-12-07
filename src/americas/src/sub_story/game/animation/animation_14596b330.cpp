#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14596b330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/audio/audio_1420c7f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14435b9f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14435bd30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14435bd40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14435bdb0.h"
#include "americas/src/sub_story/game/system/system_14435bdc0.h"
#include "americas/src/sub_story/game/stats/stats_1457d71c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14586ed70.h"
#include "americas/src/sub_story/game/network/network_145879ef0.h"

uint64_t sub_14596b330(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cda308));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cda308)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14586ed70)), ((uint64_t)(sub_14435b9f0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146cda158 = sub_14596b3c0();
        *(uint64_u *)&g_146cda1eb = sub_14596b3c0();
        *(uint64_u *)&g_146cda28b = sub_14596b3d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145879f60());
    }
    return (uint64_t)v1;
}

uint64_t sub_14596b3c0(void)
{
    return sub_14596b3e0();
}

uint64_t sub_14596b3d0(void)
{
    return sub_14596b430();
}

uint64_t sub_14596b3e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd9b88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd9b88)), ((uint64_t)(sub_14435bdb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14435bdc0)), ((uint64_t)(sub_1420c7f40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14596b430(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd9c60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd9c60)), ((uint64_t)(sub_14435bd30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14435bd40)), ((uint64_t)(sub_1418bc030)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146cd9c24 = sub_14596b3c0();
    }
    return (uint64_t)v1;
}
