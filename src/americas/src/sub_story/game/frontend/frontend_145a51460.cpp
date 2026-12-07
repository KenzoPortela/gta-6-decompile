#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a51460.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_140fe4630.h"
#include "americas/src/sub_story/game/weapons/weapons_141f68df0.h"
#include "americas/src/sub_story/game/control/control_14224b280.h"
#include "americas/src/sub_story/game/audio/audio_14224dc80.h"
#include "americas/src/sub_story/game/audio/audio_14224dc90.h"
#include "americas/src/sub_story/game/audio/audio_14224ddc0.h"
#include "americas/src/sub_story/game/audio/audio_14224ddf0.h"
#include "americas/src/sub_story/game/network/network_1458a9940.h"
#include "americas/src/sub_story/game/streaming/streaming_145c96ec0.h"

uint64_t sub_145a51460(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684ba88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684ba88)), ((uint64_t)(sub_14224dc80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145c96ec0)), ((uint64_t)(sub_14224dc90)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a514c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a514c0(void)
{
    return sub_145a514d0();
}

uint64_t sub_145a514d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684ba60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684ba60)), ((uint64_t)(sub_140fe4630)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a51510());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a51510(void)
{
    return sub_145a51520();
}

uint64_t sub_145a51520(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684b9e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684b9e0)), ((uint64_t)(sub_140fe4630)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f68df0)), ((uint64_t)(sub_14224ddc0)), ((uint64_t)(sub_14224b2c0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458a9940());
    }
    return (uint64_t)v1;
}
