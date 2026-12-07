#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14153bfa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/text/text_14153c040.h"
#include "americas/src/sub_story/game/text/text_14153c050.h"

void sub_14153bfa0(struct s_14153bfa0_0 *a1)
{
    a1->f0x848_16 = 0;
    a1->f0x84f_8 = 0;
    *(uint64_u *)((void *)a1 + 2096) = 0xbf73333300000000;
    *(uint64_u *)((void *)a1 + 2104) = 0xff7fffff40000000;
    a1->f0x84b_32 = 0;
    a1->f0x828_8 = 0;
    a1->f0x840_64 = 0x100010100000000;
    a1->f0x820_64 = 0x100000000;
    sub_14153c050(a1);
    sub_14153c040(a1);
    sub_14153c020(a1);
    sub_14153c030(a1, 1); return;
}

void sub_14153c020(struct s_14153c020_0 *a1)
{
    a1->f0x40c_32 = 0;
    return;
}

void sub_14153c030(struct s_14153c030_0 *a1, uint8_t a2)
{
    a1->f0x82c_32 = -(uint32_t)a2;
    return;
}
