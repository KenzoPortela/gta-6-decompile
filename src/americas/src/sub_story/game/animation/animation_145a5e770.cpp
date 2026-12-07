#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5e770.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a040.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281e9b0.h"
#include "americas/src/sub_story/game/physics/physics_1448bc670.h"
#include "americas/src/sub_story/game/physics/physics_1448bc680.h"
#include "americas/src/sub_story/game/physics/physics_1448bc720.h"
#include "americas/src/sub_story/game/physics/physics_1448bc730.h"
#include "americas/src/sub_story/game/physics/physics_1448bc790.h"

uint64_t sub_145a5e770(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d98aa0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d98aa0)), ((uint64_t)(sub_1448bc670)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_1448bc680)));
        *(uint64_u *)&g_146d98a27 = sub_145a5e7d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5e7d0(void)
{
    return sub_145a5e7e0();
}

uint64_t sub_145a5e7e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d989d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d989d8)), ((uint64_t)(sub_1448bc720)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448bc730)), ((uint64_t)(sub_1448bc760)), ((uint64_t)(sub_14281e9b0)));
        *(uint64_u *)&g_146d9895b = sub_145a5e840();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5e840(void)
{
    return sub_145a5e850();
}

uint64_t sub_145a5e850(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d988b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d988b0)), ((uint64_t)(sub_1448bc790)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a4640)), ((uint64_t)(sub_142255e80)), ((uint64_t)(sub_14224a040)));
    }
    return (uint64_t)v1;
}
