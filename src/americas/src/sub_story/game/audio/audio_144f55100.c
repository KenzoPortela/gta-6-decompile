#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f55100.h"
#include "americas/src/sub_story/game/audio/audio_144e52bc0.h"

void sub_144f55100(uint32_t a1, uint32_t a2, uint128_t a3)
{
    sub_144f55110(a1, a2, a3); return;
}

void sub_144f55110(uint32_t a1, uint32_t a2, double a3)
{
    uint8_t local_10[16];

    *(uint32_u *)&local_10[4] = a2;
    *(uint32_u *)local_10 = ((a1 & 0x7ff) << 11) | 0x4000012;
    *(double_u *)&local_10[8] = a3;
    sub_144e52f40(local_10);
    return;
}
