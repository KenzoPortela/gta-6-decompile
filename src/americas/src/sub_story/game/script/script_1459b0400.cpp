#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b0400.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/script/script_141b108f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142b44a00.h"
#include "americas/src/sub_story/game/frontend/frontend_142b44ea0.h"
#include "americas/src/sub_story/game/frontend/frontend_142b45240.h"
#include "americas/src/sub_story/game/frontend/frontend_142b45270.h"
#include "americas/src/sub_story/game/script/script_1459b0500.h"

uint64_t sub_1459b0400(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b17c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b17c8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b44d80)), ((uint64_t)(sub_142b44dd0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469b178b = sub_141b108f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459b0470());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b0470(void)
{
    return sub_1459b0480();
}

uint64_t sub_1459b0480(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b13c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b13c8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b45240)), ((uint64_t)(sub_142b45270)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469b1333 = sub_141b108f0();
        *(uint64_u *)&g_1469b138f = sub_141b108f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459b0500());
    }
    return (uint64_t)v1;
}
