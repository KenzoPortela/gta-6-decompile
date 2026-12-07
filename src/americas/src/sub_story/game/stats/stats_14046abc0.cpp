#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14046abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14003e7a0.h"

void class_146514850::sub_14046abc0()
{
    this->f0x5d_8 = 0;
    sub_14046ac00(((struct s_14046ac00_0 *)(((char *)((void *)this)) + 24)));
    this->f0x54_32 = 0xffffffff;
    this->f0x5c_8 = 255;
    this->f0x41_8 = 255;
    this->f0x5e_8 = this->f0x5e_8 & 0x70;
    this->f0x5f_8 = this->f0x5f_8 & 0xfe;
    return;
}

void sub_14046ac00(struct s_14046ac00_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x18_32 = 0x3fffff;
    a1->f0x1c_64 = 0x3fffff003fffff;
    a1->f0x10_64 = 0;
    return;
}
