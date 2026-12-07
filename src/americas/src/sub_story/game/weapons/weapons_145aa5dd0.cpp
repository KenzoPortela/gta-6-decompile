#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa5dd0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_141fca910.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/network/network_1429cb5f0.h"
#include "americas/src/sub_story/game/animation/animation_142bb11e0.h"
#include "americas/src/sub_story/game/animation/animation_142bb11f0.h"

uint64_t sub_145aa5dd0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1469bf2e8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1469bf2e8, sub_142bb11e0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141fff780, sub_1422224f0, sub_1422a4070);
        *(uint64_u *)&g_1469bf267 = sub_145aa5e30();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa5e30(void)
{
    return sub_145aa5e40();
}

uint64_t sub_145aa5e40(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1469bf1f8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1469bf1f8, sub_142bb11f0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1429cb5f0, sub_141fca910, sub_140004380);
    }
    return (uint64_t)v1;
}
