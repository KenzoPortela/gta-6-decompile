#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145966df0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141116a80.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/peds/peds_14281ef40.h"
#include "americas/src/sub_story/game/animation/animation_142bb0180.h"
#include "americas/src/sub_story/game/animation/animation_142bb07c0.h"
#include "americas/src/sub_story/game/animation/animation_142bb07d0.h"
#include "americas/src/sub_story/game/animation/animation_142bb07e0.h"
#include "americas/src/sub_story/game/animation/animation_142bb0ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_142bb0ac0.h"
#include "americas/src/sub_story/game/animation/animation_142bb0b00.h"
#include "americas/src/sub_story/game/animation/animation_142bb0c70.h"
#include "americas/src/sub_story/game/renderer/renderer_142bb0c80.h"
#include "americas/src/sub_story/game/renderer/renderer_142bb0cb0.h"
#include "americas/src/sub_story/game/animation/animation_142bb0cc0.h"
#include "americas/src/sub_story/game/animation/animation_142bb0d20.h"
#include "americas/src/sub_story/game/animation/animation_142bb0d30.h"
#include "americas/src/sub_story/game/animation/animation_142bb0d60.h"
#include "americas/src/sub_story/game/animation/animation_142bb0d80.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"
#include "americas/src/sub_story/game/stats/stats_145eb7c90.h"
#include "americas/src/sub_story/game/animation/animation_145ec3620.h"

uint64_t sub_145966df0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c1590));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c1590)), ((uint64_t)(sub_145ec3af0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142bb0320)), ((uint64_t)(sub_142bb0360)), ((uint64_t)(sub_142bb0380)));
        *(uint64_u *)&g_1469c137f = sub_145966e80();
        *(uint64_u *)&g_1469c1447 = sub_145966e90();
        *(uint64_u *)&g_1469c150f = sub_145966e70();
    }
    return (uint64_t)v1;
}

uint64_t sub_145966e70(void)
{
    return sub_145966ea0();
}

uint64_t sub_145966e80(void)
{
    return sub_145966f60();
}

uint64_t sub_145966e90(void)
{
    return sub_145966f10();
}

uint64_t sub_145966ea0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c06a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c06a0)), ((uint64_t)(sub_142bb0ab0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142bb0ac0)), ((uint64_t)(sub_141116a80)), ((uint64_t)(sub_142bb0b00)));
        *(uint64_u *)&g_1469c0623 = sub_145966f00();
    }
    return (uint64_t)v1;
}

uint64_t sub_145966f00(void)
{
    return sub_145966fc0();
}

uint64_t sub_145966f10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c1228));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c1228)), ((uint64_t)(sub_142bb07d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_145eb3260)), ((uint64_t)(sub_142bb07e0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145966f60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c1300));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c1300)), ((uint64_t)(sub_142bb07c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281ef40)), ((uint64_t)(sub_145eb7c90)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_1469c1259, 0xe4df46d5, 144, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145966fc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c05a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c05a8)), ((uint64_t)(sub_142bb0c70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142bb0c80)), ((uint64_t)(sub_142bb0cb0)), ((uint64_t)(sub_142bb0cc0)));
        *(uint64_u *)&g_1469c0290 = sub_145967040();
        *(uint64_u *)&g_1469c02ec = sub_145967050();
        *(uint64_u *)&g_1469c0370 = sub_145967050();
        *(uint64_u *)&g_1469c0438 = sub_145967040();
    }
    return (uint64_t)v1;
}

uint64_t sub_145967040(void)
{
    return sub_1459670b0();
}

uint64_t sub_145967050(void)
{
    return sub_145967060();
}

uint64_t sub_145967060(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c0070));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c0070)), ((uint64_t)(sub_142bb0d80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142bb0d30)), ((uint64_t)(sub_142bb0d60)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459670b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c00f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c00f8)), ((uint64_t)(sub_142bb0d20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142bb0d30)), ((uint64_t)(sub_142bb0d60)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
