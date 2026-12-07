#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145a8a750.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/peds/peds_1459925e0.h"

void sub_145a8a750(void *a1)
{
    float v1;

    sub_145a8a780(a1);
    v1 = *(float_u *)&g_147bb9f50;
    *(float_u *)&g_147bba020 = v1 * v1;
    return;
}

void sub_145a8a780(void *a1)
{
    uint8_t local_a8[9];
    uint8_t local_90[127];

    sub_145a8a7e0(local_a8);
    *(uint8_t *)&local_a8[8] = *(uint8_t *)&local_a8[8] | 1;
    *(ptr_u *)local_90 = (void *)&g_147bb9f48;
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_90[120] = 0;
    *(uint32_u *)&local_90[123] = 0;
    sub_141621a70(local_a8, a1, "zmt", local_90);
    return;
}

void sub_145a8a7e0(struct s_145a8a7e0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_1468a1578;
    return;
}
