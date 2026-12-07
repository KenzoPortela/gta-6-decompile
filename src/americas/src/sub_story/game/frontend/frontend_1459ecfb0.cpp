#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ecfb0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128d770.h"
#include "americas/src/sub_story/game/network/network_14135a7f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e7d60.h"
#include "americas/src/sub_story/game/control/control_1427e7dd0.h"
#include "americas/src/sub_story/game/network/network_144032d60.h"
#include "americas/src/sub_story/game/network/network_144032d90.h"
#include "americas/src/sub_story/game/frontend/frontend_144032dd0.h"

uint64_t sub_1459ecfb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146917398));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146917398)), ((uint64_t)(sub_14128d770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427e7d60)), ((uint64_t)(sub_1427e7d90)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459ed010());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ed010(void)
{
    return sub_1459ed020();
}

uint64_t sub_1459ed020(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c70840));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c70840)), ((uint64_t)(sub_14128d770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144032d60)), ((uint64_t)(sub_144032d90)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459ed080());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ed080(void)
{
    return sub_1459ed090();
}

uint64_t sub_1459ed090(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c70820));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c70820)), ((uint64_t)(sub_14128d770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144032f20)), ((uint64_t)(sub_144032f60)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c707e3 = sub_14135a7f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14135a7f0());
    }
    return (uint64_t)v1;
}
