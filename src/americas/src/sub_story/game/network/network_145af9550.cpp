#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145af9550.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1412be960.h"
#include "americas/src/sub_story/game/streaming/streaming_141426b20.h"
#include "americas/src/sub_story/game/peds/peds_142ac5d20.h"
#include "americas/src/sub_story/game/peds/peds_142ac5d30.h"
#include "americas/src/sub_story/game/peds/peds_142ac5d40.h"
#include "americas/src/sub_story/game/streaming/streaming_142ac5d50.h"
#include "americas/src/sub_story/game/streaming/streaming_142ac5d80.h"
#include "americas/src/sub_story/game/system/system_145b35ad0.h"

uint64_t sub_145af9550(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a93c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a93c0)), ((uint64_t)(sub_142ac5d20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b35ad0)), ((uint64_t)(sub_142ac5d30)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469a92b7 = sub_141426b20();
        *(uint64_u *)&g_1469a9313 = sub_145af95d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1412be960());
    }
    return (uint64_t)v1;
}

uint64_t sub_145af95d0(void)
{
    return sub_145af95e0();
}

uint64_t sub_145af95e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a9260));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a9260)), ((uint64_t)(sub_142ac5d40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac5d50)), ((uint64_t)(sub_142ac5d80)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
