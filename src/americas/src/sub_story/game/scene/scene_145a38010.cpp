#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a38010.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/peds/peds_1427faf90.h"
#include "americas/src/sub_story/game/streaming/streaming_144050450.h"
#include "americas/src/sub_story/game/streaming/streaming_144050550.h"
#include "americas/src/sub_story/game/streaming/streaming_144050560.h"
#include "americas/src/sub_story/game/streaming/streaming_144050570.h"
#include "americas/src/sub_story/game/network/network_145f02100.h"

uint64_t sub_145a38010(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c938a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c938a8)), ((uint64_t)(sub_145f02100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144050510)), ((uint64_t)(sub_1427faf90)), ((uint64_t)(sub_144050540)));
        *(uint64_u *)&g_146c937c9 = sub_145a38080();
        *(uint64_u *)&g_146c93869 = sub_145a38090();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a38080(void)
{
    return sub_145a380f0();
}

uint64_t sub_145a38090(void)
{
    return sub_145a380a0();
}

uint64_t sub_145a380a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c939e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c939e0)), ((uint64_t)(sub_1440504e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1440504f0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a380f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c93758));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c93758)), ((uint64_t)(sub_144050550)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146c936df = sub_145a38150();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a38150(void)
{
    return sub_145a38160();
}

uint64_t sub_145a38160(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c93640));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c93640)), ((uint64_t)(sub_144050560)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144050570)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
