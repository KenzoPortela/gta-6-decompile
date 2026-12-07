#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145934670.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/animation/animation_142bb2010.h"
#include "americas/src/sub_story/game/animation/animation_142bb2060.h"
#include "americas/src/sub_story/game/animation/animation_142bb2070.h"
#include "americas/src/sub_story/game/animation/animation_142bb20c0.h"
#include "americas/src/sub_story/game/animation/animation_142bb20d0.h"
#include "americas/src/sub_story/game/animation/animation_142bb2110.h"

uint64_t sub_145934670(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469be1d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469be1d0)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142bb2010)), ((uint64_t)(sub_142bb2040)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459346d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459346d0(void)
{
    return sub_1459346e0();
}

uint64_t sub_1459346e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469be178));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469be178)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142bb2070)), ((uint64_t)(sub_142bb20a0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145934740());
    }
    return (uint64_t)v1;
}

uint64_t sub_145934740(void)
{
    return sub_145934750();
}

uint64_t sub_145934750(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469be0f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469be0f8)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142bb20d0)), ((uint64_t)(sub_142bb2100)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}
