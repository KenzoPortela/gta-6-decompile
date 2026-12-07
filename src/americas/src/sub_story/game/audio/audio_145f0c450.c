#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0c450.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

struct s_145f0c450_0 *sub_145f0c450(struct s_145f0c450_0 *a1)
{
    a1->f0x0_32 = (a1->f0x0_32 & 0xfffff807) | 0x30;
    a1->f0x8_32 = 0x10101;
    a1->f0xc_8 = 0;
    a1->f0xd_64 = 0x3f8000003f000000;
    a1->f0x15_8 = 1;
    a1->f0x16_64 = 0x3c23d70a3d4ccccd;
    a1->f0x1e_8 = 4;
    a1->f0x1f_32 = 0xffffffff;
    a1->f0x23_16 = 0;
    a1->f0x28_64 = 4;
    sub_144e65ca0((void *)a1 + 112, 0xffffffff);
    a1->f0x0_32 = (a1->f0x0_32 & 0x3fffff) | 0x1f000000;
    a1->f0x50_64 = 0x3f8000003f800000;
    a1->f0x58_32 = 0x3f800000;
    a1->f0x68_32 = 0;
    a1->f0x74_8 = 0;
    a1->f0x76_8 = 0;
    a1->f0x78_8 = a1->f0x78_8 & 0xf0;
    a1->f0x70_32 = 0xffffffff;
    a1->f0x60_64 = 2;
    return a1;
}
