#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145924750.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_14067f2b0.h"
#include "americas/src/sub_story/game/control/control_1408cf270.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc3630.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad6d50.h"
#include "americas/src/sub_story/game/camera/camera_1456d0580.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457c9ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457eefc0.h"
#include "americas/src/sub_story/game/task/ai_145924930.h"
#include "americas/src/sub_story/game/script/script_145ceba30.h"
#include "americas/src/sub_story/game/script/script_145ceba70.h"
#include "americas/src/sub_story/game/script/script_145cebb40.h"
#include "americas/src/sub_story/game/peds/peds_145ec15b0.h"
#include "americas/src/sub_story/game/peds/peds_145ec15d0.h"

uint64_t sub_145924750(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146995588));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146995588)), ((uint64_t)(sub_1457c9ef0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ceba30)), ((uint64_t)(sub_145ceba70)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_14699550b = sub_1459247c0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457eefc0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459247c0(void)
{
    return sub_1459247d0();
}

uint64_t sub_1459247d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469954c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469954c0)), ((uint64_t)(sub_142ad6e00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ad6e10)), ((uint64_t)(sub_142ad6e40)), ((uint64_t)(sub_142ad6e50)));
        *(uint64_u *)&g_146995429 = sub_145924840();
        *(uint64_u *)&g_146995485 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_145924840(void)
{
    return sub_145924850();
}

uint64_t sub_145924850(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146994e78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146994e78)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cebb40)), ((uint64_t)(sub_145ec15b0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146994dfb = sub_1459248c0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145924930());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459248c0(void)
{
    return sub_1459248d0();
}

uint64_t sub_1459248d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146994db0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146994db0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc3630)), ((uint64_t)(sub_145ec15d0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145924930());
    }
    return (uint64_t)v1;
}
