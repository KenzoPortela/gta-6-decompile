#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145949e70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e880.h"
#include "americas/src/sub_story/game/stats/stats_141fedb20.h"
#include "americas/src/sub_story/game/audio/audio_1422d2be0.h"
#include "americas/src/sub_story/game/network/network_143303480.h"
#include "americas/src/sub_story/game/streaming/streaming_143c87b70.h"
#include "americas/src/sub_story/game/streaming/streaming_143c87c50.h"
#include "americas/src/sub_story/game/streaming/streaming_143c87c60.h"
#include "americas/src/sub_story/game/peds/peds_1458bfdb0.h"

uint64_t sub_145949e70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c2a068));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c2a068)), ((uint64_t)(sub_143c87c50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433036f0)), ((uint64_t)(sub_143303730)), ((uint64_t)(sub_143c87b70)));
        *(uint64_u *)&g_146c29eb5 = sub_140435740();
        *(uint64_u *)&g_146c29f51 = sub_145949f00();
        *(uint64_u *)&g_146c29fed = sub_145949ef0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145949ef0(void)
{
    return sub_145949e70();
}

uint64_t sub_145949f00(void)
{
    return sub_145949f10();
}

uint64_t sub_145949f10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c29e38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c29e38)), ((uint64_t)(sub_143c87c60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fedb20)), ((uint64_t)(sub_141f6e880)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_146c29dff = sub_1458bfdb0();
    }
    return (uint64_t)v1;
}
