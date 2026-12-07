#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a537a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff8120.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae8290.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae82d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae82e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0d690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0d8f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0d920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0d930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0d940.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eee40.h"
#include "americas/src/sub_story/game/audio/audio_145a3e1c0.h"
#include "americas/src/sub_story/game/script/script_145ec1fb0.h"
#include "americas/src/sub_story/game/scene/scene_145ecc6a0.h"

uint64_t sub_145a537a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469841f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469841f0)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae8290)), ((uint64_t)(sub_145ec1fb0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469841b3 = sub_145a53810();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a53810(void)
{
    return sub_145a53820();
}

uint64_t sub_145a53820(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a34360));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a34360)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e0d690)), ((uint64_t)(sub_145ecc6a0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146a342e3 = sub_145a53880();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a53880(void)
{
    return sub_145a53890();
}

uint64_t sub_145a53890(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a337f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a337f0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e0d8f0)), ((uint64_t)(sub_145a3e1c0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146a336a9 = sub_145a53900();
        *(uint64_u *)&g_146a337b1 = sub_1458eefc0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a53900(void)
{
    return sub_145a53910();
}

uint64_t sub_145a53910(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a335f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a335f8)), ((uint64_t)(sub_142e0d930)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff8120)), ((uint64_t)(sub_142e0d940)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
