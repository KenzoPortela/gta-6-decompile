#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141be8da0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"

struct s_141be8da0_0 *sub_141be8da0(struct s_141be8da0_0 *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_64 = sub_144fb5bf0("English", 0xffffffff);
    a1->f0x28_64 = sub_144fb5bf0("american", 0xffffffff);
    a1->f0x30_64 = sub_144fb5bf0("american.txt", 0xffffffff);
    a1->f0x38_64 = sub_144fb5bf0("en", 0xffffffff);
    a1->f0x40_64 = sub_144fb5bf0("en-US", 0xffffffff);
    a1->f0x48_64 = sub_144fb5bf0("en-US", 0xffffffff);
    a1->f0x50_64 = sub_144fb5bf0("en-US", 0xffffffff);
    a1->f0x68_64 = 0;
    *(uint128_u *)&a1->f0x58_64 = 0;
    a1->f0x70_64 = sub_144fb5bf0("latin", 0xffffffff);
    *(uint128_u *)((void *)a1 + 120) = 0;
    *(uint128_u *)((void *)a1 + 132) = 0;
    *(uint64_u *)((void *)a1 + 148) = 0x200000001;
    *(uint64_u *)((void *)a1 + 156) = 0x400000001;
    a1->f0xa4_64 = 0x101010000000100;
    a1->f0xac_32 = 256;
    a1->f0xb0_8 = 0;
    a1->f0x58_64 = 0xc37db3d16bd1b480;
    return a1;
}
