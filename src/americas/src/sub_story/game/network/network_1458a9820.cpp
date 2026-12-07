#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458a9820.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_140fe4630.h"
#include "americas/src/sub_story/game/control/control_14224b280.h"
#include "americas/src/sub_story/game/control/control_14224d8b0.h"
#include "americas/src/sub_story/game/control/control_14224d8c0.h"
#include "americas/src/sub_story/game/audio/audio_14224def0.h"
#include "americas/src/sub_story/game/network/network_1458a9940.h"
#include "americas/src/sub_story/game/streaming/streaming_145c96fc0.h"

uint64_t sub_1458a9820(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684bb30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684bb30)), ((uint64_t)(class_14619a240__vf16)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224d8c0)), ((uint64_t)(sub_14224d900)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458a9880());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458a9880(void)
{
    return sub_1458a9890();
}

uint64_t sub_1458a9890(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684bb08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684bb08)), ((uint64_t)(sub_140fe4630)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458a98d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458a98d0(void)
{
    return sub_1458a98e0();
}

uint64_t sub_1458a98e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684b888));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684b888)), ((uint64_t)(sub_140fe4630)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145c96fc0)), ((uint64_t)(sub_14224def0)), ((uint64_t)(sub_14224b2c0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458a9940());
    }
    return (uint64_t)v1;
}
