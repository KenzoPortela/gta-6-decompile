#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145edac00.h"

struct s_145edac00_0 *sub_145edac00(struct s_145edac00_0 *a1, void *a2)
{
    *(uint128_t *)a1 = *(uint128_t *)a2;
    a1->f0x20_64 = 0x3fc000003f99999a;
    a1->f0x28_32 = 0xbf800000;
    *(uint64_u *)((void *)a1 + 48) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a1 + 56) = 0xbf800000bf800000;
    a1->f0x40_32 = 0;
    a1->f0x44_8 = 0;
    return a1;
}
