#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14211e800.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"

struct s_14211e800_0 *sub_14211e800(struct s_14211e800_0 *a1)
{
    void *v1;

    a1->f0x358_32 = 0;
    *(v256_u *)((void *)a1 + 160) = v256(0, 0, 0, 0);
    v1 = (void *)a1 + 864;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 128) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 180) = v256(0, 0, 0, 0);
    memset((void *)a1 + 216, 0, 512);
    sub_1401bd1f0(v1, 0, 0);
    a1->f0x390_64 = 0;
    a1->f0x3b6_8 = 0;
    a1->f0x3b4_16 = 0;
    *(uint128_u *)((void *)a1 + 932) = 0;
    a1->f0x398_32 = 0xffffffff;
    a1->f0x3b7_16 = 0;
    *(uint128_u *)((void *)a1 + 880) = 0;
    return a1;
}
