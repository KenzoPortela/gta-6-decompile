#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459cd7b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416183d0.h"
#include "americas/src/sub_story/game/audio/audio_14224e6e0.h"
#include "americas/src/sub_story/game/audio/audio_14224fe00.h"
#include "americas/src/sub_story/game/animation/animation_142a4f550.h"
#include "americas/src/sub_story/game/renderer/renderer_145cde720.h"

uint64_t sub_1459cd7b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684b1a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684b1a0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422500f0)), ((uint64_t)(sub_142250130)), ((uint64_t)(sub_14224e6e0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459cd810());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cd810(void)
{
    return sub_1459cd820();
}

uint64_t sub_1459cd820(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146969c28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146969c28)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cde720)), ((uint64_t)(sub_142a4f550)), ((uint64_t)(sub_14224e6e0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1416183d0());
    }
    return (uint64_t)v1;
}
