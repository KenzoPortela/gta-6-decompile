#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ac46d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/scene/scene_142643860.h"
#include "americas/src/sub_story/game/audio/audio_1428ddb40.h"
#include "americas/src/sub_story/game/audio/audio_1428ddb70.h"
#include "americas/src/sub_story/game/audio/audio_142c29160.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/scene/scene_145817d00.h"
#include "americas/src/sub_story/game/scene/scene_145b975d0.h"

uint64_t sub_145ac46d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469eac30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469eac30)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b975d0)), ((uint64_t)(sub_142643860)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468f5cb6 = sub_145ac4740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac4740(void)
{
    return sub_145ac4750();
}

uint64_t sub_145ac4750(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469d1b88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469d1b88)), ((uint64_t)(sub_142c29160)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428ddb40)), ((uint64_t)(sub_1428ddb70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
