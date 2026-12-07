#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14542ba00.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"

struct s_14542ba00_0 *sub_14542ba00(struct s_14542ba00_0 *a1)
{
    a1->f0x0_64 = 8;
    a1->f0x48_64 = 2;
    a1->f0x54_8 = 255;
    a1->f0x55_8 = a1->f0x55_8 & 0xfe;
    a1->f0x56_16 = 514;
    a1->f0x58_64 = 10;
    sub_144e72fd0((void *)a1 + 96);
    a1->f0x88_64 = 0;
    a1->f0x90_16 = a1->f0x90_16 | 0x7ff;
    a1->f0x92_8 = (a1->f0x92_8 & 0xe0) | 0xf;
    *(uint128_u *)((void *)a1 + 148) = 0;
    *(uint128_u *)((void *)a1 + 168) = 0;
    a1->f0xb8_64 = 0x4e200000;
    return a1;
}
