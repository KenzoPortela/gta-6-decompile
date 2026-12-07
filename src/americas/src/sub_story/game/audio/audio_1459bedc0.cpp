#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459bedc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128d4c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a1860.h"
#include "americas/src/sub_story/game/task/ai_143503300.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144089a90.h"
#include "americas/src/sub_story/game/vfx/vfx_1440968d0.h"
#include "americas/src/sub_story/game/physics/physics_1440a16d0.h"
#include "americas/src/sub_story/game/physics/physics_1440a1830.h"

uint64_t sub_1459bedc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca9450));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca9450)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1440a16d0)), ((uint64_t)(sub_1440a1830)), ((uint64_t)(sub_143504000)));
        *(uint64_u *)&g_146ca9417 = sub_1459bee30();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14128d4c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bee30(void)
{
    return sub_1459bee40();
}

uint64_t sub_1459bee40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cac5d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cac5d8)), ((uint64_t)(sub_144089a90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a1ca0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
