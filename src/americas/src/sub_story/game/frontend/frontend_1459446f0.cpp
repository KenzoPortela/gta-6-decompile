#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459446f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/animation/animation_142baf640.h"
#include "americas/src/sub_story/game/animation/animation_142baf650.h"
#include "americas/src/sub_story/game/animation/animation_142baf690.h"
#include "americas/src/sub_story/game/animation/animation_142baf6b0.h"
#include "americas/src/sub_story/game/animation/animation_142baf750.h"
#include "americas/src/sub_story/game/animation/animation_142baf760.h"

uint64_t sub_1459446f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c2598));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c2598)), ((uint64_t)(sub_142baf640)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142baf650)), ((uint64_t)(sub_142baf690)), ((uint64_t)(sub_142baf6b0)));
        *(uint64_u *)&g_1469c2377 = sub_145944770();
        *(uint64_u *)&g_1469c2413 = sub_145944770();
        *(uint64_u *)&g_1469c24af = sub_145944770();
    }
    return (uint64_t)v1;
}

uint64_t sub_145944770(void)
{
    return sub_145944780();
}

uint64_t sub_145944780(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c2200));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c2200)), ((uint64_t)(sub_142baf750)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142baf760)), ((uint64_t)(sub_142baf790)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_1469c21af, 0x833288fb, 144, sub_140004380);
    }
    return (uint64_t)v1;
}
