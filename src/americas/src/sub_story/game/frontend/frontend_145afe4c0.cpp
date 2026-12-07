#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145afe4c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/control/control_1422fa4c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fa4d0.h"
#include "americas/src/sub_story/game/control/control_1422fa540.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fa6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fb570.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fb5a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14580bc30.h"
#include "americas/src/sub_story/game/audio/audio_1458be9c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2810.h"

uint64_t sub_145afe4c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685a898));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685a898)), ((uint64_t)(sub_1422fa4c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145bb2810)), ((uint64_t)(sub_1422fa4d0)), ((uint64_t)(sub_1422fa540)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145afe520());
    }
    return (uint64_t)v1;
}

uint64_t sub_145afe520(void)
{
    return sub_145afe530();
}

uint64_t sub_145afe530(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685a748));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685a748)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422fb570)), ((uint64_t)(sub_1422fb5a0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14685a6c9 = ((uint64_u)(sub_14580bc30()));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458be9c0());
    }
    return (uint64_t)v1;
}
