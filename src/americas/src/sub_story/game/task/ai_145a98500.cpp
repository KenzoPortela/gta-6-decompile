#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a98500.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141752510.h"
#include "americas/src/sub_story/game/network/network_14191f1f0.h"
#include "americas/src/sub_story/game/control/control_1422fa3e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14230af90.h"
#include "americas/src/sub_story/game/control/control_142332830.h"
#include "americas/src/sub_story/game/control/control_142332840.h"

uint64_t sub_145a98500(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146868048));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146868048)), ((uint64_t)(class_1461b9ae0__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14191f1f0)), ((uint64_t)(sub_142332840)), ((uint64_t)(sub_1422fa3e0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a98560());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a98560(void)
{
    return sub_145a98570();
}

uint64_t sub_145a98570(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685aa90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685aa90)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141752510());
    }
    return (uint64_t)v1;
}
