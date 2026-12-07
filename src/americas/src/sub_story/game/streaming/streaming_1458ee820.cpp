#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ee820.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128d770.h"
#include "americas/src/sub_story/game/network/network_14402cb20.h"
#include "americas/src/sub_story/game/network/network_14402cc00.h"
#include "americas/src/sub_story/game/physics/physics_1458ee8a0.h"
#include "americas/src/sub_story/game/animation/animation_1459697b0.h"

uint64_t sub_1458ee820(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c711f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c711f0)), ((uint64_t)(sub_14128d770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14402cb20)), ((uint64_t)(sub_14402cb50)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c71123 = sub_1458ee8a0();
        *(uint64_u *)&g_146c7117f = sub_1458ee8a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145969860());
    }
    return (uint64_t)v1;
}
