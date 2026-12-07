#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459b2450.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"

void sub_1459b2450(void *a1, void *a2)
{
    sub_1459b2460(a1, a2); return;
}

void sub_1459b2460(uint64_t a1, void *a2)
{
    sub_1459b2470(a2, a1); return;
}

void sub_1459b2470(void *a1, uint64_t a2)
{
    uint8_t local_b0[9];
    uint8_t local_98[127];

    sub_1459b24d0(local_b0);
    *(uint8_t *)&local_b0[8] = *(uint8_t *)&local_b0[8] | 1;
    *(uint64_u *)local_98 = a2;
    *(uint64_u *)&local_98[8] = 0;
    *(uint32_u *)&local_98[120] = 0;
    *(uint32_u *)&local_98[123] = 0;
    sub_141621a70(local_b0, a1, "zmt", local_98);
    return;
}

void sub_1459b24d0(struct s_1459b24d0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146858990;
    return;
}
