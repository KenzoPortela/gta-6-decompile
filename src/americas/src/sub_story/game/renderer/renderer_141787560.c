#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141787560.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_14068df40.h"

struct s_141787560_0 *sub_141787560(struct s_141787560_0 *a1)
{
    void *v1;

    v1 = (void *)a1 + 8;
    a1->f0x0_64 = 0;
    sub_1401bd1f0(v1, 0, 0);
    a1->f0x18_64 = 0xffffffff00000000;
    sub_1401bd1f0((void *)a1 + 32, 0, 0);
    *(uint64_u *)((void *)a1 + 48) = 0;
    *(uint64_u *)((void *)a1 + 56) = 0xffffffff;
    a1->f0x40_8 = 0;
    sub_14068df40((void *)a1 + 65);
    a1->f0x64_64 = 0x100000000;
    a1->f0x6c_16 = 1;
    *(uint128_u *)((void *)a1 + 112) = 0;
    sub_1403c9020(v1);
    a1->f0x0_64 = 0;
    return a1;
}
