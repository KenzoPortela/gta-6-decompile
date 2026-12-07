#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ccce60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_14135a7f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aca420.h"
#include "americas/src/sub_story/game/control/control_1427e62a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e4fa0.h"

uint64_t sub_145ccce60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146917b30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146917b30)), ((uint64_t)(sub_1427e63a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1458e4fa0)), ((uint64_t)(sub_1427e63b0)), ((uint64_t)(sub_1427e63c0)));
        *(uint64_u *)&g_14691786f = sub_141aca420();
        *(uint64_u *)&g_1469178cb = sub_141aca420();
        *(uint64_u *)&g_146917927 = sub_141aca420();
        *(uint64_u *)&g_146917983 = sub_141aca420();
        *(uint64_u *)&g_1469179df = sub_141aca420();
        *(uint64_u *)&g_146917a3b = sub_141aca420();
        *(uint64_u *)&g_146917a97 = sub_141aca420();
        *(uint64_u *)&g_146917af3 = sub_141aca420();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14135a7f0());
    }
    return (uint64_t)v1;
}
