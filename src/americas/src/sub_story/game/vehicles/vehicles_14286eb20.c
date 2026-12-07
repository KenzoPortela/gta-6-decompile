#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286eb20.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"

struct s_14286eb20_0 *sub_14286eb20(struct s_14286eb20_0 *a1)
{
    a1->f0x0_32 = 0;
    sub_1401bd1f0((void *)a1 + 8, 0, 0);
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0x43b40000;
    *(uint64_u *)((void *)a1 + 36) = 0xe4df46d500000000;
    *(uint64_u *)((void *)a1 + 44) = 0;
    sub_145071840((void *)a1 + 64);
    sub_145071840((void *)a1 + 128);
    *(v256_u *)((void *)a1 + 208) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 225) = v256(0, 0, 0, 0);
    a1->f0xc0_64 = (uint64_t)&g_1462f9ce8;
    a1->f0x110_8 = 0;
    a1->f0x120_32 = 0;
    a1->f0x124_64 = 0xbf80000000000000;
    a1->f0x12c_32 = 0xbf800000;
    *(uint128_t *)((void *)a1 + 304) = 0;
    return a1;
}
