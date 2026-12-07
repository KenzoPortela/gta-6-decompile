#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14599a650.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_141513c50.h"
#include "americas/src/sub_story/game/audio/audio_141752510.h"
#include "americas/src/sub_story/game/renderer/renderer_14186abd0.h"
#include "americas/src/sub_story/game/control/control_14233bd70.h"
#include "americas/src/sub_story/game/streaming/streaming_14233bd80.h"
#include "americas/src/sub_story/game/control/control_14233c2f0.h"
#include "americas/src/sub_story/game/control/control_14233c300.h"

uint64_t sub_14599a650(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146865fa8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146865fa8)), ((uint64_t)(class_1461b6df0__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14186abd0)), ((uint64_t)(sub_14233bf50)), ((uint64_t)(sub_14233bf60)));
        *(uint64_u *)&g_146865efc = sub_14599a6d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14599a6c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14599a6c0(void)
{
    return sub_14599a6e0();
}

uint64_t sub_14599a6d0(void)
{
    return sub_14599a720();
}

uint64_t sub_14599a6e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146866008));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146866008)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141752510());
    }
    return (uint64_t)v1;
}

uint64_t sub_14599a720(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146865e78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146865e78)), ((uint64_t)(sub_14233c2f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14233c300)), ((uint64_t)(sub_141513c50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
