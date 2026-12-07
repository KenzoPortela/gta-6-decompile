#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5d740.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41f0.h"
#include "americas/src/sub_story/game/task/ai_143a69fc0.h"

uint64_t sub_145a5d740(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf46d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf46d8)), ((uint64_t)(sub_143a6a430)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_143a6a440)));
        *(uint64_u *)&g_146bf465b = sub_145a5d7a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5d7a0(void)
{
    return sub_145a5d7b0();
}

uint64_t sub_145a5d7b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf4600));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf4600)), ((uint64_t)(sub_143a6a490)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a6a4a0)), ((uint64_t)(sub_143a6a4d0)), ((uint64_t)(sub_143a6a4e0)));
        *(uint64_u *)&g_146bf4581 = sub_145a5d810();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5d810(void)
{
    return sub_145a5d820();
}

uint64_t sub_145a5d820(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf4448));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf4448)), ((uint64_t)(sub_143a6a510)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425c55d0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
