#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458ff9a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/streaming/streaming_14067ef60.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141029f90.h"
#include "americas/src/sub_story/game/text/text_1445fe5a0.h"
#include "americas/src/sub_story/game/network/network_1445fe5d0.h"
#include "americas/src/sub_story/game/network/network_144618350.h"
#include "americas/src/sub_story/game/scene/scene_14576efb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/text/text_145a7cbe0.h"
#include "americas/src/sub_story/game/peds/peds_145e69160.h"

uint64_t sub_1458ff9a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d70698));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d70698)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1445fe5a0)), ((uint64_t)(sub_145a7cbe0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d704f3 = sub_1458ffa30();
        *(uint64_u *)&g_146d7054f = sub_1458ffa30();
        *(uint64_u *)&g_146d705ab = sub_1458ffa30();
        *(uint64_u *)&g_146d70607 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ffa30(void)
{
    return sub_1458ffa40();
}

uint64_t sub_1458ffa40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d43c60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d43c60)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144618350)), ((uint64_t)(sub_145e69160)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14576efb0());
    }
    return (uint64_t)v1;
}
