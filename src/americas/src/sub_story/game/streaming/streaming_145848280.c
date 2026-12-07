#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145848280.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1d2b0.h"

void sub_145848280(struct s_145848280_0 *a1)
{
    memset((void *)a1 + 8, 0, 360);
    a1->f0x0_64 = 0x256415341;
    sub_1458482c0(a1, 1); return;
}

void sub_1458482c0(struct s_1458482c0_0 *a1, uint32_t a2)
{
    a1->f0x8_32 = a2;
    a1->f0xc_32 = (uint32_t)sub_141b1d2b0(a2);
    return;
}
