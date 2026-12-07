#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145c93080.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/network/network_1406d14d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14156de30.h"
#include "americas/src/sub_story/game/network/network_14587c5c0.h"

uint64_t sub_145c93080(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684a278));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684a278)), ((uint64_t)(sub_14156de30)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14587c730());
    }
    return (uint64_t)v1;
}

uint64_t sub_145c930c0(void)
{
    return sub_1406d14d0(((struct s_1410dc7e0_33 *)(&g_14684a298)));
}

uint64_t sub_145c930d0(void)
{
    return sub_1406d14d0(((struct s_1410dc7e0_33 *)(&g_14684a2b8)));
}
