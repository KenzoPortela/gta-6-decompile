#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1459a41a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14067f180.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/camera/camera_1432118d0.h"
#include "americas/src/sub_story/game/peds/peds_143804c00.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/script/script_1457e6980.h"
#include "americas/src/sub_story/game/stats/stats_14589b850.h"
#include "americas/src/sub_story/game/renderer/renderer_145aae1f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d96470.h"
#include "americas/src/sub_story/game/peds/peds_145ef45b0.h"

uint64_t sub_1459a41a0(void)
{
    return sub_1459a41b0();
}

uint64_t sub_1459a41b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc9a10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc9a10)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143806290)), ((uint64_t)(sub_145ef45b0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146bc99d7 = sub_1459a4220();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457e6980());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a4220(void)
{
    return sub_1459a4230();
}

uint64_t sub_1459a4230(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc9ef8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc9ef8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145aae1f0)), ((uint64_t)(sub_145d96470)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146bc9e19 = sub_14589b850();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14589b8d0());
    }
    return (uint64_t)v1;
}
