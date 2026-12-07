#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145996ba0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14186d090.h"
#include "americas/src/sub_story/game/audio/audio_141f6e870.h"
#include "americas/src/sub_story/game/system/system_141f7a630.h"
#include "americas/src/sub_story/game/task/ai_142022260.h"
#include "americas/src/sub_story/game/frontend/frontend_14238aa00.h"
#include "americas/src/sub_story/game/peds/peds_1424a52e0.h"
#include "americas/src/sub_story/game/peds/peds_1424a5490.h"
#include "americas/src/sub_story/game/physics/bgGlassShard.h"

uint64_t sub_145996ba0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd5230));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd5230)), ((uint64_t)(sub_1412d8e10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144b94f50)), ((uint64_t)(sub_144b94f80)), ((uint64_t)(sub_144b94f90)));
        *(uint64_u *)&g_146dd4e27 = sub_145996c20();
        *(uint64_u *)&g_146dd5023 = sub_145996c30();
        *(uint64_u *)&g_146dd51f3 = sub_145996c40();
    }
    return (uint64_t)v1;
}

uint64_t sub_145996c20(void)
{
    return sub_145996ca0();
}

uint64_t sub_145996c30(void)
{
    return sub_145996d60();
}

uint64_t sub_145996c40(void)
{
    return sub_145996c50();
}

uint64_t sub_145996c50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd3f00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd3f00)), ((uint64_t)(sub_144b952a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144b952b0)), ((uint64_t)(sub_144b952e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145996ca0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd3de0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd3de0)), ((uint64_t)(sub_144b95300)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144b95310)), ((uint64_t)(sub_14186d090)), ((uint64_t)(sub_14238b530)));
        *(uint64_u *)&g_146dd3da1 = sub_145996d00();
    }
    return (uint64_t)v1;
}

uint64_t sub_145996d00(void)
{
    return sub_145996d10();
}

uint64_t sub_145996d10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd3c10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd3c10)), ((uint64_t)(sub_144b95340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144b95350)), ((uint64_t)(sub_141f6e870)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145996d60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd4d88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd4d88)), ((uint64_t)(sub_144b95010)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144b95020)), ((uint64_t)(sub_144b95050)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146dd4a46 = sub_145996e00();
        *(uint64_u *)&g_146dd4c0d = sub_145996e10();
        *(uint64_u *)&g_146dd4c69 = sub_145996e20();
        *(uint64_u *)&g_146dd4cc5 = sub_145996df0();
        *(uint64_u *)&g_146dd4d21 = sub_145996df0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145996df0(void)
{
    return sub_145996e30();
}

uint64_t sub_145996e00(void)
{
    return sub_145996f20();
}

uint64_t sub_145996e10(void)
{
    return sub_145996ed0();
}

uint64_t sub_145996e20(void)
{
    return sub_145996e80();
}

uint64_t sub_145996e30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd4920));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd4920)), ((uint64_t)(sub_144b95070)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145996e80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd4708));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd4708)), ((uint64_t)(sub_144b95090)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a52e0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145996ed0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd4860));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd4860)), ((uint64_t)(sub_144b95080)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142022260)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145996f20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd49a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd49a8)), ((uint64_t)(sub_144b95060)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5490)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
