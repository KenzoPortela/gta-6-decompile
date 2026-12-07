#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a37650.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/animation/animation_141fd5d50.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ea3a0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdbe0.h"
#include "americas/src/sub_story/game/animation/animation_1423cde20.h"
#include "americas/src/sub_story/game/animation/animation_1423cde50.h"
#include "americas/src/sub_story/game/animation/animation_1423cdeb0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdec0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdfe0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdff0.h"
#include "americas/src/sub_story/game/animation/animation_1423ce020.h"
#include "americas/src/sub_story/game/animation/animation_1423ce040.h"
#include "americas/src/sub_story/game/animation/animation_1423ce110.h"
#include "americas/src/sub_story/game/animation/animation_1423ce120.h"

uint64_t sub_145a37650(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14688b088));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14688b088)), ((uint64_t)(sub_1423cdeb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1423cdec0)));
        *(uint64_u *)&g_14688b00f = sub_145a376b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a376b0(void)
{
    return sub_145a376c0();
}

uint64_t sub_145a376c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14688afb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14688afb8)), ((uint64_t)(sub_1423cdfe0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423cdff0)), ((uint64_t)(sub_1423ce020)), ((uint64_t)(sub_1423ce040)));
        *(uint64_u *)&g_14688aea3 = sub_145a37730();
        *(uint64_u *)&g_14688af3f = sub_145a37740();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a37730(void)
{
    return sub_145a37750();
}

uint64_t sub_145a37740(void)
{
    return sub_145a377a0();
}

uint64_t sub_145a37750(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14688ac30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14688ac30)), ((uint64_t)(sub_1423ce120)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd5d50)), ((uint64_t)(sub_1422ea3a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a377a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14688ad90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14688ad90)), ((uint64_t)(sub_1423ce110)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423cde20)), ((uint64_t)(sub_1423cde50)), ((uint64_t)(sub_1423cdbe0)));
    }
    return (uint64_t)v1;
}
