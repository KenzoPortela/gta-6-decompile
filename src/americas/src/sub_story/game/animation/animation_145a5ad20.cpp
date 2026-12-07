#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5ad20.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_141479590.h"
#include "americas/src/sub_story/game/peds/peds_141facec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281e8e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281e8f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281e940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281e950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281e980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281e990.h"

uint64_t sub_145a5ad20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146923da0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146923da0)), ((uint64_t)(sub_14281e8e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_14281e8f0)));
        *(uint64_u *)&g_146923d23 = sub_145a5ad80();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5ad80(void)
{
    return sub_145a5ad90();
}

uint64_t sub_145a5ad90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146923ca8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146923ca8)), ((uint64_t)(sub_14281e940)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281e950)), ((uint64_t)(sub_141479590)), ((uint64_t)(sub_14281e980)));
        *(uint64_u *)&g_146923bed = sub_145a5adf0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5adf0(void)
{
    return sub_145a5ae00();
}

uint64_t sub_145a5ae00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146923b98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146923b98)), ((uint64_t)(sub_14281e990)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141facec0)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
