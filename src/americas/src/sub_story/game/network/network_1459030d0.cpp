#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459030d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/audio/audio_1422d2be0.h"
#include "americas/src/sub_story/game/scene/scene_14277c900.h"
#include "americas/src/sub_story/game/streaming/streaming_142993d50.h"
#include "americas/src/sub_story/game/streaming/streaming_142993d60.h"
#include "americas/src/sub_story/game/streaming/streaming_142993d90.h"
#include "americas/src/sub_story/game/streaming/streaming_142993da0.h"
#include "americas/src/sub_story/game/streaming/streaming_142993db0.h"
#include "americas/src/sub_story/game/streaming/streaming_142993dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14578fc30.h"
#include "americas/src/sub_story/game/network/network_1458131e0.h"
#include "americas/src/sub_story/game/network/network_145c8fdf0.h"
#include "americas/src/sub_story/game/peds/peds_145ccbeb0.h"

uint64_t sub_1459030d0(void)
{
    return sub_1459030e0();
}

uint64_t sub_1459030e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a50c50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a50c50)), ((uint64_t)(sub_142993d50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142993d60)), ((uint64_t)(sub_142993d90)), ((uint64_t)(sub_142993da0)));
        *(uint64_u *)&g_1469651dc = sub_145903140();
    }
    return (uint64_t)v1;
}

uint64_t sub_145903140(void)
{
    return sub_145903150();
}

uint64_t sub_145903150(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a50c30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a50c30)), ((uint64_t)(sub_142993db0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145c8fdf0)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_142993dc0)));
        *(uint64_u *)&g_146964aaf = sub_1459031b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459031b0(void)
{
    return sub_1459031c0();
}

uint64_t sub_1459031c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14690d410));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14690d410)), ((uint64_t)(sub_14277c900)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ccbeb0)), ((uint64_t)(sub_14578fc30)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_14690d3d4 = sub_1458131e0();
    }
    return (uint64_t)v1;
}
