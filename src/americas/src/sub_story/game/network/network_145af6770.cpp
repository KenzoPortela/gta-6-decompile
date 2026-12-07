#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145af6770.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142019690.h"
#include "americas/src/sub_story/game/task/ai_14235ed90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14237fcc0.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/task/ai_1433b7ea0.h"
#include "americas/src/sub_story/game/network/network_14587beb0.h"
#include "americas/src/sub_story/game/streaming/streaming_145edbd50.h"

uint64_t sub_145af6770(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b1af38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b1af38)), ((uint64_t)(sub_145edbd50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425142e0)), ((uint64_t)(sub_14235ed90)), ((uint64_t)(sub_1433b7ea0)));
        *(uint64_u *)&g_146b1aebb = sub_145af67d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145af67d0(void)
{
    return sub_145af67e0();
}

uint64_t sub_145af67e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b1ae68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b1ae68)), ((uint64_t)(sub_1433b7f20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142019690)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_14237fcc0)));
        *(uint64_u *)&g_146b1ad75 = sub_140435740();
        *(uint64_u *)&g_146b1add1 = sub_14587beb0();
    }
    return (uint64_t)v1;
}
