#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a92b90.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca01b0.h"
#include "americas/src/sub_story/game/network/network_141df1520.h"
#include "americas/src/sub_story/game/streaming/streaming_1422210c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_143a92b90(void)
{
    uint64_t v1;

    *(ptr_u *)&g_14924f850 = (void *)&g_1461cf6b0;
    v1 = *(uint64_u *)&g_14924f918;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&g_14924f918 = 0;
    return ((struct class_14655b860 *)((struct class_14655b860 *)&g_14924f850))->dtor();
}
