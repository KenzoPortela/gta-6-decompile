#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d090.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d0f0.h"

void sub_14151d090(uint64_t a1, struct s_14151d0a0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14151d0a0(a2); return;
}

struct s_14151d0a0_0 *sub_14151d0a0(struct s_14151d0a0_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_64 = 0x41f0000041f00000;
    sub_14151d0f0((void *)a1 + 12);
    a1->f0x30_32 = 0;
    sub_1409927b0((void *)a1 + 56);
    *(uint128_u *)((void *)a1 + 88) = 0;
    return a1;
}
