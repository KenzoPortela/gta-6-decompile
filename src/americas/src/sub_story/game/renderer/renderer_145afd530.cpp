#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145afd530.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141a20500.h"
#include "americas/src/sub_story/game/network/network_142055450.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/renderer/renderer_143761c60.h"
#include "americas/src/sub_story/game/renderer/renderer_143761e90.h"
#include "americas/src/sub_story/game/renderer/renderer_143761ea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dcbc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458779f0.h"
#include "americas/src/sub_story/game/peds/peds_1458f38c0.h"

uint64_t sub_145afd530(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bafc80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bafc80)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1458779f0)), ((uint64_t)(sub_143761cd0)), ((uint64_t)(sub_142513800)));
        *(uint64_u *)&g_146bafbd5 = sub_145afd5a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458f38c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145afd5a0(void)
{
    return sub_145afd5b0();
}

uint64_t sub_145afd5b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146baf818));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146baf818)), ((uint64_t)(sub_143761e90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143761ea0)), ((uint64_t)(sub_142055450)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146baf7df = sub_141a20500();
    }
    return (uint64_t)v1;
}
