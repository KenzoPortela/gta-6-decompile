#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a51580.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_140fe4630.h"
#include "americas/src/sub_story/game/weapons/weapons_141f68c50.h"
#include "americas/src/sub_story/game/weapons/weapons_14224b190.h"
#include "americas/src/sub_story/game/control/control_14224b1a0.h"
#include "americas/src/sub_story/game/control/control_14224b280.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4be50.h"
#include "americas/src/sub_story/game/audio/audio_1458f6ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cde510.h"

uint64_t sub_145a51580(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684c200));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684c200)), ((uint64_t)(class_14619ac10__vf16)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f68c50)), ((uint64_t)(sub_14224b1a0)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a515e0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a515e0(void)
{
    return sub_145a515f0();
}

uint64_t sub_145a515f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684c1d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684c1d8)), ((uint64_t)(sub_140fe4630)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a51630());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a51630(void)
{
    return sub_145a51640();
}

uint64_t sub_145a51640(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696f928));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696f928)), ((uint64_t)(sub_140fe4630)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cde510)), ((uint64_t)(sub_142a4bf20)), ((uint64_t)(sub_14224b2c0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458f6ba0());
    }
    return (uint64_t)v1;
}
