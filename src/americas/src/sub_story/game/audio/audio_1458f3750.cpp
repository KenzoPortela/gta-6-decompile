#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f3750.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_143094160.h"
#include "americas/src/sub_story/game/scene/scene_143094170.h"
#include "americas/src/sub_story/game/scene/scene_143094590.h"
#include "americas/src/sub_story/game/scene/scene_1430946e0.h"
#include "americas/src/sub_story/game/stats/stats_14586df50.h"
#include "americas/src/sub_story/game/audio/audio_1458f3820.h"
#include "americas/src/sub_story/game/peds/peds_1459931f0.h"

uint64_t sub_1458f3750(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146aadd00;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146aadd00, sub_14067edf0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1459931f0, sub_143094160, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458f37b0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f37b0(void)
{
    return sub_1458f37c0();
}

uint64_t sub_1458f37c0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146aadc58;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146aadc58, sub_14067edf0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14586df50, sub_1430946e0, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458f3820());
    }
    return (uint64_t)v1;
}
