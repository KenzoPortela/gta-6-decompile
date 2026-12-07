#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b2a0e0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/peds/peds_143552c10.h"
#include "americas/src/sub_story/game/streaming/streaming_143781020.h"

void sub_145b2a0e0(void *a1, struct s_145b2a0e0_1 *a2)
{
    uint8_t local_30[20];

    sub_145b2a140(local_30);
    *(uint64_u *)&local_30[12] = 0x100000000;
    *(uint8_t *)&local_30[8] = *(uint8_t *)&local_30[8] | 1;
    *(uint128_u *)a2 = 0;
    a2->f0x78_32 = 0;
    a2->f0x7b_32 = 0;
    sub_141621a70(local_30, a1, "zmt", a2);
    return;
}

void sub_145b2a140(struct s_145b2a140_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146bc6ae0;
    return;
}
