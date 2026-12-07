#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5dd30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/renderer/renderer_1440556b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1440556c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144055770.h"
#include "americas/src/sub_story/game/renderer/renderer_144055780.h"
#include "americas/src/sub_story/game/renderer/renderer_1440557f0.h"
#include "americas/src/sub_story/game/network/network_145f02750.h"

uint64_t sub_145a5dd30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c75b18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c75b18)), ((uint64_t)(sub_145f02750)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146c75a9f = sub_145a5dd90();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5dd90(void)
{
    return sub_145a5dda0();
}

uint64_t sub_145a5dda0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c75a48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c75a48)), ((uint64_t)(sub_1440556b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1440556c0)), ((uint64_t)(sub_1440556f0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146c7595f = sub_145a5de00();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5de00(void)
{
    return sub_145a5de10();
}

uint64_t sub_145a5de10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c758d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c758d0)), ((uint64_t)(sub_144055770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144055780)), ((uint64_t)(sub_1440557f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
