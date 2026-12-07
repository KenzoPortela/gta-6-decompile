#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145872900.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_14256d200.h"
#include "americas/src/sub_story/game/network/network_14256d230.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad30e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad31a0.h"

uint64_t sub_145872900(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469970d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469970d0)), ((uint64_t)(sub_142ad31a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256d200)), ((uint64_t)(sub_14256d230)), ((uint64_t)(sub_142ad30e0)));
        *(uint64_u *)&g_146996fb7 = sub_145872970();
        *(uint64_u *)&g_146997053 = sub_145872970();
    }
    return (uint64_t)v1;
}

uint64_t sub_145872970(void)
{
    return sub_145872900();
}
