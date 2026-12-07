#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1fa30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/scene/scene_140a7b300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6aea0.h"
#include "americas/src/sub_story/game/audio/audio_141f6e870.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e880.h"
#include "americas/src/sub_story/game/scene/scene_141fe8a80.h"
#include "americas/src/sub_story/game/audio/audio_141fefc70.h"
#include "americas/src/sub_story/game/network/network_1420ab5c0.h"
#include "americas/src/sub_story/game/control/control_1422f0180.h"
#include "americas/src/sub_story/game/animation/animation_1423cdab0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdae0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdb00.h"
#include "americas/src/sub_story/game/animation/animation_1423cdb90.h"
#include "americas/src/sub_story/game/animation/animation_1423cdbb0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdbc0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdbd0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdbe0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdc30.h"
#include "americas/src/sub_story/game/animation/animation_1423cdc40.h"
#include "americas/src/sub_story/game/animation/animation_1423cdc50.h"
#include "americas/src/sub_story/game/streaming/streaming_145721f70.h"
#include "americas/src/sub_story/game/network/network_1459bdd10.h"
#include "americas/src/sub_story/game/system/system_145eafc70.h"

uint64_t sub_145a1fa30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14688bb50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14688bb50)), ((uint64_t)(sub_145eafc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423cdab0)), ((uint64_t)(sub_1423cdae0)), ((uint64_t)(sub_1423cdb00)));
        *(uint64_u *)&g_14688b99b = sub_145a1fab0();
        *(uint64_u *)&g_14688ba37 = sub_145a1fac0();
        *(uint64_u *)&g_14688bad3 = sub_1459bdfb0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1fab0(void)
{
    return sub_145a1fad0();
}

uint64_t sub_145a1fac0(void)
{
    return sub_145a1fb20();
}

uint64_t sub_145a1fad0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14688b948));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14688b948)), ((uint64_t)(sub_1423cdb90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fefc70)), ((uint64_t)(sub_141f6e870)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1fb20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14688b7e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14688b7e0)), ((uint64_t)(sub_1423cdbb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422f0180)), ((uint64_t)(sub_141f6aea0)), ((uint64_t)(sub_1423cdbc0)));
        *(uint64_u *)&g_14688b767 = sub_145a1fb80();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1fb80(void)
{
    return sub_145a1fb90();
}

uint64_t sub_145a1fb90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14688b6b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14688b6b8)), ((uint64_t)(sub_1423cdbd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8a80)), ((uint64_t)(sub_140a7b300)), ((uint64_t)(sub_1423cdbe0)));
        *(uint64_u *)&g_14688b577 = sub_145a1fc00();
        *(uint64_u *)&g_14688b613 = sub_145a1fc10();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1fc00(void)
{
    return sub_145a1fc70();
}

uint64_t sub_145a1fc10(void)
{
    return sub_145a1fc20();
}

uint64_t sub_145a1fc20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14688b380));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14688b380)), ((uint64_t)(sub_1423cdc40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423cdc50)), ((uint64_t)(sub_141f6e880)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1fc70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14688b4c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14688b4c0)), ((uint64_t)(sub_1423cdc30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab5c0)), ((uint64_t)(sub_141f6aea0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
