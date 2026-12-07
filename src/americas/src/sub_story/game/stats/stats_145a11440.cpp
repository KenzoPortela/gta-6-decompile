#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145a11440.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141752510.h"
#include "americas/src/sub_story/game/stats/stats_1418b5ae0.h"
#include "americas/src/sub_story/game/network/network_1422b04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e1540.h"
#include "americas/src/sub_story/game/control/control_1422fbf40.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fc030.h"
#include "americas/src/sub_story/game/frontend/frontend_145836b70.h"
#include "americas/src/sub_story/game/renderer/renderer_14586bd50.h"

uint64_t sub_145a11440(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685a360));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685a360)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1418b5ae0)), ((uint64_t)(sub_1422fbf40)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14685a2eb = sub_145a114b0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141752510());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a114b0(void)
{
    return sub_145a114c0();
}

uint64_t sub_145a114c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146978148));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146978148)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422e1620)), ((uint64_t)(sub_1422e1680)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14685fda1 = sub_14586bd50();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145836b70());
    }
    return (uint64_t)v1;
}
