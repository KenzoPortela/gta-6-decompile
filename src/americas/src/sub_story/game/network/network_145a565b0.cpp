#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a565b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f70100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f7aec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fd5c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fd5f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fd610.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fd720.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fd730.h"
#include "americas/src/sub_story/game/system/system_145eb13e0.h"

uint64_t sub_145a565b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14688d3e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14688d3e8)), ((uint64_t)(sub_145eb13e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423fd5c0)), ((uint64_t)(sub_1423fd5f0)), ((uint64_t)(sub_1423fd610)));
        *(uint64_u *)&g_14688d16d = sub_145a56620();
        *(uint64_u *)&g_14688d235 = sub_145a56630();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a56620(void)
{
    return sub_145a56690();
}

uint64_t sub_145a56630(void)
{
    return sub_145a56640();
}

uint64_t sub_145a56640(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14688d040));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14688d040)), ((uint64_t)(sub_1423fd730)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7aec0)), ((uint64_t)(sub_141f70100)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a56690(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14688d0f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14688d0f8)), ((uint64_t)(sub_1423fd720)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1422a4070)));
    }
    return (uint64_t)v1;
}
