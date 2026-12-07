#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a97270.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_14172ada0.h"
#include "americas/src/sub_story/game/control/control_1422f0f90.h"
#include "americas/src/sub_story/game/control/control_1422f1330.h"
#include "americas/src/sub_story/game/control/control_1422f1340.h"
#include "americas/src/sub_story/game/streaming/streaming_1457eef00.h"

uint64_t sub_145a97270(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685c820));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685c820)), ((uint64_t)(class_1461adf00__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14172ada0)), ((uint64_t)(sub_1422f1340)), ((uint64_t)(sub_1422f0f90)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a972d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a972d0(void)
{
    return sub_145a972e0();
}

uint64_t sub_145a972e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685c840));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685c840)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457eef00());
    }
    return (uint64_t)v1;
}
