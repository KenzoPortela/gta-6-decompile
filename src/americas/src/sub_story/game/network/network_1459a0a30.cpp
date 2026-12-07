#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459a0a30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_143094100.h"
#include "americas/src/sub_story/game/scene/scene_143094120.h"
#include "americas/src/sub_story/game/scene/scene_143094150.h"
#include "americas/src/sub_story/game/audio/audio_14581d430.h"
#include "americas/src/sub_story/game/audio/audio_1458f3820.h"
#include "americas/src/sub_story/game/scene/scene_145917330.h"

uint64_t sub_1459a0a30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aadf28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aadf28)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14581d430)), ((uint64_t)(sub_143094120)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459a0a90());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a0a90(void)
{
    return sub_1459a0aa0();
}

uint64_t sub_1459a0aa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aade98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aade98)), ((uint64_t)(sub_14067edf0)));
        *(uint64_u *)&g_146aade5b = sub_1458f3820();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459173a0());
    }
    return (uint64_t)v1;
}
