#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145917330.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417aba70.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e880.h"
#include "americas/src/sub_story/game/stats/stats_141fedb20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14237fcc0.h"
#include "americas/src/sub_story/game/scene/scene_143094110.h"
#include "americas/src/sub_story/game/scene/scene_1430946f0.h"
#include "americas/src/sub_story/game/scene/scene_1430947a0.h"
#include "americas/src/sub_story/game/scene/scene_1430947d0.h"
#include "americas/src/sub_story/game/audio/audio_1458bca30.h"
#include "americas/src/sub_story/game/scene/scene_14591f880.h"

uint64_t sub_145917330(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aadb78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aadb78)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1417aba70)), ((uint64_t)(sub_1430946f0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146aadaaf = sub_1459173b0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459173a0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459173a0(void)
{
    return ((uint64_t)(sub_1459173c0()));
}

uint64_t sub_1459173b0(void)
{
    return sub_1459173e0();
}

struct class_14659e650 *sub_1459173c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aad470));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aad470)), ((uint64_t)(sub_14067edf0)));
    }
    return v1;
}

uint64_t sub_1459173e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aad8d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aad8d8)), ((uint64_t)(sub_1430947d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fedb20)), ((uint64_t)(sub_141f6e880)), ((uint64_t)(sub_14237fcc0)));
        *(uint64_u *)&g_146aad841 = sub_1458bca30();
        *(uint64_u *)&g_146aad89d = sub_14591f8e0();
    }
    return (uint64_t)v1;
}
