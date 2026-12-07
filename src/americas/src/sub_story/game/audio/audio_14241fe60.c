#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14241fe60.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"

struct s_14241fe60_0 *sub_14241fe60(struct s_14241fe60_0 *a1, struct s_14241fe60_1 *a2, void *a3)
{
    sub_1401bd1f0((void *)a1 + 16, 0, 0);
    a1->f0x20_32 = 0;
    a1->f0x2c_32 = 0xffffffff;
    a1->f0x28_32 = a2->f0x9_32;
    a1->f0x30_64 = v_zext8to32x4((uint32_t)a2->f0xd_16);
    *(uint128_t *)a1 = *(uint128_t *)a3;
    a1->f0x20_32 = a2->f0x5_32;
    a1->f0x24_32 = 0;
    return a1;
}
