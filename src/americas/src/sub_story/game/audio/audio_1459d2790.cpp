#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459d2790.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14404fdd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14404fdf0.h"
#include "americas/src/sub_story/game/streaming/streaming_14404fe50.h"
#include "americas/src/sub_story/game/streaming/streaming_14404fe60.h"
#include "americas/src/sub_story/game/streaming/streaming_14404fe90.h"
#include "americas/src/sub_story/game/peds/peds_145876dd0.h"
#include "americas/src/sub_story/game/text/text_145de1480.h"
#include "americas/src/sub_story/game/network/network_145f01c00.h"

uint64_t sub_1459d2790(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c9d668));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c9d668)), ((uint64_t)(sub_145f01c00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1480)), ((uint64_t)(sub_14404fdd0)), ((uint64_t)(sub_14404fdf0)));
        *(uint64_u *)&g_146c9d552 = sub_1459d2800();
        *(uint64_u *)&g_146c9d5ee = sub_1459d2800();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d2800(void)
{
    return sub_1459d2810();
}

uint64_t sub_1459d2810(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c9d3b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c9d3b0)), ((uint64_t)(sub_14404fe50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14404fe60)), ((uint64_t)(sub_14404fe90)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146c9d373 = sub_145876dd0();
    }
    return (uint64_t)v1;
}
