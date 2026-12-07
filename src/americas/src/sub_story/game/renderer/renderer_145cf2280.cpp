#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf2280.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_141905970.h"
#include "americas/src/sub_story/game/network/network_142beaba0.h"
#include "americas/src/sub_story/game/network/network_142beabb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145819a80.h"

uint64_t sub_145cf2280(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c9428));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c9428)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141905970)), ((uint64_t)(sub_142beaba0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469c9337 = sub_140435740();
        *(uint64_u *)&g_1469c9393 = sub_145819a80();
        *(uint64_u *)&g_1469c93ef = sub_145819a80();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145819a90());
    }
    return (uint64_t)v1;
}
