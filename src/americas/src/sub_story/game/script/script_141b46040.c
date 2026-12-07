#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b46040.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"

struct s_141b46040_0 *sub_141b46040(struct s_141b46040_0 *a1)
{
    *(uint128_t *)a1 = 0;
    *(uint64_u *)((void *)a1 + 16) = 0;
    *(uint64_u *)((void *)a1 + 24) = 0x3f80000000000000;
    *(uint128_t *)((void *)a1 + 32) = 0;
    *(uint64_u *)((void *)a1 + 48) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 56) = 0x3f8000003f800000;
    *(uint128_t *)((void *)a1 + 64) = 0;
    a1->f0x50_32 = 0x1ffff;
    a1->f0x54_64 = 0;
    a1->f0x5c_16 = 255;
    a1->f0x5e_8 = 0;
    *(uint64_u *)((void *)a1 + 96) = 0x1ffff00000000;
    *(uint64_u *)((void *)a1 + 104) = 0x1ffff;
    a1->f0x70_32 = 0;
    *(uint64_u *)((void *)a1 + 120) = 0x1ffff00000000;
    *(uint64_u *)((void *)a1 + 128) = 0;
    sub_140a0ac80(a1);
    return a1;
}
