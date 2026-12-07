#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459eb1c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc70.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_1429604e0.h"
#include "americas/src/sub_story/game/stats/stats_142961320.h"
#include "americas/src/sub_story/game/stats/stats_142961330.h"
#include "americas/src/sub_story/game/audio/audio_142961340.h"
#include "americas/src/sub_story/game/scene/scene_14591cf80.h"
#include "americas/src/sub_story/game/frontend/frontend_145944df0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd82f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd8440.h"

uint64_t sub_1459eb1c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694eba0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694eba0)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cd82f0)), ((uint64_t)(sub_1429604e0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14694eb67 = sub_1459eb230();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591cf80());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459eb230(void)
{
    return sub_1459eb240();
}

uint64_t sub_1459eb240(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694cea0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694cea0)), ((uint64_t)(sub_142961320)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_14694ce27 = sub_1459eb2a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459eb2a0(void)
{
    return sub_1459eb2b0();
}

uint64_t sub_1459eb2b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694cde0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694cde0)), ((uint64_t)(sub_142961330)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142961340)), ((uint64_t)(sub_145cd8440)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145944df0());
    }
    return (uint64_t)v1;
}
