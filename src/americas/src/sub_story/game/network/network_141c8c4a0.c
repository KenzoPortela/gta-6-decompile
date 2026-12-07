#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141c8c4a0.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/renderer/renderer_14087f680.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"

struct s_141c8c4a0_0 *sub_141c8c4a0(struct s_141c8c4a0_0 *a1)
{
    a1->f0x9_8 = a1->f0x9_8 & 0xfc;
    a1->f0xc_32 = 0x3fffff;
    sub_1451e87f0((void *)a1 + 84);
    sub_14055fef0((void *)a1 + 132);
    a1->f0xa0_64 = 0x1000000000;
    a1->f0xa8_32 = 0;
    a1->f0xf8_64 = 0;
    a1->f0x104_32 = 0;
    a1->f0x10c_32 = 0x1ffff;
    a1->f0x110_64 = 0;
    a1->f0x120_64 = 0;
    a1->f0x128_32 = 0x1ffff;
    *(v256_u *)((void *)a1 + 304) = v256(0, 0, 0, 0);
    a1->f0x150_32 = 0;
    a1->f0x15c_64 = 0x1ffff;
    a1->f0x164_32 = 0x1ffff;
    sub_14087f790(a1);
    return a1;
}
