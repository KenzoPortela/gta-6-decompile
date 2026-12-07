#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145805670.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_141279920.h"
#include "americas/src/sub_story/game/scene/scene_14159d770.h"
#include "americas/src/sub_story/game/audio/audio_141752510.h"
#include "americas/src/sub_story/game/network/network_1419fec00.h"
#include "americas/src/sub_story/game/frontend/frontend_141b234a0.h"
#include "americas/src/sub_story/game/control/control_142345190.h"
#include "americas/src/sub_story/game/control/control_142346ba0.h"
#include "americas/src/sub_story/game/control/control_142346bb0.h"
#include "americas/src/sub_story/game/control/control_142346bc0.h"

uint64_t sub_145805670(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146863e68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146863e68)), ((uint64_t)(class_1461bd660__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141b234a0)), ((uint64_t)(sub_142346bb0)), ((uint64_t)(sub_142346bc0)));
        *(uint64_u *)&g_146863cef = sub_1419fec00();
        *(uint64_u *)&g_146863d4b = sub_1419fec00();
        *(uint64_u *)&g_146863da7 = sub_1419fec00();
        *(uint64_u *)&g_146863e03 = sub_14159d770();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145805700());
    }
    return (uint64_t)v1;
}

uint64_t sub_145805700(void)
{
    return sub_145805740();
}

uint64_t sub_145805710(void)
{
    return ((uint64_t)(sub_145805720()));
}

struct class_14659e650 *sub_145805720(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685d4c8));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return v1;
    }
    return sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685d4c8)), ((uint64_t)(sub_1408cefd0)));
}

uint64_t sub_145805740(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146863ca0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146863ca0)), ((uint64_t)(sub_14067edf0)));
        *(uint64_u *)&g_146863c67 = sub_141279920();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141752510());
    }
    return (uint64_t)v1;
}
