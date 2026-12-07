#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145873e00.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_142be83d0.h"
#include "americas/src/sub_story/game/network/network_142be87a0.h"
#include "americas/src/sub_story/game/network/network_142be87b0.h"
#include "americas/src/sub_story/game/network/network_142be87e0.h"

uint64_t sub_145873e00(void)
{
    return sub_145873e10();
}

uint64_t sub_145873e10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469ce6d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469ce6d8)), ((uint64_t)(sub_14067edf0)));
        *(uint64_u *)&g_1469ce671 = sub_145873e50();
    }
    return (uint64_t)v1;
}

uint64_t sub_145873e50(void)
{
    return sub_145873e60();
}

uint64_t sub_145873e60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469ce3b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469ce3b8)), ((uint64_t)(sub_142be87a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142be87b0)), ((uint64_t)(sub_142be87e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
