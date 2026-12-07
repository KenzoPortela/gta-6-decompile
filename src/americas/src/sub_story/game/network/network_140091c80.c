#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140091c80.h"
#include "americas/src/sub_story/game/network/network_140091ce0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fb10.h"

void sub_140091c80(struct s_140091c80_0 *a1)
{
    sub_140091ce0(a1);
    sub_144f1fb10((void *)a1 + 144);
    a1->f0xa0_32 = 0xffffffff;
    *(uint128_u *)((void *)a1 + 164) = 0;
    a1->f0xb1_64 = 0;
    *(v256_u *)((void *)a1 + 186) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 206) = v256(0, 0, 0, 0);
    a1->f0xb9_8 = a1->f0xb9_8 & 0xfc;
    return;
}
