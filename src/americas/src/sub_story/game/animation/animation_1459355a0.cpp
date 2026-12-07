#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1459355a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/physics/physics_1416d33b0.h"
#include "americas/src/sub_story/game/audio/audio_141f6e870.h"
#include "americas/src/sub_story/game/audio/audio_141fd2060.h"
#include "americas/src/sub_story/game/physics/physics_141fdc5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0cd0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"

uint64_t sub_1459355a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a20d60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a20d60)), ((uint64_t)(sub_142dd39f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fdc5f0)), ((uint64_t)(sub_1416d33b0)), ((uint64_t)(sub_142dd3a00)));
        *(uint64_u *)&g_146a20bc3 = sub_145935620();
        *(uint64_u *)&g_146a20d22 = sub_145935610();
    }
    return (uint64_t)v1;
}

uint64_t sub_145935610(void)
{
    return sub_1459355a0();
}

uint64_t sub_145935620(void)
{
    return sub_145935630();
}

uint64_t sub_145935630(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a20b40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a20b40)), ((uint64_t)(sub_142dd3a10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2060)), ((uint64_t)(sub_141f6e870)), ((uint64_t)(sub_1424a0cd0)));
        *(uint64_u *)&g_146a20adb = sub_140435740();
    }
    return (uint64_t)v1;
}
