#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1458199f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419aada0.h"
#include "americas/src/sub_story/game/network/network_142beac50.h"
#include "americas/src/sub_story/game/network/network_142beac60.h"
#include "americas/src/sub_story/game/renderer/renderer_145819a80.h"

uint64_t sub_1458199f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c92e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c92e0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1419aada0)), ((uint64_t)(sub_142beac50)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469c9191 = sub_145819a80();
        *(uint64_u *)&g_1469c91ed = sub_145819a80();
        *(uint64_u *)&g_1469c9249 = sub_145819a80();
        *(uint64_u *)&g_1469c92a5 = sub_145819a80();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145819a90());
    }
    return (uint64_t)v1;
}
