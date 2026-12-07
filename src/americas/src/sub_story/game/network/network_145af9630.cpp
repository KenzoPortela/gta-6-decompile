#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145af9630.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1412be960.h"
#include "americas/src/sub_story/game/streaming/streaming_141426b20.h"
#include "americas/src/sub_story/game/peds/peds_142ac5cb0.h"
#include "americas/src/sub_story/game/peds/peds_142ac5cc0.h"
#include "americas/src/sub_story/game/peds/peds_142ac5cd0.h"
#include "americas/src/sub_story/game/peds/peds_142ac5ce0.h"
#include "americas/src/sub_story/game/peds/peds_142ac5d10.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d8ff0.h"

uint64_t sub_145af9630(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a9610));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a9610)), ((uint64_t)(sub_142ac5cb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1458d8ff0)), ((uint64_t)(sub_142ac5cc0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469a94a1 = sub_141426b20();
        *(uint64_u *)&g_1469a94fd = sub_145af96b0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1412be960());
    }
    return (uint64_t)v1;
}

uint64_t sub_145af96b0(void)
{
    return sub_145af96c0();
}

uint64_t sub_145af96c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a9450));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a9450)), ((uint64_t)(sub_142ac5cd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac5ce0)), ((uint64_t)(sub_142ac5d10)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
