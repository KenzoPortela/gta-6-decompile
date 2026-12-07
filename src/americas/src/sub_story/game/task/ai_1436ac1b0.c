#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436ac1b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/task/ai_14198c8a0.h"

uint64_t class_1464c0ad0__vf62(void)
{
    uint8_t v1, v2;
    uint8_t local_18[4];
    uint8_t local_14[4];

    v1 = *(uint8_t *)&g_14ab7a33a;
    *(uint16_u *)local_18 = *(uint16_u *)&g_14ab7a338;
    *(uint8_t *)&local_18[2] = v1;
    *(uint8_t *)&local_18[3] = 0;
    sub_14198c8a0(&g_14ab77b90, local_18, 0);
    v2 = *(uint8_t *)&g_14ab7a33e;
    *(uint16_u *)local_14 = *(uint16_u *)&g_14ab7a33c;
    *(uint8_t *)&local_14[2] = v2;
    *(uint8_t *)&local_14[3] = 0;
    return sub_14198c8a0(&g_14ab77b90, local_14, 0);
}
