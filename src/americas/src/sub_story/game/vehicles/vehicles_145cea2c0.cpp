#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cea2c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_14067f4d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_141731d70.h"
#include "americas/src/sub_story/game/task/ai_14179cc80.h"
#include "americas/src/sub_story/game/network/network_1417dd550.h"
#include "americas/src/sub_story/game/script/script_142ac3770.h"

uint64_t sub_145cea2c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469ae820));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469ae820)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1417dd550)), ((uint64_t)(sub_142ac3770)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469ae6f7 = sub_141731d70();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179cc80());
    }
    return (uint64_t)v1;
}
