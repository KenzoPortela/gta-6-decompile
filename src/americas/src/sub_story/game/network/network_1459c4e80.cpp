#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459c4e80.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/scene/scene_14095c7a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fab810.h"
#include "americas/src/sub_story/game/audio/audio_142041a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/task/ai_14235ea50.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/network/network_1436ccb00.h"
#include "americas/src/sub_story/game/network/network_1436ccb70.h"
#include "americas/src/sub_story/game/network/network_1436ccb80.h"
#include "americas/src/sub_story/game/network/network_1436ccbd0.h"
#include "americas/src/sub_story/game/network/network_1436ccc00.h"
#include "americas/src/sub_story/game/network/network_1436ccc10.h"
#include "americas/src/sub_story/game/network/network_1436ccc20.h"
#include "americas/src/sub_story/game/network/network_1436ccc30.h"
#include "americas/src/sub_story/game/renderer/renderer_145ee3680.h"

uint64_t sub_1459c4e80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b82618));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b82618)), ((uint64_t)(sub_145ee3680)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a2fa0)), ((uint64_t)(sub_1424a2fe0)), ((uint64_t)(sub_1436ccb00)));
        *(uint64_u *)&g_146b824d1 = sub_1459c4ef0();
        *(uint64_u *)&g_146b82599 = sub_1459c4f60();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c4ef0(void)
{
    return sub_1459c4f00();
}

uint64_t sub_1459c4f00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b82448));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b82448)), ((uint64_t)(sub_1436ccb70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436ccb80)), ((uint64_t)(sub_1436ccbd0)), ((uint64_t)(sub_1436ccc00)));
        *(uint64_u *)&g_146b823cb = sub_1459c4f60();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c4f60(void)
{
    return sub_1459c4f70();
}

uint64_t sub_1459c4f70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b82098));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b82098)), ((uint64_t)(sub_1436ccc20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fab810)), ((uint64_t)(sub_14095c7a0)), ((uint64_t)(sub_1436ccc30)));
        *(uint64_u *)&g_146b82059 = sub_1459c4fd0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c4fd0(void)
{
    return sub_1459c4fe0();
}

uint64_t sub_1459c4fe0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b821d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b821d0)), ((uint64_t)(sub_1436ccc10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142041a00)), ((uint64_t)(sub_14235ea50)), ((uint64_t)(sub_1421bdc40)));
    }
    return (uint64_t)v1;
}
