#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5b320.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c3550.h"
#include "americas/src/sub_story/game/system/system_1423ce310.h"
#include "americas/src/sub_story/game/system/system_1423ce350.h"
#include "americas/src/sub_story/game/animation/animation_142b89e60.h"
#include "americas/src/sub_story/game/animation/animation_142b89e70.h"
#include "americas/src/sub_story/game/animation/animation_142b89f80.h"
#include "americas/src/sub_story/game/animation/animation_142b89f90.h"
#include "americas/src/sub_story/game/animation/animation_142b8a000.h"
#include "americas/src/sub_story/game/animation/animation_142b8a010.h"

uint64_t sub_145a5b320(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469bd520));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469bd520)), ((uint64_t)(sub_142b89e60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b89e70)), ((uint64_t)(sub_142b89ea0)), ((uint64_t)(sub_142b89eb0)));
        *(uint64_u *)&g_1469bd4a8 = sub_145a5b380();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5b380(void)
{
    return sub_145a5b390();
}

uint64_t sub_145a5b390(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469bd3c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469bd3c8)), ((uint64_t)(sub_142b89f80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423ce310)), ((uint64_t)(sub_1423ce350)), ((uint64_t)(sub_142b89f90)));
        *(uint64_u *)&g_1469bd34d = sub_145a5b3f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5b3f0(void)
{
    return sub_145a5b400();
}

uint64_t sub_145a5b400(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469bd2d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469bd2d0)), ((uint64_t)(sub_142b8a000)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b8a010)), ((uint64_t)(sub_142b8a040)), ((uint64_t)(sub_1422c35e0)));
    }
    return (uint64_t)v1;
}
