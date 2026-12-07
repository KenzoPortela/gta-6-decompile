#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459be1b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141029f80.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256f240.h"
#include "americas/src/sub_story/game/streaming/streaming_14288ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_14288ee10.h"
#include "americas/src/sub_story/game/streaming/streaming_14288f170.h"
#include "americas/src/sub_story/game/streaming/streaming_14288f180.h"
#include "americas/src/sub_story/game/streaming/streaming_14288f190.h"

uint64_t sub_1459be1b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14692fda8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14692fda8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14288ede0)), ((uint64_t)(sub_14288ee10)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14692fd2b = sub_1459be220();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f80());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459be220(void)
{
    return sub_1459be230();
}

uint64_t sub_1459be230(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14692fcd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14692fcd8)), ((uint64_t)(sub_14288f180)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14288f190)), ((uint64_t)(sub_14256f240)), ((uint64_t)(sub_14256cb60)));
    }
    return (uint64_t)v1;
}
