#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cbd450.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/peds/peds_140e75c30.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"

struct s_141cbd450_0 *sub_141cbd450(struct s_141cbd450_0 *a1)
{
    a1->f0x0_16 = 0;
    a1->f0x2_8 = 0;
    a1->f0x4_64 = 0x30001ffff;
    a1->f0xc_32 = 0;
    sub_145071840((void *)a1 + 32);
    sub_140805840((void *)a1 + 112);
    a1->f0x78_64 = 16;
    a1->f0xc0_64 = 16;
    a1->f0x1c8_32 = 3;
    a1->f0x1cc_8 = 0;
    a1->f0x1d0_64 = 8;
    a1->f0x1f8_64 = 8;
    a1->f0x280_32 = 3;
    a1->f0x284_8 = 0;
    a1->f0x290_64 = 32;
    a1->f0x3af_8 = 0;
    *(uint128_u *)((void *)a1 + 920) = 0;
    a1->f0x3a8_32 = 0;
    sub_140e75c30(a1);
    return a1;
}
