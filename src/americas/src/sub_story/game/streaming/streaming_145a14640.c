#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a14640.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/animation/animation_143169a00.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"

void sub_145a14640(void *a1)
{
    sub_145a14650(a1); return;
}

void sub_145a14650(void *a1)
{
    if (*(uint16_u *)&g_148008b08 != 0) {
        sub_1431ad730();
    }
    sub_145a14680(a1); return;
}

void sub_145a14680(void *a1)
{
    uint8_t local_a8[9];
    uint8_t local_90[127];

    sub_145a146e0(local_a8);
    *(uint8_t *)&local_a8[8] = *(uint8_t *)&local_a8[8] | 1;
    *(ptr_u *)local_90 = (void *)&g_148008af8;
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_90[120] = 0;
    *(uint32_u *)&local_90[123] = 0;
    sub_141621a70(local_a8, a1, "zmt", local_90);
    return;
}

void sub_145a146e0(struct s_145a146e0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146abc538;
    return;
}
