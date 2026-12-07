#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1459be9e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1418d2400.h"
#include "americas/src/sub_story/game/streaming/streaming_14333e690.h"
#include "americas/src/sub_story/game/streaming/streaming_14333e6e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14333f170.h"
#include "americas/src/sub_story/game/streaming/streaming_14333f180.h"
#include "americas/src/sub_story/game/streaming/streaming_14333f1b0.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/streaming/streaming_145edab10.h"

uint64_t sub_1459be9e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b13980));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b13980)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14333e690)), ((uint64_t)(sub_145edab10)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146b138ed = sub_1459bea50();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1418d2400());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bea50(void)
{
    return sub_1459bea60();
}

uint64_t sub_1459bea60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b13868));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b13868)), ((uint64_t)(sub_14333f170)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14333f180)), ((uint64_t)(sub_14333f1b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
