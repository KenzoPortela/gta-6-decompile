#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145b299e0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/animation/animation_145a5c740.h"

int8_t sub_145b299e0(void)
{
    uint8_t local_a0[9];
    uint8_t local_88[127];

    sub_145b29a40(local_a0);
    *(uint8_t *)&local_a0[8] = *(uint8_t *)&local_a0[8] | 1;
    *(ptr_u *)local_88 = (void *)&g_1487ba5c8;
    *(uint64_u *)&local_88[8] = 0;
    *(uint32_u *)&local_88[120] = 0;
    *(uint32_u *)&local_88[123] = 0;
    return sub_141621a70(local_a0, &g_1487ba644, "zmt", local_88);
}

void sub_145b29a40(struct s_145b29a40_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146b51e10;
    return;
}
