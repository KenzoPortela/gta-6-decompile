#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3a990.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/physics/physics_141fca9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/task/ai_142644630.h"
#include "americas/src/sub_story/game/task/ai_142644660.h"
#include "americas/src/sub_story/game/network/network_142bb2180.h"
#include "americas/src/sub_story/game/animation/animation_142bb21a0.h"
#include "americas/src/sub_story/game/animation/animation_142bb21b0.h"
#include "americas/src/sub_story/game/animation/animation_142bb21c0.h"
#include "americas/src/sub_story/game/network/network_143ed4680.h"
#include "americas/src/sub_story/game/network/network_143ed4690.h"
#include "americas/src/sub_story/game/network/network_143ed46c0.h"
#include "americas/src/sub_story/game/animation/animation_145ec3620.h"

uint64_t sub_145a3a990(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469bdf38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469bdf38)), ((uint64_t)(sub_145ec3b80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_142bb2180)));
        *(uint64_u *)&g_1469bdebb = sub_145a3a9f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3a9f0(void)
{
    return sub_145a3aa00();
}

uint64_t sub_145a3aa00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469bde48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469bde48)), ((uint64_t)(sub_142bb21a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142644630)), ((uint64_t)(sub_142644660)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_1469bdda1 = sub_145a3aa60();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3aa60(void)
{
    return sub_145a3aa70();
}

uint64_t sub_145a3aa70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469bdd50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469bdd50)), ((uint64_t)(sub_142bb21b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142bb21c0)), ((uint64_t)(sub_141fca9a0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469bdd13 = sub_145a3aad0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3aad0(void)
{
    return sub_145a3aae0();
}

uint64_t sub_145a3aae0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c69c28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c69c28)), ((uint64_t)(sub_143ed4680)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143ed4690)), ((uint64_t)(sub_143ed46c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
