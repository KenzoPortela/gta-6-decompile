#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14599f8b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_14132b5d0.h"
#include "americas/src/sub_story/game/audio/audio_141b37ad0.h"
#include "americas/src/sub_story/game/scene/scene_1422c9f20.h"
#include "americas/src/sub_story/game/scene/scene_1422ca470.h"
#include "americas/src/sub_story/game/frontend/frontend_142a45370.h"
#include "americas/src/sub_story/game/frontend/frontend_142a453a0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a453b0.h"

uint64_t sub_14599f8b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146851228));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146851228)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14132b5d0)), ((uint64_t)(sub_1422c9f20)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14599f910());
    }
    return (uint64_t)v1;
}

uint64_t sub_14599f910(void)
{
    return sub_14599f920();
}

uint64_t sub_14599f920(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146851380));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146851380)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14599f960());
    }
    return (uint64_t)v1;
}

uint64_t sub_14599f960(void)
{
    return sub_14599f970();
}

uint64_t sub_14599f970(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146973780));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146973780)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a45370)), ((uint64_t)(sub_142a453a0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141b37ad0());
    }
    return (uint64_t)v1;
}
