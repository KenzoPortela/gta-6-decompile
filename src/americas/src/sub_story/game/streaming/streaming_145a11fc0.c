#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a11fc0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/stats/stats_1433ebb00.h"

int8_t sub_145a11fc0(void *a1)
{
    return sub_145a11fd0(a1);
}

int8_t sub_145a11fd0(void *a1)
{
    if (*(uint32_u *)&g_14875e654 != 0) {
        sub_1433ebb00();
    }
    return sub_145a12000(a1);
}

int8_t sub_145a12000(void *a1)
{
    uint8_t local_a8[9];
    uint8_t local_90[127];

    sub_145a12060(local_a8);
    *(uint8_t *)&local_a8[8] = *(uint8_t *)&local_a8[8] | 1;
    *(ptr_u *)local_90 = (void *)&g_14875e650;
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_90[120] = 0;
    *(uint32_u *)&local_90[123] = 0;
    return sub_141621a70(local_a8, a1, "zmt", local_90);
}

void sub_145a12060(struct s_145a12060_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146b220c8;
    return;
}
