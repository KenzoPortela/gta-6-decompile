#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f7af0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc70.h"
#include "americas/src/sub_story/game/audio/audio_1404dde20.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e880.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb6e80.h"
#include "americas/src/sub_story/game/stats/stats_141fedb20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14237fcc0.h"
#include "americas/src/sub_story/game/stats/stats_142960830.h"
#include "americas/src/sub_story/game/stats/stats_1429608e0.h"
#include "americas/src/sub_story/game/audio/audio_1458f7be0.h"

uint64_t sub_1458f7af0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694e830));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694e830)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fb6e80)), ((uint64_t)(sub_142960830)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14694e7b3 = sub_1458f7b60();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458f7be0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f7b60(void)
{
    return sub_1458f7b70();
}

uint64_t sub_1458f7b70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694e768));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694e768)), ((uint64_t)(sub_1429608e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fedb20)), ((uint64_t)(sub_141f6e880)), ((uint64_t)(sub_14237fcc0)));
        *(uint64_u *)&g_14694e6cd = sub_140435740();
        *(uint64_u *)&g_14694e729 = sub_1458f7be0();
    }
    return (uint64_t)v1;
}
