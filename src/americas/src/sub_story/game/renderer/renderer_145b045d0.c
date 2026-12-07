#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b045d0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/streaming/streaming_140510cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d48220.h"
#include "americas/src/sub_story/game/task/ai_143f189a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f33a70.h"

void sub_145b045d0(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_1499ab100 == 0) {
        sub_141d48220();
    }
    if (*(uint64_u *)&g_14994aec8 == 0) {
        sub_145b04610(&local_18);
        *(uint128_u *)&g_14994aec0 = local_18;
    }
    return;
}

void sub_145b04610(struct s_145b04610_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_14994ab88;
    a1->f0x8_64 = (uint64_t)sub_143f33a70;
    return;
}
