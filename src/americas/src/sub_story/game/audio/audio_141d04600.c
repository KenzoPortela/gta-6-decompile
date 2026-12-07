#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d04600.h"
#include "americas/src/sub_story/game/script/script_141c9f880.h"
#include "americas/src/sub_story/game/camera/camera_1450c1870.h"

struct s_141d04600_0 *sub_141d04600(struct s_141d04600_0 *a1)
{
    uint8_t v1;

    a1->f0x0_32 = 0;
    a1->f0x4_16 = a1->f0x4_16 | 0x7ff;
    v1 = (a1->f0xe_8 & 0xe0) | 0xf;
    a1->f0x6_8 = (a1->f0x6_8 & 0xe0) | 0xf;
    a1->f0x8_32 = 0;
    a1->f0xc_16 = a1->f0xc_16 | 0x7ff;
    a1->f0xe_8 = v1;
    a1->f0x10_32 = 0;
    a1->f0x14_16 = a1->f0x14_16 | 0x7ff;
    a1->f0x16_8 = (a1->f0x16_8 & 0xe0) | 0xf;
    a1->f0x18_32 = 0;
    a1->f0x1c_16 = a1->f0x1c_16 | 0x7ff;
    a1->f0x1e_8 = (a1->f0x1e_8 & 0xe0) | 0xf;
    sub_1450c1870((void *)a1 + 32);
    sub_1450c1870((void *)a1 + 48);
    sub_1450c1870((void *)a1 + 64);
    sub_1450c1870((void *)a1 + 80);
    sub_1450c1870((void *)a1 + 96);
    sub_1450c1870((void *)a1 + 112);
    sub_1450c1870((void *)a1 + 128);
    sub_1450c1870((void *)a1 + 144);
    sub_141c9f880(a1);
    return a1;
}
