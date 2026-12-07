#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a34a90.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/control/control_1422f2620.h"
#include "americas/src/sub_story/game/peds/peds_14302e4e0.h"
#include "americas/src/sub_story/game/animation/animation_143b1ac50.h"
#include "americas/src/sub_story/game/streaming/streaming_144050590.h"
#include "americas/src/sub_story/game/streaming/streaming_1440506b0.h"
#include "americas/src/sub_story/game/script/script_145ceb2a0.h"
#include "americas/src/sub_story/game/text/text_145de1420.h"
#include "americas/src/sub_story/game/text/text_145de18b0.h"
#include "americas/src/sub_story/game/network/network_145f02110.h"
#include "americas/src/sub_story/game/network/network_145f02120.h"
#include "americas/src/sub_story/game/network/network_145f02130.h"
#include "americas/src/sub_story/game/network/network_145f02140.h"

uint64_t sub_145a34a90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c931f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c931f8)), ((uint64_t)(sub_145f02110)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b1b710)), ((uint64_t)(sub_14302e4e0)), ((uint64_t)(sub_1440506a0)));
        *(uint64_u *)&g_146c92feb = sub_145a34b10();
        *(uint64_u *)&g_146c930b3 = sub_145a34b20();
        *(uint64_u *)&g_146c9317b = sub_145a34b30();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a34b10(void)
{
    return sub_145a34b40();
}

uint64_t sub_145a34b20(void)
{
    return sub_145a34b90();
}

uint64_t sub_145a34b30(void)
{
    return sub_145a34be0();
}

uint64_t sub_145a34b40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c92bd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c92bd8)), ((uint64_t)(sub_145f02140)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ceb2a0)), ((uint64_t)(sub_1422f2620)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a34b90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c92ce8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c92ce8)), ((uint64_t)(sub_145f02130)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1420)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a34be0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c92f48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c92f48)), ((uint64_t)(sub_145f02120)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de18b0)), ((uint64_t)(sub_1440506b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
