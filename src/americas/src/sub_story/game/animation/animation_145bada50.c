#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145bada50.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/animation/animation_145badae0.h"
#include "americas/src/sub_story/game/animation/animation_145badb30.h"

struct s_145bada50_0 *sub_145bada50(struct s_145bada50_0 *a1)
{
    sub_145badae0(a1);
    sub_145badb30((void *)a1 + 72);
    a1->f0xf8_64 = 0;
    a1->f0x100_32 = 0;
    *(v256_u *)((void *)a1 + 208) = v256(0, 0, 0, 0);
    a1->f0xf0_8 = 1;
    *(uint128_u *)((void *)a1 + 264) = 0;
    sub_1401bd1f0((void *)a1 + 280, 0, 0);
    sub_1401bd1f0((void *)a1 + 296, 0, 0);
    *(v256_u *)((void *)a1 + 344) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 312) = v256(0, 0, 0, 0);
    return a1;
}
