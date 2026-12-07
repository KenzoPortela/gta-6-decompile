#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b95ce0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"

struct s_141b95ce0_0 *sub_141b95ce0(struct s_141b95ce0_0 *a1)
{
    sub_141b95d40(a1);
    *(uint128_t *)((void *)a1 + 160) = 0;
    a1->f0xb7_64 = 0;
    a1->f0xbc_64 = 0;
    *(v256_u *)((void *)a1 + 200) = v256(0, 0, 0, 0);
    a1->f0xec_64 = 257;
    a1->f0xb0_32 = 0;
    return a1;
}

struct s_141b95d40_0 *sub_141b95d40(struct s_141b95d40_0 *a1)
{
    void *v1, *v2;

    a1->f0x6_8 = a1->f0x6_8 & 0xef;
    sub_14513ccb0(a1, 0);
    v1 = (void *)a1 + 124;
    a1->f0x8_64 = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 16) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 24) = 0;
    *(uint64_u *)((void *)a1 + 32) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 40) = 0;
    *(uint64_u *)((void *)a1 + 48) = 0;
    *(uint64_u *)((void *)a1 + 56) = 0x3f800000;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    a1->f0x70_32 = 0;
    *(uint128_t *)((void *)a1 + 64) = 0;
    *(uint128_u *)((void *)a1 + 76) = 0;
    a1->f0x74_64 = 0xffffffffffffffff;
    sub_144eef500(v1);
    v2 = (void *)a1 + 128;
    sub_144eef500(v2);
    a1->f0x84_32 = 0;
    a1->f0x8c_64 = 0xffffffffffff;
    sub_14007b220(v1);
    sub_14007b220(v2);
    return a1;
}
