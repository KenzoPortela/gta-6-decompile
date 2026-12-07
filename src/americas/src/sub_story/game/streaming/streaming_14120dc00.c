#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14120dc00.h"
#include "americas/src/sub_story/game/peds/peds_140216c50.h"

struct s_14120dc00_0 *sub_14120dc00(struct s_14120dc00_0 *a1)
{
    sub_140216c50(a1, 0);
    a1->f0x198_64 = 30;
    a1->f0x20a0_32 = 0;
    *(uint128_u *)((void *)a1 + 8336) = 0;
    a1->f0x20a4_16 = 34;
    a1->f0x20a8_32 = 1;
    a1->f0x20ac_8 = 0;
    a1->f0x20ad_8 = 0;
    a1->f0x20ae_8 = (a1->f0x20ae_8 & 0xf8) + 1;
    return a1;
}
