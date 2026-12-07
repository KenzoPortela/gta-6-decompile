#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad2330.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_1409aeac0.h"
#include "americas/src/sub_story/game/audio/audio_1409aeb40.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_141441fe0.h"
#include "americas/src/sub_story/game/audio/audio_14224e6e0.h"
#include "americas/src/sub_story/game/audio/audio_1422517d0.h"
#include "americas/src/sub_story/game/audio/audio_142251d20.h"
#include "americas/src/sub_story/game/audio/audio_142251d30.h"
#include "americas/src/sub_story/game/audio/audio_1422522f0.h"
#include "americas/src/sub_story/game/network/network_14587c5c0.h"

uint64_t sub_145ad2330(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684ab78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684ab78)), ((uint64_t)(class_146196560__vf10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142251d30)), ((uint64_t)(sub_142251d60)), ((uint64_t)(sub_1422517d0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145ad2390());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ad2390(void)
{
    return sub_145ad23a0();
}

uint64_t sub_145ad23a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684ab50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684ab50)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141441fe0)), ((uint64_t)(sub_1422522f0)), ((uint64_t)(sub_14224e6e0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14587c720());
    }
    return (uint64_t)v1;
}
