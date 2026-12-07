#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459c43d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_141f7a630.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4570.h"
#include "americas/src/sub_story/game/task/ai_142646930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144052400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144052470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144052480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1440524c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1440524d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1440524e0.h"
#include "americas/src/sub_story/game/network/network_145f023c0.h"
#include "americas/src/sub_story/game/network/network_145f023d0.h"

uint64_t sub_1459c43d0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c87720;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c87720, sub_145f023c0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141fd2030, sub_1421bdc70, sub_144052400);
        *(uint64_u *)&g_146c876a7 = sub_1459c4430();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c4430(void)
{
    return sub_1459c4440();
}

uint64_t sub_1459c4440(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c87648;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c87648, sub_144052470);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_144052480, sub_145f023d0, sub_1422a4570);
        *(uint64_u *)&g_146c8752f = sub_1459c44b0();
        *(uint64_u *)&g_146c875cb = sub_1459c44c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c44b0(void)
{
    return sub_1459c4520();
}

uint64_t sub_1459c44c0(void)
{
    return sub_1459c44d0();
}

uint64_t sub_1459c44d0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c871a0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c871a0, sub_1440524e0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1420782a0, sub_1421bdf50, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c4520(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c873f0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c873f0, sub_1440524c0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142646930, sub_142222a90, sub_140004380);
        *(uint64_u *)&g_146c87355 = sub_1459c4590();
        *(uint64_u *)&g_146c873b1 = sub_1459c4590();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c4590(void)
{
    return sub_1459c45a0();
}

uint64_t sub_1459c45a0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c87250;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c87250, sub_1440524d0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141f7a630, sub_140004380, sub_140004380);
    }
    return (uint64_t)v1;
}
