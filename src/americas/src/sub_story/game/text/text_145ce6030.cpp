#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145ce6030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc70.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad5bc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad5d80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cfea0.h"
#include "americas/src/sub_story/game/audio/audio_1458b93e0.h"

uint64_t sub_145ce6030(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146995ee8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146995ee8)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ad5bc0)), ((uint64_t)(sub_142ad5bf0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146995e6f = sub_1458b93e0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457cfea0());
    }
    return (uint64_t)v1;
}
